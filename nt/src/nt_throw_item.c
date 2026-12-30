#include "nt_port.h"
#include "messages.h"
extern char str_0041aa8c[];
extern char str_0041aa4d[];
extern char str_0041aa51[];
void throw_item(void)
{
  char key[10];
  int slot; 
  int dir;      
  int delta;    
  int exit;     
  int extra;    
  int item;     
  int who;      
  int j;        

  if (num_words < 3) { reply_what(); } else {
    who = find_held_item(&word_buf[400], 3);
    if (who == -1) {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    } else {
      strcpy(key, str_0041aa8c);
      dir = direction_from_word(&word_buf[200]);
      if (dir > -1) {
        send_game_message(cur_user, THRO, item_table[cur_plr->items[who]].key1,
                          dir_names[dir]);
        if ((cur_plr->option_bits & 4) == 0 && place_is_dark(0) == 0) {
          

          show_red_message(HTHRO, cur_plr, cur_plr->sex == 0 ? str_0041aa4d : str_0041aa51,
                           item_table[who].key1, dir_names[dir]);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 1);
        }
        cur_plr->load -= item_table[cur_plr->items[who]].weight;
        delta = 1;
        if (dir == 1 || dir == 3) {
          delta = -1;
        }
        exit = room_buf.exits[dir];
        strncpy(
            key,
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            10);
        if (exit != 1 && exit != 10) {
          strncpy(key, room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                  10);
        }
        if (sameas(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), key) ==
            0) {
          read_room_by_key(key);
        }
        
        slot = -1;
        
        for (j = 0; j < 6; j++) {
          if (room_buf.items[j] == -1) {
            slot = j;
            j = 7;
          }
        }
        item = -1;
        extra = -1;
        if (slot == -1) {
          
          slot = random_below(6);
          send_game_message(
              cur_user, IMA,
              article_for_word(item_table[room_buf.items[slot]].key1, 0),
              item_table[room_buf.items[slot]].key1);
          flush_starred_output(cur_user);
          if (place_is_dark(0) == 0) {
            show_red_message(IDI, item_table[room_buf.items[slot]].key1);
            broadcast_to_room(key, cur_user, -1, 0);
          }
          item = room_buf.items[slot];
          extra = room_buf.item_extra[slot];
          cur_plr->load += item_table[item].weight;
        }
        room_buf.items[slot] = cur_plr->items[who];
        room_buf.item_extra[slot] = cur_plr->item_extra[who];
        save_room_record();
        if (exit == 1) {
          if (place_is_dark(0) == 0) {
            show_red_message(LANDD, item_table[cur_plr->items[who]].key1,
                             dir_names[dir + delta]);
            broadcast_to_room(key, cur_user, -1, 1);
          }
        } else {
          if (place_is_dark(0) == 0) {
            show_red_message(LANDF, item_table[cur_plr->items[who]].key1);
          } else {
            show_red_message(HITGR);
          }
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1, -1, 1);
        }
        cur_plr->items[who] = item;
        cur_plr->item_extra[who] = extra;
        if (cur_plr->load <= option_val[12] * cur_plr->strength &&
            (cur_plr->option_bits & 64) != 0) {
          cur_plr->option_bits &= ~64L;
        }
      } else {
        reply_what();
      }
    }
  }
}
