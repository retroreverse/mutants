#include "nt_port.h"
#include "messages.h"
extern char str_0041a94a[];
void give_gold(void)
{
  long amount;   
  char name[30]; 
  int who;       

  progress_mark = 52;
  if (num_words < 3) {
    reply_what();
  } else {
    strncpy(name, &word_buf[200], 30);
    who = find_player_here(name);
    if (who == -1) {
      send_game_message(cur_user, WNH, &word_buf[200]);
    } else {
      amount = atol(&word_buf[400]);
      if (amount < 0) {
        reply_what();
      } else {
        
        if (cur_plr->riblets < amount) {
          send_game_message(cur_user, ONLH, spr(str_0041a94a, cur_plr->riblets));
        } else {
          cur_plr->riblets -= amount;
          find_user_record(who)->riblets += amount;
          send_game_message(who, GGIV, cur_plr, spr(str_0041a94a, amount));
          send_game_message(cur_user, UGGIV, find_user_record(who),
                            spr(str_0041a94a, amount));
        }
      }
    }
  }
}
