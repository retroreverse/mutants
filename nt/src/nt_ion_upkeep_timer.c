#include "nt_port.h"
#include "messages.h"

void ion_upkeep_timer(void)
{
  long upkeep; 
  int i;       

  if (option_val[6] == 0) {
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2) {
        
        cur_plr = find_user_record(i);
        cur_user = i;
        
        if (cur_plr->exhaustion > 0) {
          cur_plr->exhaustion = cur_plr->exhaustion - cur_plr->constitution;
          if (cur_plr->exhaustion < 0) {
            cur_plr->exhaustion = 0;
          }
        }
        
        upkeep = class_tab[cur_plr->class_num].ion_use * (cur_plr->level / 2);
        if (upkeep > 10000) {
          upkeep = 10000;
        }
        cur_plr->ions -= upkeep;
        
        if (cur_plr->ions < 1) {
          cur_plr->ions = 0;
          send_game_message(cur_user, NOILE);
          cur_plr->hit_points = cur_plr->hit_points - cur_plr->level;
          if (cur_plr->hit_points < 1) {
            send_game_message(cur_user, DISTA);
          }
        }
        
        if (cur_plr->hit_points < 1) {
          drop_items_on_death(cur_user);
        }
      }
    }
  }
  rtkick(10, ion_upkeep_timer);
}
