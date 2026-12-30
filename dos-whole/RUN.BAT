@echo off
path b:\bin
b:\bin\bcc @m:\mjwmut\MAKDLL.CFG @INC.CFG m:\mjwmut\MUTANTS.C > MUTANTS.LOG
b:\bin\bcc @m:\mjwmut\MAKDLL.CFG @INC.CFG m:\mjwmut\MUTLINK.C > MUTLINK.LOG
b:\bin\bcc @m:\mjwmut\MAKDLL.CFG @INC.CFG m:\mjwmut\MUTGAME.C > MUTGAME.LOG
b:\bin\bcc @m:\mjwmut\MAKDLL.CFG @INC.CFG m:\mjwmut\MUTSYS.C > MUTSYS.LOG
b:\bin\bcc @m:\mjwmut\MAKDLL.CFG @INC.CFG m:\mjwmut\MUTUTIL.C > MUTUTIL.LOG
b:\bin\bcc @m:\mjwmut\MAKDLL.CFG @INC.CFG m:\mjwmut\MUTMISC.C > MUTMISC.LOG
b:\bin\bcc @m:\mjwmut\MAKDLL.CFG @INC.CFG m:\mjwmut\MUTMON.C > MUTMON.LOG
b:\bin\bcc @m:\mjwmut\MAKDLL.CFG @INC.CFG m:\mjwmut\MUTHIS.C > MUTHIS.LOG
b:\bin\bcc @m:\mjwmut\MAKDLL.CFG @INC.CFG m:\mjwmut\MUTRIP.C > MUTRIP.LOG
b:\bin\bcc @m:\mjwmut\MAKDLL.CFG @INC.CFG m:\mjwmut\MUTDATA.C > MUTDATA.LOG
b:\bin\implib GALIMP.LIB m:\mjwmut\MAJORBBS.DEF > IMPLIB.LOG
b:\bin\implib MSGIMP.LIB m:\mjwmut\GALMSG.DEF >> IMPLIB.LOG
b:\bin\implib GSBLIMP.LIB m:\mjwmut\GALGSBL.DEF >> IMPLIB.LOG
b:\bin\tlink @BUILD.LNK > LINK.LOG
if errorlevel 1 goto failed
echo 0 > LINK.RC
goto done
:failed
echo 1 > LINK.RC
:done
exit
