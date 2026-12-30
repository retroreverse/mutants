"""Fail closed on generated-source readability and reconstruction invariants.

Checks include identifiers embedded in generated typedef/macro names, packed
field coverage and the one-to-one function/address documentation contract.
Run after generation; --exact additionally verifies the DLL and MAP bytes.
"""
import json
from pathlib import Path
import re
import subprocess
import sys
import humanize
from config import HERE, ROOT

CATEGORIES = {'sub':r'\bsub_\w+', 'g':r'\bg_\w+', 'str':r'\bstr_\w+',
              's':r'\bs_\w+', 'd':r'\bd_\w+', 'loc':r'\bloc_\w+',
              'lab':r'\blab_\w+', 'locals':r'\b(?:arg|var|tmp)\d+\b',
              'padding_unknown':r'\b(?:pad\w*|unk(?:_[A-Za-z0-9_]+|[0-9]+))\b'}
BAD = re.compile(r'(?:^|_)(?:(?:sub|g|str|loc|lab)_[0-9A-Fa-f]+|(?:arg|var|tmp)[0-9]+|pad\w*|unk\w*)(?:_|$)')


def audit():
    units = [HERE / (u + '.C') for u in json.loads((HERE/'units.json').read_text())['link_order']]
    headers = [HERE / n for n in ('nt_port.h', 'messages.h', 'mutants_nt.h')]
    texts = {p.name:p.read_text() for p in units+headers}
    all_text = '\n'.join(texts.values())
    for name, text in texts.items():
        for token in humanize.TOKEN.finditer(text):
            word = token[0]
            if re.fullmatch(r'[A-Za-z_]\w*', word):
                assert not BAD.search(word) and not re.match(r'^(?:s|d)_', word), (name, word)
        assert not re.search(r'\b(?:__emit__|asm|__asm|_asm)\b', text), name
        assert not re.search(r'(?:0x[0-9a-fA-F]{2}\s*,\s*){2}0x[0-9a-fA-F]{2}\b', text), name
        for match in re.finditer(r'\bstruct\s+\w+\s*\{([^{}]*)\}', text):
            for member in match[1].split(';')[:-1]:
                assert re.match(r'\s*/\* \+0x[0-9A-F]+ \*/',member), (name,member)
    users = json.loads((ROOT/'analysis/user-functions.json').read_text())
    addresses = re.findall(r'Original address: (0x[0-9A-Fa-f]{8})\.', '\n'.join(texts[p.name] for p in units))
    assert sorted(addresses) == sorted(f['va'] for f in users)
    for f in users:
        public = humanize.RENAMES.get(f['symbol'][1:], f['symbol'][1:])
        assert re.search(r'Original address: '+f['va']+r'\.\s*\*/\s*[\w\s*]+\b'+public+r'\s*\(',all_text), public
    assert not re.search(r'\bgoto\b',all_text), 'any new goto requires a codegen explanation and review'
    unit_text = '\n'.join(texts[p.name] for p in units)
    counts = {k:{'occurrences':len(a),'distinct':len(set(a))} for k,p in CATEGORIES.items()
              for a in [re.findall(p,unit_text)]}
    assert all(v['occurrences']==0 for v in counts.values()), counts
    result = {'placeholders':counts,'gotos':0,'goto_exceptions':0,
              'function_comments':len(addresses), 'offset_comments_units':unit_text.count('/* +0x'),
              'offset_comments_headers':sum(texts[p.name].count('/* +0x') for p in headers),
              'sic_comments':all_text.count('(sic)'), 'units':len(units),'headers':len(headers)}
    (HERE/'humanization-audit.json').write_text(json.dumps(result,indent=2)+'\n')
    print(json.dumps(result,indent=2))
    return result


if __name__ == '__main__':
    audit()
    if '--exact' in sys.argv:
        import verify_exact
        assert verify_exact.main() == 0
        subprocess.run([sys.executable,'-B',str(HERE/'check_functions.py')],cwd=HERE,check=True)
