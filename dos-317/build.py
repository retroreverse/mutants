"""Clean build of MJWMUT.DLL 3.17 (DOS) from SRC/, then the byte comparison with the reference.

    python3 -I extract_ref.py     (once: takes the reference DLL and message file from the archive)
    python3 build.py

Steps: stage obj/, DOSBox (WGSMSX, IMPLIB, TASM), Borland C++ 5.0 BCC, DOSBox (TLINK), compare.
BCC.EXE is the genuine Win32-hosted DOS compiler.  Its DOS-extender host (32RTM) runs out of stack
on the larger files under DOSBox, so the same BCC.EXE runs under Wine; it produces 16-bit OMF
objects either way.  Nothing touches the DLL after TLINK writes it.
"""
import os, shutil, subprocess, sys
from filecmp import cmp
from hashlib import sha256
from pathlib import Path
sys.dont_write_bytecode = True
sys.path.insert(0, str(Path(__file__).resolve().parent))
import dos, prepare

HERE, OBJ = prepare.HERE, prepare.OBJ
BCC = dos.MOUNTS['b'] / 'BIN/BCC.EXE'
BCC_SHA = '572bd0ef40a380cc65e7a75949fc7d8ea729a068cb74e62529c2e5a05d1f87b9'
win = lambda p: 'Z:' + str(p).replace('/', '\\')


def compile_c():
    assert sha256(BCC.read_bytes()).hexdigest() == BCC_SHA
    env = dict(os.environ, WINEPREFIX=str(OBJ / 'wine'), WINEDEBUG='-all', DISPLAY='', TZ='UTC',
               WINEDLLOVERRIDES='winedbg.exe=d;mscoree=;mshtml=')
    env.pop('WAYLAND_DISPLAY', None)
    quiet = dict(env=env, stdin=subprocess.DEVNULL, stderr=subprocess.DEVNULL)
    subprocess.run(['wineboot', '-i'], stdout=subprocess.DEVNULL, timeout=300, **quiet)
    include = [HERE / 'SRC', dos.MOUNTS['s'], OBJ, dos.MOUNTS['b'] / 'INCLUDE', dos.MOUNTS['p'] / 'INC']
    prepare.put('INC.CFG', prepare.CFIG + ['-I' + ';'.join(map(win, include))])
    for name in prepare.OBJECTS:
        with (OBJ / f'{name}.LOG').open('w') as log:
            subprocess.run(['wine', str(BCC), '@INC.CFG', win(HERE / f'SRC/{name}.C')], cwd=OBJ, stdout=log,
                           timeout=300, **quiet)
        made = [p for p in OBJ.iterdir() if p.name.upper() == f'{name}.OBJ']
        if not made: sys.exit((OBJ / f'{name}.LOG').read_text('latin1'))
        made[0].rename(OBJ / f'{name}.OBJ')
        print(f'  {name}.OBJ {(OBJ / (name + ".OBJ")).stat().st_size}')
    subprocess.run(['wineserver', '-k', '-w'], **quiet)
    shutil.rmtree(OBJ / 'wine', ignore_errors=True)


def main():
    out = HERE / 'MJWMUT.DLL'
    out.unlink(missing_ok=True)
    if OBJ.exists(): shutil.rmtree(OBJ)
    OBJ.mkdir()
    prepare.main()
    dos.run(OBJ, 'STAGE1.BAT')
    got = sha256((OBJ / 'C0WGDLL.OBJ').read_bytes()).hexdigest()
    assert got == prepare.C0OBJ_SHA, f'C0WGDLL.OBJ is {got}'
    compile_c()
    dos.run(OBJ, 'STAGE2.BAT')
    print((OBJ / 'LINK.LOG').read_text('latin1').strip())
    for d in OBJ.glob('xdg-*'): shutil.rmtree(d)
    if (OBJ / 'LINK.RC').read_text().strip() != '0': sys.exit('TLINK failed')
    shutil.copyfile(OBJ / 'MJWMUT.DLL', out)
    data = out.read_bytes()
    same = cmp(out, prepare.DLL, shallow=False)
    print(f'MJWMUT.DLL {len(data)} bytes  sha256 {sha256(data).hexdigest()}')
    print('byte-identical to the reference' if same else 'DIFFERS from the reference (see compare.py)')
    return 0 if same else 1


if __name__ == '__main__':
    sys.exit(main())
