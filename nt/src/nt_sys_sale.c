#include "nt_port.h"
#include "messages.h"
extern char str_0041baea[];
void sys_sale(void)
{
  put_room_up_for_sale(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  prf(str_0041baea);
  flush_starred_output(cur_user);
}
