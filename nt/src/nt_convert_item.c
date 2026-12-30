#include "nt_port.h"
#include "messages.h"
extern char str_0041a94a[];
void convert_item(void)
{
  int slot;   
  long value; 

  progress_mark = 76;
  if (num_words < 2) {
    reply_what();
  } else {
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      value =
          item_rating(cur_plr->items[slot], cur_plr->item_extra[slot]) * 100L;
      
      if (item_table[cur_plr->items[slot]].item_type == 1 && value > 15000L) {
        value = 15000L;
      }
      
      if (value < 1L) {
        value = 100L;
      }
      show_red_message(VANF, item_table[cur_plr->items[slot]].key1);
      show_red_message(CONVV, item_table[cur_plr->items[slot]].key1,
                       spr(str_0041a94a, value));
      flush_starred_output(cur_user);
      show_red_message(FLAH, cur_plr);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      
      cur_plr->load -= item_table[cur_plr->items[slot]].weight;
      cur_plr->items[slot] = -1;
      cur_plr->item_extra[slot] = -1;
      
      cur_plr->ions += value;
    } else {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  }
}
