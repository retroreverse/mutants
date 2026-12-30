#include "nt_port.h"
#include "messages.h"
extern char str_00419ed7[];
extern char str_00419ee6[];
extern char str_00419eea[];
extern char str_00419eee[];
extern char str_00419ef5[];
extern char str_00419efc[];
extern char str_00419f02[];
extern char str_00419f08[];
void process_death(
                          int victim_user, 
                          int killer)
{
  long ion_half;            
  long exp_gain;            
  struct mutpl_rec* victim; 
  char buf[256];            
  int old;                  

  setmem(buf, 255, 0);
  victim = find_user_record(victim_user);
  

  if (line_count > killer) {
    strcat(buf, class_tab[cur_plr->class_num].title);
  }
  sprintf(buf, str_00419ed7, cur_plr->key0);
  if (line_count > victim_user) {
    strcat(buf, spr(str_00419ee6, class_tab[victim->class_num].title));
  }
  strcat(buf, spr(str_00419eea, victim->key0));
  send_telepathic_blurb(buf);
  send_game_message(victim_user, HKILL, cur_plr->key0);
  send_game_message(victim_user, YOUDEAD);
  purge_attack_list(killer);
  if (victim_user != killer) {
    ion_half = 0;
    if (victim->ions > 0) {
      ion_half = victim->ions / 2;
    }
    if (ion_half < 0) {
      ion_half = 0;
    }
    
    if (victim->year == 79 && line_count < victim_user &&
        find_user_record(line_count)->state == 2) {
      setmem(buf, 255, 0);
      if (find_user_record(line_count)->y < victim->y) {
        strcat(buf, str_00419eee);
      } else if (find_user_record(line_count)->y > victim->y) {
        strcat(buf, str_00419ef5);
      }
      if (find_user_record(line_count)->x < victim->x) {
        strcat(buf, str_00419efc);
      } else if (find_user_record(line_count)->x > victim->x) {
        strcat(buf, str_00419f02);
      }
      if (strlen(buf) > 0) {
        
        buf[strlen(buf) - 1] = '\0';
        show_red_message(WHRSAT, victim->key0, cur_plr->key0, buf);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          -1, -1, 0);
      }
    }
    show_red_message(YSLAY, victim->key0);
    

    exp_gain = (long)victim->experience / 15;
    if (exp_gain > *(long*)&option_val[24] && line_count > victim_user) {
      exp_gain = *(long*)&option_val[24];
    }
    show_red_message(YEXPI, spr(str_00419f08, exp_gain));
    show_red_message(YCOLL, spr(str_00419f08, victim->riblets), spr(str_00419f08, ion_half));
    flush_starred_output(killer);
    cur_plr->experience += exp_gain;
    if (line_count > victim_user || line_count > killer) {
      cur_plr->riblets += victim->riblets;
    }
    cur_plr->ions += ion_half;
    
    if (line_count - 1 < killer) {
      if ((long)cur_plr->experience > cur_plr->level * 10000) {
        raise_level(killer);
      }
    } else if (cur_plr->level < 10) {
      if (level_tab[cur_plr->class_num].points_needed[cur_plr->level - 1] <=
          (long)cur_plr->experience) {
        raise_level(killer);
      }
    } else {
      if ((level_tab[cur_plr->class_num].points_needed[9] *
           (cur_plr->level - 10 + 1)) <= (long)cur_plr->experience) {
        raise_level(killer);
      }
    }
  }
  

  victim->hit_points = 0;
  old = cur_user;
  cur_plr = find_user_record(victim_user);
  cur_user = victim_user;
  end_memorized_spell();
  cur_plr = find_user_record(old);
  cur_user = old;
  victim->fight_time = -1;
  drop_items_on_death(victim_user);
}
