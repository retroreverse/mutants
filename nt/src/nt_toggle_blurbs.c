#include "nt_port.h"
#include "messages.h"
extern char str_0041b21d[];
extern char str_0041b232[];
extern char str_0041b235[];
void toggle_blurbs(void)
{
  if ((cur_plr->option_bits & 32) != 0 ? (cur_plr->option_bits &= ~32L)
                                       : (cur_plr->option_bits |= 32L)) {
  }
  prf(str_0041b21d, (cur_plr->option_bits & 32) != 0 ? str_0041b232 : str_0041b235);
  flush_starred_output(cur_user);
}
