#include "nt_port.h"
#include "messages.h"

void spell_area_lock(void)
{
  
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  
  if (player_far_from_origin(0)) {
    if (room_buf.sale_state == 1 && cur_plr->year != master_year) {
      
      setbtv(shop_file);
      if (qrybtv(&room_buf, 0, 55)) {
        gabbtv(&shop_buf, absbtv(), 0);
        
        if (sameas(shop_buf.key1, cur_plr)) {
          
          strncpy(room_buf.allowed_name, cur_plr, 30);
          save_room_record();
          show_red_message(AIYS);
        } else {
          show_red_message(PROCFL);
        }
      } else {
        show_red_message(PROCFL);
      }
    } else {
      show_red_message(PROCFL);
    }
  } else {
    show_red_message(PROCFL);
  }
  flush_starred_output(cur_user);
}
