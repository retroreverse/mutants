#!/usr/bin/env python3
"""Clean rebuild and check of the Mutants! editors and map designers.

Compiles every target from src/ with Turbo C 1.5 (toolchain/TC15) under emu2,
extracts the vendor files afresh from the reference archives, and compares.
Exit status 0 only if every target passes `cmp -s` and its SHA-256.

Usage:  python3 build.py [-k]        -k keeps the work directory
Environment (all optional):
  MUTANTS_ARCHIVES  the ".../2 Modules/Games" folder of the archive collection
  EMU2              the emu2 binary
  MUTMAP_COPY       plaintext copy of the MUTMAP.EXE of 3.15/4.00 (HANDOFF.md)
"""
import hashlib
import io
import os
import shutil
import struct
import subprocess
import sys
import tempfile
import zipfile
import zlib

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.abspath(os.path.join(HERE, "..", "..", ".."))
ARCHIVES = os.environ.get(
    "MUTANTS_ARCHIVES",
    "/home/retroreverse/Claude/ibw/bbs/software/MAJORBBS-WORLDGROUP/2 Modules/Games")
EMU2 = os.environ.get("EMU2", os.path.join(ROOT, "tools", "emu2", "emu2"))
MUTMAP_COPY = os.environ.get("MUTMAP_COPY", os.path.join(
    ROOT, "research/nextgen-bbs/linux-live/byo-all/mutants/MUTMAP.EXE"))
SRC = os.path.join(HERE, "src")
TOOLCHAIN = os.path.join(HERE, "toolchain", "TC15")
OUT = os.path.join(HERE, "build")

MJS230 = "Mutants/Mutants - MJSMUT 2.30 DOS.zip"
MJW310 = "Mutants/Mutants - MJWMUT 3.10a DOS.zip"
TWIN = "Mutants Twin/Mutants Twin 3.01a DOS.zip"
# encrypted zips that hold MUTMAP.EXE (3.15/4.00); only their directory is read
ENCRYPTED = [
    ("Mutants/Mutants 3.15 for MBBS WG 14day Demo 3.11 [MUT315MB].zip", "MUTANTS.ZIP"),
    ("Mutants/mjwmut 4.00.zip", "MUT_D.ZIP"),
]

MAP_Y = ["-y", "-DMUTMAP"]
# name, program, memory model, flags, units in link order, reference, SHA-256
TARGETS = [
    ("MUTEDIT", "MUTEDIT.EXE", "h", [], ["MUTEDIT", "BTVFILE"],
     ("arj", MJW310, "MUTANTS.A02", "MUTEDIT.EXE"),
     "d28493452af1183ae89b0b617217ec9b626dbfe3f636c210e9fcdd0e9fb9105f"),
    ("MUTEDIT6", "MUTEDIT6.EXE", "h", ["-DMUTEDIT6"], ["MUTEDIT", "BTVFILE"],
     ("zip", MJS230, "PHASE04.ZIP", "MUTEDIT6.EXE"),
     "d4da715dc1a522d3aa7464898def8695e302546764fd8ca0563f35bd5ebdfd4a"),
    ("MTTEDIT", "MTTEDIT.EXE", "h", ["-DMTTEDIT"], ["MUTEDIT", "BTVFILE"],
     ("zip", TWIN, None, "MTTEDIT.EXE"),
     "0ec7bfbce6131226e7e3ba12f081d3cde9c494f845340e7feb923a13ce4c326d"),
    ("MUTMAP", "MUTMAP.EXE", "l", MAP_Y, ["MUTMAP", "BTVFILE", "TXTWIN"],
     ("copy", MUTMAP_COPY, None, "MUTMAP.EXE"),
     "538a63a29cbd63a3a83245bdcad68449ed51beed2781ebd77d63817123ef25c9"),
    ("MUTMAP310", "MUTMAP.EXE", "l", MAP_Y + ["-DMUTMAP310"],
     ["MUTMAP", "BTVFILE", "TXTWIN"],
     ("arj", MJW310, "MUTANTS.A02", "MUTMAP.EXE"),
     "efacdd998bea86f2f94cb5c2a3259bb5a36e26b462f76c33adf6b8f25fcd17b1"),
    ("MUTMAP6", "MUTMAP6.EXE", "h", ["-y", "-DMUTMAP6"],
     ["MUTMAP", "TXTWIN", "BTVFILE"],
     ("zip", MJS230, "PHASE04.ZIP", "MUTMAP6.EXE"),
     "334644fbd75aebbac09d453f69c0d3511b0732eb3c3f9ab2bc3e8691e1491772"),
    ("MTTMAP", "MTTMAP.EXE", "l", MAP_Y + ["-DMTTMAP"],
     ["MUTMAP", "TXTWIN", "BTVFILE"],
     ("zip", TWIN, None, "MTTMAP.EXE"),
     "f28c06b879b660a1fc599bf4df6fe15f09da6999f58f14b04d131bbabd07d2c2"),
]


