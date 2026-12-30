#include "nt_port.h"
#include "messages.h"

void sys_dark(void)
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.darkness == 1) {
    room_buf.darkness = 0;
    show_red_message(RLI);
  } else {
    room_buf.darkness = 1;
    show_red_message(RDA);
  }
  flush_starred_output(cur_user);
  save_room_record();
}
