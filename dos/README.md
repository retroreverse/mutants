# Mutants! 3.15: recovered source of the game module and its two DOS utilities, in one code base

This package holds the C source code of the Mutants! module for The Major BBS 6.x, version 3.15: the
game module `MJWMUT.DLL` and the two DOS programs that come with it, the map designer `MUTMAP.EXE` and
the monster and item editor `MUTEDIT.EXE`. The source was recovered from the released programs and is
kept as **one code base**: the code and the record layouts that more than one program uses are written
once, and one command builds all three programs with the period toolchain. Each program built from
this source is identical to the original, byte for byte.

| Program | Size (bytes) | SHA-256 |
|---|---:|---|
| `MJWMUT.DLL` | 256,666 | `6844e0da8acb572c3d8d6cd73b06f3e5b06de0cfeae7d5d04b960d0cd0e144a8` |
| `MUTMAP.EXE` | 44,632 | `538a63a29cbd63a3a83245bdcad68449ed51beed2781ebd77d63817123ef25c9` |
| `MUTEDIT.EXE` | 108,029 | `d28493452af1183ae89b0b617217ec9b626dbfe3f636c210e9fcdd0e9fb9105f` |

Every one of those files has the size and SHA-256 hash of the original program. This package holds the
source and its documents only: no tools and no built files. The suite package, `MJWMUT-3.15-suite.zip`, holds the
same source with the build kit, a DOSBox-X configuration and the three programs as built.

## The three programs

| Program | What it is | Language | Compiler | Source folder |
|---|---|---|---|---|
| `MJWMUT.DLL` | The game module 3.15: the multi-player role-playing game that runs inside the BBS (a 286 DLL for the Phar Lap DOS extender), with its modem link between systems (MutantLink), its RIPscrip menus, and the module's activation and demonstration code | C | Borland C++ 3.1 | `SOURCE\MJWMUT` |
| `MUTMAP.EXE` | The map designer 1.10: the sysop's offline editor of the game's map, the rooms and shops of each level | C | Turbo C 1.5, large model | `SOURCE\MUTMAP` |
| `MUTEDIT.EXE` | The monster and item editor 3.15: the sysop's offline editor of the game's monsters and items | C | Turbo C 1.5, huge model | `SOURCE\MUTEDIT` |

The labels are those of the programs' own texts where they have one: the game module's status line says
`V3.15` (the title of its RIP menu says `V3.10a`), and the map designer's title says `Version 1.10`. The
editor shows no version of its own; 3.15 is the label of the release it came in, and the suite as a whole
carries the label of the game module.

### How the programs belong together

