#include "nt_port.h"
#include "messages.h"
extern char str_0041aab1[];
extern char str_0041aa4d[];
extern char str_0041aa51[];
void wear_armour(void)
{
  int slot;    
  int old;     
  int oldcond; 

  progress_mark = 55;
  if (num_words < 2) {
    reply_what();
    return;
  }
  slot = find_held_item(&word_buf[200], 2);
  if (slot == -1) {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
    return;
  }
  old = -1;
  oldcond = -1;
  if (item_table[cur_plr->items[slot]].item_type != 2) {
    send_game_message(cur_user, NOTAR);
    return;
  }
  
  if (item_table[cur_plr->items[slot]].weight > cur_plr->strength * 10 &&
      cur_user < line_count && cur_plr->strength < 60) {
    prf(str_0041aab1);
    outprf(cur_user);
    return;
  }
  
  if (cur_plr->armour_item > -1) {
    old = cur_plr->armour_item;
    oldcond = cur_plr->armour_condition;
    cur_plr->load = cur_plr->load + item_table[old].weight;
    send_game_message(cur_user, REAR, item_table[old].key1);
    show_red_message(REARA, cur_plr, cur_plr->sex == 0 ? str_0041aa4d : str_0041aa51,
                     item_table[old].key1);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
  
  cur_plr->armour_item = cur_plr->items[slot];
  cur_plr->armour_condition = cur_plr->item_extra[slot];
  if (old == -1) {
    cur_plr->items[slot] = -1;
    cur_plr->item_extra[slot] = -1;
  } else {
    cur_plr->items[slot] = old;
    cur_plr->item_extra[slot] = oldcond;
  }
  cur_plr->load = cur_plr->load - item_table[cur_plr->armour_item].weight;
  send_game_message(cur_user, PUTAR, item_table[cur_plr->armour_item].key1);
  show_red_message(PUTARA, cur_plr, cur_plr->sex == 0 ? str_0041aa4d : str_0041aa51,
                   item_table[cur_plr->armour_item].key1);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, -1, 0);
}
