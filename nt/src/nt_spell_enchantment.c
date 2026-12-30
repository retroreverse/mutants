#include "nt_port.h"
#include "messages.h"
extern char str_0041a593[];
void spell_enchantment(void)
{
  long price; 
  int slot;   

  
  slot = find_held_item(&word_buf[200], 2);
  if (slot > -1) {
    
    if (cur_plr->item_extra[slot] > 99) {
      if (cur_plr->item_extra[slot] < 200) {
        if (item_table[cur_plr->items[slot]].item_type == 0 ||
            item_table[cur_plr->items[slot]].item_type == 2) {
          

          price = item_rating(cur_plr->items[slot], cur_plr->item_extra[slot]) *
                  (cur_plr->item_extra[slot] - 99) * 10;
          price = price << 2;
          if (cur_plr->ions >= price) {
            send_game_message(cur_user, ENCHANT,
                              item_table[cur_plr->items[slot]].key1);
            cur_plr->item_extra[slot]++;
            cur_plr->ions -= price;
          } else {
            send_game_message(cur_user, ECHF, spr(str_0041a593, price),
                              item_table[cur_plr->items[slot]].key1);
          }
        } else {
          send_game_message(cur_user, NOTHAP);
        }
      } else {
        send_game_message(cur_user, NOTHAP);
      }
    } else {
      send_game_message(cur_user, PURE);
    }
  } else {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
  }
}
