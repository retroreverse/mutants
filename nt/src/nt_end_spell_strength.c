#include "nt_port.h"
#include "messages.h"

void end_spell_strength(void)
{
  cur_plr->strength -= 500;
}
