#include "nt_port.h"
#include "messages.h"
extern char str_0041a7a6[];
extern char str_0041a734[];
extern char str_0041aa43[];
extern char str_0041aa47[];
extern char str_0041a81d[];
extern char str_0041a99d[];
extern char str_0041a762[];
extern char str_0041a7ae[];
extern char str_0041aa4d[];
extern char str_0041aa51[];
void list_inventory(void)
{
  int i;         
  int found;     
  char name[16]; 

  setmem(inv_text, 255, 0);
  for (i = 0; item_count > i; i++) {
    inv_counts[i] = 0;
  }
  show_red_message(INV, str_0041a7a6, spr(str_0041a734, cur_plr->load));
  if (sameas(word_buf, str_0041aa43) && cur_user < line_count) {
    clear_menu_buttons();
  }
  found = 0;
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] > -1) {
      strcat(inv_text, item_table[cur_plr->items[i]].key1);
      if (sameas(word_buf, str_0041aa43) && cur_user < line_count) {
        stzcpy(name, item_table[cur_plr->items[i]].key1, 12);
        name[11] = 0;
        add_menu_button(name);
      }
      if (inv_counts[cur_plr->items[i]] > 0) {
        strcat(inv_text, spr(str_0041aa47, inv_counts[cur_plr->items[i]]));
      }
      strcat(inv_text, str_0041a81d);
      inv_counts[cur_plr->items[i]]++;
      found = 1;
    }
  }
  if (sameas(word_buf, str_0041aa43) && cur_user < line_count) {
    blank_menu_buttons();
  }
  if (found == 0) {
    strcat(inv_text, str_0041a99d);
  } else {
    
    i = strlen(inv_text) - 2;
    inv_text[i] = '.';
    inv_text[i + 1] = 0;
  }
  
  prf(str_0041a762, inv_text, str_0041a7ae);
  flush_starred_output(cur_user);
  
  if (sameas(word_buf, str_0041aa43) && place_is_dark(0) == 0 &&
      (cur_plr->option_bits & 4) == 0) {
    show_red_message(SUP, cur_plr, cur_plr->sex == 0 ? str_0041aa4d : str_0041aa51);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
}
