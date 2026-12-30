#include "nt_port.h"
#include "messages.h"
extern char str_0041a94a[];
void cure_poison(void)
{
  long cost; 

  
  if (room_buf.maint_center > 0) {
    
    cost = 100L * (cur_plr->poison * cur_plr->level);
    
    if (cost == 0L) {
      send_game_message(cur_user, NOTPO);
    } else if (num_words == 1) {
      
      send_game_message(cur_user, CURTOT, spr(str_0041a94a, cost));
    } else if (cur_plr->riblets < cost) {
      
      send_game_message(cur_user, CURNE, spr(str_0041a94a, cost));
    } else {
      
      cur_plr->riblets -= cost;
      cur_plr->poison = 0;
      send_game_message(cur_user, CURED);
    }
  } else {
    
    send_game_message(cur_user, NOTRADE);
  }
}
