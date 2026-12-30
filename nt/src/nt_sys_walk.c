#include "nt_port.h"
#include "messages.h"
extern char str_0041bbde[];
extern char str_0041bbf9[];
extern char str_0041bbfc[];
void sys_walk(void)
{
  

  if ((cur_plr->option_bits & 1L) ? (cur_plr->option_bits &= ~1L)
                                  : (cur_plr->option_bits |= 1L)) {
  }
  prf(str_0041bbde,
      (cur_plr->option_bits & 1L) ? str_0041bbf9 : str_0041bbfc);
  outprf(cur_user);
}
