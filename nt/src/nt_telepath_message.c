#include "nt_port.h"
#include "messages.h"
extern char str_0041a858[];
extern char str_0041a6cf[];
extern char str_0041ae89[];
void telepath_message(void)
{
  char text[256]; 
  int i;          

  if (num_words < 2) {
    reply_what();
  } else if (cur_plr->ions > 100L) {
    cur_plr->ions -= 100L;
    setmem(text, 255, 0);
    strcpy(text, cur_plr->key0);
    strcat(text, str_0041a858);
    for (i = 1; i < num_words; i++) {
      strcat(text, &word_buf[i * 200]);
      strcat(text, str_0041a6cf);
    }
    send_telepathic_blurb(text);
    prf(str_0041ae89);
    flush_starred_output(cur_user);
  } else {
    send_game_message(cur_user, NOIG);
  }
}
