# Mutants! 3.15: the three recoveries

The source of the Mutants! module for The Major BBS 6.x, version 3.15, and of its two DOS utilities was
recovered from the released programs. Built with the original toolchain, **each program is
byte-identical to the original**: same size, same SHA-256 hash. This file is the report: the result, the
code base, the method, the result for each program, the version texts, the registration, activation and
demonstration code, the defects of the originals that the source keeps, and what is not known.

## Result

| | `MJWMUT.DLL` | `MUTMAP.EXE` | `MUTEDIT.EXE` |
|---|---|---|---|
| What it is | The game module 3.15 | The map designer 1.10 | The monster and item editor 3.15 |
| Original, bytes | 256,666 | 44,632 | 108,029 |
| Format | New-style (NE) DLL for the Phar Lap 286 DOS extender, 22 segments | DOS executable (MZ), large model | MZ, huge model |
| Exports, imports | 2 exports; 116 imported functions from four modules | none | none |
| Relocations | 8,993 | 775 | 1,271 |
| EXE header, load image (bytes) | not applicable | 3,584; 41,048 | 5,120; 102,909 |
| Language | C | C | C |
| Objects in the source | 10 | 3 (2 own, 1 shared) | 2 (1 own, 1 shared) |
| Functions | 290 | 81 (24 + 27 + 30) | 78 (51 + 27) |
| Code | Identical, all 290 | Identical, all 81 | Identical, all 78 |
| Data | Identical (variables, initial values, string literals in the original order) | Identical, including the place of every uninitialised variable | Identical, including the place of every uninitialised variable |
| Linked program | Byte-identical | Byte-identical | Byte-identical |
| Compiler | Borland C++ 3.1 | Turbo C 1.5 (`-ml -y`) | Turbo C 1.5 (`-mh`) |
| Registration, activation or demonstration code | Yes (below) | None | None |
| Not in the source | The Phar Lap start-up object and 4 modules of Borland's floating-point library `MATHH` | Turbo C's start-up object and 93 modules of its run-time library `CL.LIB` (44.5% of the load image) | Turbo C's start-up object and 71 modules of its run-time library `CH.LIB` (13.3% of the load image) |

(Functions are counted as function definitions in the program's own code. The three programs are C, so the
compiler makes no functions of its own. An EXE header size is the size of the executable header in the
file; the load image is the rest.)

The sizes and SHA-256 hashes are in the table in `README.md`. They are the same whether the programs are
built together (`BUILD`) or one at a time (`BUILD MUTMAP`, for example).

The three programs together have 449 functions, when a function of the shared `BTVFILE.C` is counted once
for each program that links it. The code base has fewer: its `.C` files define **422 functions**, 290 in the
game module, 24 in `MUTMAP.C`, 30 in `TXTWIN.C`, 51 in `MUTEDIT.C` and 27 in the shared `BTVFILE.C`, which
compiles to its own object in each utility. Every function compiles to the original's code in every
program that links it.

Two pairs of functions of the map designer have the same code under two names: `set_display_cell_attribute`
(`MUTMAP.C`) and `set_cell_attribute` (`TXTWIN.C`) set the colour of a screen cell, and
`draw_display_rect_or_outline` and `draw_filled_or_outline_rect` draw a rectangle or its outline; each pair
differs only in the video variable or the cell writer it uses. The original has both, in two different
objects, and each compiles to its own bytes, so both stay.

## One code base

The three programs were first recovered one at a time, each into a package of its own. The suite holds
them as one tree, `SOURCE`:

* **The Btrieve layer is written once.** The two utilities' copies of `BTVFILE.C` were the same 27 routines
  in the same order. Compared as C code without comments, they differed in three places only: the header
  each included, six variables (declared at file level in the map designer's copy and as statics of the
  routines that use them in the editor's), and the error report. `SHARED\BTVFILE.C` includes
  `SHARED\BTVFILE.H` in place of the program header, uses the statics (the map designer is still
  identical: in its large model the difference does not show) and keeps both error reports under
  `#ifdef MUTMAP`. `BTVFILE.H` holds the file block, which was the same in both programs, and the union of
  the prototypes the two program headers had declared (13 in the map designer's, 12 in the editor's, 15
  different).
* **The records are declared once.** The room and shop records (the game module and the map designer) and
  the item and monster records (the game module and the editor) were declared field for field alike in
  the three program headers: names, types and array sizes. `SHARED\MUTRECS.H` holds them, in the game
  module's order, and `MUTANTS.H`, `MUTMAP.H` and `MUTEDIT.H` include it. No field changed type.
* **The game module's files stay its own.** The game module reaches its files through the BBS kernel's
  Btrieve routines, not through the utilities' layer, so only the records are common (`README.md`,
  "What stays per program, and why").
