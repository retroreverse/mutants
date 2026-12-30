#include "nt_port.h"
#include "messages.h"
extern char str_0041a597[];
extern char str_0041a593[];
void spell_clone(void)
{
  int slot;      
  int free_slot; 
  int i;         
  int failed;    
  long cost;     

  slot = find_held_item(&word_buf[200], 2);
  free_slot = -1;
  if (slot > -1) {
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] == -1) {
        free_slot = i;
        i = 10;
      }
    }
    if (free_slot > -1) {
      
      cost =
          item_rating(cur_plr->items[slot], cur_plr->item_extra[slot]) * 200L;
      if (cur_plr->ions >= cost) {
        cur_plr->ions -= cost;
        failed = 0;
        
        if (item_table[cur_plr->items[slot]].item_type == 6 &&
            random_below(3) == 0) {
          
          show_red_message(POTEXP, item_table[cur_plr->items[slot]].key1);
          show_red_message(DAMAGE, spr(str_0041a597, 9));
          flush_starred_output(cur_user);
          show_red_message(POTITEX, item_table[cur_plr->items[slot]].key1,
                           cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 9);
          
          cur_plr->items[slot] = -1;
          cur_plr->item_extra[slot] = -1;
          cur_plr->poison += 10;
          cur_plr->hit_points -= 9;
          if (cur_plr->hit_points < 1) {
            send_game_message(cur_user, YOUDEAD);
            drop_items_on_death(cur_user);
          }
          failed = 1;
        }
        
        if (cur_plr->items[slot] == 266 || cur_plr->items[slot] == 267) {
          failed = 1;
        }
        if (!failed) {
          
          cur_plr->items[free_slot] = cur_plr->items[slot];
          cur_plr->item_extra[free_slot] = cur_plr->item_extra[slot];
          send_game_message(
              cur_user, IMA,
              article_for_word(item_table[cur_plr->items[free_slot]].key1, 0),
              item_table[cur_plr->items[free_slot]].key1);
          show_red_message(
              ISHA,
              article_for_word(item_table[cur_plr->items[free_slot]].key1, 0),
              item_table[cur_plr->items[free_slot]].key1, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
              cur_user, 0);
        } else {
          send_game_message(cur_user, PROCFL);
        }
      } else {
        
        send_game_message(cur_user, COSCLO, spr(str_0041a593, cost),
                          item_table[cur_plr->items[slot]].key1);
      }
    } else {
      send_game_message(cur_user, PROCFL);
    }
  } else {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
  }
}
