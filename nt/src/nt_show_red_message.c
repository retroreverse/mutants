#include "nt_port.h"
extern char str_00419e8a[],str_00419e8d[],str_00419e95[];
void show_red_message(int msgno,...) {
 char *ap=(char *)&msgno+4;
 int a1,a2,a3,a4;
 a1=nt_va_arg(ap);a2=nt_va_arg(ap);a3=nt_va_arg(ap);a4=nt_va_arg(ap);
 (void)ap;
 setmbk(msg_file);prf(str_00419e8a,str_00419e8d);
 prfmsg(msgno,a1,a2,a3,a4);prf(str_00419e8a,str_00419e95);
}
