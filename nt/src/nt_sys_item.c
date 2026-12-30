#include "nt_port.h"
#include "messages.h"
extern char str_0041bbdb[];
void sys_item(void)
{
  
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  if (atoi(&word_buf[400]) - 1 > item_count - 1 || atoi(&word_buf[400]) < 1) {
    send_game_message(cur_user, ITEMTH, spr(str_0041bbdb, item_count));
    return;
  }
  

  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  room_buf.items[0] = atoi(&word_buf[400]) - 1;
  room_buf.item_extra[0] = item_table[room_buf.items[0]].statistic;
  save_room_record();
  
  show_red_message(ITAP, item_table[room_buf.items[0]].key1);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    -1, 0);
}
