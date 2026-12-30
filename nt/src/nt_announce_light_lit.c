#include "nt_port.h"
#include "messages.h"

void announce_light_lit(void)
{
  if ((cur_plr->option_bits & 2L) != 0) {
    show_red_message(LIGHTR, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
}
