#include "nt_port.h"
#include "messages.h"
extern char str_0041bbbb[];
void sys_renew(void)
{
  room_buf.sale_state = 0;
  room_buf.maint_center = 0;
  room_buf.darkness = 0;
  setmem(room_buf.allowed_name, 30, 0);
  stzcpy(room_buf.street, str_0041bbbb, 50);
  save_room_record();
  send_game_message(cur_user, RENEWED);
}