The game module runs the game inside the BBS and keeps the game's world in Btrieve files. The two
utilities are run by the sysop off line, in a folder of their own with copies of the files they edit,
while the Btrieve record manager is loaded (the module's documentation, `MUTANTS.DOC`, says so for both).
They read and write the same records as the module, so the code base declares those records once
(`SOURCE\SHARED\MUTRECS.H`, below).

```text
MJWMUT.DLL    the game, inside the BBS: the rooms (MJWMUTR.DAT), the shops (MJWMUTS.DAT), the items
              (MJWMUTI.DAT), the monsters (MJWMUTM.DAT), the players and the other files of the game;
              at start-up it also reads the map index MJWMUT.IXX
MUTMAP.EXE    the map designer: edits the rooms and shops of one level at a time, and writes the map
              index MJWMUT.IXX when the sysop rebuilds the room file's index
MUTEDIT.EXE   the editor: edits the monster and item records, and prints both files to MONST.LST and
              ITEMS.LST
```

`RECOVERY.md` describes what each program does and how its source was checked.

## Contents

| Path | What it is |
|---|---|
| `README.md` | This file |
| `RECOVERY.md` | Method and result for each program, the code base, the version texts, the registration and demonstration code, the defects of the originals that the source keeps, and what is not known |
| `DOCS\FILES.md` | Every source file, grouped by folder, one paragraph each |
| `DOCS\LIBRARY_MODULES_MUTMAP.md` | Every library module the linker copied into the map designer, where its code lies in the program and how much data it brings |
| `SOURCE\BUILD.BAT` | Builds all three programs in order, or the one you name |
| `SOURCE\SHARED` | The 3 files that more than one program uses ("The code base") |
| `SOURCE\MJWMUT`, `SOURCE\MUTMAP`, `SOURCE\MUTEDIT` | One folder per program: its own sources and headers, its `BUILD.BAT` and `BUILD.LNK` (and, for the game module, its definition files and options) |
| `SHA256.TXT` | SHA-256 hashes of every file in the package and of the three original programs |

All names inside `SOURCE` fit the DOS 8.3 form. The source files use DOS line ends
(CR LF), as the Worldgroup SDK's own files do.

The source tree has 32 files: 20 sources and headers (14 `.C`, 6 `.H`; 27,725 lines, counted as line
ends in those files, comments and blank lines included) and the build files. By folder:

| Folder | Files | Sources and headers | Lines in them |
|---|---:|---:|---:|
| `SOURCE\SHARED` | 3 | 3 | 1,035 |
| `SOURCE\MJWMUT` | 19 | 12 | 20,555 |
| `SOURCE\MUTMAP` | 5 | 3 | 3,129 |
| `SOURCE\MUTEDIT` | 4 | 2 | 3,006 |
| `SOURCE` (top) | 1 | 0 | 0 |
| **Total** | **32** | **20** | **27,725** |

## The code base

The three programs were released as three separate programs, and the source of each was recovered on its
own. They were then merged into one tree. The binaries show which code is the same source compiled more
than once; they cannot show how the module developer's folders were laid out, so the folder names here
are our choice. Every step of the merge was proved by building all three programs again and comparing
them with the originals (`RECOVERY.md`, "One code base").

### Shared by the programs (`SOURCE\SHARED`)

| Shared file | Used by | What it is |
|---|---|---|
| `SHARED\BTVFILE.C` | MUTMAP, MUTEDIT | The Btrieve file layer of the two utilities: 27 routines that open, close and create a file and query, step through, read, insert, update and delete the records of the current one, by calls to the Btrieve record manager through its DOS interrupt (7B), with a table of 78 error texts. One text compiles to the object of each program; the one difference, the error report, is chosen by the name `MUTMAP` (below) |
| `SHARED\BTVFILE.H` | MUTMAP, MUTEDIT | The block that describes one open file (`struct btvblk`) and the prototypes of the layer's 15 public routines, the union of what the two programs' headers declared |
| `SHARED\MUTRECS.H` | all three | The four records of the game's files that the game module and a utility both read: the room record `mutr_rec` and the shop record `muts_rec` (the game module and the map designer), the item record `muti_rec` and the monster record `mutm_rec` (the game module and the editor). The game module reads it through `MUTANTS.H`, the map designer through `MUTMAP.H`, the editor through `MUTEDIT.H` |

**The error report, `-DMUTMAP`.** The two utilities' copies of the Btrieve layer were the same 27 routines in
the same order. Apart from the header they include and six variables that one copy declared at file level
and the other inside the routines that use them, they differed only in the routine that reports a Btrieve
error and ends the program: the map designer clears the screen and prints `Btrieve Error: n` and
`Explanation: [text]` on two lines, the editor prints `Btrieve Error n [text]` and a carriage return. The
shared text keeps both forms under `#ifdef MUTMAP`, and the map designer's `BUILD.BAT` compiles every file
with `-DMUTMAP`. Built without it, the map designer gets the editor's report and is 44,618 bytes instead of
44,632: it no longer matches the original. No other part of the source uses the name `MUTMAP`.

### What stays per program, and why

* **The game module's Btrieve access is not the utilities' layer.** The game module reaches its files
  through the BBS kernel's Btrieve routines (`opnbtv`, `setbtv`, `qrybtv`, `gabbtv`, `absbtv`, `updbtv`,
  `insbtv` and the others, which it imports from `MAJORBBS`). A DOS program has no kernel to call, so each
  utility links the layer of `BTVFILE.C`, which calls the record manager itself. What the three have in
  common is the layout of the records, and that is shared (`MUTRECS.H`).
