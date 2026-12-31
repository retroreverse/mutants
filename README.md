<pre>

            __  ___      __              __       __
           /  |/  /_  __/ /_____ _____  / /______/ /
          / /|_/ / / / / __/ __ `/ __ \/ __/ ___/ /
         / /  / / /_/ / /_/ /_/ / / / / /_(__  )_/
        /_/  /_/\__,_/\__/\__,_/_/ /_/\__/____(_)

                     version 4.00a
             By: MajorWare and Eric Furrer
          Copyright (c) 2026 Elwynor Technologies
</pre>

## WHAT IS MUTANTS!?

 Mutants! is a real time multi-player role playing game.  The year is 2000 and
 later.  You control mutants of five classes (Thief, Priest, Wizard, Warrior
 and Mage), travel through time, fight monsters and each other, and try to
 become the most powerful and richest being on the planet.  There are no turns:
 whoever is fastest on the keyboard will reign.

## FEATURES

 - A large world spread across the centuries, reached by time travel
 - Monsters that wander, trade, fight each other and gain levels
 - Player owned stores, with security, taxes and theft
 - Spells, some of which need a component item
 - A high score list and an ANSI or RIP presentation
 - SysOp commands to build and maintain the world

## COMMANDS

 Type ? for help in the game, and HELP <topic> for details.  Some of the
 most used:

 NORTH SOUTH EAST WEST ..  Move
 LOOK, WHO, STAT  .......  See your surroundings and yourself
 GET, DROP, THROW  ......  Handle items
 WEAR, REMOVE, WIELD  ...  Use armor and weapons
 COMBAT [name]  .........  Fight a player or monster
 MEMORIZE, CAST  ........  Cast spells
 TRAVEL [year]  .........  Travel through time
 BUY, SELL, CONVERT  ....  Trade, or turn items into ions
 SAY, TELEPATH  .........  Talk

## CONFIGURATION (MJWMUTX.MSG)

 The security keys (who may play fully, and which SysOp commands each key
 allows) are in the Level 3 options.  Monster numbers and speed, store taxes,
 costs and other game settings are in the Level 4 options.

## INSTALLATION

 Unzip the Mutants! archive to your BBS server directory, add Mutants! to your
 menu, configure the MSG file to your liking, and start the BBS!

 The world, the players and the stores are kept in the MJWMUT*.DAT files.
 When upgrading, do not overwrite your own with the ones in the archive.

## GAME HISTORY

 Mutants! was written by Eric Furrer and published by MajorWare for The Major
 BBS, beginning in 1991.  Galacticomm acquired MajorWare and published version
 4.00 for Worldgroup in 1997.

 In 1998, Mutants! was among a set of modules acquired by Metropolis from
 Galacticomm.

 In 2026, Elwynor Technologies acquired Metropolis and ported the module to
 The Major BBS V10, Worldgroup 3.2 and Worldgroup 2.

 Version 4.00a corrects the message file: leaving the game showed the wrong
 text, and many other messages were shifted the same way.

## LICENSE

 This project is licensed under the AGPL v3. Please see the LICENSE file for
 more details.

## CONTRIBUTING

 We welcome contributions from the community. By contributing, you agree to the
 terms outlined in the CONTRIBUTING file.

## COMPILATION

 This is a Worldgroup 3.2 / Major BBS v10 module. It's compiled using Borland
 C/C++ 5.0 for Worldgroup 3.2. If you have a working Worldgroup 3.2 development
 kit, a simple "make -f MJWMUT" should do it! For Major BBS v10, import this
 project folder in the isv/ subtree of Visual Studio 2026, right click the
 project name and choose build! When ready to build for "release", ensure you
 are building for release.

 This module also supports cross-compilation to the DOS-based Worldgroup 2
 platform using Borland C/C++ 4.52 for DOS. Use the mkv2p.bat file in the
 dev kit to do this: mkv2p MJWMUT. The DOSDAT folder holds the DOS Btrieve
 data files for that platform; NTDAT holds the NT and V10 ones.

## PACKING UP

 The DIST folder includes all of the items that should be packaged up in a
 MJWMUT.ZIP. When unzipped in a Worldgroup 3.2 or Major BBS V10 installation
 folder, it "installs" the module.  MJWMUT.IXX is required at startup.

 The GALV3.DLL should not be included unless you're packaging for WG2 DOS.

---

## RetroReverse Fork Notes & Changes

# Mutants! (`MJWMUT.DLL (+ 2 DOS EXEs)`)

Unified MajorBBS / Worldgroup source repository (DOS + NT + support utilities).

## Status Summary

| Field | Value |
|---|---|
| **Module / Game** | Mutants! |
| **DLL / Binary ID(s)** | `MJWMUT.DLL (+ 2 DOS EXEs)` |
| **Version(s)** | 3.15 (DOS) / 4.00 (NT) |
| **DOS Platform** | Yes (BC++ 3.1 NE16) |
| **NT Platform** | Yes (BC++ 5.0 PE32) |
| **DOS Byte-Exact** | Whole-DLL Exact (`cmp -s` exit 0) |
| **NT Byte-Exact** | Whole-DLL Exact (`mjwmut.DLL`, `cmp -s` exit 0) |
| **Humanization** | Full (Paladine-polished) |
| **Source Unification** | `main` based directly on official [`elwynor/mjwmut`](https://github.com/elwynor/mjwmut) (`src/`); byte-exact reconstruction preserved on branch `byte-exact` (tag `byte-exact`) |
| **Support Utilities** | 7 editors & map designers in `utils/mutants-utils/` (all byte-exact) |

## Build & Verification

```bash
python3 build.py                 # build & verify all targets (DOS, NT, utils)
python3 build.py --target dos    # DOS only (or BUILD_TARGET=dos)
python3 build.py --target nt     # NT only  (or BUILD_TARGET=nt)
python3 build.py --target utils  # support utilities only
```

Original per-target handoff and recovery notes are preserved in `dos/`, `nt/`, `utils/`, or `docs/`.

## Known Original Bugs & DOS/NT Notes

> Preserved verbatim to maintain byte-exactness (`cmp -s` exit 0) against the original binary.

- **DOS vs. NT Audit Notes:**
  - **P1 (DOS `D01`/`D05`, fixed in NT):** DOS shop-tax shortfall persists as debt & exact payment still forecloses; negative balances compare as huge unsigned positive.
  - **P1 (Shared `S01`/`S04`/`S06`):** Foreclosure sale sign disagrees with charged price; missing class fails to stop selection/update; fixed 200-occupant/year & 256-RIP caps.
  - **NT 4.00 content/artifacts:** MutantLink removed; `MAXMONST` cut 3000→1000; 60 new rooms/9 shops/4 items, plus test BBS artifacts (`Sysop` HI/LO & 526 floor drops in shipped NT DAT).
- **Upstream GitHub Release:** `main` is based directly on [`elwynor/mjwmut`](https://github.com/elwynor/mjwmut) with its official license preserved; byte-exact baseline is on branch `byte-exact` (tag `byte-exact`), and the diff is saved in `patches/elwynor-mjwmut.diff`.
- **Preserved original bugs / `(sic)` quirks:**
  - `M1.C`: /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  - `M1.C`: /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  - `M1.C`: /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  - `M1.C`: /* (sic) flag starts at zero; -Od retains this unreachable branch and call. */
  - `M1.C`: /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  - `M1.C`: /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
- **Documented match-only forms, quirks & divergences (from original handoff/recovery docs):**
  - *Result:*
    - Version.** The game module's texts carry more than one version: the status line says `V3.15`, the
    - The editor's file names.** The module's documentation tells the sysop to copy `MJWMUTIT.DAT` and
    - Run-time testing.** The byte identity is proved by the builds. The built programs have not been run:
  - *Build:*
    - Variable names, comments and the exact spelling of expressions are reconstructions. The bytes prove the

## Upstream Fork & Byte-Exact Derivation Notes

- **GitHub Fork Base:** `master` descends directly from `upstream/master` (`elwynor/mjwmut` v4.00a, AGPL-3.0).
- **Upstream Correspondence (Measured with BCC32 5.0):** `elwynor/mjwmut` is Eric Furrer / MajorWare's original 10-unit v4.00 source. Compiling `upstream/master` with BCC32 5.0 + WG3 NT headers links 10/10 units cleanly to the **exact 126,976-byte file size** and **exact 94,208-byte CODE section size** of shipped `mjwmut.DLL` v4.00 NT (`MJWMUTDE` and `MJWMUTST` have 0-byte code delta; the remaining 8 units differ by 23–654 bytes from Rick Hadsall's v4.00a/V10 fixes).
- **Byte-Exact Branch (`byte-exact` / tag `byte-exact-baseline`):** Branched directly from `upstream/master` for clean GitHub fork compatibility; holds the verified byte-exact DOS 3.15, DOS 3.17, and NT 4.00 builds + support utilities.
