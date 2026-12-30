#include "nt_port.h"
#include "messages.h"
extern char str_0041a81d[];
extern char str_0041a820[];
extern char str_0041a749[];
extern char str_0041a6cf[];
extern char str_0041a824[];
extern char str_0041a829[];
extern char str_0041a83d[];
extern char str_0041a847[];
extern char str_0041a734[];
extern char str_0041a850[];
extern char str_0041a73b[];
extern char str_0041a855[];
extern char str_0041a85b[];
extern char str_0041a860[];
void scan_place_occupants(void)
{
  int eggs;            
  int hatching;        
  int count;           
  int j;               
  int limit;           
  struct mutpl_rec* p; 
  int list[100];
  int seen[4];       
  char name[16];       
  char text[100];      
  int flag;            
  int i;               

  count = 0;
  eggs = 0;
  hatching = 0;
  setmem(text, 100, 0);
  for (i = 0; i < 4; i++) {
    seen[i] = 0;
  }
  limit = find_year_record(cur_plr->year)->count;
  for (i = 0; i < limit; i++) {
    if (count > 98) {
      break;
    }
    progress_mark = 42;
    p = find_user_record(find_year_record(cur_plr->year)->users[i]);
    i; i; i; i; i; i; i; 
    
    if (find_year_record(cur_plr->year)->users[i] != cur_user) {
      
      if (p->state == 2 || p->state == -5 || p->state == -4) {
        
        if ((p->option_bits & 4) == 0) {
          if (cur_plr->x == p->x && cur_plr->y == p->y) {
            
            if (p->state == 2) {
              list[count] = find_year_record(cur_plr->year)->users[i];
              count++;
            } else if (p->state == -5 || p->state == -4) {
              eggs++;
              if (p->state == -4) {
                hatching++;
              }
            }
          } else {
            
            for (j = 0; j < 4; j++) {
              if (seen[j] == 0 && room_buf.exits[j] > 0 &&
                  room_buf.exits[j] < 11 && p->x - dir_dx[j] == cur_plr->x &&
                  p->y - dir_dy[j] == cur_plr->y && p->state == 2) {
                strcat(text, dir_names[j]);
                strcat(text, str_0041a81d);
                seen[j] = 1;
              }
            }
          }
        }
      }
    }
  }
  if (count > 0) {
    
    if (sameas(word_buf, str_0041a820) && cur_user < line_count) {
      clear_menu_buttons();
    }
    for (i = 0; i < count; i++) {
      if (count < 10 && sameas(word_buf, str_0041a820) && cur_user < line_count) {
        progress_mark = 43;
        strncpy(name, find_user_record(list[i])->key0, 12);
        name[11] = 0;
        add_menu_button(name);
      }
      progress_mark = 44;
      prf(str_0041a749, find_user_record(list[i]));
      if (count - 1 > i) {
        prf(str_0041a81d);
      } else {
        prf(str_0041a6cf);
      }
      if (count - 2 == i && count > 1) {
        prf(str_0041a824);
      }
    }
    if (count > 1) {
      prf(str_0041a829);
    } else {
      prf(str_0041a83d);
    }
    flush_starred_output(cur_user);
  }
  if (sameas(word_buf, str_0041a820)) {
    blank_menu_buttons();
    if (count == 0) {
      send_game_message(cur_user, LOONO);
    }
    show_red_message(LOOW, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
  
  if (text[0] != 0 && look_ahead == 0) {
    text[strlen(text) - 2] = 0;
    send_game_message(cur_user, SHADO, str_0041a847, text);
  }
  
  if (eggs == 1) {
    if (hatching != 0) {
      send_game_message(cur_user, EGG1H);
    } else {
      send_game_message(cur_user, EGG1);
    }
  } else if (eggs > 1) {
    send_game_message(cur_user, EGGS, spr(str_0041a734, eggs), spr(str_0041a734, hatching));
  }
  
  if ((cur_plr->option_bits & 4) == 0) {
    flag = 0;
    if (num_words == 1 && count > 0) {
      for (i = 0; i < count; i++) {
        if (random_below(option_val[11]) == 0) {
          if (find_user_record(list[i])->opponent == -1 ||
              find_user_record(list[i])->opponent > nterms) {
            if (list[i] > nterms - 1) {
              flag = 1;
              add_to_attack_list(list[i]);
              find_user_record(list[i])->opponent = cur_user;
              if (i > 0) {
                prf(str_0041a850);
              }
              prf(str_0041a73b, find_user_record(list[i]));
              prf(str_0041a855, monster_table[find_user_record(list[i])->class_num]
                               .talk_verb);
              prf(str_0041a85b, monster_table[find_user_record(list[i])->class_num]
                              .battle_phrase);
              prf(str_0041a860, cur_plr);
            }
          }
        }
      }
      if (flag == 1) {
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          -1, -1, 4);
      }
    }
  }
}
