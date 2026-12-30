#include "nt_port.h"
#include "messages.h"
extern char str_0041a94a[];
extern char str_0041a734[];
void show_score(void)
{
  setbtv(high_file);
  if (qrybtv(cur_plr, 0, 55) != 0) {
    gabbtv(&hi_buf, absbtv(), 0);
    send_game_message(cur_user, URSCR, spr(str_0041a94a, hi_buf.key1));
  } else {
    send_game_message(cur_user, URSCR, spr(str_0041a734, 0));
  }
}