* **The display routines.** Each utility has its own display routines in its first object (`MUTMAP.C`,
  `MUTEDIT.C`), among that object's other routines, so they stay in those files. Four of them do the same
  work in both programs and carry one name in both (table below):
  * `write_display_cell` (write a character and its colour into the text screen) and
    `set_display_cell_attribute` (set the colour of a cell) are the same code in both programs, apart from
    the name of the video segment variable (`display_segment` in `MUTMAP.C`, `text_seg` in `MUTEDIT.C`);
  * `draw_display_rect_or_outline` (draw a rectangle or its outline) is the same code in both;
  * `grow_display_box_from_centre` (grow a box from its centre) differs in the place of one statement: the
    editor makes the colour one shade darker for the double frame (`attr--`) before its test
    `if (style == -1)`, the map designer inside that test. The colour is a parameter that nothing but the
    frame uses after that statement, so the two programs draw the same boxes; their code differs.

  The cursor routines are two different routines: the map designer's `show_or_hide_cursor` hides the
  cursor (argument 0) or shows a block; the editor's `set_cursor_underline_or_block` sets an underline (0)
  or a block cursor and never hides it (the editor hides it with `hide_or_restore_cursor`). Each keeps a
  name of its own. The map designer's `TXTWIN.C` has five routines for the same purposes as those of
  `MUTMAP.C`. Three of them are another variant: its cell writer `write_screen_cell` and its box routine
  `grow_box_from_centre` find the video segment on first use, the cell writer has no colour mapping for a
  monochrome screen, and `set_cursor_shape` takes a cursor shape where `show_or_hide_cursor` takes a
  flag. The other two, `set_cell_attribute` and `draw_filled_or_outline_rect`, have the code of their
  `MUTMAP.C` counterparts but use `TXTWIN.C`'s own video variable and cell writer. The map designer links
  both sets, as the original has both in two objects, so the `TXTWIN.C` routines keep names of their own.
* **Variables keep the names of their program.** Turbo C 1.5 places the uninitialised file-level variables
  of a file in the order of a hash of their names, so in the two utilities a variable's name decides its
  address. The same `long` video segment is `display_segment` in `MUTMAP.C` and `text_seg` in
  `MUTEDIT.C`; renaming `text_seg` to `display_segment` gives an editor of the original's size (108,029
  bytes) that differs from it. Variables were therefore not renamed from one program to the other.
* **Each program's own code.** The ten files of the game module, `MUTMAP.C` and `TXTWIN.C` of the map
  designer and `MUTEDIT.C` of the editor are each program's own: apart from the four display routines
  above, no program has another one's own code.
  Each program also keeps its own header (`MUTANTS.H` and the message header `MJWMUTX.H`, `MUTMAP.H`,
  `MUTEDIT.H`), its compiler options and its link line (`BUILD.LNK`), because the compiler and the order of
  the objects and libraries fix the layout of the finished program.

### One name for one thing

Where the separate recoveries had given the same routine two names, the merged code has one: the four
display routines of `MUTMAP.C` and `MUTEDIT.C` above. The cursor routines had other names in the two
packages and are different routines; the editor's now has a name that says what it does.

| Map designer's package | Editor's package | Now |
|---|---|---|
| `write_map_cell` | `write_screen_cell` | `write_display_cell` in both |
| `set_map_cell_attribute` | `set_cell_attribute` | `set_display_cell_attribute` in both |
| `draw_map_rect_or_outline` | `draw_rect_or_outline` | `draw_display_rect_or_outline` in both |
| `grow_map_box_from_centre` | `grow_box_from_centre` | `grow_display_box_from_centre` in both |
| `show_or_hide_cursor` | `set_cursor_shape` | each its own: `show_or_hide_cursor` (map designer), `set_cursor_underline_or_block` (editor) |

The editor's package had given four of its routines the names of routines of the map designer's `TXTWIN.C`
(`write_screen_cell`, `set_cell_attribute`, `grow_box_from_centre`, `set_cursor_shape`); in the code base
those names belong to `TXTWIN.C` alone. The 27 routines of `BTVFILE.C` had the same names in both programs already, and the four records the same
field names and types in all three. An EXE built without debugging information carries no function names,
so the renames changed no byte; the builds prove it.

## Building

This package holds no tools. There are two ways to build it:

