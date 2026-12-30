@echo off
rem BUILD.BAT  build MUTMAP.EXE (the map designer 1.10) from the source of this folder and of
rem ..\SHARED (the files the programs of the suite share).
rem Needs Turbo C 1.5 (TCC.EXE and TLINK.EXE 1.1 of TC\BIN, with TURBOC.CFG naming its include
rem and library directories, and its large-model start-up object C0L.OBJ and library CL.LIB).
rem Run it in this folder, or let ..\BUILD.BAT run it.  Output: MUTMAP.EXE here,
rem the objects and libraries in OBJ\.
rem Turbo C 1.5 (S:\TC\BIN) comes first on the PATH while this file runs;
rem the old PATH (and the other variables set here) are put back at the end
set SV_PATH=%PATH%
set PATH=S:\TC\BIN;%PATH%
set SV_BORLAND=%BORLAND%
set BORLAND=S:\TC
if not exist OBJ\NUL md OBJ
rem every file is compiled with the options -ml -y -c -DMUTMAP; -n puts the objects in OBJ
tcc -ml -y -c -DMUTMAP -I.;..\SHARED -nOBJ MUTMAP.C
if errorlevel 1 goto failed
rem BTVFILE.C is shared: one copy in ..\SHARED
tcc -ml -y -c -DMUTMAP -I.;..\SHARED -nOBJ ..\SHARED\BTVFILE.C
if errorlevel 1 goto failed
tcc -ml -y -c -DMUTMAP -I.;..\SHARED -nOBJ TXTWIN.C
if errorlevel 1 goto failed
rem the link file names the objects in the original program's segment order
cd OBJ
tlink @..\BUILD.LNK
if errorlevel 1 goto failedlink
cd ..
echo MUTMAP.EXE built.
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
