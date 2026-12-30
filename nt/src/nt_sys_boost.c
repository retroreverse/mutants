#include "nt_port.h"
#include "messages.h"
extern char str_0041bc57[];
extern char str_0041bb19[];
extern char str_0041bc6d[];
void sys_boost(void)
{
  if (num_words < 3) {
    prf(str_0041bc57, spr(str_0041bb19, *(long*)&option_val[28]));
    outprf(cur_user); return;
  } else {
    *(long*)&option_val[28] = atol(&word_buf[400]);
    prf(str_0041bc6d, spr(str_0041bb19, *(long*)&option_val[28]));
  }
  outprf(cur_user);
}
