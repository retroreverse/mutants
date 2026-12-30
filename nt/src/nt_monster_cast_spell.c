#include "nt_port.h"
#include "messages.h"
extern char str_0041bf94[];
void monster_cast_spell(void)
{
  if (monster_acted == 0 && random_below(20) == 0 &&
      cur_plr->spell_memorized > -1 && cur_plr->spell_time == 0) {
    strncpy(word_buf, str_0041bf94, 10);
    num_words = 1;
    cur_plr->ions =
        cur_plr->ions + spell_tab[cur_plr->spell_memorized].cast_cost;
    cast_spell();
    if (cur_plr->spell_time > 0) {
      monster_acted = 1;
    }
  }
}
