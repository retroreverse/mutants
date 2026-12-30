#include "nt_port.h"
extern char str_00419e9d[],str_00419e95[],str_00419ea6[];
void send_game_message(int unum,...) {
 char *ap=(char *)&unum+4;
 int msgno,a1,a2,a3,a4;
 msgno=nt_va_arg(ap);a1=nt_va_arg(ap);a2=nt_va_arg(ap);a3=nt_va_arg(ap);a4=nt_va_arg(ap);
 (void)ap;
 if(unum<line_count && unum>-1) {
  setmbk(msg_file);prf(str_00419e9d,str_00419e95,str_00419ea6);
  prfmsg(msgno,a1,a2,a3,a4);outprf(unum);
 }
 clrprf();
}