* **One name for one thing.** Four of the editor's display routines turned out to do the work of four
  routines of the map designer's `MUTMAP.C` (not of `TXTWIN.C`, whose names they had carried): three are
  the same code, and the box routine differs in the place of one statement. Both programs now call them by
  one name. The two cursor routines are different routines and keep names of their own (`README.md`, "The
  display routines" and "One name for one thing"). Variables were not renamed from one program to the
  other, because in a Turbo C 1.5 program a variable's name decides its address: renaming the editor's
  `text_seg` to the map designer's `display_segment` gives an editor of the right size that differs from
  the original.
* **Every shared function says where it is.** The description of each routine of `BTVFILE.C` ends with its
  address in both programs, for example `Original address: MUTMAP 0227:000A, MUTEDIT 0504:0008.`, and a
  routine that only one program calls, or neither, says so in its comment. The map designer reaches 18 of
  the 27 routines, the editor 14, and neither the other 9. The box comments of the three program headers say
  what comes from `SHARED`.
* **Every step was proved.** The merge was made in steps: the three source trees side by side; the one
  Btrieve layer; the one record header; the renames; the comments; three fixes of comments, of the layout
  and of one routine name. After each step all three programs were built again and compared with the
  originals (all identical every time). The comment steps were also compared with the step before them
  with the comments removed, C token by C token, to show that no code changed; in the last step the only
  token that changed is the name of the editor's cursor routine, which does not reach the EXE. Two control
  builds show what the shared text depends on: the map designer built without `-DMUTMAP` (44,618 bytes,
  different) and the editor with `text_seg` renamed (108,029 bytes, different). The final package was
  tested as a client would use it (below).

The 32 files of `SOURCE` are 25 kept by hand (the 24 source files of the three separate packages, less the
two copies of `BTVFILE.C`, plus the three shared files) and the 7 build files (`SOURCE\BUILD.BAT` and each
program's `BUILD.BAT` and `BUILD.LNK`).

## How the source was recovered and checked

The method is the same for all three programs; the details that differ are in the sections of the
programs.

1. **Compiler and options.** Test functions of each program were compiled with every candidate compiler
   and option set and compared with the original. Only the compiler and options named in "Which compiler
   built them" reproduce the code.
2. **Object boundaries and link order.** Each program is a linked whole. The segments and relocation
   records (the DLL) or the relocation table and the order of the code in the load image (the EXEs) show
   which parts are the program's own objects and which are start-up code and library modules that the
   linker copied in. The library parts were identified module by module ("Library code in the EXEs") and
   are linked, not recreated.
3. **Data layout.** The data was fixed before the code. Borland C++ 3.1 lays out the initialised
   variables first, in source order; then the variables without a starting value, in *reverse* order of
   their first appearance; then the string literals in order of first use, with duplicates merged (`-d`).
   Turbo C 1.5 lays out the initialised variables of a file in source order, followed by one string pool
   for the whole file in which equal strings are not merged, and places the uninitialised file-level
   variables in the order of a hash of their names (the uninitialised statics of functions first).
4. **Per-function comparison.** Each function was written as C, compiled with that toolchain and compared
   with the corresponding part of the original, together with every call and data reference, every
   relocation target, the data image and the order of the string literals. The functions were then
   assembled into the files and each whole object was checked again.
5. **Imports (game module).** The DLL calls the BBS kernel by ordinal. The linker copies an import
   library's module name as it finds it, so the three import libraries are made at build time by Borland
   C++ 3.1's own `IMPLIB`, from `.DEF` files that list the exports with their ordinals, as the Developer's
   Guide has the programmer make `GALIMP.LIB`.
6. **Linking.** TLINK links the start-up object, the objects and the libraries in the original's
   order.
7. **Whole-program comparison.** The built program was compared with the original: the header, all tables,
   every segment, the relocations as a set and in their order, and finally the whole file (equal, hash in
   `README.md`).
8. **Client-style test of the suite package (this source with the build kit).** The package was unzipped into an empty folder and `BUILD` built
   all three programs; then, in a fresh unzip each time, `BUILD MJWMUT`, `BUILD MUTMAP` and `BUILD MUTEDIT`
   built each alone. Every program equalled the original's SHA-256, and a
   program that was not asked for was not built.

## The game module, `MJWMUT.DLL`

Mutants! is a multi-player role-playing game of mutants, monsters and spells. An account holds five
characters, one for each of five classes (thief, priest, wizard, warrior and mage), each with a level, hit
points, ions that pay for healing and spells, and riblets, the gold of the game. The world is a grid of
places (x, y and a year, so that time travel is a move between years) that are stored in Btrieve files:
the rooms, the shops that players own and run, the players, the monsters, the items, the high scores and
the two files of the MutantLink. Players fight, cast and memorize spells, trade, buy and sell places, and
hatch eggs into monsters that follow them. The module also draws its menus for terminals that speak
RIPscrip and links separate systems by modem (MutantLink).

* **Start-up and the kernel's entry points (`MUTANTS.C`).** `init__mutants` reads the options of the
  message file, opens the Btrieve files, reads the map index `MJWMUT.IXX`, builds the tables the game works
  from and registers the module with the kernel. The module's routines for logon, hang-up, midnight
  clean-up, account deletion, shut-down and the input state machine are here, with the first menu and the
  command line of the game.
* **MutantLink and registration (`MUTLINK.C`).** The dial-out and answer logic for a link through GSBL
  channels, the connect script, the lists of hub systems and scores, the sysop editor of the link and game
  options, and the registration, activation and demonstration code.
* **The game commands (`MUTGAME.C`).** Look, move, status, inventory and items, combat, healing, doors, the
  shops (buy, sell, stock, rates, takings, security), stealing and the player's other commands. This is
  the only file with floating-point code (one price computation).
* **Helpers (`MUTUTIL.C`).** Text builders, prices and ratings of items, the list of a player's
  characters, the message senders, room records, the map grid, searches among spells, items and players,
  the timers of the game and the death of a character.
* **Spells and odd commands (`MUTMISC.C`).** Memorizing and casting the 22 spells, the year and time
  travel, searching a place and the directions of the exits.
* **Monsters (`MUTMON.C`).** Hatching an egg and everything a monster does from one turn of the clock to the
  next.
* **Sysop commands (`MUTSYS.C`).** The `SYS` command and the sysop's editing of rooms, players and spells.
* **Staffs (`MUTHIS.C`)** and **RIPscrip helpers (`MUTRIP.C`).**
* **Shared data (`MUTDATA.C`).** The command tables, the class and level tables and the variables more than
  one file uses.

**What the DLL is made of.** 256,666 bytes, 22 segments: 9 code segments, 10 data segments of the module's
objects, one data segment of the math library, the group data segment and the stack. 2 exports, 116
imported functions (100 from `MAJORBBS`, 14 from `GALGSBL`, 1 from `PHAPI`, 1 from `DOSCALLS`), 8,993
relocations. Code segment 1 (1,652 bytes) holds no code of the module: it is the Phar Lap start-up object
(`C0PHDLL`, 424 bytes) followed by four small modules of Borland's `MATHH.LIB` (the conversion routines and
the power-of-ten tables, which the one floating-point computation needs). These are linked in, not part
of the source, and are byte-identical to the original's. The module's own code is in code segments 2 to 9
(135,413 bytes). Every function loads its data segment within a few bytes of its start, so the load
identifies the object: a data segment is one object's, and the code ranges that load it are that
object's functions. Code segment 9 holds three small objects one after the other, which the linker packed
together; each of the other code segments is one object.

**Results per file.**

| File | Code (segment:offsets) | Code bytes | Functions | Data segment | Result |
|---|---|---:|---:|---|---|
| `MUTANTS.C` | 2:0000-34C7 | 13,511 | 18 | 10 (1,939 bytes) | code and data identical |
| `MUTLINK.C` | 3:0000-4FB0 | 20,400 | 53 | 11 (5,977 bytes) | code and data identical |
| `MUTGAME.C` | 4:0000-B2D2 | 45,778 | 59 | 12 (7,824 bytes) | code and data identical |
| `MUTSYS.C` | 5:0000-1779 | 6,009 | 19 | 13 (1,107 bytes) | code and data identical |
| `MUTUTIL.C` | 6:0000-5941 | 22,849 | 66 | 14 (2,618 bytes) | code and data identical |
| `MUTMISC.C` | 7:0000-322B | 12,843 | 31 | 15 (182 bytes) | code and data identical |
| `MUTMON.C` | 8:0000-2D09 | 11,529 | 21 | 16 (2,881 bytes) | code and data identical |
| `MUTHIS.C` | 9:0000-0394 | 916 | 2 | 17 (8 bytes) | code and data identical |
| `MUTRIP.C` | 9:0394-09A4 | 1,552 | 20 | 18 (4,839 bytes) | code and data identical |
| `MUTDATA.C` | 9:09A4-09BE | 26 | 1 | 19 (12,126 bytes) | code and data identical |
| **Total** | | **135,413** | **290** | **39,501 bytes** | |

(A range runs from its first offset up to, not including, the second.) The object `MUTDATA` is the shared
data of the game with one small function. The math library's data segment (20, 128 bytes), the group data
segment (21, 154 bytes) and the stack (22) come from the toolchain and are byte-identical to the
original's.

**The compiler's warnings.** `MJWMUT\BUILD.BAT` prints 72 warnings (counted as the lines that begin with
`Warning` in the compiler's output): 37 conversions that may lose significant digits, 26 suspicious pointer
conversions, 6 functions declared but never used, and one each of a possibly incorrect assignment, a
statement with no effect and a variable that may be used before it is set. They describe the original's
code and are not errors. The linker prints no warning.

## The map designer, `MUTMAP.EXE`

`MUTMAP.EXE` is the offline map editor of the game. It takes no command-line arguments. It edits the room
file `MJWMUTR.DAT` level by level (a level is a century, 2000 AD upwards) and, when it creates shops, the
shop file `MJWMUTS.DAT`; both are Btrieve files with 150-byte records that the program reaches through the
Btrieve record manager (DOS interrupt 7B), and it can rebuild the room file's index.

| Step | What it does |
|---|---|
| Start | Reads the video mode to choose the colour or the monochrome text screen, seeds the random numbers from the clock, opens the room and shop files, and reads four settings from the game module's message file `MJWMUTX.MSG` (a missing file ends the program with a message): the tax per store, the selling value of new stores and the default markup and markdown percentages. Draws the title screen |
| Level prompt | A two-digit field takes the first two digits of the year (20 for 2000 AD, 21 for 2100 AD, and so on); F1 shows a help screen; Enter takes the level and Esc ends the program. The rooms of that level are loaded into a 50 by 50 map, with a loading bar |
| Map-editing screen | The arrow keys move the cursor over the map and scroll it past the edges; the status shows the area under the cursor (its street text, and "No Area" where there is none) and the number of rooms. The space bar adds an area: the neighbours' exits are opened, the room gets a random description from 15 texts, and by chance it becomes a shop (one chance in six, and one in four of those a city trading centre) or else a maintenance centre (one chance in six). `!` adds an area that is for sale, `@` edits the street text in a box, Delete removes the area and its shop record, Esc leaves the map-editing screen |
| Reindex | On leaving, a box asks "Do you wish to reindex the datafiles? (Y/N)". On yes the program walks the rooms level by level, numbers them in the second key, updates the records and writes the text file `MJWMUT.IXX` (one line per room) that the game module reads at start-up. Then the level prompt comes back |

The keys of the map-editing screen are tested the way `getch` returns an extended key (first 0, then the scan code) but
without the test for the 0, so the capital letters `H`, `K`, `M`, `P` and `S` also act as the arrow keys and
Delete ("Defects of the originals that the source keeps").

**What the EXE is made of** (the 41,048-byte load image; the file offset is the image offset plus 0xE00,
the size of the EXE header): see "What the two EXEs are made of" below. The program's own code is at
0055B-04E14, in three code segments, one per object (frames `0055`, `0227` and `02E3`); its data is at
`DGROUP:0084-10C6`. The program is a large-model program: every call from one of its files to another goes
through a far call with a relocation, and 438 of the EXE's 775 relocations belong to the program's three code
segments.

| File | Code (frame:offsets) | Code bytes | Functions | Data (data segment) | Data bytes | BSS (data segment) | BSS bytes | Result |
|---|---|---:|---:|---|---:|---|---:|---|
| `MUTMAP\MUTMAP.C` | `0055:000B-1D2A` | 7,455 | 24 | `0084-07E5` | 1,889 | `1668-2BD4` | 5,484 | identical |
| `SHARED\BTVFILE.C` | `0227:000A-0BC9` | 3,007 | 27 | `07E6-1024` | 2,110 | `2BD4-2C5A` | 134 | identical |
| `MUTMAP\TXTWIN.C` | `02E3:0009-1FE4` | 8,155 | 30 | `1024-10C6` | 162 | `2C5A-E8BF` | 48,229 | identical |
| **Total** | | **18,617** | **81** | | **4,161** | | **53,847** | |

(Ranges run up to, not including, the second offset. The byte at `07E5` is alignment, so the
program's initialised data takes 4,162 bytes of the data segment; the byte at `E8BF` is either the last byte
of `TXTWIN.C`'s uninitialised data or alignment, so the program's uninitialised data takes 53,847 or 53,848
bytes, "Limits and open questions".) "Identical" means: every function's bytes, every call and data reference, the
initialised data including the string literals in order, the place of every uninitialised variable, and
the relocations, as one object compared with the original's bytes, and then in the linked EXE. The
uninitialised data is almost all the 48,000-byte save area for screens of `TXTWIN.C`. The compiler and the
linker print no warning.

## The monster and item editor, `MUTEDIT.EXE`

`MUTEDIT.EXE` is the offline monster and item editor of the game. It takes no command-line arguments. It
edits the monster file `MJWMUTM.DAT` (130-byte records) and the item file `MJWMUTI.DAT` (50-byte records)
in the current folder (it opens them as `MJWmutm.DAT` and `MJWmuti.DAT`; DOS ignores the case of file
names), through the Btrieve record manager (DOS interrupt 7B), and it can print both to text files. It
uses no other file of the game.

| Step | What it does |
|---|---|
| Start | Reads the video mode to choose the colour or the monochrome text screen, saves the screen it finds, opens the monster file and the item file, and draws a shaded background, a title box and a menu box |
| Main menu | Six lines: edit an existing monster, add a new monster, edit an existing item, add a new item, print the item and monster lists, exit. The arrow keys move the highlight, Enter runs the line, Esc jumps to the last line (Exit) |
| Searching | The two edit actions ask for the whole or the start of a name ("Search String:"; an empty text matches everything), show the names found in a box, one page at a time, and open the chosen record in the same screen that adds a record |
| Item screen | Eight fields: name, damage or protection, type, special power (only for a staff), statistic, value, repair cost and weight. F1 opens a pick list for the type, the power and the statistic; F10 shows a help text for the field. A "Save (Y/N)" question follows the last field; a new item gets the number after the last one. Types and statistics that the pick lists do not know are shown as "System Reserved" |
| Monster screen | Thirteen fields: name, way of talking, battle phrase, three carried items, the armour worn, level, special attack phrase, its damage and chance, the spell and a bonus to the first item. The item fields show the item's name beside its number; F1 searches the item file by name, F2 looks at the item; F1 on the spell field opens the pick list of nine spells |
| Printing | Shows "Processing...", writes `MONST.LST` (every monster with the names of its items, armour and spell) and `ITEMS.LST` (every item), and tells the user about the two files |
| Errors | A Btrieve error ends the program in `btrieve_error_exit` (`SHARED\BTVFILE.C`): it prints one line with the error number and its text and calls `exit(1)`, without closing the files. A record that should be there and is not (an item or monster looked up while a screen is shown or a list is scrolled) ends it in `fatal_error_exit` (`MUTEDIT.C`): the screen is cleared, both files are closed, and the program shows "FATAL ERROR:" with a code (`ITEM NOT FOUND` 001, 002 and 004, `MONSTER NOT FOUND` 003, `SCROLLING ERROR` 005 to 008), the module developer's contact lines and a request to reboot |

The keys of the menus, the pick lists and the browsing boxes are tested without the test for the 0 that
comes before an extended key, so `H` and `P` also act as Up and Down there.

**What the EXE is made of** (the 102,909-byte load image; the file offset is the image offset plus 0x1400,
the size of the EXE header): see the next section. The program is a huge-model program: each of its files
has a code segment and a data segment of its own, every function starts by loading its own data segment,
and every call from one of its files to another goes through a far call with a relocation. 642 of the EXE's
1,271 relocations belong to the program's two code segments (545 and 97). In the huge model Turbo C 1.5
keeps the uninitialised variables in each object's data segment and the linker writes them into the file,
so most of the program's data is zero bytes: the saved-screen area alone (seven screens of 4,000 two-byte
entries) is 56,000 of the 57,125 bytes of the editor's variables that start at zero.

