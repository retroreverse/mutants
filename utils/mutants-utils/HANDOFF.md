# Mutants! editors and map designers: byte-exact rebuild

All seven distinct programs rebuild from C source, byte for byte. Last run
2026-12-24: `python3 build.py` printed `7 of 7 targets byte-identical`, exit 0.

    python3 build.py        # clean rebuild, fresh extraction, SHA-256 and cmp -s

Exit status is 0 only if all seven pass. With one constant changed in a copy of
MUTMAP.C, the four map designers failed and the exit status was 1.

## Targets

The brief named six files. The 3.10a set holds a second, different MUTMAP.EXE,
so there are seven.

| Build | Vendor file | File date | Size | SHA-256 | `cmp -s` |
|---|---|---|---:|---|:-:|
| MUTEDIT | MUTEDIT.EXE, 3.10a / 3.15 / 4.00 | 1993-05-11 | 108,029 | `d28493452af1183ae89b0b617217ec9b626dbfe3f636c210e9fcdd0e9fb9105f` | 0 |
| MUTEDIT6 | MUTEDIT6.EXE, 2.30 | 1993-05-11 | 108,029 | `d4da715dc1a522d3aa7464898def8695e302546764fd8ca0563f35bd5ebdfd4a` | 0 |
| MTTEDIT | MTTEDIT.EXE, Twin 3.01a | 1993-05-11 | 108,029 | `0ec7bfbce6131226e7e3ba12f081d3cde9c494f845340e7feb923a13ce4c326d` | 0 |
| MUTMAP | MUTMAP.EXE, 3.10a Partial / 3.15 / 4.00 | 1994-05-02 | 44,632 | `538a63a29cbd63a3a83245bdcad68449ed51beed2781ebd77d63817123ef25c9` | 0 (see Caveat) |
| MUTMAP310 | MUTMAP.EXE, 3.10a | 1994-05-02 | 44,632 | `efacdd998bea86f2f94cb5c2a3259bb5a36e26b462f76c33adf6b8f25fcd17b1` | 0 |
| MUTMAP6 | MUTMAP6.EXE, 2.30 | 1993-04-20 | 100,651 | `334644fbd75aebbac09d453f69c0d3511b0732eb3c3f9ab2bc3e8691e1491772` | 0 |
| MTTMAP | MTTMAP.EXE, Twin 3.01a | 1994-02-09 | 44,278 | `f28c06b879b660a1fc599bf4df6fe15f09da6999f58f14b04d131bbabd07d2c2` | 0 |

Rebuilt files are written to `build/<Build>.EXE`.

## References

Root: `/home/retroreverse/Claude/ibw/bbs/software/MAJORBBS-WORLDGROUP/2 Modules/Games/`
(read only; override with `MUTANTS_ARCHIVES`).

| Build | Extracted from |
|---|---|
| MUTEDIT, MUTMAP310 | `Mutants/Mutants - MJWMUT 3.10a DOS.zip` > `MUTANTS.A02` (ARJ) |
| MUTEDIT6, MUTMAP6 | `Mutants/Mutants - MJSMUT 2.30 DOS.zip` > `PHASE04.ZIP` |
| MTTEDIT, MTTMAP | `Mutants Twin/Mutants Twin 3.01a DOS.zip` |
| MUTMAP | local copy, see Caveat |

A sweep of the 19 files under that root whose path contains MUT or MTT found no
other version of these programs.

### Caveat: MUTMAP is not compared with a fresh extraction

This version exists in the archives only inside password-protected zips
(`MUTANTS.ZIP` in the 3.15 demo and in both 3.10a Partial zips, `MUT_D.ZIP` in
4.00). I did not try to get past the password. The reference is the plaintext
copy at
`/home/retroreverse/agent/dedos/research/nextgen-bbs/linux-live/byo-all/mutants/MUTMAP.EXE`.
On every run `build.py` reads the directories of the 3.15 and 4.00 zips and
requires the same size and CRC-32 (`B84A04E3`). That is strong evidence, but
not a byte comparison with the archive. To close it, extract the file with the
vendor's installer and set `MUTMAP_COPY`.

