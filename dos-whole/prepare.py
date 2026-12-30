"""Write the build inputs for MJWMUT.DLL: BUILD.LNK, INC.CFG and RUN.BAT.

The C is compiled straight from ../../SOURCE (mounted as M:); no source is copied or changed.
Compiler options come from the original SOURCE/MJWMUT/MAKDLL.CFG.
"""
from hashlib import sha256
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = Path.home().joinpath('agent/dedos')
DEDOS = Path.home().joinpath('agent/dedos')
DLL = DEDOS / 'research/nextgen-bbs/linux-live/byo-all/mutants/MJWMUT.DLL'
SHA = '6844e0da8acb572c3d8d6cd73b06f3e5b06de0cfeae7d5d04b960d0cd0e144a8'
# the original link order: one object per code/data segment pair
OBJECTS = ['MUTANTS', 'MUTLINK', 'MUTGAME', 'MUTSYS', 'MUTUTIL', 'MUTMISC', 'MUTMON', 'MUTHIS', 'MUTRIP', 'MUTDATA']
IMPLIBS = [('GALIMP', 'MAJORBBS'), ('MSGIMP', 'GALMSG'), ('GSBLIMP', 'GALGSBL')]


def put(name, lines):
    (HERE / name).write_bytes(('\r\n'.join(lines) + '\r\n').encode('ascii'))


def main():
    got = sha256(DLL.read_bytes()).hexdigest()
    assert got == SHA, f'reference DLL is {got}'
    put('INC.CFG', ['-Im:\\mjwmut;m:\\shared;p:\\inc;s:\\;b:\\include', '-Lb:\\lib'])
    put('BUILD.LNK', ['p:\\bc3\\lib\\c0phdll p:\\bc3\\lib\\fpdmy +'] + [o + ' +' for o in OBJECTS[:-1]] + [
        OBJECTS[-1], 'MJWMUT.DLL', 'MJWMUT.MAP /m',
        'p:\\bc3\\lib\\phapi b:\\lib\\mathh ' + ' '.join(l for l, _ in IMPLIBS) + ' /Twd /s /n',
        'm:\\mjwmut\\mjwmut.def'])
    bat = ['@echo off', 'path b:\\bin']
    for o in OBJECTS:
        bat.append(f'b:\\bin\\bcc @m:\\mjwmut\\MAKDLL.CFG @INC.CFG m:\\mjwmut\\{o}.C > {o}.LOG')
    for i, (lib, d) in enumerate(IMPLIBS):
        bat.append(f'b:\\bin\\implib {lib}.LIB m:\\mjwmut\\{d}.DEF {">>" if i else ">"} IMPLIB.LOG')
    bat += ['b:\\bin\\tlink @BUILD.LNK > LINK.LOG', 'if errorlevel 1 goto failed', 'echo 0 > LINK.RC', 'goto done',
            ':failed', 'echo 1 > LINK.RC', ':done', 'exit']
    put('RUN.BAT', bat)


if __name__ == '__main__':
    main()
