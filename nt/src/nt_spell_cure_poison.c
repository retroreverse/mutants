#include "nt_port.h"
#include "messages.h"

void spell_cure_poison(void)
{
  int i;                 
  struct mutpl_rec* rec; 

  if (num_words < 2) {
    reply_what();
    return;
  }
  for (i = 0; i < nterms; i++) {
    rec = find_user_record(i);
    if (rec->state == 2 && sameto(&word_buf[200], rec->key0)) {
      if (rec->poison > 0) {
        rec->poison = 0;
        send_game_message(i, HEU, cur_plr);
        send_game_message(cur_user, UHEA, rec);
      } else {
        send_game_message(cur_user, NHEA, rec);
      }
      return;
    }
  }
  send_game_message(cur_user, 0x436);
}
