#include "nt_port.h"
#include "messages.h"
extern char str_0041bf55[];
extern char str_0041bf65[];
extern char str_0041bf74[];
void monster_attack_or_wield(void)
{
  int best;    
  int i;       
  long rating; 
  long top;    

  if (cur_plr->level >= 10 || random(3) != 0) {
    if (cur_plr->summoned == 0) {
      if (monster_acted == 0) {
        
        if (random_below(monster_table[cur_plr->class_num].attack_chance) ==
            0) {
          progress_mark = 16;
          
          best = find_player_here(find_user_record(cur_plr->opponent)->key0);
          if (best > -1) {
            progress_mark = 17;
            if (place_is_dark(0) == 0) {
              if ((find_user_record(best)->option_bits & 4L) == 0) {
                
                prf(str_0041bf55, cur_plr,
                    monster_table[cur_plr->class_num].attack_phrase);
                flush_starred_output(best);
                progress_mark = 18;
                
                prf(str_0041bf65, cur_plr,
                    monster_table[cur_plr->class_num].attack_phrase,
                    find_user_record(cur_plr->opponent));
                broadcast_to_room(
                    room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), best,
                    -1, 0);
                special_attack_hit(
                    cur_user, best,
                    monster_table[cur_plr->class_num].attack_damage,
                    cur_plr->level);
              }
            }
          }
        } else {
          
          monster_point_staff();
          if (monster_acted == 0) {
            top = -1000L;
            best = -1;
            for (i = 0; i < 10; i++) {
              if (cur_plr->items[i] > -1) {
                rating = item_rating(cur_plr->items[i], cur_plr->item_extra[i]);
                if (rating > top) {
                  top = rating;
                  best = i;
                }
              }
            }
            if (best > -1) {
              strncpy(word_buf, str_0041bf74, 10);
              strncpy(&word_buf[200], item_table[cur_plr->items[best]].key1,
                      20);
              num_words = 2;
              wield_item();
              monster_acted = 1;
            }
          }
        }
      }
    }
  }
}
