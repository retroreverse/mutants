# Mutants! DOS 3.17 / build/whole-dll-317: HANDOFF (2026-12-22)

**Status: COMPLETE. `MJWMUT.DLL` is byte-identical to the original.** One disclosure: the DLL start-up
object is assembled from a reconstruction, because the vendor's object is lost (see "Start-up object").

## Build

    cd reconstructions/forgejo-byte-exact/Mutants/build/whole-dll-317
    python3 -I extract_ref.py    # once: reference DLL and message file from the release archive into ref/
    python3 build.py             # clean build in obj/, writes MJWMUT.DLL, compares (about 12 s)
    python3 compare.py           # NE segment diff; exit 0 only if identical
    cmp -s ref/MJWMUT.DLL MJWMUT.DLL

`build.py` deletes `obj/` first, so every run is a full rebuild. The reference DLL is read only for the
hash check and the comparison. The release's message file is a build input: WGSMSX makes `MJWMUTX.H` from it.

## Result (last build)

- `cmp -s` exit 0; 242,032 bytes; SHA-256
  `3201c00fe388badd850953a8e8bbf6b915db3ade904922a15c3feaa1cbcb0cd8` (reference and built).
- 21 of 21 NE segments: 0 differing bytes, relocation sets equal; header and NE tables equal.
- 10 objects, 0 compiler errors, 77 warnings; no TLINK warnings.
- No `asm`, `__emit__` or register pseudo-variables in the module's source; data is typed C, with no
  hex or byte-dump arrays; nothing touches the DLL after TLINK writes it.

## Toolchain (3.17 is a Worldgroup 3.00 DOS build; 3.15 was a Borland C++ 3.1 one)

| Step | Tool |
|---|---|
| Compiler | Borland C++ 5.0 `BCC.EXE` (`572bd0ef40a3`), options of the WG 3.00 SDK's `GCRULES.MAK` for OS=DOS MODEL=P |
| Headers, `.DEF` files | Worldgroup 3.00 DOS SDK; Phar Lap 286 3.1 `PHAPI` header and library |
| Import libraries, linker | Borland C++ 5.0 (January 1996) IMPLIB 2.0 and TLINK 7.1, `/m /n /s /Twd` |
| Run-time library | Borland C++ 5.0 `EMU.LIB`, `MATHH.LIB`, `CL.LIB` (not the huge-model `CH.LIB`) |
| Assembler (start-up object only) | Borland TASM |

`BCC.EXE` runs under Wine, not DOSBox: its own DOS extender (32RTM) ran out of stack in DOSBox.
It is the same genuine executable and writes 16-bit OMF objects. IMPLIB, TASM, TLINK and WGSMSX run in DOSBox.

## Start-up object

The SDK links Phar Lap's `bc5\lib\c0phdll.obj`, and no copy of it is known here. As in the other WG 3.x DOS
rebuilds in this workspace, `research/dos-gsbl-wg3/src96/c0wgdll.asm` (a reconstruction) stands in for it.
So "zero ASM" holds for the module's own source, not for this vendor object.

`prepare.py` stages a copy and changes it in four ways; the source file is untouched:

- an empty `FARORDER` segment sets the order of the data segments (workspace practice);
- four one-line procedures get the names Borland's `LIB/STARTUP/C0D.ASM` gives them, in the same order,
  because `exit()` in `CL.LIB` calls them by name;
- the unused external `__setupio` is declared, as in `C0D.ASM` ("required!"); it pulls in the stdio set-up code;
- `_FPSEG` is paragraph aligned. This one is inferred from the 16 bytes it accounts for in DGROUP, not
  from a Borland source.

## What changed between 3.15 and 3.17

Program structure
- **MutantLink is gone.** `MUTLINK.C` and its dial-out, hub list, score exchange and sysop screens are removed.
  Leftovers remain: two file pointers (closed at shut-down, never opened), `reg_state`, the welcome text buffer.
- **`MUTREG.C` is new**: registration check, demo day count (record in `genbb`) and a data-file opener.
  The outcome is in `reg_status`; the demo's experience ceiling now depends on it.
- The entry point is `init__mjwmut` (was `init__mutants`); it calls `set_command_table_sizes` itself.
- The main menu no longer handles the S (MutantLink) and W (what's new) choices. The RIP menu still draws both buttons.
- Version text `V3.17`; the audit trail name is "Mutants 4.00/DOS 3".

Worldgroup 3 port
- Btrieve calls moved from the `...btv` functions to the `dfa...` functions; `galfree` became `free`.
- The status-input entry of the module block is the server default `dfsthn`.

Game behaviour
- `level`, `max_hit_points`, `poison` and `experience` are signed (were unsigned), and several money comparisons
  are signed too.
- Option 37 now charges players: every 60 seconds `credit_playing_users` calls `dedcrd` for each player in the
  game. In 3.15 it added the amount to their credits, once, at start-up. Its minimum is 0 (was -600).
- Midnight shop tax: a shop goes up for sale when its safe is below zero after the tax. 3.15 compared as
  unsigned, so only a safe exactly equal to the tax lost its shop.
- A new monster whose riblets wrap below zero gets 1,000,000.
- `edit` no longer marks the edited player as disqualified from MutantLink.
- Other differences in the commands and spells are changes of local variables and control flow; they were
  matched byte for byte but not studied for their effect on play.

Layout
- 21 segments (was 22). Each object still has its own code and data segment; MUTSYS and MUTRIP share code
  segment 6, and MUTDATA's one function ends segment 1.
- BC++ 5.0 lays out uninitialised variables in declaration order; 3.1 did it in reverse.

## Source notes

- `SRC/` holds the full 3.17 source. Addresses in its comments are 3.17's own (segment:offset).
- Still unknown, reproduced exactly: `mutdata_v0000` (6 bytes) and `mutdata_v2bd9` (2 bytes) in `MUTDATA.C`.
- `volatile int n` in `sys_command` (`MUTSYS.C`) is a device: it makes the compiler keep an unused result
  the original also stores.
- Variable names, comments and the exact spelling of expressions are reconstructions. The bytes prove the
  compiled result, not the author's text.

## Files

- `extract_ref.py`: reference into `ref/`, using the existing helper; holds no archive password.
- `prepare.py` stages `obj/`; `dos.py` runs DOSBox; `build.py` drives everything.
- `compare.py`, `ne.py`: segment and relocation comparison.

Not committed (by instruction). `SOURCE/`, `build/whole-dll/` and the archives were only read.
