#include "nt_port.h"
#include "messages.h"
extern char str_0041b974[];
extern char str_00419ee6[];
extern char str_00418208[];
extern char g_41b440[];
void echo_repeat_command(void)
{
  int i;

  prf((g_41b440 + 1332));
  for (i = 0; i < 3; i++) {
    prf((g_41b440 + 1349), cur_plr->last_args[i]);
  }
  prf((g_41b440 + 545));
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, -1, 0);
}