1. With the suite package, `MJWMUT-3.15-suite.zip`. Its build kit and `DOSBOX.CONF` hold exactly the files the three
   builds read, and its `SOURCE` folder is the same as this one, file for file. Build as its `README.md`
   says.
2. With the period tools installed as their own installations leave them: Borland C++ 3.1, Turbo C 1.5,
   the Phar Lap 286|DOS-Extender SDK, and the Worldgroup 2 SDK's headers and `XLTENV.EXE`. Set the
   environment as "The build environment" below says and run `BUILD` in the `SOURCE` folder (it changes
   into the program folders below it and back) in a DOS session. The builds were tested in DOSBox-X only
   (version 2024.03.01, on Linux).

`BUILD` builds, in this order, `MJWMUT.DLL`, `MUTMAP.EXE` and `MUTEDIT.EXE`. `BUILD MUTMAP` (or
`BUILD MJWMUT`, `BUILD MUTEDIT`) builds one program; the name may be in capital or in small letters.

`BUILD` stops at the first error and prints `BUILD STOPPED`. After each program it prints `built:` and the
file. A program counts as built when its output file exists after its `BUILD.BAT` has run; `BUILD` deletes
the old output first. A program is built by the `BUILD.BAT` in its own folder, which can also be run alone
(`CD \MUTEDIT`, then `BUILD`). No program needs another one built first.

The results are written next to the source of each program: `SOURCE\MJWMUT\MJWMUT.DLL` with its map
`MJWMUT.MAP`, `SOURCE\MUTMAP\MUTMAP.EXE` and `SOURCE\MUTEDIT\MUTEDIT.EXE`. The objects and the game
module's import libraries go to an `OBJ` folder in each program's folder; the linker of the two utilities
also leaves its segment table there as `OBJ\.MAP` (the map field of their `BUILD.LNK` is empty), which
nothing needs. A full build takes about 15 seconds in DOSBox-X.

What each `BUILD.BAT` does, in order:

* **`MJWMUT`** compiles the 10 C files in link order with `MAKDLL.CFG` (Borland C++ 3.1), makes the three
  import libraries with `IMPLIB` from the definition files, expands the link file with the SDK's
  `XLTENV`, and links with `TLINK`.
* **`MUTMAP`** compiles `MUTMAP.C`, `..\SHARED\BTVFILE.C` and `TXTWIN.C` with `tcc -ml -y -c -DMUTMAP`
  (Turbo C 1.5) and links them with `TLINK` in that order.
* **`MUTEDIT`** compiles `MUTEDIT.C` and `..\SHARED\BTVFILE.C` with `tcc -mh -c` (Turbo C 1.5) and links
  them with `TLINK` in that order.

## Checking a build

Compare each result with the table at the top of this file: the size and the SHA-256 hash, with any
SHA-256 tool (this report used `sha256sum` on Linux:
`sha256sum SOURCE/MJWMUT/MJWMUT.DLL SOURCE/MUTMAP/MUTMAP.EXE SOURCE/MUTEDIT/MUTEDIT.EXE`).
No byte differs. If a hash differs, check the compiler versions first (exactly Borland C++ 3.1 for the game
module and exactly Turbo C 1.5 for the two utilities; other releases give other code), then the options
(`-y` and `-DMUTMAP` for the map designer, no `-y` for the editor), then that the tools are the ones named
above and that no source file was changed.

