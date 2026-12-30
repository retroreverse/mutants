#include "nt_port.h"
#include "messages.h"
extern char str_0041ac69[];
extern char str_0041ac84[];
extern char str_0041a65c[];
extern char str_0041ac8f[];
extern char str_0041ac9d[];
void unstock_item(void)
{
  int n;    
  int i;    
  int slot; 

  progress_mark = 64;
  
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 2) {
        
        n = 0;
        slot = 0;
        prf(str_0041ac69);
        for (i = 0; i < 20; i++) {
          if (shop_buf.items[i] > -1) {
            prf(str_0041ac84, i + 1, item_table[shop_buf.items[i]].key1);
            slot = 1;
            n++;
            if (n > 2) {
              prf(str_0041a65c);
              n = 0;
            }
          }
        }
        if (slot == 0) {
          prf(str_0041ac8f);
        }
        
        prf(str_0041ac9d);
        reply_what();
      } else {
        
        n = atol(&word_buf[200]);
        if (n > 0 && n < 21) {
          n--;
          
          if (shop_buf.items[n] > -1) {
            
            slot = -1;
            for (i = 0; i < 10; i++) {
              if (cur_plr->items[i] == -1) {
                slot = i;
                i = 10;
              }
            }
            if (slot > -1) {
              
              cur_plr->items[slot] = shop_buf.items[n];
              cur_plr->item_extra[slot] = shop_buf.item_extra[n];
              cur_plr->load += item_table[cur_plr->items[slot]].weight;
              shop_buf.items[n] = -1;
              shop_buf.item_extra[n] = -1;
              updbtv(&shop_buf);
              send_game_message(cur_user, GRABI,
                                item_table[cur_plr->items[slot]].key1);
            } else {
              send_game_message(cur_user, TOEN5);
            }
          } else {
            send_game_message(cur_user, NOTIS, &word_buf[200]);
          }
        } else {
          reply_what();
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
  }
}
