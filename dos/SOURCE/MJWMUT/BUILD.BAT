@echo off
rem BUILD.BAT  build MJWMUT.DLL (the game module 3.15) from the source of this folder and of
rem ..\SHARED (the files the programs of the suite share).
rem Needs Borland C++ 3.1 (BCC.EXE, TLINK.EXE 5.1 and IMPLIB.EXE 1.0 of BORLANDC\BIN, with
rem TURBOC.CFG naming its include and library directories), the Phar Lap 286 DOS-Extender SDK
rem (RUN286: C0PHDLL.OBJ, FPDMY.OBJ, PHAPI.LIB, the headers) and the SDK headers of WGSERV (GCOMM.H,
rem MAJORBBS.H), as the Developer's Guide Rev 6.2 sets them up.
rem Run it in this folder, or let ..\BUILD.BAT run it.  Output: MJWMUT.DLL and MJWMUT.MAP here,
rem objects and import libraries in OBJ\.
if "%MBBS%"=="" set MBBS=C:\WGSERV
if "%PHARLAP%"=="" set PHARLAP=C:\RUN286
rem Borland C++ 3.1 (I:\BORLANDC\BIN) comes first on the PATH while this file runs;
rem the old PATH (and the other variables set here) are put back at the end
set SV_PATH=%PATH%
set PATH=I:\BORLANDC\BIN;%PATH%
set SV_BORLAND=%BORLAND%
set BORLAND=I:\BORLANDC
if not exist OBJ\NUL md OBJ
rem every file is compiled with the options of MAKDLL.CFG (this folder); -n puts the objects in OBJ
bcc @MAKDLL.CFG -I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS% -nOBJ MUTANTS.C
if errorlevel 1 goto failed
bcc @MAKDLL.CFG -I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS% -nOBJ MUTLINK.C
if errorlevel 1 goto failed
bcc @MAKDLL.CFG -I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS% -nOBJ MUTGAME.C
if errorlevel 1 goto failed
bcc @MAKDLL.CFG -I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS% -nOBJ MUTSYS.C
if errorlevel 1 goto failed
bcc @MAKDLL.CFG -I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS% -nOBJ MUTUTIL.C
if errorlevel 1 goto failed
bcc @MAKDLL.CFG -I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS% -nOBJ MUTMISC.C
if errorlevel 1 goto failed
bcc @MAKDLL.CFG -I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS% -nOBJ MUTMON.C
if errorlevel 1 goto failed
bcc @MAKDLL.CFG -I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS% -nOBJ MUTHIS.C
if errorlevel 1 goto failed
bcc @MAKDLL.CFG -I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS% -nOBJ MUTRIP.C
if errorlevel 1 goto failed
bcc @MAKDLL.CFG -I.;..\SHARED;%PHARLAP%\INC;%MBBS%\SRC;%MBBS% -nOBJ MUTDATA.C
if errorlevel 1 goto failed
rem the import library of a kernel DLL, made from its DEF
implib OBJ\GALIMP.LIB MAJORBBS.DEF
if errorlevel 1 goto failed
rem the import library of a kernel DLL, made from its DEF
implib OBJ\MSGIMP.LIB GALMSG.DEF
if errorlevel 1 goto failed
rem the import library of a kernel DLL, made from its DEF
implib OBJ\GSBLIMP.LIB GALGSBL.DEF
if errorlevel 1 goto failed
rem the link file names the objects in the original DLL's segment order
%MBBS%\SRC\XLTENV BUILD.LNK OBJ\TMPFIL.LNK
if errorlevel 1 goto failed
cd OBJ
tlink @TMPFIL.LNK
if errorlevel 1 goto failedlink
cd ..
echo MJWMUT.DLL built.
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
