#include "nt_port.h"
#include "messages.h"
extern char str_0041ab93[];
extern char str_0041ab9b[];
extern char str_0041aade[];
extern char str_0041aba0[];
extern char str_0041aba9[];
extern char str_0041abce[];
extern char str_0041abd3[];
extern char str_0041a94a[];
extern char str_0041abe3[];
extern char str_0041ac00[];
extern char str_0041ac1a[];
extern char str_0041ac1f[];
extern char str_0041a65c[];
void buy_item(void)
{
  int i;          
  int n;          
  int found;      
  int slot;       
  long price;     
  char post[100]; 
  char text[200]; 

  progress_mark = 61;
  i = 0;
  if (num_words > 1) {
    if (sameas(&word_buf[200], str_0041ab93)) {
      buy_credits();
      i = 1;
    } else if (sameas(&word_buf[200], str_0041ab9b)) {
      buy_ions();
      i = 1;
    } else if (sameas(&word_buf[200], str_0041aade)) {
      i = 1;
      if (room_buf.sale_state == 2) {
        shop_price_percent(0);
        if (cur_plr->riblets >= shop_buf.sale_price) {
          cur_plr->riblets = cur_plr->riblets - shop_buf.sale_price;
          
          if (sameas(shop_buf.key1, str_0041aba0) == 0) {
            setmem(text, 200, 0);
            sprintf(text, str_0041aba9,
                    cur_plr->key0);
            tell_player_or_store(shop_buf.key1, text, 0L);
            strncpy(post, str_0041abce, 100);
            tell_player_or_store(shop_buf.key1, post, shop_buf.sale_price);
            setbtv(shop_file);
          }
          
          strncpy(shop_buf.key1, cur_plr->key0, 30);
          updbtv(&shop_buf);
          room_buf.sale_state = 1;
          setmem(room_buf.street, 50, 0);
          strcat(room_buf.street, str_0041abd3);
          strcat(room_buf.street, cur_plr->key0);
          save_room_record();
          send_game_message(cur_user, BUYSTR);
        } else {
          send_game_message(cur_user, NOGOLD2, spr(str_0041a94a, shop_buf.sale_price));
        }
      } else {
        send_game_message(cur_user, NOSALE);
      }
    }
  }
  if (i) {
    return;
  }
  if (room_buf.sale_state == 1) {
    
    setbtv(shop_file);
    qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55);
    gabbtv(&shop_buf, absbtv(), 0);
    if (num_words > 1) {
      
      (void)&slot;
      n = atol(&word_buf[200]);
      if (n > 0 && n < 21 ) { if ( shop_buf.items[--n] > -1) {
        price = shop_sell_price(shop_buf.item_extra[n], shop_buf.items[n]);
        if (cur_plr->riblets >= price) {
          
          slot = -1;
          for (i = 0; i < 6; i++) {
            if (cur_plr->items[i] == -1) {
              slot = i;
              i = 6;
            }
          }
          if (slot > -1) {
            
            cur_plr->items[slot] = shop_buf.items[n];
            cur_plr->item_extra[slot] = shop_buf.item_extra[n];
            cur_plr->load += item_table[cur_plr->items[slot]].weight;
            shop_buf.items[n] = -1;
            shop_buf.item_extra[n] = -1;
            shop_buf.safe_riblets = shop_buf.safe_riblets + price;
            updbtv(&shop_buf);
            send_game_message(cur_user, SOLDIT, spr(str_0041a94a, price),
                              item_table[cur_plr->items[slot]].key1);
            cur_plr->riblets = cur_plr->riblets - price;
            
            setmem(text, 200, 0);
            sprintf(text, str_0041abe3, cur_plr->key0,
                    item_table[cur_plr->items[slot]].key1, price);
            tell_player_or_store(shop_buf.key1, text, -10L);
            
            if (item_table[cur_plr->items[slot]].weight >
                    cur_plr->strength * 10 &&
                cur_user < line_count && cur_plr->strength < 60) {
              prf(str_0041ac00);
              flush_starred_output(cur_user);
              strncpy(word_buf, str_0041ac1a, 10);
              strncpy(&word_buf[200], item_table[cur_plr->items[slot]].key1,
                      20);
              num_words = 2;
              drop_item();
            }
          } else {
            send_game_message(cur_user, NOROOM);
          }
        } else {
          send_game_message(cur_user, NOGOLD, spr(str_0041a94a, price));
        }
      } else {
        send_game_message(cur_user, NOTSELL);
      } } else {
        send_game_message(cur_user, NOTSELL);
      }
    } else {
      
      found = 0;
      n = 0;
      for (i = 0; i < 20; i++) {
        if (shop_buf.items[i] > -1) {
          price = shop_sell_price(shop_buf.item_extra[i], shop_buf.items[i]);
          if (found == 0) {
            send_game_message(cur_user, FORSALE);
          }
          prf(str_0041ac1f, i + 1, item_table[shop_buf.items[i]].key1,
              spr(str_0041a94a, price));
          found = 1;
          n++;
          if (n > 1) {
            prf(str_0041a65c);
            n = 0;
          }
        }
      }
      if (found == 0) {
        send_game_message(cur_user, NOSTOCK);
      } else {
        prf(str_0041a65c);
        flush_starred_output(cur_user);
      }
    }
  } else if (room_buf.sale_state == 2) {
    reply_what();
  } else {
    send_game_message(cur_user, NOTRADE);
  }
}