# --- ARJ (method 1 to 3): a small reader, checked by the archive's CRC-32 ----

class _Bits:
    def __init__(self, data):
        self.data, self.pos, self.acc, self.n = data, 0, 0, 0

    def peek(self, n):
        while self.n < n:
            b = self.data[self.pos] if self.pos < len(self.data) else 0
            self.pos += 1
            self.acc = (self.acc << 8 | b) & 0xFFFFFFFF
            self.n += 8
        return (self.acc >> (self.n - n)) & ((1 << n) - 1)

    def get(self, n):
        v = self.peek(n)
        self.n -= n
        self.acc &= (1 << self.n) - 1
        return v


def _table(lengths):
    """canonical Huffman code: {(length, code): symbol}"""
    code, table = 0, {}
    for ln in range(1, 17):
        for sym, l in enumerate(lengths):
            if l == ln:
                table[ln, code] = sym
                code += 1
        code <<= 1
    return table


def _symbol(bits, table):
    if isinstance(table, int):
        return table
    code = 0
    for ln in range(1, 17):
        code = code << 1 | bits.get(1)
        if (ln, code) in table:
            return table[ln, code]
    raise ValueError("bad ARJ code")


def _small_lengths(bits, nbit, special):
    n = bits.get(nbit)
    if n == 0:
        return bits.get(nbit)
    lengths = []
    while len(lengths) < n:
        c = bits.get(3)
        if c == 7:
            while bits.get(1):
                c += 1
        lengths.append(c)
        if len(lengths) == special:
            lengths += [0] * bits.get(2)
    return _table(lengths)


def _unarj(data, size):
    bits, out = _Bits(data), bytearray()
    left = 0
    while len(out) < size:
        if left == 0:  # a new block with its three codes
            left = bits.get(16)
            pt = _small_lengths(bits, 5, 3)
            n = bits.get(9)
            if n == 0:
                ctab = bits.get(9)
            else:
                lengths = []
                while len(lengths) < n:
                    s = _symbol(bits, pt)
                    if s > 2:
                        lengths.append(s - 2)
                    else:
                        lengths += [0] * (1 if s == 0 else bits.get(4) + 3
                                          if s == 1 else bits.get(9) + 20)
                ctab = _table(lengths)
            ptab = _small_lengths(bits, 5, -1)
        left -= 1
        c = _symbol(bits, ctab)
        if c < 256:
            out.append(c)
        else:
            p = _symbol(bits, ptab)
            if p:
                p = (1 << (p - 1)) + bits.get(p - 1)
            for _ in range(c - 253):
                out.append(out[-p - 1])
    return bytes(out[:size])


def arj_member(data, wanted):
    pos, first = 0, True
    while data[pos:pos + 2] == b"\x60\xea":
        n = struct.unpack_from("<H", data, pos + 2)[0]
        if n == 0:
            break
        head = data[pos + 4:pos + 4 + n]
        pos += 4 + n + 4
        while (ext := struct.unpack_from("<H", data, pos)[0]):
            pos += 2 + ext + 4
        pos += 2
        if first:
            first = False
            continue
        flags, method = head[4], head[5]
        packed, size, crc = struct.unpack_from("<III", head, 12)
        name = head[head[0]:].split(b"\0")[0].decode("cp437")
        if name.upper() == wanted:
            if flags & 0x0D:
                raise ValueError(wanted + ": garbled or split over volumes")
            body = data[pos:pos + packed]
            plain = body if method == 0 else _unarj(body, size)
            if len(plain) != size or zlib.crc32(plain) != crc:
                raise ValueError(wanted + ": ARJ CRC error")
            return plain
        pos += packed
    raise KeyError(wanted)


