#include "nt_port.h"
#include "messages.h"
extern char str_0041c15a[];
extern char str_0041c17a[];
extern char str_0041c17f[];
extern char str_0041c184[];
extern char str_0041c189[];
extern char str_0041c18f[];
extern char str_0041c195[];
void monster_point_staff(void)
{
  char dir[10]; 
  int unum;     
  int staff;    
  int i;        

  if (cur_plr->level >= 6) {
    
    staff = -1;
    for (i = 0; i < 10; i++) {
      if (item_table[cur_plr->items[i]].item_type == 3 &&
          cur_plr->item_extra[i] > 1) {
        if (item_table[cur_plr->items[i]].special_power == 2) {
          
          prf(str_0041c15a, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1, -1, 0);
          stzcpy(word_buf, str_0041c17a, 10);
          stzcpy(&word_buf[200], item_table[cur_plr->items[i]].key1, 10);
          num_words = 2;
          convert_item();
          monster_acted = 1;
          return;
        }
        staff = i;
        i = 10;
      }
    }
    if (staff > -1) {
      
      setmem(dir, 10, 0);
      unum = cur_plr->opponent;
      if (unum > -1) {
        progress_mark = 22;
        if (find_user_record(unum)->year == cur_plr->year) {
          progress_mark = 23;
          if (find_user_record(unum)->y == cur_plr->y) {
            progress_mark = 24;
            if (find_user_record(unum)->x > cur_plr->x) {
              strcpy(dir, str_0041c17f);
            } else {
              strcpy(dir, str_0041c184);
            }
          } else {
            progress_mark = 25;
            if (find_user_record(unum)->x == cur_plr->x) {
              progress_mark = 26;
              if (find_user_record(unum)->y > cur_plr->y) {
                strcpy(dir, str_0041c189);
              } else {
                strcpy(dir, str_0041c18f);
              }
            }
          }
          
          if (strlen(dir) > 0) {
            strncpy(word_buf, str_0041c195, 10);
            strncpy(&word_buf[200], dir, 12);
            strncpy(&word_buf[400], item_table[cur_plr->items[staff]].key1, 25);
            num_words = 3;
            point_staff();
            if (cur_plr->item_extra[staff] < 1) {
              cur_plr->item_extra[staff]++;
            }
            monster_acted = 1;
          }
        }
      }
    }
  }
}
