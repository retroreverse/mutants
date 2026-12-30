#include "nt_port.h"
#include "messages.h"
extern char str_00419eae[];
void reply_what(void)
{
  if (cur_user <= line_count && cur_user >= 0) {
    if (cmd_help_msg > -1) {
      setmbk(msg_file);
      prfmsg(cmd_help_msg);
      outprf(cur_user); clrprf(); return;
    } else {
      prf(str_00419eae);
      outprf(cur_user); clrprf(); return;
    }

  }
}
