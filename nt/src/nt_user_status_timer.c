#include "nt_port.h"
#include "messages.h"
extern char str_00419f40[];
void user_status_timer(void)
{
  struct mutcmd_spell* spl; 
  struct mutpl_rec* plr;    
  int i;                    
  int loss;                 

  if (option_val[6] == 0) {
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2) {
        plr = find_user_record(i);
        
        if ((long)option_val[12] * plr->strength < plr->load &&
            plr->strength < 60) {
          if ((plr->option_bits & 0x40) == 0) {
            plr->option_bits |= 0x40;
            send_game_message(i, ENCUMB);
          }
        } else {
          if ((plr->option_bits & 0x40) != 0) {
            plr->option_bits &= ~0x40;
            prf(str_00419f40);
            flush_starred_output(i);
          }
        }
        
        if (plr->spell_memorized > -1 && plr->memorize_time > 0) {
          plr->memorize_time = plr->memorize_time - 5;
          if (plr->memorize_time < 1) {
            plr->memorize_time = 0;
            send_game_message(i, FINMEM, spell_tab[plr->spell_memorized].name);
          }
        }
        
        if (plr->spell_time > 0) {
          plr->spell_time -= 5;
          if (plr->spell_time <= 0) {
            
            plr->spell_time = 0;
            spl = &spell_tab[plr->spell_memorized];
            send_game_message(i, SPEOVE, spl);
            cur_plr = find_user_record(i);
            cur_user = i;
            (*spl->routine2)();
          } else {
            spl = &spell_tab[plr->spell_memorized];
            if (line_count > i) {
              plr->ions -= spl->upkeep * 5;
            }
            if (plr->ions < 1) {
              usrnum = -1;
              plr->ions = 0;
              send_game_message(i, NOION);
              cur_plr = find_user_record(i);
              cur_user = i;
              (*spl->routine2)();
              plr->spell_time = 0;
            }
          }
        }
        if (plr->fight_time > 0) {
          plr->fight_time -= 5;
        }
        if (line_count > i) {
          
          if (plr->poison > 0) {
            send_game_message(i, UPOIS);
            loss = plr->poison;
            loss -= plr->constitution / 100;
            if (loss < 2) {
              loss = 2;
            }
            plr->hit_points -= loss;
            if (plr->hit_points < 1) {
              plr->hit_points = 1;
            }
            plr->poison--;
            if (plr->hit_points < 15) {
              send_game_message(i, ILLS);
              if (plr->hit_points < 1) {
                send_game_message(i, POKY);
              }
            }
            if (plr->poison <= 0) {
              plr->poison = 0;
              send_game_message(i, POWO);
            }
          }
          if (plr->hit_points < 1) {
            end_memorized_spell();
            send_game_message(i, YOUDEAD);
            drop_items_on_death(i);
          }
        }
      }
    }
  }
  rtkick(5, user_status_timer);
}
