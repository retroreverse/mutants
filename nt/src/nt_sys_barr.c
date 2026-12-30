#include "nt_port.h"
#include "messages.h"

void sys_barr(void)
{
  char name[30]; 
  int i;         

  if (num_words < 3 || strlen(&word_buf[400]) > 9) {
    reply_what();
    return;
  }
  setmem(name, 30, 0);
  for (i = 0; strlen(&word_buf[400]) > i; i++) {
    if (i == 0) { name[i] = toupper(word_buf[400 + i]); }
    else { name[i] = word_buf[400 + i]; }
  }
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  strncpy(room_buf.allowed_name, name, 30);
  save_room_record();
  send_game_message(cur_user, RESTP, name);
}