| File | Code (frame:offsets) | Code bytes | Functions | Data (frame:offsets) | Data bytes | Relocations | Result |
|---|---|---:|---:|---|---:|---:|---|
| `MUTEDIT\MUTEDIT.C` | `004E:0003-4B68` | 19,301 | 51 | `0891:0002-FBCD` | 64,459 | 545 | identical |
| `SHARED\BTVFILE.C` | `0504:0008-0C87` | 3,199 | 27 | `184D:000E-08C4` | 2,230 | 97 | identical |
| **Total** | | **22,500** | **78** | | **66,689** | **642** | |

The same `BTVFILE.C` gives 3,007 bytes of code in the map designer and 3,199 in the editor: the memory
models differ (in the huge model every routine loads its own data segment), and so does the error report. The compiler and the linker print no warning.

## What the two EXEs are made of

A Turbo C program does not consist only of its author's source. The linker adds the start-up code and the
library routines the program calls. Before any source could be recreated, each program's own code had to be
separated from the code that the libraries contributed. Bytes of the load image (code and initialised data):

| Part | `MUTMAP.EXE` | `MUTEDIT.EXE` |
|---|---:|---:|
| Start-up object (`C0L` large model, `C0H` huge model) | 507 | 502 |
| Run-time library (`CL.LIB`, `CH.LIB`) | 17,751 | 13,196 |
| **The program's own code** | **18,617** | **22,500** |
| **The program's own data** | **4,162** (note) | **66,689** |
| Alignment fill (zero bytes) | 11 | 22 |
| **Load image** | **41,048** | **102,909** |
| Library code and data from Turbo C | 18,258 (44.5%) | 13,698 (13.3%) |
| Library modules (start-up object and run-time library) | 94 | 72 |

