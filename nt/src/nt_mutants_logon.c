#include "nt_port.h"
#include "messages.h"
extern char str_0041b55e[];
int mutants_logon(void)
{
  
  if (option_val[20] != 0) {
    setmbk(msg_file);
    prfmsg(LOGON, str_0041b55e);

    outprf(usrnum);
  }
  turn_rip_off();
  return (0);
}
