#include "nt_port.h"
#include "messages.h"
extern char str_0041aeaf[];
extern char str_0041a94a[];
void secure_shop_ions(void)
{
  long amount; 

  if (num_words < 2) {
    reply_what();
  } else {
    
    amount = atol(&word_buf[200]);
    
    if (cur_plr->ions < amount) {
      send_game_message(cur_user, NOTEIO);
    }
    
    else if (amount < 100000L) {
      send_game_message(cur_user, MINION);
    } else {
      
      setbtv(shop_file);
      if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55) !=
          0) {
        gabbtv(&shop_buf, absbtv(), 0);
        
        if (sameas(shop_buf.key1, uacoff(usrnum)) == 0) {
          prf(str_0041aeaf);
          outprf(cur_user);
        }
        
        else if (amount >= 0L) {
          shop_buf.security_ions += amount;
          cur_plr->ions = cur_plr->ions - amount;
          updbtv(&shop_buf);
          send_game_message(cur_user, TROK, spr(str_0041a94a, amount));
        }
        
        else {
          cur_plr->ions += amount;
          if (cur_plr->ions < 0L) {
            cur_plr->ions = 0L;
          }
          send_game_message(cur_user, CRAZY);
          
          cur_plr->hit_points -= 12;
          if (cur_plr->hit_points < 0) {
            cur_plr->hit_points = 0;
            send_game_message(cur_user, YOUDEAD);
            drop_items_on_death(cur_user);
          }
        }
      } else {
        send_game_message(cur_user, NOTYET);
      }
    }
  }
}
