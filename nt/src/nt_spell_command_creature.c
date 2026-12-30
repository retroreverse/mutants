#include "nt_port.h"
#include "messages.h"

void spell_command_creature(void)
{
  int n;                   
                           
  int master;              
  int k;                   
  int idx;                 
  struct mutcmd_user* cmd; 

  master = cur_plr->opponent;
  if (master > -1 && find_user_record(master)->summoned != 1) {
    master = -1;
  }
  if (master > -1) {
    n = num_words;
    (void)n;

    (void)n;
    if (n > 20) {
      n = 20;
    }
    
    for (k = 0; k < n; k++) {
      strncpy(&word_buf[k * 200], &word_buf[k * 200 + 200], 18);
    }
    num_words = n - 1;
    if ((idx = find_command_by_name(word_buf)) > -1) {
      cmd = &cmd_tab[idx];
      cmd_help_msg = cmd->help_msg;
      if (cmd->player_only == 0) {
        
        n = cur_user;
        cur_plr = find_user_record(master);
        cur_user = master;
        (*cmd->routine)();
        cur_user = n;
        cur_plr = find_user_record(n);
        show_red_message(CASTED);
      } else {
        show_red_message(PROCFL);
      }
    } else {
      show_red_message(PROCFL);
    }
  } else {
    show_red_message(PROCFL);
  }
  flush_starred_output(cur_user);
}
