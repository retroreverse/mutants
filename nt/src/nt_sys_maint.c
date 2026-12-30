#include "nt_port.h"
#include "messages.h"
extern char str_0041bb9d[];
extern char str_0041bbbb[];
void sys_maint(void)
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.maint_center == 0) {
    show_red_message(MAIAL);
    room_buf.maint_center = 1;
    stzcpy(room_buf.street, str_0041bb9d, 50);
  } else {
    show_red_message(MAIALN);
    room_buf.maint_center = 0;
    stzcpy(room_buf.street, str_0041bbbb, 50);
  }
  save_room_record();
  flush_starred_output(cur_user);
}
