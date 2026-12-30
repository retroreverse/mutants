#include "nt_port.h"
#include "messages.h"
extern char str_0041b239[];
extern char str_0041b243[];
extern char str_0041b24f[];
void toggle_deaf(void)
{
  if ((cur_plr->option_bits & 16) != 0 ? (cur_plr->option_bits &= ~16L)
                                       : (cur_plr->option_bits |= 16L)) {
  }
  prf(str_0041b239,
      (cur_plr->option_bits & 16) != 0 ? str_0041b243 : str_0041b24f);
  flush_starred_output(cur_user);
}
