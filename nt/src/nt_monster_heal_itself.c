#include "nt_port.h"
#include "messages.h"

void monster_heal_itself(void)
{
  if (cur_plr->hit_points < cur_plr->max_hit_points &&
      cur_plr->hit_points > 9) {
    cur_plr->hit_points = cur_plr->hit_points - 4;
    heal_spell();
    monster_acted = 1;
  }
}