# --- references --------------------------------------------------------------

def zip_member(data, wanted):
    z = zipfile.ZipFile(io.BytesIO(data))
    return z.read(next(i for i in z.infolist() if i.filename.upper() == wanted))


def reference(ref):
    kind, archive, inner, name = ref
    if kind == "copy":
        # The archives hold this file only in encrypted zips.  Use the copy,
        # and check its size and CRC-32 against each zip's own directory.
        data = open(archive, "rb").read()
        for outer, zname in ENCRYPTED:
            raw = open(os.path.join(ARCHIVES, outer), "rb").read()
            z = zipfile.ZipFile(io.BytesIO(zip_member(raw, zname)))
            i = next(i for i in z.infolist() if i.filename.upper() == name)
            if (i.file_size, i.CRC) != (len(data), zlib.crc32(data)):
                raise ValueError(f"{archive}: not the {name} of {outer}")
        return data, "local copy; size and CRC-32 as in the encrypted zips"
    data = open(os.path.join(ARCHIVES, archive), "rb").read()
    if inner:
        data = zip_member(data, inner)
    data = (arj_member if kind == "arj" else zip_member)(data, name)
    return data, " > ".join(filter(None, (archive, inner)))


# --- compile and link --------------------------------------------------------

def dos(work, *command):
    env = dict(os.environ, EMU2_DRIVE_C=work, EMU2_DEFAULT_DRIVE="C",
               EMU2_CWD="C:\\S")
    run = subprocess.run([EMU2, *command], cwd=os.path.join(work, "S"), env=env,
                         stdin=subprocess.DEVNULL, stdout=subprocess.PIPE,
                         stderr=subprocess.STDOUT, timeout=120)
    return run.returncode, run.stdout.decode("cp437", "replace")


def build(work, model, flags, units):
    """one target in an empty directory; returns the EXE's path"""
    s = os.path.join(work, "S")
    os.mkdir(s)
    os.symlink(TOOLCHAIN, os.path.join(work, "TC"))
    for f in os.listdir(SRC):
        shutil.copy(os.path.join(SRC, f), s)
    log = ""
    for u in units:
        code, text = dos(work, "../TC/BIN/TCC.EXE", "-c", "-m" + model,
                         "-IC:\\TC\\INCLUDE", *flags, "-o" + u + ".OBJ", u + ".C")
        log += text
        if code or not os.path.exists(os.path.join(s, u.lower() + ".obj")):
            raise RuntimeError(log)
    lib = "\\TC\\LIB\\C"
    code, text = dos(work, "../TC/BIN/TLINK.EXE",
                     f"{lib}0{model} {' '.join(units)},OUT,,{lib}{model}")
    exe = os.path.join(s, "out.exe")
    if code or not os.path.exists(exe):
        raise RuntimeError(log + text)
    return exe


def main():
    keep = "-k" in sys.argv[1:]
    shutil.rmtree(OUT, ignore_errors=True)
    os.makedirs(OUT)
    work = tempfile.mkdtemp(prefix="mutants-utils-")
    good = 0
    for name, exe, model, flags, units, ref, sha in TARGETS:
        try:
            tdir = os.path.join(work, name)
            os.mkdir(tdir)
            ours = os.path.join(OUT, name + ".EXE")
            shutil.copyfile(build(tdir, model, flags, units), ours)
            data, origin = reference(ref)
            vendor = os.path.join(work, name + ".REF")
            with open(vendor, "wb") as f:
                f.write(data)
            same = subprocess.run(["cmp", "-s", ours, vendor]).returncode
            mine = open(ours, "rb").read()
            digest = hashlib.sha256(mine).hexdigest()
            ok = (same == 0 and digest == sha
                  and hashlib.sha256(data).hexdigest() == sha)
            print(f"{'PASS' if ok else 'FAIL'} {name:<9} {exe:<12} {len(mine):>7}"
                  f"  cmp -s: {same}  {digest}\n     ref: {origin}")
            good += ok
        except Exception as e:  # report it and go on with the other targets
            print(f"FAIL {name:<9} {type(e).__name__}: {e}")
    if keep:
        print("work directory:", work)
    else:
        shutil.rmtree(work)
    print(f"{good} of {len(TARGETS)} targets byte-identical")
    return 0 if good == len(TARGETS) else 1


if __name__ == "__main__":
    sys.exit(main())
