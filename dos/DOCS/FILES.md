# Source files

Every file of the source tree, grouped by folder.  Within a program's folder the sources follow
the link order (the order of the code segments in the program), then the headers, the compiler
options, the definition file and the build files.  Code that more than one program links is
in `SOURCE\SHARED`.  Where a file has a box comment at its head, the text below is its
description.

## SOURCE

### BUILD.BAT

Builds all three programs in order (MJWMUT, MUTMAP, MUTEDIT), or the one named on its command line (`BUILD MUTEDIT`, in capital or small letters). It sets `MBBS` to `C:\WGSERV` and `PHARLAP` to `C:\RUN286` when they are empty. For each program it changes into the program's folder, deletes the old program (and the game module's map), runs that folder's BUILD.BAT, and stops at the first error with `BUILD STOPPED`. No program needs another one built first. Run it in this folder with the environment that README.md describes.

## SOURCE\SHARED (shared)

### BTVFILE.C

Btrieve file layer of the Mutants! map designer (MUTMAP, the room and shop files) and editor (MUTEDIT, the item and monster files): one text for both programs.  One open file is described by a struct btvblk (see BTVFILE.H); the routines open a file, make it the current one, and then insert, update, delete, step through and query its records.  Every call goes to the Btrieve manager through interrupt 7B, and failures are reported on screen by the error text table.  The two programs differ only in that report: the map designer is compiled with MUTMAP defined (its BUILD.BAT), clears the screen first and shows a longer text.  The map designer reaches 18 of the 27 routines and the editor 14; the other 9 are called by neither program.  A routine that only one program calls, or neither, says so in its comment, and every routine ends with its address in each program.

### BTVFILE.H

The Btrieve file layer (BTVFILE.C) of the map designer and the editor: the block that describes one open file and the prototypes of the routines that the programs call.  MUTMAP.H and MUTEDIT.H include it.

### MUTRECS.H

The records of the game files that more than one program of Mutants! reads: the room and the shop record (the game module and the map designer) and the item and the monster record (the game module and the editor).  MUTANTS.H, MUTMAP.H and MUTEDIT.H include it.

## SOURCE\MJWMUT (MJWMUT.DLL, the game module 3.15)

### MUTANTS.C

Mutants!, the main file of the module: the start-up routine, which reads the options of the message file, opens the Btrieve files, builds the tables the game works from (the map of the years, the monster, item and class tables) and registers the module, then the module's routines for logon, hangup, midnight clean-up, account deletion, shut-down and the input state machine, and the commands that belong to the start of a player's turn.

### MUTLINK.C

Mutants!, MutantLink: the part of the game that links one system to others through GSBL channels and the files MJWLNKHD.DAT and MJWLNKUS.DAT; the sysop editor for the link and game options; the activation-code and demo check that runs when the module starts, the daily routine that counts the demo days and resets the game files, and the autodialer switch kept in the demo record of the BBSGEN file.

### MUTGAME.C

Mutants!, the game commands: look, move, status, shops, combat and the lists of inventory and items.  This is the only part of the game that uses floating point.

### MUTSYS.C

Mutants!, the sysop commands: the SYS command with its list of the commands a sysop may use, and the commands themselves, which edit the room the sysop stands in (put it up for sale, report on it, turn it into a trading centre, a maintenance shop or a dark place, name it, change its item), kill a player, add a spell to the sysop's own list and more.

### MUTUTIL.C

Mutants!, the helpers every other part of the game calls: text builders (an article, a signed number, the key of a room, the "-ing" form of a word), the price and rating of items, the list of a player's characters, the message senders that set a text colour, the reading and writing of room records, the map grid of a user, and the search of a typed word among a player's spells and items, the players in a place and the items of a room.

### MUTMISC.C

Mutants!, the spells and other odd commands: memorizing and casting spells, reading the year and time travel, searching a place and the directions of the exits.  Most of the routines here are the "routine" entries of the spell table (MUTDATA), so the game commands in MUTGAME reach them through far pointers.

### MUTMON.C

Mutants!, the monsters: how an egg hatches into a monster and how every monster behaves from one turn of the clock to the next (it follows its master, attacks, picks up and drops things, speaks and makes its moods known).

### MUTHIS.C

Mutants!, pointing a staff.  The player types the command with a staff in hand and a direction word; the routine here finds the staff among the player's ten item slots, spends one charge, and works the staff's effect (the kind word of its item record picks one of three effects).  The other players in the room are told "Name points his (or her) staff north".

### MUTRIP.C

Mutants!, the RIPscrip output helpers.  A RIPscrip terminal draws its screens from short command lines that start with "!|"; each routine here builds one such line (a text window, a viewport, a button, a rectangle, a colour, a font and so on) and sends it to the current user, but only if that user has RIP turned on.  Screen positions are written in RIPscrip's two-character base-36 numbers, which the start-up routine makes once into a table of codes.

