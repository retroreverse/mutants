#include "nt_port.h"
#include "messages.h"
extern char str_0041acc1[];
extern char str_0041a73b[];
extern char str_0041a65c[];
extern char str_0041acca[];
void speak_to_room(void)
{
  int i; 

  progress_mark = 70;
  
  if (num_words > 1) {
    prf(str_0041acc1, cur_plr->key0, word_buf);
    for (i = 1; i < num_words; i++) {
      prf(str_0041a73b, &word_buf[i * 200]);
    }
    prf(str_0041a65c);
    
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 8);
    
    prf(str_0041acca);
    flush_starred_output(cur_user);
  } else {
    reply_what();
  }
}
