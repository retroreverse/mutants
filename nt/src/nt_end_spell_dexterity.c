#include "nt_port.h"
#include "messages.h"

void end_spell_dexterity(void)
{
  cur_plr->dexterity -= 500;
}