(The map designer's own data, 4,162 bytes, is the 4,161 bytes of its three files, as in the table of its
files above, and one byte of alignment between the first two. Its uninitialised data, which is not stored
in the file, takes 53,848 bytes up to the library's (`DGROUP:1668-E8C0`): the 53,847 bytes of its files
and one byte that is either the last byte of `TXTWIN.C`'s data or alignment ("Limits and open
questions"). The library modules' uninitialised data takes 189 bytes more. The editor's own data includes
its uninitialised variables, as said above.)

`DOCS\LIBRARY_MODULES_MUTMAP.md` lists every library module of the map designer with its place in the EXE.

## Library code in the EXEs

1. **Method.** Every code and data piece of every module of the candidate start-up objects and libraries
   was searched for in the EXE with the fields that the linker changes (addresses and segment values)
   masked out. A module counts as found only when the bytes outside those fields are equal, the
   relocations and the references the module has to its other pieces land where those pieces were found,
   and no module that was found refers to a place where another module was found. At the end every
   external name of every module resolves to where the module defining it was placed, with no conflicts.
   The map designer's start-up object and 92 of its 93 library modules were found this way; the 93rd, a
   two-byte data module (`STKLEN`), has no bytes to search for and is placed by the references to it. The
   editor's start-up object and all 71 of its library modules were found this way.
2. **Which compiler's libraries.** The start-up object of each EXE begins with an instruction (`sti`) that
   only Turbo C 1.5's start-up objects have. Of the 92 map designer modules found, Turbo C 1.0's library has
   18 identical, 64 different and 10 missing, and Turbo C 2.0's has 6 identical and 86 different. Of the 71
   editor modules, Turbo C 1.0's huge-model library has 15 identical, 46 different and 10 missing, and Turbo
   C 2.0's and 2.01's have 4 identical and 67 different.
