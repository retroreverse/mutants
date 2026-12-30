"""Write the C translation units of the byte-exact MJWMUT.DLL link.

Code units (M0.C .. Mn.C) hold the recovered function sources of src/ in
target order, one unit per original object.  A unit boundary is where the
source group of analysis/user-functions.json changes on a four-byte address;
TLINK32 then produces the zero bytes between the units itself.

Data units (D*.C) are written through typed_data.py from the archived image:
text as string literals, objects the sources declare with their declared
types, relocated cells naming their targets, uninitialised storage as typed
BSS.  Each follows the code unit whose data it is, so the tables the
functions define themselves (static data of four functions) land between
them at the target addresses.

The function sources name storage by address (g_<va>, str_<va>) and imports
by thunk address or by a local spelling.  Inside each function body those
names are macros for the one C object or import that owns the address; the
function expressions are preserved. humanize.py applies the reviewed semantic
names, shared DOS prose and NT field offsets to the generated output only.  This tool prints none of the
image's text.
"""
from collections import defaultdict
from pathlib import Path
import json
import re
import sys

from config import HERE, ROOT, TARGET
sys.path.insert(0, '/home/retroreverse/agent/dedos/reconstructions/lord-nt-decomp/vendor')
import pefile

import typed_data
import humanize
import borland
from omf import OMF

typed_data.SKIP_WORDS.add('__import')     # Borland's dllimport keyword

IMAGE = 0x400000
DATA = 0x418000
MODULE_DATA = DATA + 0xc8        # after the startup data
STATIC_TABLES = {                # tables defined inside functions: unit, range
    'MUTUTIL.C': (0x419c3c, 0x419de4),
    'MUTMON.C': (0x41be5c, 0x41beb0),
}
MODULE_DATA_END = 0x41c248       # the runtime library's data follows
BSS = 0x41c3bc
BSS_END = 0x422b58               # the runtime library's BSS follows
# Two source files share the range: the second starts here on a four-byte
# address, and the byte before it is the linker's alignment.
BSS_SPLIT = 0x4204a0
IDATA = 0x423000
STARTUP_SYMBOL = ('__isDLL', DATA + 0x58)   # public of C0D32.OBJ
HEADERS = ['nt_port.h', 'messages.h', 'mutants_nt.h']
# The interface block of the image holds nine routine cells; the tenth cell
# that struct module of nt_port.h declares is class_option[0][0].  The link
# units take this declaration in place of the header's.
REDECLARED = {
    'mutants_module':
        'struct nt_module { char descrp[28]; void *callbacks[9]; };\n'
        'extern struct nt_module mutants_module;',
}

# Uninitialised objects whose extent or type the shared headers do not give for
# this image.  Sizes come from the image; the evidence is beside each group.
STORED = """
/* MJWMUTR.DAT is opened with 150-byte records; no code reads the last six bytes. */
struct mutr_rec { char key0[10]; unsigned short key1; unsigned short key2; short exits[5];
  short sale_state; short maint_center; short darkness; short items[6]; short item_extra[6];
  char portal_key[10]; char allowed_name[30]; char street[50]; char unk_0x90[6]; };
/* MJWMUTLO.DAT is opened with 136-byte records. */
struct mutlo_rec { char key0[30]; char note[100]; long amount; };
/* MJWMUTHI.DAT is opened with 48-byte records: the midnight cleanup stores a word at
   +0x28 and clears six bytes at +0x2a. */
struct muthi_rec { char key0[30]; unsigned long key1; long net_worth; short disqualified;
  char link_code[6]; };
/* nt_port.h declares these; their place follows from the declaration order it shares
   with the image.  No code of this DLL refers to them. */
extern int reg_state;
extern char welcome_text[60];
/* 300 bytes: two records.  Code refers to the first only. */
extern struct mutr_rec room_buf;
extern struct mutr_rec nt_room_buf_2;
extern struct mutlo_rec lo_buf;
extern struct muthi_rec hi_buf;
/* options 0-32, then item numbers [0-99], statistics [100-199] and the count [200] */
extern int option_val[33];
extern int regen_items[201];
/* the MutantLink file pointers of nt_port.h, never opened here (its names linkhd_file and
   linkus_file are pinned to the cells of note_file and high_file) */
extern BTVFILE *nt_linkhd_file;
extern BTVFILE *nt_linkus_file;
/* an unreferenced four-byte cell */
extern int nt_int_41e35c;
"""
PLACED = {
    0x41c7c8: 'reg_state', 0x41d86b: 'welcome_text', 0x41da2c: 'room_buf',
    0x41dac2: 'nt_room_buf_2', 0x41dbf0: 'lo_buf', 0x41dc78: 'hi_buf',
    0x41dca8: 'option_val', 0x41dd2c: 'regen_items', 0x41e070: 'nt_linkhd_file',
    0x41e074: 'nt_linkus_file', 0x41e35c: 'nt_int_41e35c',
}

