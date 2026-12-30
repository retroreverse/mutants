#include "nt_port.h"
#include "messages.h"
extern char str_0041aa55[];
extern char str_0041aa47[];
extern char str_0041a81d[];
extern char str_0041a7a6[];
extern char str_0041a7ae[];
void list_room_items(void)
{
  int i;         
  int found;     
  char name[16]; 
  char text[30]; 

  setmem(items_text, 255, 0);
  found = 0;
  for (i = 0; item_count > i; i++) {
    room_item_counts[i] = 0;
  }
  if (sameas(word_buf, str_0041aa55) && cur_user < line_count) {
    clear_menu_buttons();
  }
  for (i = 0; i < 6; i++) {
    if (room_buf.items[i] > -1) {
      strncpy(text, item_table[room_buf.items[i]].key1, 30);
      if (sameas(word_buf, str_0041aa55) && cur_user < line_count) {
        strncpy(name, item_table[room_buf.items[i]].key1, 12);
        name[11] = 0;
        add_menu_button(name);
      }
      if (text[strlen(text) - 1] != 's') {
        strcat(items_text, article_for_word(text, 0));
      }
      strcat(items_text, text);
      if (room_item_counts[room_buf.items[i]] > 0) {
        strcat(items_text, spr(str_0041aa47, room_item_counts[room_buf.items[i]]));
      }
      strcat(items_text, str_0041a81d);
      room_item_counts[room_buf.items[i]]++;
      found = 1;
    }
  }
  if (sameas(word_buf, str_0041aa55) && cur_user < line_count) {
    blank_menu_buttons();
  }
  if (found) {
    
    items_text[strlen(items_text) - 2] = '.';
    send_game_message(cur_user, GRO, str_0041a7a6, str_0041a7ae, items_text);
  }
  if (sameas(word_buf, str_0041aa55)) {
    if (found == 0) {
      send_game_message(cur_user, LONGR);
    }
    show_red_message(PLLOO, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
}