3. **Memory model and floating point.** The map designer is a large-model program (the stack segment
   differs from the data segment, the program's code holds far calls with relocations and no instruction
   that reloads the data segment); the editor is a huge-model program (every function loads its own data
   segment, and Turbo C 1.5's huge-model library places 72 modules where its other models place 8 to 11).
   Neither has floating-point code: no coprocessor or emulator interrupt in any code range, and none of the
   emulator or math library modules is linked.
4. **Independent checks.** Every relocation of every module was evaluated again from the claimed placement
   and compared with the EXE, and the object and library files on hand (among them the libraries of the
   Turbo C and Borland C++ compilers and of the MajorBBS and Worldgroup development kits) were searched
   for runs of equal bytes in the images. Nothing beyond the claimed modules was found. The longest runs
   in the map designer's own code are 32 bytes of a Btrieve routine that Galacticomm's libraries also
   contain, and in its data 502 bytes of area descriptions that the game module itself holds. The editor's
   own code and data have runs of 32 bytes or more only in object files of the map designer's own build,
   never in a library; the longest, 1,024 bytes, is the table of Btrieve error texts.
5. **Code that looks like library code.** The Btrieve layer (both programs) and the screen layer of the map
   designer (`TXTWIN.C`) look like library code. Nothing on hand matches either as a library, so both are
   the programs' own and were recreated. The layout of the file block the Btrieve layer uses is
   Galacticomm's `struct btvblk` (`BTVSTF.H` of the MajorBBS 6.x toolkit), and its operations follow the same
   order and numbering; the code itself does not match that toolkit's compiled library byte for byte, so
   it was written out in full.

## Version texts

| Where | Text |
|---|---|
| `MJWMUT.DLL` | `version_text` is `V3.15` (`MUTDATA.C`); the status line that the module puts on the BBS console shows it, for example in its demonstration form. The title of the RIP menu (`draw_rip_main_menu`) says `V3.10a`. The description line of `MJWMUT.DEF` is `MJWMUT.DLL` |
| `MUTMAP.EXE` | the title screen says `Mutants Map Designer Version 1.10` (`main`) |
| `MUTEDIT.EXE` | no version text; 3.15 is the label of the release it came in |

The suite carries the label of the game module, 3.15.

## Registration, activation and demonstration code

The registration, activation and demonstration code is part of the source and is recreated as the original
has it: no check is bypassed or altered. It is described here by purpose, inputs, location and effect; the
steps themselves are in the readable C. The checks are proved by the byte-identical rebuild: every function
of this code compiles to the original's bytes. No activation code was run for this report, and none is
supplied with this package.

**The game module, `MJWMUT.DLL`.**

| Check | Purpose | Inputs | Where | Effect |
|---|---|---|---|---|
| Activation code | Tells a registered copy from a demonstration copy and sets what the copy may do | The BBS's registration number (`bturno`); the activation code that the sysop enters in the `MUTACT` option of `MJWMUTX.MSG` | `MJWMUT\MUTLINK.C`: `check_registration_and_demo`, called once from the MutantLink start-up `mutantlink_init` | Two kinds of code that belong to this system register the copy. The first registers it fully: play without the demonstration's score ceiling, the MutantLink and the sysop screen, and the status line shows the registered title with the code. The second allows play without the score ceiling only, and the status line shows the plain title. Two further kinds of code give a longer demonstration instead. The result is kept in the registration state word `reg_state`, and for a demonstration the status line says which it is: extended demonstration or demonstration (each with the days used and the days allowed), or demonstration ended. No code, or a code that does not belong to the system, leaves the demonstration |
| Demonstration days | Limits a demonstration copy in time | The demo record that the module keeps under a fixed key in the BBS's general data file | `MJWMUT\MUTLINK.C`: `check_registration_and_demo` creates it and reads it at start-up; `daily_demo_and_reset`, called by the midnight clean-up `mutants_midnight_cleanup` in `MUTANTS.C`, counts one more day | When the days used pass the days allowed the status line says the demonstration has ended and the game can no longer be played |
| Daily reset | Resets the game's data files from the shipped fresh copies when the state of the MutantLink calls for it | The MutantLink header record (`read_own_header_number`) | `MJWMUT\MUTLINK.C`: `daily_demo_and_reset` | The files are replaced and the link files reopened; otherwise the users of the link whose header record is marked finished are removed from the link user file |
| Use of the registration state | Lets a copy do only what its registration allows | `reg_state` | `MJWMUT\MUTANTS.C`: `mutants_logon` (the newest link user), `main_menu_choice` (play, the MutantLink and sysop screens, the demonstration-ended notice), `run_game_command` (the score ceiling of a demonstration copy); `MJWMUT\MUTSYS.C`: `sys_edit`; `MJWMUT\MUTLINK.C`: `mutantlink_init` | A plain demonstration copy plays with a score ceiling and is told to ask the sysop to register (a copy with the second kind of code, or with a longer demonstration, plays without the ceiling); after the demonstration ends play is refused; the MutantLink, the newest link user at logon and the sysop screen belong to a copy with the first kind of code, and so does the sysop's `edit` command's mark of the edited character in the high-score file |
| Link identification | Lets only a system with a valid link identification and password use the MutantLink | The link identification and password options of the message file | `MJWMUT\MUTLINK.C`: `mutantlink_init`, `code_check_number`, `zap_own_header_record`, `link_zap_blocked` | A pair that does not agree switches the MutantLink off and says so on the console; the system's own header record in the link file is then marked as zapped (the lock-out test `link_zap_blocked` is a stub that the released module does not use) |
| Autodialer switch | Stores whether the MutantLink dials by itself | The flag word of the demo record | `MJWMUT\MUTLINK.C`: `read_autodial_flag`, `toggle_autodial_flag`, `mutantlink_dial_menu` | The sysop's `!` key toggles the switch; `mutantlink_init` starts the automatic dialling only when it is on and a dialling hour is set |

The module also tests security keys (`hasmkey`, `haskey`) for its sysop commands and for the MutantLink
menus; the keys are options the sysop sets in `MJWMUT.MDF` and `MJWMUTX.MSG`. These are access control, not
registration, and are described in the comments of the functions that test them.

**The map designer, `MUTMAP.EXE`: it checks nothing.** It has no comparison of a registration number, no
activation code, no add-on code, no demonstration limit and no date limit. It reads no BBS configuration file
and none of the system's registration data, and the only clock call seeds the random numbers. The one place
where it reads settings that a sysop enters:

| Routine | Purpose | Input | Effect |
|---|---|---|---|
| `main` (`MUTMAP\MUTMAP.C`) | Lets new shops made on the map-editing screen start with the same values as in the game | The game module's message file `MJWMUTX.MSG` in the current folder, read word by word up to the entry of the next option level | Keeps four numbers (the tax per store, the selling value of new stores, the default markup and markdown percentages, options `STARTAX`, `INISELL`, `STORMU` and `STORMD`) for the shop routines; compares nothing and checks no value; ends the program with a message when the file is missing |

The options in which a sysop enters activation or key codes are not among those the program reads.

**The editor, `MUTEDIT.EXE`: it checks nothing.** It has no comparison of a registration number, no
activation code, no add-on code, no demonstration limit and no date limit. It reads no BBS configuration file
and none of the system's registration data, and it makes no call to the clock. Its only inputs are the
keyboard and the two Btrieve data files; the only files it writes are those two (through the record manager)
and the two lists.

No library module linked into either EXE is a registration routine, and nothing was added, removed or
bypassed in any of the three programs.

## Which compiler built them

**The game module** was built with Borland C++ 3.1 (`BCC` 3.1) and the options file of the 6.x SDK for
module DLLs (`MAKDLL.CFG`: the Worldgroup 2 SDK's switches plus the jump optimiser `-O`, with the global
optimiser switches `-Ob -Oe -Os -Ol -Op`, `-k-` and `-K`). This was shown by compiling eight functions of the
DLL, taken from three of its objects (the routine in which a monster shows its mood, six of the RIPscrip
output helpers, and the routine that sends a checksummed line to a MutantLink channel), with the candidate
compilers and comparing them with the original:

| Compiler, options | Result |
|---|---|
| Borland C++ 3.1 | all eight identical; the whole DLL identical |
| Borland C++ 3.0 | four of eight: `monster_show_mood` differs (the destination of an array copy pushed in the other order) and three of the six RIPscrip helpers differ in a loop over a register-indexed table |
| Borland C++ 4.0, 4.5, 4.52 | none of the eight identical |
| Borland C++ 3.1 without `-O`, or without `-Ob -Oe -Os -Ol -Op` | functions of the RIPscrip and link routines differ |
| Borland C++ 3.1 without `-K` | the link routine differs (it reads an unsigned character) |
| Turbo C++ 3.0 (no global optimiser) | functions of the RIPscrip and link routines differ |

Four things in the original show the release. **The copy of an initialised array**: a function whose frame
holds an initialised array copies it with the compiler's string-copy helper, and in `monster_show_mood`
(code segment 8, offset 200F) the original pushes the offset of the local array first, as Borland C++ 3.1
does and 3.0 does not. **Register-indexed far pointers**: in `send_link_line` (code segment 3, offset 183A)
the original writes a far pointer indexed by a register variable as `les bx,[...]`, `add bx,si`, as Borland
C++ 3.1 does. **The math library**: its conversion module `XCVT`, as it stands in code segment 1 at offset
037A, is 531 bytes long, the size of the Borland C++ 3.1 library's module (the 3.0 library's is 527).
**The linker**: the executable header's linker version bytes are `05 0A`, TLINK 5.0 or 5.1, the linkers of
Borland C++ 3.0 and 3.1. Nothing in the DLL was made by an assembler.

