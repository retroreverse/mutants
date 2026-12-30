"""Stage the inputs of the MJWMUT.DLL 3.17 build in obj/: option file, link script, batches and vendor files.

The C is compiled from SRC/.  Compiler and linker options are the OS=DOS MODEL=P options of the
Worldgroup 3.00 SDK's GCRULES.MAK; the import libraries are made from that SDK's .DEF files; the
floating-point library code of the DLL comes from the Borland C++ 5.0 libraries EMU, MATHH and CL.
"""
from hashlib import sha256
from pathlib import Path
import os, re, shutil, time

HERE = Path(__file__).resolve().parent
SDK = Path.home().joinpath('agent/wgmod/wg312-recovery/older-cd/dos/unpacked/GALSRC')   # WG 3.00 DOS SDK
TOOLS = Path.home().joinpath('agent/dedos/research')
BC5LIB = TOOLS / 'nt-gsbl/toolchain/BC5/LIB'                # Borland C++ 5.0 16-bit libraries
OBJ = HERE / 'obj'                                       # every intermediate file
DLL = HERE / 'ref/MJWMUT.DLL'
SHA = '3201c00fe388badd850953a8e8bbf6b915db3ade904922a15c3feaa1cbcb0cd8'
OBJECTS = ['MUTDATA', 'MUTMISC', 'MUTHIS', 'MUTGAME', 'MUTANTS', 'MUTSYS', 'MUTRIP', 'MUTUTIL', 'MUTMON', 'MUTREG']
STAGED = {                                               # name here -> genuine vendor/SDK file
    'BBSUTILS.H': SDK / 'SRC__SRCDOS2.ZIP/INC/BBSUTILS.H',
    'WGSERVER.DEF': SDK / 'SRC__DLIBDOS.ZIP/DLIB/WGSERVER.DEF',
    'GALGSBL.DEF': SDK / 'SRC__DLIBDOS.ZIP/DLIB/GALGSBL.DEF',
    'NODEF.DEF': SDK / 'SRC__DLIBDOS.ZIP/DLIB/NODEF.DEF',
    'WGSMSX.EXE': SDK / 'SRC__TOOLSDOS.ZIP/WGTOOLS/WGSMSX.EXE',
    'PHAPI.LIB': TOOLS / 'dos-ico/toolchain/PHAR312/BC4/LIB/PHAPI.LIB',
    'EMU.LIB': BC5LIB / 'EMU.LIB',
    'MATHH.LIB': BC5LIB / 'MATHH.LIB',
    'CL.LIB': BC5LIB / 'CL.LIB',
    'MJWMUTX.MSG': HERE / 'ref/MJWMUTX.MSG',
}
# Reconstructed startup (stands in for the lost bc5\\lib\\c0phdll.obj)
C0ASM = TOOLS / 'dos-gsbl-wg3/src96/c0wgdll.asm'
C0ASM_SHA = 'c587051caa0e38f11fb90a87581c01d3baf27420454e570415761a2f93fed540'
C0OBJ_SHA = '53a70dcc29a952e9139cc89851de7f2eedbc710664885f33afa3b8b8e5a8f90f'
FARORDER = ("FARORDER segment word public 'FAR_DATA' ; LLM-RESTORED\n"
            'FARORDER ends                   ; LLM-RESTORED\n')
# put_startup() also gives four one-line procedures the names Borland's own LIB/STARTUP/C0D.ASM gives them
# (__cleanup, __checknull, __restorezero, __terminate, in that order): exit() of CL.LIB calls them by name.
C0ASM_TIME = (2026, 12, 11, 8, 38, 56, 0, 0, -1)         # TASM stores the file time in the object
LIBS = 'PHAPI WGSERVER GALGSBL EMU MATHH CL'
LINKOPT = '/m /n /s /Twd'
CFIG = ['-2 -DGCDOS -DGCDOSP -DPACSOFT -P-c -d -DTSC_C -mh! -h -Tt', '-K -c -Ob -Oe -Os -k- -Ol -Op',
        '-weas -wpin -wamb -wamp -wdef -wnod -w-pro', '-wstv -wuse -wcln -wsig -wucp -g255']


