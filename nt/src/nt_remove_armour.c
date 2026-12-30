#include "nt_port.h"
#include "messages.h"
extern char str_0041aa4d[];
extern char str_0041aa51[];
void remove_armour(void)
{
  int slot; 
  int j;    

  progress_mark = 56;
  if (cur_plr->armour_item > -1) {
    
    slot = -1;
    for (j = 0; j < 10; j++) {
      if (cur_plr->items[j] == -1) {
        slot = j;
        j = 10;
      }
    }
    if (slot > -1) {
      
      send_game_message(cur_user, REMAR, item_table[cur_plr->armour_item].key1);
      show_red_message(REMARA, cur_plr, cur_plr->sex == 0 ? str_0041aa4d : str_0041aa51,
                       item_table[cur_plr->armour_item].key1);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      cur_plr->load = cur_plr->load + item_table[cur_plr->armour_item].weight;
      cur_plr->items[slot] = cur_plr->armour_item;
      cur_plr->item_extra[slot] = cur_plr->armour_condition;
      cur_plr->armour_item = -1;
      cur_plr->armour_condition = -1;
    } else {
      send_game_message(cur_user, TOENT);
    }
  } else {
    
    send_game_message(cur_user, NOTARM);
  }
}