The DLL is linked with TLINK 5.1 (`/Twd /s /n`) and the libraries `PHAPI`, `MATHH`, `GALIMP`, `MSGIMP` and
`GSBLIMP`. A few source shapes are written as they are only because the original's code or data needs them,
and each is marked with a short comment: ten string literals end with an explicit `\0` (the original's
string pool holds a second terminator after each); the monster list (`monster_list`, 1,000 words) is a
`static` array inside `hatch_monster` (a file-level array gives the same data bytes but a different link);
the per-user table of `MUTRIP.C` is declared `extern` at the top of its file and defined after the last
function (an `extern` counts as the variable's first appearance); and a few statements are written as
separate steps because a combined condition gives other code.

**The two utilities** were built with Turbo C 1.5, as C programs: the map designer with `-ml -y` (large
model, line numbers), the editor with `-mh` (huge model). Twelve test functions of the map designer, spread
over its three objects, and the editor's whole Btrieve layer and nine of its other functions, were compiled
with Turbo C 1.5 and compared with the original: all identical. Each option was then tried on the whole
program with the build kit of the suite package (the size of the EXE it gives; the originals are 44,632
and 108,029 bytes):

| Option | Map designer | Editor |
|---|---|---|
| none added | 44,632, **identical** (`-ml -y`) | 108,029, **identical** (`-mh`) |
| `-f-` (no floating-point support) | 44,632, identical | 108,029, identical |
| `-y` removed (map designer) or added (editor) | 44,616, differs | 108,029, differs (code 2 bytes longer) |
| `-a` (word alignment) | 44,632, differs | 108,035, differs |
| `-d` (merge equal strings) | 44,498, differs | 107,311, differs |
| `-K` (unsigned characters) | 44,664, differs | 108,029, differs |
| `-O` (jump optimisation) | 43,816, differs | 108,029, differs |
| `-Z` (register optimisation) | 44,232, differs | 107,805, differs |
| `-G` (speed) | 44,856, differs | 108,333, differs |
| `-1` (80186 code) | 43,672, differs | 106,461, differs |
| `-k` (standard stack frames) | 44,664, differs | 108,045, differs |
| `-N` (stack checking) | 45,576, differs | 110,413, differs |
| `-p` (Pascal calls) | 43,896, differs | 107,053, differs |
| `-r-` (no register variables) | 45,864, differs | 109,325, differs |

* **`-y` on for the map designer, off for the editor.** The line records do not reach the EXE, but with `-y`
  Turbo C 1.5 chooses some jump encodings by the number of source lines between a jump and its target: a
  function with long runs of empty or comment lines between its statements gets longer jump forms. The map
  designer's original was built with `-y`; two functions of `TXTWIN.C` reproduce its jump forms with comment
  blocks of empty lines that are kept on purpose (`edit_line_in_box`, three blocks of about 170, 10 and 60
  lines, and `build_menu_windows`, a block of about 85 lines and six lines at the top of the body). The
  number and the place of these lines is a fit; the original's exact layout is not known. The editor's
  original was built without `-y`: with it the editor's code comes out 2 bytes longer, from a long jump in
  `add_item_screen` on, and its source has no such blocks.
* **`-d`, `-a`, `-K` off.** Equal string literals stand more than once in the string data of both programs
  (the map designer has `MJWMUTR.DAT` twice, the editor 23 strings twice or more); word variables sit at odd
  offsets in both; the map designer's code sign-extends plain `char` values in 20 places, and with `-K`
  both programs differ (table above).
* **Include lines.** Turbo C 1.5 keeps the names of the headers in the same table as the program's
  identifiers, so the set and order of the `#include` lines is part of what places the uninitialised
  variables. The editor calls `setmem` and `movmem` without the prototypes of `<mem.h>`: the fill value is
  pushed as an `int`, as in the original; with the prototype it would be a `char`.
* **Other compilers.** On the map designer's 12 test functions Turbo C 1.0 gives the original's code for
  all 12, Turbo C 2.0 and 2.01 for 7, Turbo C++ 1.01 for 3, Turbo C++ 3.0 and Borland C++ 2.0, 3.0 and 3.1 for
  2, and Borland C++ 4.0, 4.5 and 4.52 for 1. On the whole programs Turbo C 1.0 does not give the originals:
  the map designer's `MUTMAP.C` compiles to 7,596 bytes of code (the original's has 7,455) and `TXTWIN.C`
  to 8,143 (8,155); the editor's `MUTEDIT.C` to 20,249 bytes with Turbo C 1.0's own headers and 19,464 with
  Turbo C 1.5's (the original's has 19,301). Both Btrieve layers come out at their original sizes with
  Turbo C 1.0, but its run-time library differs from the one inside the EXEs ("Library code in the
  EXEs"), so the version is 1.5. Turbo C++ 1.01 and 3.0 and Borland C++ 2.0 to 4.52 reproduce none of the
  editor's nine test functions.

The utilities are linked with TLINK 1.1 and no options: the start-up object, the objects in the
original's order, and the run-time library last.

## Names

The names follow one scheme in all three programs.

* **Functions.** The names that the programs themselves give are the original's. The game module's DLL
  exports `_INIT__MUTANTS`, the start-up routine `init__mutants` (the export table keeps only capitals with
  a leading underscore, so the lower-case spelling is ours); the EXEs export nothing, so `main` is their
  only name of their own (the start-up code calls it). Every other function is named for what it does, in
  lower-case words joined by underscores, in the wording of the game: the status screen's labels, the
  sysop's edit keywords, the option texts of the message file and the labels of the editor's screens
  (`point_staff`, `hit_with_weapon`, `daily_demo_and_reset`, `load_level_map`, `reindex_room_file`,
  `add_item_screen`, `open_btrieve_file`). A name is a reading of the code, not the original's. The sysop
  commands are named after the words of the game module's command table (`sys_barr`, `sys_boost`,
  `sys_dark`).
