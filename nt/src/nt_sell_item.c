#include "nt_port.h"
#include "messages.h"
extern char str_0041aade[];
extern char str_0041aae4[];
extern char str_0041ab1e[];
extern char str_0041a94a[];
extern char str_0041ab43[];
extern char str_0041ab5b[];
extern char str_0041ab68[];
void sell_item(void)
{
 char *nt_storage_word_buf=word_buf;

  int slot;       
  int free;       
  long price;     
  char text[200]; 
  int j;          

  progress_mark = 57;
  if (num_words < 2) {
    reply_what();
    return;
  }
  if (sameas(&nt_storage_word_buf[200], str_0041aade)) {
    if (num_words < 3) {
      reply_what();
      return;
    }
    
    setbtv(shop_file);
    if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
      gabbtv(&shop_buf, absbtv(), 0);
      if (sameas(shop_buf.key1, cur_plr->key0)) {
        
        if (atol(&nt_storage_word_buf[400]) < 0) {
          prf(str_0041aae4);
          flush_starred_output(cur_user);
        } else if (strlen(&nt_storage_word_buf[400]) > 8) {
          
          prf(str_0041ab1e);
          flush_starred_output(cur_user);
        } else {
          
          shop_buf.sale_price = atol(&nt_storage_word_buf[400]);
          nt_storage_word_buf;
          cur_plr->riblets = cur_plr->riblets + shop_buf.safe_riblets;
          send_game_message(cur_user, YOUSELL,
                            spr(str_0041a94a, shop_buf.safe_riblets));
          shop_buf.safe_riblets = 0;
          updbtv(&shop_buf);
          
          setbtv(room_file);
          setmem(room_buf.street, 50, 0);
          sprintf(room_buf.street, str_0041ab43,
                  shop_buf.sale_price);
          room_buf.sale_state = 2;
          save_room_record();
        }
      } else {
        send_game_message(cur_user, NOTYERS);
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    
    if (room_buf.sale_state != 1) {
      send_game_message(cur_user, NOTRADE);
      return;
    }
    slot = find_held_item(&nt_storage_word_buf[200], 2);
    slot; slot; 
    if (slot > -1) {
      setbtv(shop_file);
      if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
        gabbtv(&shop_buf, absbtv(), 0);
        
        free = -1;
        for (j = 0; j < 20; j++) {
          if (shop_buf.items[j] == -1) {
            free = j;
            j = 20;
          }
        }
      }
      if (free > -1) {
        
        price = item_price(cur_plr->item_extra[slot], cur_plr->items[slot]);
        price = price + price * shop_price_percent(0) / 100;
        if (price < 1) {
          send_game_message(cur_user, DONTWANT);
          return;
        }
        if (price > shop_buf.safe_riblets) {
          send_game_message(cur_user, CANTAFF);
          return;
        }
        
        cur_plr->load -= item_table[cur_plr->items[slot]].weight;
        send_game_message(cur_user, SOLD, item_table[cur_plr->items[slot]].key1,
                          spr(str_0041a94a, price));
        cur_plr->riblets = cur_plr->riblets + price;
        


        shop_buf.items[free] = cur_plr->items[slot];
        shop_buf.item_extra[free] = cur_plr->item_extra[slot];
        if (sameas(shop_buf.key1, str_0041ab5b) == 0) {
          shop_buf.safe_riblets = shop_buf.safe_riblets - price;
        }
        updbtv(&shop_buf);
        cur_plr->items[slot] = -1;
        cur_plr->item_extra[slot] = -1;
        
        setmem(text, 200, 0);
        sprintf(text, str_0041ab68,
                cur_plr->key0, item_table[shop_buf.items[free]].key1, price);
        tell_player_or_store(shop_buf.key1, text, -10L);
      } else {
        send_game_message(cur_user, OVS);
      }
    } else {
      send_game_message(cur_user, NOTCAR, &nt_storage_word_buf[200]);
      nt_storage_word_buf;
    }
  }
}
