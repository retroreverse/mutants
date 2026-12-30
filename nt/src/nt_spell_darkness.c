#include "nt_port.h"
#include "messages.h"

void spell_darkness(void)
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.darkness == 0) {
    room_buf.darkness = cur_plr->level + 1;
    save_room_record();
    show_red_message(DARKOV);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
  } else {
    send_game_message(cur_user, NOTHAP);
  }
}
