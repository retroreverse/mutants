"""Extract the Mutants! 3.17 DOS reference MJWMUT.DLL (and its message file) into ref/ and check the hash.

The game archive inside the release ZIP is encrypted; the key is taken at run time from the
existing extract_wgmut.py helper and is never printed or stored here.
"""
import importlib.util, sys
from hashlib import sha256
from io import BytesIO
from pathlib import Path
from zipfile import ZipFile

HERE = Path(__file__).resolve().parent
RELEASE = Path.home().joinpath('Claude/ibw/bbs/software/MAJORBBS-WORLDGROUP/2 Modules/Games/Mutants/mjwmut 4.00.zip')
HELPER = Path.home().joinpath('agent/wgmod/wg312-recovery/wgmut-review/extract_wgmut.py')
PREFIX = '3201c00fe388'


def main():
    sys.dont_write_bytecode = True
    spec = importlib.util.spec_from_file_location('wgmut_helper', HELPER)
    helper = importlib.util.module_from_spec(spec); spec.loader.exec_module(helper)
    key = helper.PASSWORD
    key = key if isinstance(key, bytes) else str(key).encode()
    with ZipFile(RELEASE) as outer, ZipFile(BytesIO(outer.read('MUT_D.ZIP'))) as game:
        data = game.read('MJWMUT.DLL', pwd=key)
        messages = game.read('MJWMUTX.MSG', pwd=key)
    digest = sha256(data).hexdigest()
    assert digest.startswith(PREFIX), f'reference DLL is {digest}'
    (HERE / 'ref').mkdir(exist_ok=True)
    (HERE / 'ref' / 'MJWMUT.DLL').write_bytes(data)
    (HERE / 'ref' / 'MJWMUTX.MSG').write_bytes(messages)
    print(f'ref/MJWMUT.DLL {len(data)} bytes sha256 {digest}')


if __name__ == '__main__':
    main()
