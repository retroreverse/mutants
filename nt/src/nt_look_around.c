#include "nt_port.h"
#include "messages.h"
extern char str_0041a734[];
extern char str_0041a737[];
extern char str_0041a73f[];
extern char str_0041a747[];
extern char str_0041a74c[];
void look_around(void)
{
  int who;  

  int dir;  
  int sign; 

  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
  } else {
    
    if (num_words == 1) {
      describe_place();
      return;
    }
    
    if ((who = find_player_here(&word_buf[200])) > -1) {
      progress_mark = 41;
      show_red_message(ULOOKA, cur_plr, find_user_record(who));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        who, cur_user, 0);
      send_game_message(who, LOOKU, cur_plr);
      

      if (who < line_count) {
        send_game_message(cur_user, ITSPL,
                          spr(str_0041a734, find_user_record(who)->level),
                          class_tab[find_user_record(who)->class_num].title);
      } else {
        send_game_message(cur_user, ITSPL,
                          spr(str_0041a734, find_user_record(who)->level),
                          monster_table[find_user_record(who)->class_num].key1);
      }
      
      if (find_user_record(who)->hit_points ==
          find_user_record(who)->max_hit_points) {
        send_game_message(cur_user, GOODHE, find_user_record(who));
      }
      

      else if (find_user_record(who)->max_hit_points -
                   (find_user_record(who)->max_hit_points / 4) <
               find_user_record(who)->hit_points) {
        send_game_message(cur_user, HEAL20, find_user_record(who));
      } else if (find_user_record(who)->max_hit_points -
                     find_user_record(who)->max_hit_points / 3 <
                 find_user_record(who)->hit_points) {
        send_game_message(cur_user, HEAL40, find_user_record(who));
      } else if (find_user_record(who)->max_hit_points -
                     (find_user_record(who)->max_hit_points / 2) <
                 find_user_record(who)->hit_points) {
        send_game_message(cur_user, HEAL60, find_user_record(who));
      } else {
        send_game_message(cur_user, HEAL80, find_user_record(who));
      }
      
      if (find_user_record(who)->items[0] > -1) {
        send_game_message(cur_user, PLCAR, find_user_record(who),
                          item_table[find_user_record(who)->items[0]].key1);
      }
    }
    
    else if (find_held_item(&word_buf[200], 2) > -1) {
      
      who = find_held_item(&word_buf[200], 2);
      
      if (item_table[cur_plr->items[who]].item_type == 3) {
        send_game_message(cur_user, STBL, item_table[cur_plr->items[who]].key1,
                          spr(str_0041a734, cur_plr->item_extra[who]));
      }
      
      else if (item_table[cur_plr->items[who]].item_type == 0) {
        if (cur_plr->item_extra[who] > 100) {
          send_game_message(cur_user, MAGICAL,
                            item_table[cur_plr->items[who]].key1,
                            spr(str_0041a734, cur_plr->item_extra[who] - 100),
                            item_table[cur_plr->items[who]].key1);
        } else {
          
          prf(str_0041a737, item_table[cur_plr->items[who]].key1);
          if (cur_plr->item_extra[who] > 90) {
            show_red_message(VERSH);
          } else if (cur_plr->item_extra[who] > 70) {
            show_red_message(SOMSH);
          } else if (cur_plr->item_extra[who] > 50) {
            show_red_message(SOBAT);
          } else if (cur_plr->item_extra[who] > 30) {
            show_red_message(SOCHI);
          } else if (cur_plr->item_extra[who] > 10) {
            show_red_message(SODUL);
          } else {
            show_red_message(SOUSE);
          }
          flush_starred_output(cur_user);
        }
      }
      
      else if (item_table[cur_plr->items[who]].item_type == 2) {
        if (cur_plr->item_extra[who] > 100) {
          send_game_message(cur_user, MAGICAL,
                            item_table[cur_plr->items[who]].key1,
                            spr(str_0041a734, cur_plr->item_extra[who] - 100),
                            item_table[cur_plr->items[who]].key1);
        } else {
          
          show_red_message(ARMIS);
          if (cur_plr->item_extra[who] > 90) {
            show_red_message(AREXC);
          } else if (cur_plr->item_extra[who] > 70) {
            show_red_message(ARGOO);
          } else if (cur_plr->item_extra[who] > 50) {
            show_red_message(ARBAT);
          } else if (cur_plr->item_extra[who] > 30) {
            show_red_message(ARCHI);
          } else if (cur_plr->item_extra[who] > 10) {
            show_red_message(ARDAM);
          } else {
            show_red_message(ARFAL);
          }
          flush_starred_output(cur_user);
        }
      }
      
      else if (item_table[cur_plr->items[who]].item_type == 1) {
        if (cur_plr->item_extra[who] == 111) {
          send_game_message(cur_user, BONES, str_0041a73f);
        } else {
          sprintf(
              msg_text, str_0041a747,
              article_for_word(monster_table[cur_plr->item_extra[who]].key1, 1),
              monster_table[cur_plr->item_extra[who]].key1);
          send_game_message(cur_user, BONES, msg_text);
        }
      }
      
      else if (item_table[cur_plr->items[who]].item_type == 5) {
        send_game_message(
            cur_user, SCROLLID,
            article_for_word(spell_tab[cur_plr->item_extra[who]].name, 1),
            spell_tab[cur_plr->item_extra[who]].name);
      } else {
        send_game_message(cur_user, LOOKL,
                          item_table[cur_plr->items[who]].key1);
      }
    }
    
    else {
      dir = direction_from_word(&word_buf[200]);
      if (dir > -1) {
        sign = 1;
        if (dir == 1 || dir == 3) {
          sign = -1;
        }
        
        if (read_room_by_key(room_key_text(
                cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                cur_plr->year + dir_dyear[dir])) == 1 ) { if (
            (room_buf.exits[dir + sign] == 1 ||
             room_buf.exits[dir + sign] == 10)) {
          
          cur_plr->x = cur_plr->x + dir_dx[dir];
          cur_plr->y = cur_plr->y + dir_dy[dir];
          cur_plr->year = cur_plr->year + dir_dyear[dir];
          look_ahead = 1;
          prf(str_0041a74c, dir_names[dir]);
          flush_starred_output(cur_user);
          describe_place();
          look_ahead = 0;
          show_red_message(PEER, cur_plr, dir_names[dir + sign]);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          
          cur_plr->x = cur_plr->x - dir_dx[dir];
          cur_plr->y = cur_plr->y - dir_dy[dir];
          cur_plr->year = cur_plr->year - dir_dyear[dir];
          show_red_message(LOOKT, cur_plr, dir_names[dir]);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
        } else {
          send_game_message(cur_user, CANSEE);
        } } else {
          send_game_message(cur_user, CANSEE);
        }
      } else {
        send_game_message(cur_user, CANSEEW, &word_buf[200]);
      }
    }
  }
}
