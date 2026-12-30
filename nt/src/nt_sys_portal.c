#include "nt_port.h"
#include "messages.h"

void sys_portal(void)
{
  int x; 
  int y; 
  int z; 

  if (num_words < 5) {
    reply_what();
    return;
  }
  x = atoi(&word_buf[400]);
  y = atoi(&word_buf[600]);
  z = atoi(&word_buf[800]);
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  strncpy(room_buf.portal_key, room_key_text(x, y, z), 10);
  save_room_record();
  send_game_message(cur_user, POR);
}
