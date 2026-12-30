@echo off
rem BUILD.BAT  build MUTEDIT.EXE (the monster and item editor 3.15) from the source of this folder and of
rem ..\SHARED (the files the programs of the suite share).
rem Needs Turbo C 1.5 (TCC.EXE and TLINK.EXE 1.1 of TC\BIN, with TURBOC.CFG naming its include
rem and library directories, and its huge-model start-up object C0H.OBJ and library CH.LIB).
rem Run it in this folder, or let ..\BUILD.BAT run it.  Output: MUTEDIT.EXE here,
rem the objects and libraries in OBJ\.
rem Turbo C 1.5 (S:\TC\BIN) comes first on the PATH while this file runs;
rem the old PATH (and the other variables set here) are put back at the end
set SV_PATH=%PATH%
set PATH=S:\TC\BIN;%PATH%
set SV_BORLAND=%BORLAND%
set BORLAND=S:\TC
if not exist OBJ\NUL md OBJ
rem every file is compiled with the options -mh -c; -n puts the objects in OBJ
tcc -mh -c -I.;..\SHARED -nOBJ MUTEDIT.C
if errorlevel 1 goto failed
rem BTVFILE.C is shared: one copy in ..\SHARED
tcc -mh -c -I.;..\SHARED -nOBJ ..\SHARED\BTVFILE.C
if errorlevel 1 goto failed
rem the link file names the objects in the original program's segment order
cd OBJ
tlink @..\BUILD.LNK
if errorlevel 1 goto failedlink
cd ..
echo MUTEDIT.EXE built.
goto end
:failedlink
cd ..
:failed
echo BUILD FAILED.
:end
set PATH=%SV_PATH%
set SV_PATH=
set BORLAND=%SV_BORLAND%
set SV_BORLAND=