### The two MUTMAP.EXE files

They have the same date, time and size and differ in 8 bytes, all in two
strings: `MUTMAP.IXX`/`MUTMAP.IDX` in 3.10a, `MJWMUT.IXX`/`MJWMUT.IDX` in the
other. One may have been patched rather than recompiled; I cannot tell. Here
both are compiled, with `-DMUTMAP310` choosing the names.

## Compiler and flags

Turbo C 1.5 (files dated 1988-01-25) and TLINK 1.1, run with
`/home/retroreverse/agent/dedos/tools/emu2/emu2` (override with `EMU2`).

| Build | TCC flags | Link order | Library |
|---|---|---|---|
| MUTEDIT | `-mh` | C0H MUTEDIT BTVFILE | CH |
| MUTEDIT6 | `-mh -DMUTEDIT6` | same | CH |
| MTTEDIT | `-mh -DMTTEDIT` | same | CH |
| MUTMAP | `-ml -y -DMUTMAP` | C0L MUTMAP BTVFILE TXTWIN | CL |
| MUTMAP310 | `-ml -y -DMUTMAP -DMUTMAP310` | same | CL |
| MUTMAP6 | `-mh -y -DMUTMAP6` | C0H MUTMAP TXTWIN BTVFILE | CH |
| MTTMAP | `-ml -y -DMUTMAP -DMTTMAP` | C0L MUTMAP TXTWIN BTVFILE | CL |

The compiler is in `toolchain/TC15`, from the archive.org item
[compiler-turbo-c-1.5-msdos](https://archive.org/details/compiler-turbo-c-1.5-msdos)
(`Borland Turbo C 1.5 (5.25).7z`, SHA-1
`af6acf92cea50e64939889ad9eed0ee23b707f26`). The 1987-12-10 pressing of 1.5 has
different library modules and does not match. Turbo C is Borland's copyright;
check before redistributing this folder.

## Source

Everything is C in `src/`. There is no assembler, no machine code as data and no
patching after the link.

- `MUTEDIT.C`: the three editors.
- `MUTMAP.C`, `TXTWIN.C`: the four map designers.
- `BTVFILE.C`, `MUTRECS.H`: the Btrieve layer and records, used by all.

File names and strings that differ are in `MUTEDIT.H` and `MUTMAP.H`. MUTMAP6 is
a year older than the other maps, so several functions have a version of their
own under `#ifdef MUTMAP6`.

The starting point was the earlier recovery in
`/home/retroreverse/agent/dedos/reconstructions/forgejo-byte-exact/Mutants/SOURCE`
(commit a4942f4), which I did not change. **Its map designer no longer builds
exactly**: with this toolchain it is 114 bytes off, because a later clang-format
commit changed the line layout of TXTWIN.C.

This is reconstructed source, not the vendor's. Names and comments are ours.

## Do not reformat TXTWIN.C

With `-y`, the number of source lines inside a function changes the code.

TCC's jump optimizer has 200 record slots, and each source line takes one. When
the slots run out it writes every jump that is still open in the long form
(`jcc +3; jmp`), and its code buffer can then stay out of step, which makes some
later jumps long too. Found by disassembling TCC.EXE and tracing it.

So three functions carry a fixed line count: `edit_line_in_box`,
`edit_line_in_place` and `build_menu_windows`. The `BLANKnnn.H` files hold nnn
empty lines and nothing else. **The counts were found by search.** They give the
original jump forms, but the vendor's real line layout is unknown.

Two more things not to change:

- Names of uninitialised globals: Turbo C orders them by a hash of the name.
- Link order.

## State

Nothing was committed or pushed, and no reference archive was modified.
