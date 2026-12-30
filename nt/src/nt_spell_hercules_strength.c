#include "nt_port.h"
#include "messages.h"

void spell_hercules_strength(void)
{
  send_game_message(cur_user, UVSTG);
  cur_plr->strength += 500;
}
