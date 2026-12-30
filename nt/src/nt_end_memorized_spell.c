#include "nt_port.h"
#include "messages.h"

void end_memorized_spell(void)
{
  struct mutcmd_spell* spl; 

  if (cur_plr->spell_time != 0) {
    cur_plr->spell_time = 0;
    spl = &spell_tab[cur_plr->spell_memorized];
    if (spl->routine2) {
      send_game_message(cur_user, SPEOVE, spl);
      spl->routine2();
    }
  }
}