def put(name, lines):
    (OBJ / name).write_bytes(('\r\n'.join(lines) + '\r\n').encode('ascii'))


def parse_def(src, defined=('GCDOS',)):
    """Resolve the SDK .DEF templates' #ifdef/#else/#endif blocks (the SDK keeps one .DEF for all systems)."""
    out, live = [], [True]
    for line in src.read_text('cp437').splitlines():
        word = line.split()
        if word[:1] == ['#ifdef']: live.append(live[-1] and word[1] in defined)
        elif word[:1] == ['#ifndef']: live.append(live[-1] and word[1] not in defined)
        elif word[:1] == ['#else']: live[-1] = live[-2] and not live[-1]
        elif word[:1] == ['#endif']: live.pop()
        elif line.startswith('#'): raise ValueError(line)
        elif live[-1]: out.append(line.rstrip())
    assert len(live) == 1
    return out


def put_startup():
    raw = C0ASM.read_bytes()
    assert sha256(raw).hexdigest() == C0ASM_SHA, f'{C0ASM} changed'
    text = raw.decode('ascii').replace('\r\n', '\n')
    assert text.count('_TEXT   ends\n') == 2
    text = re.sub(r'\b__cleanup\b', '__checknull', text)
    text = re.sub(r'\b__terminate\b', '__cleanup', text)
    text = re.sub(r'\bdllxit\b', '__terminate', text)
    text = text.replace('LibEntry, __GetDGROUP, __cleanup', 'LibEntry, __GetDGROUP, __cleanup, __terminate')
    text = text.replace('_FPSEG  segment word', '_FPSEG  segment para')
    text = text.replace('        public  LibEntry,', '        extrn   __setupio:near          ; required! (C0D.ASM)\n\n'
                        '        public  LibEntry,')
    put('C0WGDLL.ASM', text.replace('_TEXT   ends\n', '_TEXT   ends\n' + FARORDER, 1).removesuffix('\n').split('\n'))
    os.utime(OBJ / 'C0WGDLL.ASM', (time.mktime(C0ASM_TIME),) * 2)


def main():
    got = sha256(DLL.read_bytes()).hexdigest()
    assert got == SHA, f'reference DLL is {got}'
    for name, src in STAGED.items(): shutil.copyfile(src, OBJ / name)
    for name in ('WGSERVER.DEF', 'GALGSBL.DEF'): put(name, parse_def(STAGED[name]))
    put_startup()
    # INC.CFG is completed by build.py, which knows the include paths as the compiler's host sees them
    put('BUILD.LNK', ['C0WGDLL.OBJ +'] + [o + ' +' for o in OBJECTS[:-1]] + [
        OBJECTS[-1], 'MJWMUT.DLL', 'MJWMUT.MAP', LIBS + ' ' + LINKOPT, 'NODEF.DEF'])
    put('STAGE1.BAT', ['@echo off', 'path b:\\bin;i:\\bin', 'WGSMSX MJWMUTX.MSG nul MJWMUTX.H > MSX.LOG'] +
        [f'implib {lib}.LIB {lib}.DEF >> IMPLIB.LOG' for lib in ('WGSERVER', 'GALGSBL')] +
        ['b:\\bin\\tasm /m2 C0WGDLL.ASM > TASM.LOG', 'exit'])
    put('STAGE2.BAT', ['@echo off', 'path i:\\bin', 'i:\\bin\\tlink @BUILD.LNK > LINK.LOG',
        'if errorlevel 1 goto failed', 'echo 0 > LINK.RC', 'goto done', ':failed', 'echo 1 > LINK.RC',
        ':done', 'exit'])


if __name__ == '__main__':
    main()
