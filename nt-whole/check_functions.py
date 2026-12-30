"""Diagnostic: where each function landed in the linked DLL, and whether its
bytes equal the archived image there."""
import json
import humanize
import re
import sys

from config import HERE, OUTPUT, ROOT, TARGET
from pathlib import Path

users = sorted(json.loads((ROOT / 'analysis/user-functions.json').read_text()),
               key=lambda f: int(f['va'], 16))
publics = {}
for line in (HERE / (Path(OUTPUT).stem + '.MAP')).read_text(errors='replace').splitlines():
    m = re.match(r'\s*0001:([0-9A-F]{8})\s+(?:Idle\s+)?(\S+)', line)
    if m:
        publics[m.group(2)] = 0x401000 + int(m.group(1), 16)
a, b = TARGET.read_bytes(), (HERE / OUTPUT).read_bytes()
moved = wrong = 0
for f in users:
    va = int(f['va'], 16)
    got = publics.get('_' + humanize.RENAMES.get(f['symbol'][1:], f['symbol'][1:]))
    n = f['object_bytes']
    if got != va:
        moved += 1
        if moved <= 8:
            print('moved', f['name'], hex(va), hex(got or 0))
        continue
    x, y = a[va - 0x401000 + 0x600:][:n], b[va - 0x401000 + 0x600:][:n]
    if x != y:
        wrong += 1
        if wrong <= int(sys.argv[1]) if len(sys.argv) > 1 else 12:
            first = next(i for i in range(n) if x[i] != y[i])
            count = sum(p != q for p, q in zip(x, y))
            print('differs', f['name'], hex(va), 'at +%#x' % first, count, 'bytes',
                  x[first:first + 8].hex(), y[first:first + 8].hex())
print('functions', len(users), 'moved', moved, 'different', wrong)

raise SystemExit(bool(moved or wrong))