The game module's compiler prints 72 warnings: 37 conversions that may lose significant digits, 26
suspicious pointer conversions, 6 functions declared but never used, and one each of a possibly incorrect
assignment, a statement with no effect and a variable that may be used before it is set (counted as the
lines that begin with `Warning` in the compiler's output). They come from constructs of the original code
that the source reproduces as they are, and none stops a build. Turbo C prints no warning for the two
utilities, and no linker prints one. The last line of each program's build is `<NAME> built.`, for example
`MUTEDIT.EXE built.`

## The build environment

The three builds need one environment: `PHARLAP` set to the DOS-Extender SDK's folder (the one that holds
`INC` and `BC3\LIB`) and `MBBS` set to the Worldgroup 2 SDK's folder (the one that holds `SRC`, with the
headers and `XLTENV.EXE`). Borland C++ 3.1 is expected at
`I:\BORLANDC` and Turbo C 1.5 at `S:\TC`, each with a `TURBOC.CFG` in its `BIN` folder that names its
`INCLUDE` and `LIB` folders; if yours stand elsewhere, change the drive and folder in the `BUILD.BAT` and
`BUILD.LNK` files that name them. The top `BUILD.BAT` calls this "the environment of `DOSBOX.CONF`": that is
the DOSBox-X configuration of the suite package, which sets up the same environment.
Two compilers are in use. The `BUILD.BAT` of the game module puts `I:\BORLANDC\BIN` (Borland C++ 3.1)
first on the `PATH` and sets `BORLAND` to `I:\BORLANDC` while it runs; the `BUILD.BAT` of each utility does
the same with `S:\TC\BIN` (Turbo C 1.5) and `S:\TC`. Each puts the old values back when it ends, so all
three build in one DOS session. Each compiler reads the `TURBOC.CFG` in its own `BIN` folder, so the two
configuration files do not meet. Turbo C 1.5 reads no options file (`tcc @FILE` stops
with "Could not find file"), so the utilities' options stand on each compile line. Every compile line of
the game module has the include path `-I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS%` and every compile
line of a utility `-I.;..\SHARED`, after which the compiler adds the include directory of its own
`TURBOC.CFG`. The link files name the start-up objects and the libraries of the compilers and of the
DOS-Extender SDK with full paths (`%PHARLAP%\BC3\LIB`, `I:\BORLANDC\LIB`, `S:\TC\LIB`).

## Working on the code

* **Style.** The source follows the SDK's own coding format. Every function has a plain-English
  description, and every logical step has a comment. A description ends with the function's address in
  the original program: `Original address: 3:21B4.` in the game module (code segment, offset),
  `Original address: 0055:000B.` in a utility (the segment frame and the offset in the EXE's load image),
  and `Original address: MUTMAP 0227:000A, MUTEDIT 0504:0008.` in `BTVFILE.C`, which both utilities link
  (one address per program). A comment marked *(sic)* points out a mistake of the original that the source
  keeps.
* **Order.** Keep the order of the functions in a file and of the variables at its top, and the object
  order in each `BUILD.LNK`. Both compilers compile a call to a function defined earlier in the same file
  as a near call and a call to a later one as a far call, so moving a function changes the code. Borland C++
  3.1 (the game module) lays out the initialised variables in source order and the uninitialised ones in
  reverse order of their first appearance. Turbo C 1.5 (the utilities) lays out the initialised variables
  in source order and the uninitialised file-level variables in the order of a hash of their names, so in
  the utilities renaming such a variable can move data and change the program. Functions and initialised
  variables can be renamed freely.
* **Shared files.** A change in a file of `SHARED` changes every program that reads it: `BTVFILE.C` and
  `BTVFILE.H` the two utilities, `MUTRECS.H` all three. Rebuild all three and compare them again. A program
  no longer matches its original after any change; it is still a valid program. Keep the compiler
  releases: a different one changes the code even for unchanged source.
* **Compiler options.** The source has no `#pragma` lines. The game module's options are in `MAKDLL.CFG`;
  the utilities' stand on the compile lines of their `BUILD.BAT`: `-ml -y -c -DMUTMAP` for the map designer,
  `-mh -c` for the editor. Keep `-y` on for the map designer and off for the editor, keep `-DMUTMAP` for
  the map designer only, and leave `-d`, `-a`, `-K`, `-O` and the CPU switches off for both utilities. Do
  not change the optimiser or code-generation switches of `MAKDLL.CFG` if you want to keep the original's
  code.
* **Line numbers (map designer).** With `-y`, Turbo C 1.5 chooses some jump encodings by the number of
  source lines between a jump and its target. Two functions of `TXTWIN.C`, `edit_line_in_box` and
  `build_menu_windows`, hold comment blocks with long runs of empty lines, and a short comment block at the
  top of a function body, that are kept on purpose. Do not add or remove lines there (a comment at the end
  of a line is safe). After any change that adds or removes source lines in a function of the map
  designer, rebuild and compare. The shared `BTVFILE.C` has another line layout than the map designer's
  own copy had, and the map designer is still identical.
* **Include lines.** Keep the `#include` lines of the utilities' files as they are, in their order: Turbo C
  1.5 keeps the names of the headers in the same table as the program's identifiers, so adding or removing
  an include can move the uninitialised variables. The editor includes no `<mem.h>` on purpose: it calls
  `setmem` and `movmem` without that header's prototypes, as the original does.
* **Exports and imports (game module).** Only `init__mutants` carries the SDK's `EXPORT` keyword, and
  `MJWMUT.DEF` lists it (with `BCC286_EXE`, which the start-up object defines) as the module's two
  exports. The order of the names in the three kernel definition files and the order of the libraries in
  `BUILD.LNK` fix the DLL's import table. Keep them.
* **Message file.** If you change the layout of the module's `MJWMUTX.MSG` (add, remove or reorder options
  or messages), regenerate `MJWMUTX.H` with a message compiler. The package has no message compiler. The
  map designer reads four options of the message file by itself (`STARTAX`, `INISELL`, `STORMU` and
  `STORMD`, found by their names, word by word; `RECOVERY.md`), so check it too after such a change.
