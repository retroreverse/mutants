#include "nt_port.h"
#include "messages.h"

void stock_store(void)
{
  int slot; 
  int held; 
  int j;    

  progress_mark = 63;
  if (num_words < 2) {
    reply_what();
    return;
  }
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      held = find_held_item(&word_buf[200], 2);
      if (held > -1) {
        
        slot = -1;
        for (j = 0; j < 20; j++) {
          if (shop_buf.items[j] == -1) {
            slot = j;
            j = 20;
          }
        }
        if (slot > -1) {
          
          shop_buf.items[slot] = cur_plr->items[held];
          shop_buf.item_extra[slot] = cur_plr->item_extra[held];
          cur_plr->load -= item_table[cur_plr->items[held]].weight;
          send_game_message(cur_user, INST,
                            item_table[cur_plr->items[held]].key1);
          updbtv(&shop_buf);
          cur_plr->items[held] = -1;
          cur_plr->item_extra[held] = -1;
        } else {
          send_game_message(cur_user, NOMR);
        }
      } else {
        send_game_message(cur_user, NOTCAR, &word_buf[200]);
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
  }
}
