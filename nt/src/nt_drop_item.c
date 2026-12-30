#include "nt_port.h"
#include "messages.h"
extern char str_0041aa5b[];
extern char str_0041aa4d[];
extern char str_0041aa51[];
void drop_item(void)
{
  int j;     
  int who;   
  int slot;  
  int item;  
  int extra; 

  if (num_words < 2) {
    reply_what();
    return;
  }
  who = find_held_item(&word_buf[200], 2);
  if (who > -1) {
    send_game_message(cur_user, DROPI, item_table[cur_plr->items[who]].key1);
    if (place_is_dark(0) == 0 && (cur_plr->option_bits & 4) == 0) {
      prf(str_0041aa5b, cur_plr, cur_plr->sex == 0 ? str_0041aa4d : str_0041aa51,
          item_table[cur_plr->items[who]].key1);
    } else {
      send_game_message(cur_user, HITGR);
    }
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
    
    slot = -1;
    
    for (j = 0; j < 6; j++) {
      if (room_buf.items[j] == -1) {
        slot = j;
        j = 6;
      }
    }
    if (slot == -1) {
      
      slot = random_below(6);
      if (place_is_dark(0) == 0) {
        send_game_message(
            cur_user, IMA,
            article_for_word(item_table[room_buf.items[slot]].key1, 0),
            item_table[room_buf.items[slot]].key1);
        show_red_message(IDI, item_table[room_buf.items[slot]].key1);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
      } else {
        send_game_message(cur_user, MENT, item_table[cur_plr->items[who]].key1);
      }
    }
    item = room_buf.items[slot];
    extra = room_buf.item_extra[slot];
    room_buf.items[slot] = cur_plr->items[who];
    room_buf.item_extra[slot] = cur_plr->item_extra[who];
    cur_plr->load -= item_table[cur_plr->items[who]].weight;
    save_room_record();
    cur_plr->items[who] = item;
    cur_plr->item_extra[who] = extra;
    if (item > -1) {
      cur_plr->load += item_table[cur_plr->items[who]].weight;
    }
    if ((cur_plr->option_bits & 64) != 0) {
      if (cur_plr->load < option_val[12] * cur_plr->strength) {
        cur_plr->option_bits &= ~64L;
      }
    }
  } else {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
  }
}
