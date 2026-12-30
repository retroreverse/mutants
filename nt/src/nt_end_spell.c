#include "nt_port.h"
#include "messages.h"

void end_spell(void)
{
  if (cur_plr->spell_time > 0) {
    end_memorized_spell();
  } else {
    send_game_message(cur_user, NOSC);
  }
}
