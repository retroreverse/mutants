#include "nt_port.h"
#include "messages.h"
extern char str_0041aa6e[];
extern char str_0041aa72[];
void get_item(void)
{
  int slot;  
  int ri;    
  int item;  
  int extra; 
  int j;     

  if (num_words < 2) {
    reply_what();
    return;
  }
  if (sameto(&word_buf[200], str_0041aa6e)) {
    if (cur_user < nterms) {
      prf(str_0041aa72);
      outprf(cur_user);
    }
    return;
  }
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  
  slot = -1;
  
  for (j = 0; j < 10; j++) {
    if (cur_plr->items[j] == -1) {
      slot = j;
      j = 11;
    }
  }
  ri = find_room_item(&word_buf[200], 2);
  if (ri > -1) {
    item = -1;
    extra = -1;
    if (item_table[room_buf.items[ri]].weight > cur_plr->strength * 10 &&
        cur_user < line_count && cur_plr->strength < 60) {
      send_game_message(cur_user, NOSTR);
      return;
    }
    if (slot == -1) {
      
      slot = random_below(10);
      send_game_message(cur_user, FESAC, item_table[cur_plr->items[slot]].key1);
      if ((cur_plr->option_bits & 4) == 0) {
        show_red_message(
            OFES, article_for_word(item_table[cur_plr->items[slot]].key1, 0),
            item_table[cur_plr->items[slot]].key1, cur_plr);
      } else {
        show_red_message(
            IMAP, article_for_word(item_table[cur_plr->items[slot]].key1, 0),
            item_table[cur_plr->items[slot]].key1);
      }
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      item = cur_plr->items[slot];
      extra = cur_plr->item_extra[slot];
    }
    send_game_message(cur_user, PIC, item_table[room_buf.items[ri]].key1);
    if ((cur_plr->option_bits & 4) == 0) {
      show_red_message(HPIC, cur_plr, item_table[room_buf.items[ri]].key1);
    } else {
      show_red_message(IDI, item_table[room_buf.items[ri]].key1);
    }
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
    if (room_buf.items[ri] > -1) {
      cur_plr->load += item_table[room_buf.items[ri]].weight;
    }
    cur_plr->items[slot] = room_buf.items[ri];
    cur_plr->item_extra[slot] = room_buf.item_extra[ri];
    if (item > -1) {
      

      cur_plr->load -= item_table[ri].weight;
    }
    room_buf.items[ri] = item;
    room_buf.item_extra[ri] = extra;
    save_room_record();
  } else {
    send_game_message(cur_user, NOI, &word_buf[200]);
  }
}