### MUTDATA.C

Mutants!, the shared data of the game: the version text, the four direction names and their steps, the three command tables (the sysop SYS commands, the player commands and the spells), the class and level tables and every variable that more than one source file of the module uses (the current player, the Btrieve files and their record buffers, the registration state and the demo record).  Its one function sets the sizes of the three command tables.

### MJWMUTX.H

Message and option numbers of the game module's message file `MJWMUTX.MSG` (1,299 names), as the Worldgroup 2 SDK's message compiler writes them; the module's own distribution has no such header. Only the game module includes it. Regenerate it only when the layout of `MJWMUTX.MSG` changes (README.md, "Working on the code"); the package has no message compiler.

### MUTANTS.H

Mutants!, a module for The Major BBS.  The module is built from ten source files, one for each part of the game (MUTANTS the start-up and the module block, MUTLINK the MutantLink and sysop editor with the registration, MUTGAME the game commands, MUTSYS the sysop commands, MUTUTIL the shared helpers, MUTMISC, MUTMON the monsters, MUTHIS, MUTRIP the RIPscrip helpers and MUTDATA the shared data). This header holds what they share: the record layouts of the Btrieve files (the four that the map designer and the editor read too are in ..\SHARED\MUTRECS.H, which it includes), the variables that more than one file uses and the prototypes of every function that is called from another file. The record fields, the variables and the parameters are named for what the code does with them; 15 record fields (11 here, 4 in MUTRECS.H) keep a name made of unk_ and their offset (padding, reserved bytes and the tail of a copied text, which no code reads by name), and 2 variables keep a name made of their address; each says why in its comment.  The address after a variable or a prototype (seg:offset) is its place in the original; the size of a table or buffer is the span up to the next shared variable. The one function the module exports, init__mutants, is declared EXPORT. Include order for the C files: "gcomm.h", "majorbbs.h", "mutants.h", "mjwmutx.h".  The file that owns a group of variables defines MUTDATA_OWNER or MUTRIP_OWNER before this include and defines those variables itself.

### MAKDLL.CFG

The compiler options the game module was built with (Borland C++ 3.1), the option set of a module DLL of the Major BBS 6.x Developer's C Source Kit: 286 instructions (`-2`), the language follows the file extension (`-P-c`: a `.C` file is compiled as C), merged duplicate strings (`-d`), the huge model (`-mh!` and `-h`), `-Tt` (an option for the assembler, which this module does not use), `-DTSC_C -DPHARLAP` (the C compiler's definitions in Galacticomm's headers and the Phar Lap build), unsigned characters (`-K`), compile only (`-c`), the jump optimiser and the global optimiser switches (`-O -Ob -Oe -Os -Ol -Op`), no standard stack frame (`-k-`), the warning switches and `-g255`. Each compile line of BUILD.BAT passes the file to BCC as a response file. Do not change the optimiser or code-generation switches if you want to keep the original's code: without `-O`, without `-Ob -Oe -Os -Ol -Op` or without `-K`, functions of the module compile to other code (RECOVERY.md, "Which compiler built them").

### GALGSBL.DEF

The functions of the Galacticomm Software Breakthrough Library (GALGSBL) that the game module may call (100 exports), each with its ordinal; the module imports 14 of them. The build turns the file into the import library GSBLIMP.LIB with IMPLIB. Keep the order of the names: it fixes the order of the import table.

### GALMSG.DEF

The functions of the kernel's companion library GALMSG (64 exports), each with its ordinal. The build turns the file into the import library MSGIMP.LIB with IMPLIB, and the link line names it, as the Developer's Guide's link line for a module does; the game module imports no function from GALMSG.

### MAJORBBS.DEF

The functions of the BBS kernel's MAJORBBS library that the game module may call (994 exports), each with its ordinal; the module imports 100 of them, among them the kernel's Btrieve routines (`opnbtv`, `setbtv`, `qrybtv` and the others). The build turns the file into the import library GALIMP.LIB with IMPLIB; the linker takes the module's import table from it. The order of the names fixes the order of the import table: do not reorder them. It is not part of the finished DLL, and the BBS itself is not needed to build.

### MJWMUT.DEF

