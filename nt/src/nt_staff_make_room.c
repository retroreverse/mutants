#include "nt_port.h"
#include "messages.h"

void staff_make_room(         
                            int dir)
{
  int slot; 

  
  slot = find_held_item(&word_buf[400], 3);
  

  if (read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                     cur_plr->y + dir_dy[dir],
                                     cur_plr->year + dir_dyear[dir])) == 0) {
    open_exits_to_new_place(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                            cur_plr->year + dir_dyear[dir]);
  } else {
    cur_plr->item_extra[slot]++;
    send_game_message(cur_user, NOTHAP);
  }
}
