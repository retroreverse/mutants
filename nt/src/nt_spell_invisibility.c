#include "nt_port.h"
#include "messages.h"

void spell_invisibility(void)
{
  if ((cur_plr->option_bits & 4) == 0) {
    cur_plr->option_bits |= 4;
    send_game_message(cur_user, UFADE);
    show_red_message(HFADE, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
  } else {
    send_game_message(cur_user, ALINV);
  }
}