Module definition of the game module: the DLL name (`MJWMUT`), `PROTMODE`, the description (the DLL's file name) and the module's two exports in the order of the original's export table: `BCC286_EXE` (defined by the Phar Lap start-up object `C0PHDLL`) and `_INIT__MUTANTS` (the start-up routine `init__mutants`, which the BBS looks for). `init__mutants` is the only function of the source declared with the SDK's `EXPORT` keyword; this list and the source must agree.

### BUILD.BAT, BUILD.LNK

`BUILD.BAT` builds MJWMUT.DLL with Borland C++ 3.1: it puts `I:\BORLANDC\BIN` first on the `PATH` while it runs, compiles the 10 C files in link order with `MAKDLL.CFG` (the include path names `..\SHARED` for the record header `MUTRECS.H`; the game module compiles no shared C file), makes the import libraries GALIMP, MSGIMP and GSBLIMP with `IMPLIB` from the three kernel DEF files, expands `%PHARLAP%` in the link file with the SDK's `XLTENV` and links with `TLINK`. The objects and import libraries go to `OBJ`; `MJWMUT.DLL` and its map `MJWMUT.MAP` are written next to the source. `BUILD.LNK` is the link file: the Phar Lap start-up object `C0PHDLL` and the floating-point stub `FPDMY`, the 10 objects in the order of the original's code segments, the DLL and the map (`/m`), the libraries `PHAPI`, Borland's `MATHH`, `GALIMP`, `MSGIMP` and `GSBLIMP` in this order with the options `/Twd /s /n`, and the definition file `MJWMUT.DEF`.

## SOURCE\MUTMAP (MUTMAP.EXE, the map designer 1.10)

### MUTMAP.C

Mutants! Map Designer: the offline map editor of the Mutants! game module.  It asks for a level (a century, 2000 AD upwards), loads the rooms of that level from the room file MJWMUTR.DAT into a 50 by 50 map, lets the user walk over the map with the arrow keys, add a new area with the space bar (with a random description from a table of ruin texts) or delete one, shows the shop and sale details of an area, and can reindex the data files.

### TXTWIN.C

Text screen layer of the Mutants! Map Designer: direct video access (character and attribute cells), a stack of saved screen areas, boxes, the cursor, two line editors, a window list, menus, a text file reader and a file copy.

### MUTMAP.H

Mutants! Map Designer, the offline map editor of the Mutants! game module.  The program is built from three source files: MUTMAP.C the editor itself, BTVFILE.C the Btrieve file layer (in ..\SHARED, one text with the monster and item editor) and TXTWIN.C the text-mode windows, boxes and input fields.  This header holds the prototypes of the routines of MUTMAP.C and TXTWIN.C that another file calls; the Btrieve file block, the layer's routines and the record layouts of the room and shop files are in ..\SHARED (BTVFILE.H and MUTRECS.H), which it includes. Include order for the C files: the Turbo C headers, then "mutmap.h".

### BUILD.BAT, BUILD.LNK

`BUILD.BAT` builds MUTMAP.EXE with Turbo C 1.5: it puts `S:\TC\BIN` first on the `PATH` while it runs and compiles the three objects in link order (`MUTMAP.C`, the shared `..\SHARED\BTVFILE.C` and `TXTWIN.C`) with the options on each compile line, because Turbo C 1.5 reads no options file: `-ml -y -c -DMUTMAP`, that is the large model, line numbers, compile only, and the name `MUTMAP` defined, which selects the map designer's error report in `BTVFILE.C`. It links in `OBJ` with `TLINK`. `BUILD.LNK` is the link file: the large-model start-up object `C0L`, the objects `MUTMAP`, `BTVFILE` and `TXTWIN`, the program `..\MUTMAP` (the EXE next to the source), an empty map field and the run-time library `CL`, with no linker options.

## SOURCE\MUTEDIT (MUTEDIT.EXE, the monster and item editor 3.15)

### MUTEDIT.C

Mutants! Monster and Item Editor: the offline editor of the monster file MJWMUTM.DAT and the item file MJWMUTI.DAT of the Mutants! game module.  The program draws a text-mode menu, lets the user add or change monsters and items field by field (with help texts and pick lists), and can print both files to MONST.LST and ITEMS.LST.  This first part holds the layouts of the tables, the tables of fixed texts and codes that the screens use, and the file's variables.

### MUTEDIT.H

Mutants! Monster and Item Editor, the offline editor of the monster file MJWMUTM.DAT and the item file MJWMUTI.DAT of the Mutants! game module.  The program is built from two source files: MUTEDIT.C the editor itself and BTVFILE.C the Btrieve file layer (in ..\SHARED, one text with the map designer).  This header declares the program entry; the Btrieve file block, the layer's routines and the record layouts of the monster and item files are in ..\SHARED (BTVFILE.H and MUTRECS.H), which it includes. Include order for the C files: the Turbo C headers, then "mutedit.h".

### BUILD.BAT, BUILD.LNK

`BUILD.BAT` builds MUTEDIT.EXE with Turbo C 1.5: it puts `S:\TC\BIN` first on the `PATH` while it runs and compiles the two objects in link order (`MUTEDIT.C` and the shared `..\SHARED\BTVFILE.C`) with the options on each compile line: `-mh -c`, that is the huge model and compile only, without `-y` and without `MUTMAP`, so that `BTVFILE.C` gives the editor's error report. It links in `OBJ` with `TLINK`. `BUILD.LNK` is the link file: the huge-model start-up object `C0H`, the objects `MUTEDIT` and `BTVFILE`, the program `..\MUTEDIT`, an empty map field and the run-time library `CH`, with no linker options.
