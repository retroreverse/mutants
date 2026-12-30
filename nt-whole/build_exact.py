"""Build the byte-exact mjwmut.DLL from C with the original Borland tools.

make_sources.py writes the code units (the function sources of src/ in
target order) and the typed data units.  BCC32 5.0 compiles them with the
flags of the function verifier; TLINK32 links them with the genuine startup
object, runtime import library and Worldgroup SDK import libraries on a
private Wine session clock, so the linker stamps the archived PE time.
Nothing is patched after the link.
"""
from pathlib import Path
import hashlib
import json
import re
import subprocess
import sys

from config import BC, HERE, LINK_BC, OUTPUT, ROOT, SDK, TARGET, TARGET_SHA256
import borland
import verify_exact

CFLAGS = ['-c', '-3', '-Od', '-k-', '-a4', '-K', '-w-']
LIBRARIES = [LINK_BC / 'LIB/cw32mti.lib', LINK_BC / 'LIB/import32.lib',
             SDK / 'wgserver.lib', SDK / 'galgsbl.lib']
DEF = ('LIBRARY MJWMUT\nEXPORTS\n'
       '    _init__mjwmut=_init__mutants @1\n'
       '    __DebuggerHookData @2\n')


def main(clock=True):
    assert hashlib.sha256(TARGET.read_bytes()).hexdigest() == TARGET_SHA256
    subprocess.run([sys.executable, '-B', str(HERE / 'make_sources.py')],
                   check=True, cwd=HERE)
    subprocess.run([sys.executable, '-B', str(HERE / 'audit_sources.py')],
                   check=True, cwd=HERE)
    order = json.loads((HERE / 'units.json').read_text())['link_order']
    for unit in order:
        text = (HERE / (unit + '.C')).read_text()
        assert not re.search(r'\b(?:asm|__asm|_asm|__emit__)\b', text), unit
    print('ZERO_ASM: no inline assembly token in', len(order), 'units')
    borland.bcc32([HERE / (u + '.C') for u in order], HERE / 'OBJ', CFLAGS,
                  [HERE, ROOT / 'src', BC / 'INCLUDE'], 'UNITS.LOG')
    (HERE / 'MJWMUT.DEF').write_text(DEF)
    objects = [LINK_BC / 'LIB/c0d32.obj'] + [HERE / 'OBJ' / (u + '.obj') for u in order]
    stem = Path(OUTPUT).stem
    (HERE / 'EXACT.RSP').write_text(
        '-V3.10 -Tpd -ap -m -s -L' + borland.win(LINK_BC / 'LIB') + ' ' +
        '+'.join(map(borland.win, objects)) + ',' + borland.win(HERE / OUTPUT) + ',' +
        borland.win(HERE / (stem + '.MAP')) + ',' +
        '+'.join(map(borland.win, LIBRARIES)) + ',' +
        borland.win(HERE / 'MJWMUT.DEF') + '\n')
    borland.tlink32(HERE / 'EXACT.RSP', HERE / OUTPUT, 'EXACT.LOG', clock)
    return verify_exact.main()


if __name__ == '__main__':
    raise SystemExit(main('--no-clock' not in sys.argv))
