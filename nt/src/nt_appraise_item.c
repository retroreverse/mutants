#include "nt_port.h"
#include "messages.h"
extern char str_0041a94a[];
void appraise_item(void)
{
  int slot;   
  long price; 

  progress_mark = 58;
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  if (room_buf.maint_center == 1) {
    fix_cost_quote();
    return;
  }
  
  if (room_buf.sale_state != 1) {
    send_game_message(cur_user, NOTRADE);
    return;
  }
  slot = find_held_item(&word_buf[200], 2);
  if (slot > -1) {
    
    price = item_price(cur_plr->item_extra[slot], cur_plr->items[slot]);
    price = price + price * shop_price_percent(0) / 100;
    if (price < 1) {
      send_game_message(cur_user, WONOT);
      return;
    }
    send_game_message(cur_user, APPR, item_table[cur_plr->items[slot]].key1,
                      spr(str_0041a94a, price));
  } else {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
  }
}