HEADER_SOURCE = '\n'.join((ROOT / 'src' / name).read_text() for name in HEADERS)
pe = pefile.PE(str(TARGET))
image = pe.get_memory_mapped_image()
relocated = {IMAGE + e.rva for block in pe.DIRECTORY_ENTRY_BASERELOC
             for e in block.entries if e.type == 3}
relocated_bytes = {c + k for c in relocated for k in range(4)}
inventory = json.loads((ROOT / 'analysis/inventory.json').read_text())
users = sorted(json.loads((ROOT / 'analysis/user-functions.json').read_text()),
               key=lambda f: int(f['va'], 16))


def get(a, b):
    return image[a - IMAGE:b - IMAGE]


def address_map():
    """Every name the sources use, with the address the verifier gives it."""
    names = json.loads((ROOT / 'symbols.json').read_text())
    for row in json.loads((ROOT / 'analysis/literal-references.json').read_text()):
        names[row['symbol']] = row['va']
    text = '\n'.join(p.read_text() for p in (ROOT / 'src').glob('*')
                     if p.suffix in ('.h', '.c'))
    for name in set(re.findall(r'\b(?:g_[0-9a-f]+|str_[0-9a-f]+|sub_[0-9A-F]+)\b', text)):
        names['_' + name] = int(name.split('_')[-1], 16)
    return {name[1:]: va for name, va in names.items()}


def c_name(linker_name):
    return linker_name[1:] if linker_name.startswith('_') else linker_name


ADDRESS = address_map()
SRC_FLAGS = ['-c', '-3', '-Od', '-k-', '-a4', '-K', '-w-']


def function_objects():
    """Compile src/ as the function verifier does; the names its objects import."""
    sources = sorted((ROOT / 'src').glob('*.c'))
    borland.bcc32(sources, HERE / 'FUNC', SRC_FLAGS, [ROOT / 'src', borland.BC / 'INCLUDE'],
                  'FUNC.LOG')
    names = set()
    for source in sources:
        names |= {n[1:] for n in OMF(HERE / 'FUNC' / (source.stem + '.obj')).ext[1:]}
    return names


REFERENCED = function_objects()
THUNKS = {f['va']: c_name(f['import_target']['name']) for f in inventory['functions']
          if f['classification'] == 'import_thunk'}
IAT = {i['iat_va']: c_name(i['name']) for i in inventory['imports']}


# ------------------------------------------------------------ function text

def split_functions(text):
    """(preamble, [(name, definition text)]) of a file with several functions."""
    out, depth, start, i = [], 0, None, 0
    first = None
    for match in re.finditer(r'^[A-Za-z_][^;{}#\n]*\b(\w+)\s*\([^;{}]*\)\s*\{', text, re.M):
        if first is None:
            first = match.start()
        out.append([match.group(1), match.start()])
    pieces = []
    for k, (name, begin) in enumerate(out):
        end = out[k + 1][1] if k + 1 < len(out) else len(text)
        pieces.append((name, text[begin:end]))
    return text[:first], pieces


