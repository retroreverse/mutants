"""Presentation layer for the exact C generator; never transforms C expressions.

The manifest records semantic names and shared DOS documentation. Aliases keep
separate identifiers even when they denote one address: BCC32 uses that identity
when generating loads. Rename identifier tokens only, never literals.
"""
import json
import re
import textwrap
from pathlib import Path
import typed_data

HERE = Path(__file__).resolve().parent
MANIFEST = json.loads((HERE / 'humanization.json').read_text())
RENAMES = MANIFEST['renames']
TOKEN = re.compile(r'/\*.*?\*/|//[^\n]*|"(?:[^"\\]|\\.)*"|\'(?:[^\'\\]|\\.)*\'|[A-Za-z_]\w*', re.S)
PART = re.compile('|'.join(re.escape(n) for n in sorted(RENAMES, key=len, reverse=True)))


def identifier(name):
    # Generated typedefs and file-local aliases contain the source identifier.
    return PART.sub(lambda m: RENAMES[m[0]] if
                    (m.start() == 0 or name[m.start()-1] == '_') and
                    (m.end() == len(name) or name[m.end()] == '_') else m[0], name)


def rename(text):
    return TOKEN.sub(lambda m: (re.sub(r'[A-Za-z_]\w*', lambda w: identifier(w[0]), m[0])
                               if m[0].startswith(('/*', '//')) else
                               m[0] if m[0][0] in '\"\'' else identifier(m[0])), text)


def function_comment(record):
    note = MANIFEST['functions'][record['va']]['description']
    # DOS prose already describes parameters, shared buffers and record writes.
    note = re.sub(r'Original address:.*', '', note, flags=re.S).strip()
    note = re.sub(r'\([^)]*\+0x[0-9A-Fa-f]+[^)]*\)', '', note)
    sentences = re.split(r'(?<=[.!?])\s+(?=[A-Z])', ' '.join(note.split()))
    note = ' '.join(sentences[:3])
    return '/*\n' + '\n'.join(' * ' + line for line in textwrap.wrap(' '.join(note.split()), 75)) + \
        '\n * Original address: %s.\n */' % record['va']


def annotate_structs(text):
    """Expand member declarations and annotate the actual packed NT layout."""
    db = typed_data.TypeDB(int_size=4, default_pack=4)
    db.read(text)
    def replace(match):
        tag = match[1]
        if tag not in db.structs:
            db.read(match[0] + ';')
        if tag not in db.structs:
            raise ValueError('unparsed structure ' + tag)
        st = db.structs[tag][-1]
        fields, _ = typed_data.layout(st, st.pack)
        return 'struct ' + tag + ' {\n' + '\n'.join(
            '  /* +0x%02X */ %s;' % (offset, typed_data.declare(kind, name))
            for offset, name, kind in fields) + '\n}'
    return re.sub(r'\bstruct\s+(\w+)\s*\{([^{}]*)\}', replace, text)


def render(text):
    text = re.sub(r'(?m)^( +)(\(void\)[^\n]*;[^\n]*)$',
                  r'\1/* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */\n\1\2', text)
    text = text.replace('if(flag==99)', '/* (sic) flag starts at zero; -Od retains this unreachable branch and call. */\n if(flag==99)')
    return rename(annotate_structs(text))
