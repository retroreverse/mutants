#pragma option -r-
#include "nt_port.h"
#include "messages.h"
extern char str_0041c19b[];
void monster_escape_master(void)
{
  if (cur_user == nterms && cur_plr->hit_points < option_val[30] &&
      cur_plr->opponent < nterms && cur_plr->opponent > -1) {
    prf(str_0041c19b, cur_plr,
        find_user_record(cur_plr->opponent));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
    monster_portal_defender(cur_plr->opponent);
    cur_plr->opponent = -1;
    monster_acted = 0;
    monster_wander_pick_target();
    monster_acted = 1;
  }
}
