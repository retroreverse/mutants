#include "nt_port.h"
#include "messages.h"
extern char str_0041a94a[];
void withdraw_takings(void)
{
  long amount; 

  progress_mark = 67;
  
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 1) {
        reply_what();
      } else {
        
        amount = atol(&word_buf[200]);
        if (amount < 0L) {
          amount = 0L;
        }
        
        if (shop_buf.safe_riblets >= amount) {
          shop_buf.safe_riblets = shop_buf.safe_riblets - amount;
          updbtv(&shop_buf);
          cur_plr->riblets = cur_plr->riblets + amount;
          send_game_message(cur_user, WITHH, spr(str_0041a94a, amount));
        } else {
          send_game_message(cur_user, NOTEN);
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTYERS);
  }
}
