#include "nt_port.h"
#include "messages.h"
extern char str_0041acd7[];
extern char str_0041acf8[];
extern char str_0041ad19[];
extern char str_0041a94a[];
void resurrect_character(void)
{
  int i;      
  long j;      
  int listed; 
  

  progress_mark = 71;
  
  if (cur_user <= nterms - 1) {
    
    j = 0;
    if (num_words > 1) {
      if ((int)atol(&word_buf[200]) < 1 || (int)atol(&word_buf[200]) > 5) {
        j = 1;
      }
    }
    if (num_words < 2) {
      j = 1;
    }
    if (j == 1) {
      
      setbtv(player_file);
      i = 0;
      listed = 0;
      if (qrybtv(cur_plr->key0, 0, 55)) {
        j = 0;
        
        do {
          i++;
          gabbtv(&spare_plr, absbtv(), 0);
          if (sameas(cur_plr->key0, spare_plr.key0)) {
            if (spare_plr.dead_nights > -1) {
              prf(str_0041acd7, i,
                  class_tab[i - 1].title);
              listed = 1;
            }
          } else {
            j = 1;
          }
          if (!anpbtv(&spare_plr, 6)) {
            j = 1;
          }
        } while (j == 0);
        
        if (listed == 0) {
          show_red_message(NCD);
        }
        flush_starred_output(cur_user);
      } else {
        catastro(str_0041acf8);
      }
    } else {
      
      i = (int)atol(&word_buf[200]) - 1;
      j = 0;
      
      setbtv(player_file);
      if (qrybtv(cur_plr->key0, 0, 55)) {
        do {
          gabbtv(&spare_plr, absbtv(), 0);
          if (spare_plr.class_num == i) {
            j = 1;
          } else if (!anpbtv(&spare_plr, 6)) {
            j = 1;
          }
        } while (j == 0);
      } else {
        catastro(str_0041ad19);
      }
      
      if (spare_plr.dead_nights > -1) {
        
        j = class_tab[spare_plr.class_num].resurrect_cost;
        j = j * spare_plr.level;
        
        if (j > cur_plr->riblets) {
          send_game_message(cur_user, RESNOCAS, spr(str_0041a94a, j));
        } else {
          
          cur_plr->riblets = cur_plr->riblets - j;
          spare_plr.dead_nights = -1;
          spare_plr.hit_points = spare_plr.max_hit_points;
          spare_plr.ions = 10000L;
          updbtv(&spare_plr);
          send_game_message(cur_user, SRE, class_tab[i].title);
        }
      } else {
        send_game_message(cur_user, CND);
      }
    }
  }
}
