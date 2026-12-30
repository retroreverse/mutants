# Library modules inside MUTMAP.EXE

Every module that the linker copied into the program from Turbo C 1.5's start-up object and
large-model run-time library, in the order of the modules in `CL.LIB`, with where its code lies in the
EXE's load image (the file offset is the image offset plus 0xE00, the size of the EXE header) and how
many bytes of initialised data and of uninitialised data (BSS, which is not stored in the file) it
contributes. All of these were identified by comparing the library's own bytes with the EXE ("Library
code in the EXEs" in `RECOVERY.md`). Status: *exact* = the module's bytes, relocations and
references agree with the EXE; *by references* = the module has no distinctive bytes of its own to
compare (a few zero bytes, or only uninitialised data) and is placed where the references of the
modules around it put it; *by layout* = the module has no bytes at all and is placed by the
linker's layout rules.

The linker placed the modules in the library's order, but in two places: 11 modules have their code in
the code segment that the start-up object opens (00174-0055B, in front of the program's code), and the
other 77 that have code have a code segment each behind the program's code (04E14-089EE); 5 have data
only. The code addresses therefore rise within each of the two groups, not down the whole table.

The start-up object also defines the program's 128-byte stack segment (not listed under BSS). The
program's own uninitialised data comes first in the data segment: 53,848 bytes up to the library's
(`DGROUP:1668-E8C0`), that is the 53,847 bytes of its three files and one byte that is either their last
byte or alignment (`RECOVERY.md`). The library modules' 189 bytes of BSS follow it.

The program's own code and data are not listed here: they are its three source files,
`MUTMAP\MUTMAP.C`, `SHARED\BTVFILE.C` and `MUTMAP\TXTWIN.C` (`DOCS\FILES.md`; code at 0055B-04E14,
18,617 bytes; initialised data 4,162 bytes: the 4,161 bytes of the three files and one byte of
alignment between the first two).

## Turbo C 1.5 large-model start-up object (C0L.OBJ)

1 module(s): 372 bytes of code, 135 bytes of initialised data, 0 bytes of BSS.

| Module | Code in the load image | Code bytes | Data | BSS | Status |
|---|---|---:|---:|---:|---|
| `C0` | 00000-00174 | 372 | 135 | 0 | exact |

## Turbo C 1.5 large-model run-time library (CL.LIB)

93 module(s): 16,321 bytes of code, 1,430 bytes of initialised data, 189 bytes of BSS.

| Module | Code in the load image | Code bytes | Data | BSS | Status |
|---|---|---:|---:|---:|---|
| `ACCESS` | 04E14-04E50 | 60 | 0 | 0 | exact |
| `ATEXIT` | 04E50-04E7D | 45 | 2 | 128 | exact |
| `ATOL` | 04E7D-04F03 | 134 | 0 | 0 | exact |
| `CHMODA` | 04F03-04F22 | 31 | 0 | 0 | exact |
| `CLOSE` | 04F22-04F51 | 47 | 0 | 0 | exact |
| `CLOSEA` | 04F51-04F75 | 36 | 0 | 0 | exact |
| `CLRSCR` | 04F75-04FA2 | 45 | 0 | 0 | exact |
| `CPRINTF` | 04FA2-05110 | 366 | 0 | 0 | exact |
| `CRTINIT` | 00174-00296 | 290 | 26 | 2 | exact |
| `CTIME` | 05110-053E7 | 727 | 201 | 44 | exact |
| `CTYPE` |  | 0 | 257 | 0 | exact |
| `CVTFAK` | 00296-002B4 | 30 | 103 | 0 | exact |
| `EOF` | 053E7-05455 | 110 | 0 | 0 | exact |
| `EXIT` | 05455-05489 | 52 | 12 | 0 | exact |
| `FBRK` | 05489-055DC | 339 | 2 | 0 | exact |
| `FCLOSE` | 055DC-056A8 | 204 | 0 | 0 | exact |
| `FFLUSH` | 056A8-0578B | 227 | 0 | 0 | exact |
| `FFREE` | 0578B-059C9 | 574 | 0 | 0 | exact |
| `FGETS` | 059C9-05A6D | 164 | 0 | 0 | exact |
| `FILES` |  | 0 | 400 | 0 | exact |
| `FILES2` |  | 0 | 40 | 0 | exact |
| `FLENGTH` | 05A6D-05AB0 | 67 | 0 | 0 | exact |
| `FMALLOC` | 05AB0-05C1D | 365 | 12 | 0 | exact |
| `FMODE` |  | 0 | 4 | 0 | exact |
| `FOPEN` | 05C1D-05ECA | 685 | 0 | 0 | exact |
| `FPRINTF` | 05ECA-05EED | 35 | 0 | 0 | exact |
| `FREAD` | 05EED-05FAD | 192 | 0 | 0 | exact |
| `FREE` | 05FAD-05FBF | 18 | 0 | 0 | exact |
| `FSCANF` | 05FBF-05FEC | 45 | 0 | 0 | exact |
| `FSEEK` | 05FEC-06141 | 341 | 0 | 0 | exact |
| `FWRITE` | 06141-061A8 | 103 | 0 | 0 | exact |
| `GETC` | 061A8-06457 | 687 | 0 | 0 | exact |
| `GETCH` | 06457-06492 | 59 | 1 | 0 | exact |
| `GETDATE` | 06492-064BE | 44 | 0 | 0 | exact |
| `GOTOXY` | 064BE-0651A | 92 | 0 | 0 | exact |
| `GPTEXT` | 0651A-065AB | 145 | 0 | 0 | exact |
| `INT86` | 065AB-06679 | 206 | 0 | 0 | exact |
| `IOCTL` | 06679-066A4 | 43 | 0 | 0 | exact |
| `IOERROR` | 066A4-066DD | 57 | 91 | 0 | exact |
| `ISATTY` | 066DD-066F3 | 22 | 0 | 0 | exact |
| `LDIV` | 002B4-0033F | 139 | 0 | 0 | exact |
| `LSEEK` | 066F3-0671E | 43 | 0 | 0 | exact |
| `LTOA` | 0671E-06812 | 244 | 0 | 0 | exact |
| `LXMUL` | 0033F-00358 | 25 | 0 | 0 | exact |
| `MALLOC` | 06812-06825 | 19 | 0 | 0 | exact |
| `MEMCPY` | 06825-06849 | 36 | 0 | 0 | exact |
| `MEMSET` | 06849-0688C | 67 | 0 | 0 | exact |
| `MOVETEXT` | 0688C-06936 | 170 | 0 | 0 | exact |
| `MOVMEM` | 06936-069AA | 116 | 0 | 0 | exact |
| `OPEN` | 069AA-06B1F | 373 | 0 | 0 | exact |
| `OPENA` | 06B1F-06B6A | 75 | 0 | 0 | exact |
| `PADD` | 00358-003B3 | 91 | 0 | 0 | exact |
| `PCMP` | 003B3-003D5 | 34 | 0 | 0 | exact |
| `PRINTF` | 06B6A-06B8C | 34 | 0 | 0 | exact |
| `PUTC` | 06B8C-06DFB | 623 | 1 | 0 | exact |
| `PUTCH` | 06DFB-06E12 | 23 | 0 | 0 | exact |
| `RAND` | 06E12-06E49 | 55 | 4 | 0 | exact |
| `READ` | 06E49-06F0C | 195 | 0 | 0 | exact |
| `READA` | 06F0C-06F2A | 30 | 0 | 0 | exact |
| `REALCVT` | 003D5-003D9 | 4 | 0 | 0 | exact |
| `SCANNER` | 06F2A-07433 | 1,289 | 128 | 0 | exact |
| `SCANTOD` | 003D9-003E5 | 12 | 0 | 0 | exact |
| `SCANTOL` | 07433-07605 | 466 | 0 | 0 | exact |
| `SCOPY` | 003E5-00411 | 44 | 0 | 0 | exact |
| `SCROLL` | 07605-077A7 | 418 | 0 | 0 | exact |
| `SCREEN` | 077A7-0797D | 470 | 0 | 0 | exact |
| `SEGREAD` | 0797D-07998 | 27 | 0 | 0 | exact |
| `SETARGV` | 00411-00517 | 262 | 0 | 0 | exact |
| `SETBLOCK` | 07998-079B6 | 30 | 0 | 0 | exact |
| `SETDATE` | 079B6-079E0 | 42 | 0 | 0 | exact |
| `SETENVP` | 00517-0055B | 68 | 0 | 0 | exact |
| `SETVBUF` | 079E0-07B19 | 313 | 4 | 0 | exact |
| `SPRINTF` | 07B19-07B9D | 132 | 0 | 0 | exact |
| `STIME` | 07B9D-07C35 | 152 | 0 | 0 | exact |
| `STKLEN` |  | 0 | 2 | 0 | by references |
| `STRCAT` | 07C35-07C73 | 62 | 0 | 0 | exact |
| `STRCMP` | 07C73-07C9C | 41 | 0 | 0 | exact |
| `STRCPY` | 07C9C-07CC5 | 41 | 0 | 0 | exact |
| `STRLEN` | 07CC5-07CDE | 25 | 0 | 0 | exact |
| `STRNCPY` | 07CDE-07D0F | 49 | 0 | 0 | exact |
| `STRSTR` | 07D0F-07D6A | 91 | 0 | 0 | exact |
| `TIMECVT` | 07D6A-080CB | 865 | 12 | 0 | exact |
| `TMPNAM` | 080CB-08177 | 172 | 9 | 15 | exact |
| `TOUPPER` | 08177-0819F | 40 | 0 | 0 | exact |
| `UNGETC` | 0819F-08207 | 104 | 0 | 0 | exact |
| `UNLINK` | 08207-08221 | 26 | 0 | 0 | exact |
| `VPRINTER` | 08221-08710 | 1,263 | 119 | 0 | exact |
| `VRAM` | 08710-087AB | 155 | 0 | 0 | exact |
| `WHEREXY` | 087AB-087DC | 49 | 0 | 0 | exact |
| `WRITE` | 087DC-0892E | 338 | 0 | 0 | exact |
| `WRITEA` | 0892E-08978 | 74 | 0 | 0 | exact |
| `XFCLOSE` | 08978-089B4 | 60 | 0 | 0 | exact |
| `XFFLUSH` | 089B4-089EE | 58 | 0 | 0 | exact |