def body_start(text, name):
    """Offset where the definition of function `name` starts in a source text."""
    for match in re.finditer(r'\b' + re.escape(name) + r'\s*\(', text):
        depth, i = 0, match.end() - 1
        while True:
            depth += {'(': 1, ')': -1}.get(text[i], 0)
            i += 1
            if depth == 0:
                break
        rest = re.sub(r'/\*.*?\*/', ' ', text[i:i + 400], flags=re.S).lstrip()
        if rest[:1] in (';', ',', ')') or not rest:
            continue                         # a prototype or a call
        line = text.rfind('\n', 0, match.start()) + 1
        if text[line:match.start()].strip() == '' or re.match(r'[A-Za-z_]', text[line:]):
            # the declaration starts after the last ';', '}' or directive before it
            cut = 0
            for back in re.finditer(r'[;}]|^[ \t]*#[^\n]*$', text[:match.start()], re.M):
                cut = back.end()
            return cut + (1 if text[cut:cut + 1] == '\n' else 0)
    raise ValueError('no definition of ' + name)


def load_functions():
    """Target-ordered functions: (record, preamble, definition, public name)."""
    calibration_pre, calibration = split_functions((ROOT / 'src/calibration.c').read_text())
    calibration = dict(calibration)
    rows = []
    for f in users:
        source = Path(f['source'].replace('\\', '/')).name
        public = f['symbol'][1:]
        if source == 'calibration.c':
            rows.append((f, calibration_pre, calibration[public], public))
            continue
        text = (ROOT / 'src' / source).read_text()
        if text.startswith('﻿'):
            text = text[1:]
        at = body_start(text, public)
        rows.append((f, text[:at], text[at:], public))
    return rows


def units_of(rows):
    """Split at a change of source group that falls on a four-byte address."""
    units = []
    for row in rows:
        f = row[0]
        if not units or (f['group'] != units[-1][-1][0]['group'] and
                         int(f['va'], 16) % 4 == 0 and f['group'] != 'NT support'
                         or f['name'] == 'registration_status'):
            units.append([])
        units[-1].append(row)
    return units


# ------------------------------------------------------------------- data

def source_types(sources=True):
    db = typed_data.TypeDB(int_size=4, default_pack=4)
    for name in HEADERS:
        db.read((ROOT / 'src' / name).read_text())
    for path in sorted((ROOT / 'src').glob('*.c')) if sources else ():
        db.read(path.read_text().lstrip('\ufeff'))
    for name, text in REDECLARED.items():
        db.decls.pop(name, None)
        db.read(text)
    return db


def rank(name, va):
    """Which of the names of one address the definition carries."""
    if not re.match(r'(?:g|str|sub)_[0-9A-Fa-f]+$', name):
        return 0
    exact = int(name.split('_')[1], 16) == va
    return (1 if name.startswith('str_') else 2) if exact else 3


def data_names(first, last):
    found = defaultdict(list)
    for name, va in ADDRESS.items():
        if first <= va < last:
            found[va].append(name)
    return found


def declared_size(db, name):
    for kind in db.decls.get(name, ()):
        try:
            base = kind
            while base[0] == 'arr':
                if base[2] is None:
                    raise typed_data.Misfit('unsized')
                base = base[1]
            return typed_data.size_of(kind, 4)
        except Exception:
            continue
    return 0


def owners(db, first, last):
    """Addresses that start an object: a name inside a declared object is an alias."""
    names = data_names(first, last)
    for va in names:
        names[va].sort(key=lambda n: (rank(n, va), -declared_size(db, n), n))
    starts, covered = [], first
    for va in sorted(names):
        if va < covered:
            continue
        head = names[va][0]
        if rank(head, va) == 3:
            continue                         # a name that only aliases
        if rank(head, va) in (1, 2) and first < MODULE_DATA_END and image[va - 1 - IMAGE] \
                and va - 1 not in names and (va - 1) not in relocated_bytes:
            continue                         # the tail of the text before it
        starts.append(va)
        covered = va + (declared_size(db, head) if rank(head, va) == 0 else 0)
    return names, starts


