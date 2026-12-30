#include "nt_port.h"
#include "messages.h"

void spell_magical_dexterity(void)
{
  send_game_message(cur_user, UVDEX);
  cur_plr->dexterity += 500;
}