* **One name for one thing.** The 27 routines of the shared Btrieve layer have one name each, as before;
  four display routines of `MUTMAP.C` and `MUTEDIT.C` were given one name each in the merge (`README.md`,
  "One name for one thing"); the two cursor routines are different routines and keep names of their own
  (the editor's is `set_cursor_underline_or_block`); the two `TXTWIN.C` routines that have the same code as
  two of the four keep names of their own, because both are in the map designer. `print_string_at` has one name in
  both utilities; its two bodies differ a little.
* **Records by field name.** Every access to a record goes through the name of its field. The four records
  that two programs read are declared once (`MUTRECS.H`), with the labels of the editor's screens for the
  item and monster fields (`dam_pro`, `repair_cost`, `talk_verb`, `battle_phrase`). In the game module, the
  option table `option_val` is a table of words, and 29 places read two of its words together as a long.
  In the Btrieve layer one access is by offset: the call routine passes the address 38 bytes into the
  current file block (inside the Btrieve position block, where the record manager keeps the currency) as a
  pointer of the parameter block; it is not a field of the block, and the comment says so.
* **What keeps a name for its offset or address, and why.** The code shows no meaning for these, and each
  says why in its declaration comment:
  * Record fields (16 in the code base): 11 in `MUTANTS.H` (four reserved or padding fields of the link
    user, high-score, note and player records; the first 30 bytes of the demo record, which the module only
    moves with the whole record; and six fields of the link header record, four words that are the tail of
    a 65-byte description copied into a 57-byte field and the last two fields, its end), 4 in `MUTRECS.H`
    (the unused tail of each of the four shared records: `unk_0x90` of the room and of the shop record,
    `unk_0x2A` of the item record and `unk_0x7C` of the monster record), and 1 in `TXTWIN.C` (`unk_2` of the
    menu entry record). Counted per program as before the merge: 15 in the game module (11 and 4), 3 in the
    map designer (the two `unk_0x90` and `unk_2`) and 2 in the editor (`unk_0x2A` and `unk_0x7C`).
  * Variables (2, in the game module): six unused bytes at the start of the shared data
    (`mutdata_v0000`) and a word that start-up sets to 0 and nothing reads (`mutdata_v2bd9`). The editor's
    `dummy_word` is read by no code; it is there because the original has it, and its name keeps its
    place in the hash order.
  * Parameters: none; every parameter of every function has a name.
* **File names.** The names of all source files and folders are chosen: the programs carry no source file
  names. A Turbo C source file must not be named like a module of Turbo C's library (`SCREEN.C` or
  `WINDOW.C`, for example): the linker would merge its code segment with the library module's.

## Defects of the originals that the source keeps

The source reproduces the originals' behaviour, including their mistakes. The comments carry 44 notes
marked *(sic)*, some of them as *(sic: ...)* with the reason: 30 in the game module, 4 in `MUTMAP.C`, 2 in
`TXTWIN.C`, 7 in `MUTEDIT.C` and 1 in the shared `BTVFILE.C`. For the utilities each entry gives the input
that reaches it, the effect, an estimate of severity and the safe form.

**The game module.**

* **Dead code and unreachable branches.** In the commands that move ions between a player and a shop, a
  branch for a negative amount and a test for a minimum can never be reached, because an earlier test
  refuses the amount first. The sysop's command dispatcher `sys_command` has a statement with no effect.
* **Wrong values kept.** The commands that pick an item up (`get_item`), throw one (`throw_item`) and steal
  one (`steal_item_or_cash`) look up an item's weight or name with the number of a slot instead of the item
  number; the list of the sysop's commands (`list_sysop_commands`) cuts two characters instead of one from
  its end, so the last name loses a letter; the inventory text prints its colour code after the text.
* **Unchecked lengths.** The link header record copies a 65-byte description into a 57-byte field, and
  `read_link_options` stores a zero byte far past the end of the 65-byte `hub_line`, into the module's
  text literals, each time it runs. The spell search of `raise_level` runs over 22 places but the list has
  20, so with a full list two words behind it are read as places.
* **Resources not given back.** The daily reset closes the file handle of a fresh copy that could not be
  opened.
* **Unused functions and variables.** Six functions are never called (below); `sys_command` declares a word
  it never uses.

**The map designer.**