* **Adding a source file.** Add a compile line to the program's `BUILD.BAT` and the object's name to its
  `BUILD.LNK`.

**Program text.** The texts that the programs show or write (screens, messages, titles, help texts, the
lists the editor prints) are string literals in the source, and the description text of the DLL is a line
in `MJWMUT.DEF`. They are part of the programs' bytes, so the source keeps them exactly as the originals
have them, spelling mistakes included. Five string literals in the source name the module's developer, and
they are kept byte for byte, because they are program data: one line of the game module's RIP menu
(`MJWMUT\MUTANTS.C`, `draw_rip_main_menu`); the title line and the credit line of the map designer's
screens (`MUTMAP\MUTMAP.C`, `main` and `run_map_editor`); and the title line and the contact lines of the
editor's error box (`MUTEDIT\MUTEDIT.C`, `main` and `fatal_error_exit`). The long texts the players read in
the BBS come from the module's message file, which is not part of this package.

## Using the programs

Use each built program as the original: copy it to the BBS directory (the DLL) or to the utilities'
folder, together with the module's other files from the 3.15 distribution (`MJWMUTX.MSG`, `MJWMUT.MDF`, the
Btrieve data files, `MUTANTS.DOC` and the rest). The built programs were compared with the originals byte
by byte; they have not been run: the DLL needs a Major BBS 6.x system, and the two utilities need the
Btrieve record manager and the game's data files.

* **`MJWMUT.DLL`**: the sysop enters the activation code in the module's `MUTACT` option; without a code
  that belongs to the system the module runs as a demonstration (`RECOVERY.md`).
* **`MUTMAP.EXE`** takes no options. Run it in a folder that holds the room file `MJWMUTR.DAT`, the shop
  file `MJWMUTS.DAT` and the message file `MJWMUTX.MSG`. It asks for a level (a century), shows that level's
  map of 50 by 50 areas, and lets the sysop add, change and delete areas; on leaving it offers to rebuild the
  room file's index and writes `MJWMUT.IXX`.
* **`MUTEDIT.EXE`** takes no options. Run it in a folder that holds the monster file `MJWMUTM.DAT` and the
  item file `MJWMUTI.DAT`. The program opens them as `MJWmutm.DAT` and `MJWmuti.DAT`; DOS ignores the case
  of file names, so these are the files that the game module opens as `MJWMUTM.DAT` and `MJWMUTI.DAT`. The
  module's documentation lists the files to copy as `MJWMUTIT.DAT` and `MJWMUTMO.DAT`. Its main menu edits
  or adds monsters and items, prints the two lists `MONST.LST` and `ITEMS.LST`, and exits.

## Where to read next

* `RECOVERY.md`: the method, the result for each program, the code base, the registration and
  demonstration code, which parts of the EXEs are library code, the defects of the originals that the
  source keeps and the open questions.
* `DOCS\FILES.md`: what each file does.
* `DOCS\LIBRARY_MODULES_MUTMAP.md`: the library modules inside the map designer.