class UnsignedText(typed_data.Text):
    """Text the sources declare as unsigned char."""

    def extern(self, unit):
        return 'extern unsigned char %s[];' % self.name

    def define(self, unit):
        return 'unsigned ' + typed_data.Text.define(self, unit)


class UnsignedZero(typed_data.Zero):
    def extern(self, unit):
        return 'extern unsigned char %s[];' % self.name

    def define(self, unit):
        return 'unsigned char %s[%d] = {0};' % (self.name, self.size)


class DeclaredBss(typed_data.Bss):
    """Storage defined with the declaration the shared headers give it."""

    def text(self, unit):
        match = self.name not in REDECLARED and re.search(
            r'^[ \t]*extern[ \t]+([^;,\n]*\b%s\b[^;,\n]*);' % re.escape(self.name),
            HEADER_SOURCE, re.M)
        if match and '__import' not in match.group(1):
            return ' '.join(match.group(1).split())
        return typed_data.Bss.text(self, unit)


class Data:
    def __init__(self):
        self.db = db = source_types()
        relocations = {}
        functions = {int(f['va'], 16): f['symbol'][1:] for f in users}
        for cell in relocated:
            if not (MODULE_DATA <= cell < MODULE_DATA_END):
                continue
            value = int.from_bytes(get(cell, cell + 4), 'little')
            if value in functions or value in THUNKS:
                name = functions.get(value) or THUNKS[value]
                known = re.search(r'\b' + re.escape(name) + r'\s*\(', HEADER_SOURCE)
                relocations[cell] = typed_data.Target(
                    'code', name, None if known else 'extern void %s();' % name)
            else:
                assert DATA <= value < IDATA, (hex(cell), hex(value))
                relocations[cell] = typed_data.Target('data', value)
        self.program = typed_data.Program(get, relocations,
                                          lambda va: 'nt_data_%x' % va, self.outside)
        self.units = []
        self.notes = []
        self.known = set()

    def outside(self, va):
        name, at = STARTUP_SYMBOL
        return '(char *)&%s - %d' % (name, at - va), True, 'extern char %s;' % name

    def hints(self, names):
        found = []
        for name in names:
            for kind in self.db.decls.get(name, ()):
                if kind not in found:
                    found.append(kind)
        return typed_data.order_hints(found)

    def initialized(self, first, last):
        unit = typed_data.Unit(self.program, pack=4, known_types=self.known)
        names, starts = owners(self.db, first, last)
        if not starts or starts[0] != first:
            starts.insert(0, first)
        for i, va in enumerate(starts):
            stop = starts[i + 1] if i + 1 < len(starts) else last
            owner = names[va][0] if va in names and rank(names[va][0], va) < 3 else 'nt_data_%x' % va
            hints = self.hints(names.get(va, ()))
            made = self.declared_object(unit, owner, va, stop, hints)
            for atom in made or unit.add(owner, va, stop, hints):
                if isinstance(atom, (typed_data.Text, typed_data.Zero)) and atom.name == owner \
                        and hints and typed_data.element(hints[0])[1] == 'unsigned char':
                    atom.__class__ = UnsignedText if isinstance(atom, typed_data.Text) else UnsignedZero
        self.units.append(unit)
        return unit

    def declared_object(self, unit, name, start, stop, hints):
        """An object the shared headers declare keeps exactly that type."""
        if name not in HEADER_NAMES or not hints:
            return None
        kind = hints[0]
        try:
            size = typed_data.size_of(kind, 4)
        except typed_data.Misfit:
            return None
        if size > stop - start:
            return None
        base = typed_data.element(kind)
        made = None
        if base[0] == 'struct' or (base[0] == 'int' and base[2] > 1) or base[0] == 'ptr':
            every = unit.unnamed_bytes
            unit.unnamed_bytes = lambda *a: 0       # the header's type stands
            try:
                made = unit.typed(name, start, stop, kind, 4)
            except typed_data.Misfit as why:
                unit.notes.append('%s: %s' % (name, why))
            finally:
                unit.unnamed_bytes = every
        elif size < stop - start and not any(get(start + size, stop)) and stop - start - size < 4:
            made = unit.heuristic(name, start, start + size, True)
            if len(made) == 1:
                tail = typed_data.Zero('nt_data_%x' % (start + size), start + size,
                                       stop - start - size)
                tail.pad = True
                made.append(tail)
            else:
                made = None
        return unit.keep(made) if made else None

    def bss(self, first, last):
        """Uninitialised storage with the types the sources declare."""
        unit = typed_data.Unit(self.program, pack=4)
        unit.typedefs = []
        names, starts = owners(self.db, first, last)
        stored = typed_data.TypeDB(int_size=4, default_pack=4)
        stored.typedefs.update(self.db.typedefs)
        stored.read(STORED)
        placed = {va: (name, stored.decls[name][0]) for va, name in PLACED.items()
                  if first <= va < last}
        inside = [(va, va + typed_data.size_of(kind, 4)) for va, (_, kind) in placed.items()]
        starts = sorted({va for va in starts if not any(a <= va < b for a, b in inside)}
                        | set(placed) | {first})
        for i, va in enumerate(starts):
            stop = starts[i + 1] if i + 1 < len(starts) else last
            if va in placed:
                name, kind = placed[va]
                atom = self.bss_object(unit, name, va, stop, kind, typed_data.Bss)
                unit.keep([atom])
                if atom.addr + atom.size < stop:
                    gap = typed_data.Bss('nt_bss_%x' % (atom.addr + atom.size),
                                         atom.addr + atom.size, stop - atom.addr - atom.size)
                    gap.pad = gap.size < 4
                    unit.keep([gap])
                continue
            named = va in names and rank(names[va][0], va) < 3
            owner = names[va][0] if named else 'nt_bss_%x' % va
            atom = None
            for kind in self.hints(names.get(va, ())) if named else ():
                try:
                    atom = self.bss_object(unit, owner, va, stop, kind)
                    break
                except typed_data.Misfit as why:
                    unit.notes.append('%s: %s' % (owner, why))
            if atom is None:
                atom = typed_data.Bss(owner, va, stop - va)
            unit.keep([atom])
            end = atom.addr + atom.size
            if end < stop == last and last - end < 4 and last % 4 == 0:
                continue                         # the next object file is aligned by the linker
            if end < stop:
                gap = typed_data.Bss('nt_bss_%x' % end, end, stop - end)
                gap.pad = stop - end < 4
                unit.keep([gap])
        self.units.append(unit)
        return unit

    def bss_object(self, unit, name, start, stop, kind, make=DeclaredBss):
        base = typed_data.element(kind)
        if kind[0] == 'arr' and kind[2] is None:
            one = typed_data.size_of(kind[1], 4)
            if (stop - start) % one:
                raise typed_data.Misfit('unsized array of %d-byte elements in %d bytes'
                                        % (one, stop - start))
            kind = ('arr', kind[1], (stop - start) // one)
        size = typed_data.size_of(kind, 4)
        if size > stop - start:
            raise typed_data.Misfit('%d bytes declared, %d stored' % (size, stop - start))
        align = (typed_data.align_of(base, 4) if base[0] == 'struct'
                 else typed_data.natural_align(base))
        if start % align:
            raise typed_data.Misfit('address %x is not aligned to %d' % (start, align))
        if base[0] == 'struct':
            unit.need_struct(base[1], 4)
        atom = make(name, start, size, kind)
        atom.align = align
        # the header's typedef names the declaration uses
        for word in re.findall(r'[A-Za-z_]\w*', atom.text(unit)):
            match = re.search(r'^typedef\b[^;{\n]*\b%s(?:\[[^\]\n]*\])*;' % word, HEADER_SOURCE, re.M)
            if match and match.group(0) not in unit.typedefs:
                unit.typedefs.append(match.group(0))
        return atom


# ------------------------------------------------------------ name macros

PUBLIC = {int(f['va'], 16): f['symbol'][1:] for f in users}
DATA_UNITS = None                # the Data of this run; set by main
HEADER_NAMES = set()             # objects the shared headers declare
HEADER_TEXT = '\n'.join((ROOT / 'src' / name).read_text() for name in HEADERS)


def owner_of(name):
    """('code', real name) or ('data', expression, declaration) for a name that is
    not itself the linker symbol of its address; None when it is."""
    va = ADDRESS.get(name)
    if va is None or name not in REFERENCED:
        return None
    if va in THUNKS:
        return ('code', THUNKS[va]) if THUNKS[va] != name else None
    if va < DATA:
        return ('code', PUBLIC[va]) if PUBLIC[va] != name else None
    if va in IAT:
        return ('import', IAT[va]) if IAT[va] != name else None
    atom = DATA_UNITS.program.find(va)
    if atom is not None and atom.name == name and atom.addr == va:
        return None
    return ('data', va)


def prototype(text, name):
    """(return type, parameters) of the first prototype of `name` in a text."""
    match = re.search(r'(?:^|[;{}/])\s*((?:[A-Za-z_]\w*[\s\*]+)+?)' + re.escape(name) +
                      r'\s*\(((?:[^()]|\([^()]*\))*)\)\s*;', text, re.M)
    if not match:
        return None
    result = re.sub(r'^\s*(?:extern|static)\s+', '', match.group(1)).strip()
    return result, match.group(2)


def local_types(base, preamble):
    """Declarations of one file's preamble, read with the headers' types."""
    db = typed_data.TypeDB(int_size=4, default_pack=4)
    db.typedefs = dict(base.typedefs)
    db.structs = dict(base.structs)
    db.read(re.sub(r'^\s*#\s*include[^\n]*$', '', preamble, flags=re.M))
    return db


class CodeUnit:
    def __init__(self, index, rows, data):
        self.index, self.rows, self.data = index, rows, data
        self.declared = set()         # declarations this unit has added
        self.top = []                 # declarations of import and function owners
        self.serial = 0

    def need_function(self, real):
        if re.search(r'\b' + re.escape(real) + r'\s*\(', HEADER_TEXT) or \
                any(re.search(r'\b' + re.escape(real) + r'\s*\(', p) for p in PROTOTYPES):
            return
        line = 'void %s();' % real
        if line not in self.top:
            self.top.append(line)

    def macros(self, names, preamble, body_words=()):
        """Definitions that give each aliased name of one function its owner."""
        data, base = self.data, self.data.db
        local = local_types(base, preamble)
        lines, undo = [], []
        used = set()                  # (object, address) pairs this body names
        for name in sorted(names):
            owner = owner_of(name)
            if owner is None:
                continue
            self.serial += 1
            alias_type = 'T%d_%s' % (self.serial, name)
            if owner[0] == 'code':
                real = owner[1]
                self.need_function(real)
                found = prototype(preamble, name) or prototype(HEADER_TEXT, name)
                if found:
                    lines.append('typedef %s %s(%s);' % (found[0], alias_type, found[1]))
                    target = '(*(%s *)%s)' % (alias_type, real)
                else:
                    target = real
            else:
                if owner[0] == 'import':
                    real = owner[1]
                    if not re.search(r'\b__import\s+\**\s*' + re.escape(real) + r'\b', HEADER_TEXT):
                        line = 'extern char __import %s[];' % real
                        if line not in self.top:
                            self.top.append(line)
                        place = '((char *)%s)' % real
                    else:
                        place = '((char *)&%s)' % real
                else:
                    va = owner[1]
                    atom = data.program.find(va)
                    if atom is None:
                        expr, _, decl = data.outside(va)
                        place = '(%s)' % expr
                    else:
                        # The sources keep several names of one address apart
                        # for the compiler: each further name of an address is
                        # written from the next object of the image.
                        starts = data.program.starts
                        at = starts.index(atom.addr)
                        while (atom.addr, va) in used or \
                                (atom.addr == va and atom.name in body_words):
                            at += 1
                            atom = data.program.atoms[starts[at]]
                        used.add((atom.addr, va))
                        decl = None if atom.name in HEADER_NAMES else atom.extern(data.units[0])
                        place = '((char *)%s%s + %d)' % ('' if atom.is_array else '&',
                                                         atom.name, va - atom.addr)
                    if decl and decl not in self.declared:
                        lines.append(decl)
                        self.declared.add(decl)
                kinds = local.decls.get(name) or base.decls.get(name)
                if not kinds:
                    raise ValueError('no declaration of ' + name)
                kind = kinds[0]
                if kind[0] == 'arr':
                    lines.append('typedef %s;' % typed_data.declare(kind[1], alias_type))
                    target = '((%s *)%s)' % (alias_type, place)
                else:
                    lines.append('typedef %s;' % typed_data.declare(kind, alias_type))
                    target = '(*(%s *)%s)' % (alias_type, place)
            lines.append('#define %s %s' % (name, target))
            undo.append('#undef ' + name)
        return lines, undo

    def text(self):
        rows = self.rows
        body_lines = []
        wrap = []
        for n, (f, preamble, body, public) in enumerate(rows):
            # a file may hide a header prototype of its own function
            for match in re.finditer(r'^#define (\w+) (\w+)\n#include "nt_port.h"\n#undef \1\n',
                                     preamble, re.M):
                wrap.append((match.group(1), match.group(2)))
                preamble = preamble.replace(match.group(0), '')
            words = set(re.findall(r'[A-Za-z_]\w*', preamble + body + HEADER_TEXT))
            aliased = {w for w in words if owner_of(w)}
            mine = sorted(w for w in aliased
                          if re.search(r'\b' + w + r'\b', re.sub(r'^\s*#[^\n]*$', '', preamble, flags=re.M)))
            lines, undo = self.macros(aliased, preamble, set(re.findall(r'[A-Za-z_]\w*', body)))
            body_lines.append('\n/* %s  %s */' % (f['va'], f['name']))
            # the file's own declarations of aliased names stay file-local
            body_lines += ['#define %s %s__%d_%d' % (w, w, self.index, n) for w in mine]
            body_lines.append(preamble.rstrip('\n'))
            body_lines += ['#undef ' + w for w in mine]
            body_lines += lines
            body_lines.append(humanize.function_comment(f))
            body_lines.append(body.rstrip('\n'))
            body_lines += undo
            if re.search(r'^#pragma option -r-', preamble + body, re.M):
                # the file compiles its one function without register variables
                body_lines.append('#pragma option -r')
        out = ['/* %s: recovered functions %s .. %s in target order. */'
               % (rows[0][0]['group'], rows[0][0]['name'], rows[-1][0]['name'])]
        wrap += [(name, 'nt_port_' + name) for name in REDECLARED]
        out += ['#define %s %s' % pair for pair in wrap]
        out += ['#include "nt_port.h"']
        out += ['#undef ' + pair[0] for pair in wrap]
        out += ['#include "messages.h"', '#include "mutants_nt.h"']
        out += list(REDECLARED.values())
        out += PROTOTYPES + self.top
        return '\n'.join(out + body_lines) + '\n'


def calibration_prototypes():
    """The functions of calibration.c are called before their definitions."""
    _, pieces = split_functions((ROOT / 'src/calibration.c').read_text())
    return [text[:text.index('{')].strip() + ';' for _, text in pieces]


PROTOTYPES = calibration_prototypes()


def main():
    global DATA_UNITS
    for name in HEADERS:
        (HERE / name).write_text(humanize.render((ROOT / "src" / name).read_text()))
    rows = load_functions()
    units = units_of(rows)
    DATA_UNITS = data = Data()
    headers = source_types(sources=False)
    HEADER_NAMES.update(headers.decls)
    data.known = set(headers.typedefs) | {'struct ' + tag for tag in headers.structs}
    bounds = boundaries(units)
    sections = []
    for i, unit_rows in enumerate(units):
        first, last = bounds[i]
        table = STATIC_TABLES.get(unit_rows[0][0]['group'])
        if table:
            assert first == table[0]
            first = table[1]              # the unit's functions define the tables
        parts = [data.initialized(first, last)] if last > first else []
        sections.append(parts)
    storage = [data.bss(BSS, BSS_SPLIT), data.bss(BSS_SPLIT, BSS_END)]
    for i, unit_rows in enumerate(units):
        text = CodeUnit(i, unit_rows, data).text()
        for part in sections[i]:
            text += '\n/* The data of the unit, written from the archived image. */\n' \
                + part.render()
        (HERE / ('M%d.C' % i)).write_text(humanize.render(text))
    # The module's uninitialised storage is two objects.  They have no code and no
    # initialised data, so they follow a unit that ends on a four-byte address
    # in both segments (TLINK32 gives an empty contribution after an unaligned
    # end a four-byte slot).
    after = next(i for i, u in enumerate(units)
                 if (int(u[-1][0]['va'], 16) + u[-1][0]['original_bytes']) % 4 == 0
                 and u[-1][0]['strict_match'] and bounds[i][1] % 4 == 0)
    for name, part in zip(('BSS', 'BSS2'), storage):
        (HERE / (name + '.C')).write_text(humanize.render(part.render(
            ['/* The module\'s uninitialised storage, in address order. */'] + part.typedefs)))
    order = ['M%d' % i for i in range(len(units))]
    order[after + 1:after + 1] = ['BSS', 'BSS2']
    (HERE / 'units.json').write_text(json.dumps({
        'link_order': order,
        'code_units': [{'unit': 'M%d' % i, 'group': u[0][0]['group'],
                        'first': u[0][0]['va'], 'functions': len(u),
                        'data': [hex(x) for x in bounds[i]]}
                       for i, u in enumerate(units)]}, indent=1) + '\n')
    (HERE / 'DATA-TYPES.LOG').write_text(
        '\n'.join(note for u in data.units for note in u.notes) + '\n')
    print('code units', len(units), 'functions', len(rows), 'data units', len(data.units))
    print('written as:', typed_data.summary(data.program))


def boundaries(units):
    """Initialised-data range of each code unit.  A unit's data starts on the
    four-byte address after the last text of the unit before it."""
    literal = defaultdict(list)
    for row in json.loads((ROOT / 'analysis/literal-references.json').read_text()):
        if row['va'] >= MODULE_DATA:
            literal[row['function']].append(row['va'])
    ends = []
    for rows in units:
        vas = [va for f, *_ in rows for va in literal.get(f['name'], ())]
        table = STATIC_TABLES.get(rows[0][0]['group'])
        if table:
            vas.append(table[1] - 1)
        if not vas:
            ends.append(None)
            continue
        top = max(vas)
        end = image.index(b'\0', top - IMAGE) + IMAGE + 1
        ends.append((end + 3) & ~3)
    out, cursor = [], MODULE_DATA
    for i, end in enumerate(ends):
        if i == 0:
            end = STATIC_TABLES['MUTUTIL.C'][0]       # the tables of MUTDATA.C
        if i == len(ends) - 1:
            end = MODULE_DATA_END
        if end is None:
            end = cursor
        out.append((cursor, end))
        cursor = end
    return out


if __name__ == '__main__':
    main()