* **The words of the message file** (`main`). The words of `MJWMUTX.MSG` are read with an unbounded `%s`
  into a 256-byte buffer. Input: that file in the program's folder. Effect: a word of more than 255
  characters overwrites the stack above the buffer. Severity: low (a local DOS tool; the file is the
  sysop's own and its words are short). Safe form: read with a width limit.
* **The damaged-file test** (`main`). The test for a damaged message file can never be true, because the
  word loop stops first. A message file without the expected entries is accepted and the four settings stay
  0, so new shops get no tax, price or markup. Severity: low. Safe form: test whether the end entry was found.
* **The map cell of a room** (`load_level_map`) is taken from the room's key text with no range test.
  Input: the room file. Effect: a room whose coordinates lie outside -25 to 24 stores a 1 outside the
  5,000-byte map table. The map-editing screen itself only makes rooms inside the range. Severity: low (the data file is
  the sysop's own). Safe form: test the two indexes against 0 to 49.
* **Saved screens** (`save_screen`, `restore_screen` in `TXTWIN.C`). The slot number is tested against 0 to 9
  but the save area holds six screens; no caller passes a slot above 2. Severity: none today. Safe form:
  test against 5.
* **Keys of the map-editing screen.** The program tests the scan code of an arrow key without checking that
  a 0 came first, so the capital letters `H`, `K`, `M`, `P` and `S` act as the up, left, right and down arrows and
  Delete: pressing `S` deletes the area under the cursor, with no confirmation. Severity: low to medium for
  the person at the keyboard (a map area, with its shop, is lost; the change is written to the Btrieve
  files at once). Safe form: remember that a 0 came first.
* **`read_text_file_lines`** (never called) reads each line past the end of its result and, on a file that
  cannot be opened, closes a null file pointer. Severity: none, as nothing calls it.

**The editor.**

* **Keys of the menus, pick lists and browsing boxes.** The same missing test for the 0 lets `H` and `P` act
  as Up and Down, and in the item browsing box `;` and `<` act as F1 and F2. Nothing is changed in the files.
  Severity: none to low.
* **Pick lists read one entry past their tables.** `pick_item_type` and `pick_staff_power` copy seven and
  five names from tables of six and four entries, and `show_item_type_text` and `show_staff_power_text`
  search seven and five entries. The entry behind each table is the first entry of the next table, and the
  lists show only six and four names. Severity: none. Safe form: use the tables' own sizes.
* **No range or table check on what is typed.** The text of every field is converted with `atoi` or `atol`
  and stored as it is. Input: the keyboard. Effect: a record that the game module may treat as "System
  Reserved" or misread. Severity: low (an offline tool run by the sysop on a copy of the files). Safe form:
  check the values against the tables before saving.
* **The two lists** (`print_item_monster_lists`). The results of `fopen` are not tested. Input: a folder that
  cannot be written. Effect: the library writes through a null file pointer. Severity: low. Safe form: test
  the pointer.

**Both utilities.**

* **Memory.** The results of `malloc` in the Btrieve layer (and in the map designer's menu code) are not
  tested for a null pointer (`BTVFILE.C`, `open_btrieve_file`). The programs use little memory beside their
  fixed arrays.
* **Exit code.** Both programs end with `exit(1)` when the user leaves them normally: the map designer when
  Esc is pressed at the level prompt (`ask_level_to_edit`; `main` ends with `exit(1)` too), the editor at
  the end of `main`. A batch file that tests `ERRORLEVEL` sees 1 after every run. Severity: none unless a
  batch file depends on it.

## Parts of the programs that are never used

The linker takes each object whole, so a program carries the routines of its objects that it never calls.

* **The game module**: six functions are called by no code of the module (`echo_repeat_command`,
  `set_linked_game_options`, `reset_sfile_work_record`, `sys_portal`, `send_rip_rectangle` and
  `send_rip_viewport`); they are the compiler's 6 "declared but never used" warnings.
* **The map designer**: 21 of its 81 functions are called by no function of the program: one in `MUTMAP.C`
  (`room_key_exists`), nine in `BTVFILE.C` and eleven in `TXTWIN.C` (`edit_line_in_place`, `clear_screen`,
  `draw_titled_shadow_box`, `grow_box_from_centre`, `build_menu_windows`, `run_menu`,
  `choose_line_in_box`, `read_text_file_lines`, `scroll_rectangle`, `warm_restart_pc`,
  `copy_file_with_progress`). The pull-down menu code is therefore not reached, and `warm_restart_pc`
  restarts the computer through the BIOS and is never called. Of the data, the table of the four direction
  names (`direction_names`) is read by no code; its texts open the program's string data.
* **The editor**: all 51 functions of `MUTEDIT.C` are reached. Twelve of the 27 functions of `BTVFILE.C`
  are called by no function of the program, and a thirteenth, `get_record_if_found`, only by one of them,
  so the editor reaches 14 of the 27. The help texts of the item screen (`item_help`) are named by no
  statement: the help box reaches them by running on from `monster_help` with the field numbers that the
  item screen sets.
* **The shared Btrieve layer**: nine of its 27 routines are called by neither utility
  (`get_next_same_key`, `try_record_at_position`, `store_absolute_position`, `step_record`,
  `update_record_or_duplicate`, `insert_record_or_duplicate`, `create_btrieve_file`, `count_records`,
  `get_file_statistics`). They were recovered too, because both originals contain them: the layer is a
  reusable file layer that both programs link whole. The comment of each of them says that neither program
  calls it.

## Limits and open questions

* **Names and meanings.** The programs carry no symbol names except the game module's exports and `main`;
  every other name is a reading of the code. The types in the headers are what the code shows (sizes,
  signs, pointers) and may differ from the author's where the code does not tell. Whether the author wrote
  the game module's option table `option_val` as a record is not known.
* **How the developer kept the files.** The binaries show that the two utilities' Btrieve layers are one
  source compiled twice (with the error report chosen per program) and that the four records are the game
  module's; the single tree with a shared folder is our arrangement. The original file and folder names are
  not known.
* **Static or file level.** The two register blocks and the text work area of `MUTEDIT.C` and the six
  statics of `BTVFILE.C` lie in front of the hash-ordered variables of their objects in the editor, so the
  bytes make them statics of their functions or file-level variables whose names hash lower than all
  others; the source writes
  statics. In the map designer both forms of the six give the same bytes (its own copy of the layer had them
  at file level). Four buffers of `TXTWIN.C` are statics because the bytes require it; whether the map
  designer's other uninitialised variables were statics too cannot be told, and the source declares them
  at file level.
* **Line numbers.** The map designer was compiled with `-y`; whether from the command line or from the
  integrated environment is not known. The comment blocks that reproduce its jump forms are a fit.
* **Compiler patch level and linker.** Turbo C 1.5; no other 1.5 build was available to compare. The
  utilities' original TLINK command lines are not known beyond what the EXEs show (TLINK 1.x, the run-time
  library last); the build kit of the suite package holds TLINK 1.1.
* **The end of the map designer's uninitialised data** is at `E8BF` or `E8C0`: the next piece starts on an
  even offset, so the last byte cannot be told from alignment.
* **Headers.** The game module builds with the Worldgroup 2 SDK's headers, which reproduce every function;
  any difference from the 6.x kit's own headers does not touch this module's code. `MJWMUTX.H` comes from
  the Worldgroup 2 SDK's message compiler, not from the original distribution (which has none); the numbers
  it gives are the ones the code uses.
* **Version.** The game module's texts carry more than one version: the status line says `V3.15`, the
  title of the RIP menu `V3.10a`. The suite is labelled 3.15. The editor has no version text.
* **The editor's file names.** The module's documentation tells the sysop to copy `MJWMUTIT.DAT` and
  `MJWMUTMO.DAT` for the editor; the program opens `MJWmuti.DAT` and `MJWmutm.DAT`, which DOS takes as
  `MJWMUTI.DAT` and `MJWMUTM.DAT`.
* **Run-time testing.** The byte identity is proved by the builds. The built programs have not been run:
  the game module needs a Major BBS 6.x system, and the utilities need the Btrieve record manager and the
  game's data files. Every statement about what a program does comes from reading its code and its texts.
* **Activation.** No activation code was run, and none is supplied: the rebuild proves the registration
  routines byte for byte.
