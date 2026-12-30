#include "nt_port.h"
#include "messages.h"

void end_spell_hide(void)
{
  send_game_message(cur_user, HEMAP);
  show_red_message(MAPP, cur_plr);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    cur_user, 0);
  cur_plr->option_bits &= ~4L;
  cur_plr->option_bits &= ~8L;
}
