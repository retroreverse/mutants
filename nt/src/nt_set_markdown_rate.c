#include "nt_port.h"
#include "messages.h"
extern char str_0041a94a[];
void set_markdown_rate(void)
{
  long rate; 

  progress_mark = 66;
  
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 1) {
        reply_what();
      } else {
        
        rate = atol(&word_buf[200]);
        if (rate < -3000L || rate > 3000L) {
          send_game_message(cur_user, UNRE);
        } else {
          

          shop_buf.markdown = rate;
          send_game_message(cur_user, NDR, spr(str_0041a94a, shop_buf.markdown));
          updbtv(&shop_buf);
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTYERS);
  }
}
