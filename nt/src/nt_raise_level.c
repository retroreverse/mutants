#include "nt_port.h"
#include "messages.h"

void raise_level(          
                        int unum)
{
  int idx;              
  int over;             
  struct mutlevel* row; 
  int i;                

  if (line_count > unum) {
    
    send_game_message(unum, LEVINC);
    
    idx = cur_plr->level - 1;
    over = 0;
    if (idx > 9) {
      idx = 9;
      over = 1;
    }
    


    row = &level_tab[cur_plr->class_num];
    cur_plr->strength += row->gain[0][idx];
    cur_plr->intelligence += row->gain[1][idx];
    cur_plr->wisdom += row->gain[2][idx];
    cur_plr->dexterity += row->gain[3][idx];
    cur_plr->constitution += row->gain[4][idx];
    cur_plr->charisma += row->gain[5][idx];
    
    cur_plr->max_hit_points += row->gain[6][idx];
    cur_plr->hit_points += row->gain[6][idx];
    
    if (row->gain[7][idx] > -1 && over == 0) {
      for (i = 0; i < spell_count; i++) {
        if (cur_plr->known_spells[i] == -1) {
          cur_plr->known_spells[i] = row->gain[7][idx];
          send_game_message(cur_user, GRSP, spell_tab[row->gain[7][idx]].name);
          break;
        }
      }
    }
    
    cur_plr->level++;
  } else {
    
    if (cur_plr->level > 3) {
      cur_plr->level++;
      cur_plr->strength += 2;
      cur_plr->intelligence += 2;
      cur_plr->wisdom += 2;
      cur_plr->dexterity += 2;
      cur_plr->constitution += 2;
      cur_plr->charisma += 2;
      cur_plr->max_hit_points += 10;
      cur_plr->hit_points = cur_plr->max_hit_points;
    }
  }
}
