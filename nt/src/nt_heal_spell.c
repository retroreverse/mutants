#include "nt_port.h"
#include "messages.h"
extern char str_0041a734[];
extern char str_0041ad3a[];
extern char str_0041ad59[];
void heal_spell(void)
{
  long cost; 

  progress_mark = 80;
  

  if (cur_user < line_count) {
    cost = (long)class_tab[cur_plr->class_num].heal_cost * cur_plr->level;
  } else {
    cost = 350L * (cur_plr->level / 2);
  }
  
  if (cur_plr->ions < cost) {
    send_game_message(cur_user, NITH);
  } else if (cur_plr->hit_points < cur_plr->max_hit_points &&
             cur_plr->hit_points > 0) {
    

    send_game_message(cur_user, HEAL, spr(str_0041a734, cur_plr->level + 5));
    cur_plr->hit_points = cur_plr->level + cur_plr->hit_points + 5;
    cur_plr->ions -= cost;
    
    if (cur_plr->hit_points > cur_plr->max_hit_points) {
      cur_plr->hit_points = cur_plr->max_hit_points;
      prf(str_0041ad3a);
      flush_starred_output(cur_user);
    }
    
    prf(str_0041ad59, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  } else {
    
    send_game_message(cur_user, NOTHAP);
  }
}
