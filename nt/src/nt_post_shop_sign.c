#include "nt_port.h"
#include "messages.h"
extern char str_0041a65d[];
extern char str_0041a6cf[];
void post_shop_sign(void)
{
  char text[200]; 
  char sign[50];  
  int i;          

  progress_mark = 77;
  
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      
      setmem(text, 200, 0);
      strcpy(text, str_0041a65d);
      for (i = 1; i < num_words; i++) {
        strcat(text, &word_buf[i * 200]);
        strcat(text, str_0041a6cf);
      }
      
      setmem(sign, 50, 0);
      strncat(sign, text, 49);
      setmem(room_buf.street, 50, 0);
      strcat(room_buf.street, sign);
      save_room_record();
      send_game_message(cur_user, WOAT);
      return;
    } else { send_game_message(cur_user, NOTYERS); return; }
  } else { send_game_message(cur_user, NOTYERS); }
}
