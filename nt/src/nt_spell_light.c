#include "nt_port.h"
#include "messages.h"

void spell_light(void)
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (place_is_dark(0) == 1) {
    show_red_message(ORA);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
  } else {
    send_game_message(cur_user, CASTED);
  }
  cur_plr->option_bits |= 2;
}
