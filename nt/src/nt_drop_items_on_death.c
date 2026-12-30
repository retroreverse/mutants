#include "nt_port.h"
#include "messages.h"
extern char str_00419f97[];
void drop_items_on_death(          
                         int unum)
{
  int i;               
  struct mutpl_rec* p; 
  int j;               
                       

  

  p = find_user_record(unum);
  read_room_by_key(room_key_text(p->x, p->y, p->year));
  p->items[9] = p->armour_item;
  p->item_extra[9] = p->armour_condition;
  p->items[8] = 2;
  p->item_extra[8] = p->class_num;
  p->summoned = 0;
  if (unum < line_count) {
    
    j = cur_user;
    cur_user = unum;
    cur_plr = find_user_record(cur_user);
    end_memorized_spell();
    cur_user = j;
    cur_plr = find_user_record(cur_user);
    p->item_extra[8] = 111;
  }
  

  for (i = 0; i < 10; i++) {
    if (p->items[i] > 1) {
      for (j = 0; j < 6; j++) {
        if (room_buf.items[j] == -1) {
          prf(str_00419f97,
              article_for_word(item_table[p->items[i]].key1, 0),
              item_table[p->items[i]].key1, p);
          room_buf.items[j] = p->items[i];
          room_buf.item_extra[j] = p->item_extra[i];
          j = 6;
          j = j; j = j;
        }
      }
    }
  }
  
  show_red_message(CRUMB, p);
  broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
  save_room_record();
  
  for (i = 0; i < slot_count; i++) {
    if (find_user_record(i)->state == 2 &&
        find_user_record(i)->opponent == unum) {
      find_user_record(i)->opponent = -1;
      if (line_count - 1 < i) {
        monster_freed_confused(i);
      }
    }
  }
  
  if (line_count - 1 < unum) {
    
    find_user_record(unum)->state = 0;
    if (unum > line_count) {
      respawn_monster_as_egg(unum);
    }
  } else {
    

    if (poll_user == unum) {
      stop_polling(poll_user);
      poll_user = -1;
      find_user_record(unum)->state = 3;
      for (j = 0; j < nterms; j++) {
        if (find_user_record(j)->state == 2) {
          poll_user = j;
          begin_polling(poll_user, monster_clock_timer);
          j = nterms;
        }
      }
    }
    
    reset_dead_player(unum);
  }
}
