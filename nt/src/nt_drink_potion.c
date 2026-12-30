#include "nt_port.h"
#include "messages.h"

void drink_potion(void)
{
  int slot; 

  progress_mark = 81;
  if (num_words < 2) {
    reply_what();
    return;
  } else {
    
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].item_type == 6) {
        
        send_game_message(cur_user, DRNK);
        show_red_message(HDRNK, cur_plr);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        
        if (cur_plr->item_extra[slot] == 0) {
          cur_plr->strength++;
        } else if (cur_plr->item_extra[slot] == 1) {
          cur_plr->intelligence++;
        } else if (cur_plr->item_extra[slot] == 2) {
          cur_plr->wisdom++;
        } else if (cur_plr->item_extra[slot] == 3) {
          cur_plr->dexterity++;
        } else if (cur_plr->item_extra[slot] == 4) {
          cur_plr->constitution++;
        } else if (cur_plr->item_extra[slot] == 5) {
          cur_plr->charisma++;
        } else {
          
          send_game_message(cur_user, DRNKP);
          show_red_message(HCHK, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->poison = cur_plr->poison + cur_plr->level * 5;
          if (cur_plr->poison > 50) {
            cur_plr->poison = 50;
          }
        }
        
        cur_plr->load -= item_table[cur_plr->items[slot]].weight;
        cur_plr->items[slot] = -1;
        cur_plr->item_extra[slot] = -1;
        return;
      } else {
        send_game_message(cur_user, TODIDR,
                          item_table[cur_plr->items[slot]].key1);
      }
      return;
    }
  }
  reply_what();
}
