#include "nt_port.h"
#include "messages.h"
extern char str_0041a640[];
extern char str_0041a644[];
void point_staff(void)
{
  int slot; 
  int dir;  
  int kind; 

  if (num_words < 3) {
    reply_what();
  } else {
    
    slot = find_held_item(&word_buf[400], 3);
    if (slot > -1) {
    if (item_table[cur_plr->items[slot]].item_type != 3) {
      send_game_message(cur_user, STUNS, item_table[cur_plr->items[slot]].key1);
      return;
    }
    
    dir = direction_from_word(&word_buf[200]);
    if (dir == -1) {
      reply_what();
      return;
    }
    if (cur_plr->item_extra[slot] <= 0) {
      send_game_message(cur_user, STHU, item_table[cur_plr->items[slot]].key1);
      return;
    }
    

    show_red_message(HEPST, cur_plr, (cur_plr->sex == 0 ? str_0041a640 : str_0041a644),
                     item_table[cur_plr->items[slot]].key1, dir_names[dir]);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
    

    kind = item_table[cur_plr->items[slot]].special_power;
    if (kind == 0) {
      send_game_message(cur_user, OKSTAF,
                        item_table[cur_plr->items[slot]].key1);
    } else if (kind == 1) {
      spell_lightning_bolt();
    } else if (kind == 2) {
      staff_make_room(dir);
    } else if (kind == 3) {
      spell_poison_bolt();
    } else {
      send_game_message(cur_user, OKSTAF,
                        item_table[cur_plr->items[slot]].key1);
    }
    
    cur_plr->item_extra[slot]--;
    } else { reply_what(); }
  }
}
