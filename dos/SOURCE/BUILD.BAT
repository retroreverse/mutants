@echo off
rem BUILD.BAT  build the programs of Mutants! 3.15 from the one source tree.
rem   BUILD            builds every program, in this order: MJWMUT, MUTMAP, MUTEDIT
rem   BUILD name       builds one program; name is the name of its folder
rem Each program's own BUILD.BAT (in its folder) does the work and needs nothing that the
rem build of another program makes, so a program can be built alone.  Stops at the first
rem error.  Needs the environment of DOSBOX.CONF.  Run it in the folder that holds it.
if "%MBBS%"=="" set MBBS=C:\WGSERV
if "%PHARLAP%"=="" set PHARLAP=C:\RUN286
if "%1"=="MJWMUT" goto mjwmut
if "%1"=="mjwmut" goto mjwmut
if "%1"=="MUTMAP" goto mutmap
if "%1"=="mutmap" goto mutmap
if "%1"=="MUTEDIT" goto mutedit
if "%1"=="mutedit" goto mutedit
if not "%1"=="" goto usage
:mjwmut
echo == MJWMUT: MJWMUT.DLL (the game module 3.15)
cd MJWMUT
if exist MJWMUT.DLL del MJWMUT.DLL
if exist MJWMUT.MAP del MJWMUT.MAP
call BUILD.BAT
cd ..
if not exist MJWMUT\MJWMUT.DLL goto failed
echo built: MJWMUT\MJWMUT.DLL
if not "%1"=="" goto done
:mutmap
echo == MUTMAP: MUTMAP.EXE (the map designer 1.10)
cd MUTMAP
if exist MUTMAP.EXE del MUTMAP.EXE
call BUILD.BAT
cd ..
if not exist MUTMAP\MUTMAP.EXE goto failed
echo built: MUTMAP\MUTMAP.EXE
if not "%1"=="" goto done
:mutedit
echo == MUTEDIT: MUTEDIT.EXE (the monster and item editor 3.15)
cd MUTEDIT
if exist MUTEDIT.EXE del MUTEDIT.EXE
call BUILD.BAT
cd ..
if not exist MUTEDIT\MUTEDIT.EXE goto failed
echo built: MUTEDIT\MUTEDIT.EXE
if not "%1"=="" goto done
:done
echo.
if "%1"=="" echo All programs built: MJWMUT.DLL, MUTMAP.EXE, MUTEDIT.EXE
if not "%1"=="" echo Built: %1
goto end
:usage
echo Unknown program "%1".  Use BUILD, or BUILD with one of: MJWMUT MUTMAP MUTEDIT
goto end
:failed
echo.
echo BUILD STOPPED: the program above was not built.
:end
