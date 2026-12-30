#include "nt_port.h"
#include "messages.h"
extern char str_0041a94a[];
void fix_cost_quote(void)
{
  int slot;  
  long cost; 

  progress_mark = 59;
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  if (room_buf.maint_center > 0) {
    slot = find_held_item(margv[1], 2);
    if (slot > -1) {
      
      if (cur_plr->item_extra[slot] > 0) {
        

        cost = (item_table[cur_plr->items[slot]].statistic -
                cur_plr->item_extra[slot]) *
               item_table[cur_plr->items[slot]].repair_cost;
        
        if (cost < 1) {
          send_game_message(cur_user, NOCOST,
                            item_table[cur_plr->items[slot]].key1);
        } else {
          send_game_message(cur_user, COSTS, spr(str_0041a94a, cost));
        }
      } else {
        send_game_message(cur_user, CANTFIX);
      }
    } else {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
  }
}
