#include "nt_port.h"
extern int g_422b54;
#include "messages.h"
extern char str_0041b6c5[];
extern char str_0041b6ca[];
extern char str_0041b6e3[];
extern char str_0041b718[];
extern char str_0041b74e[];
extern char str_0041b785[];
extern char str_0041b7ad[];
extern char str_0041b7b0[];
void run_game_command(void)
{
  struct mutcmd_user* cmd; 
  int idx;                 
  int n;                   
  int i;

  n = num_words;
  if (n > 3) {
    n = 3;
  }
  if (sameas(word_buf, str_0041b6c5) == 0) {
    
    for (i = 0; i < n; i++) {
      strncpy(cur_plr->last_args[i], &word_buf[i * 200], 20);
      cur_plr->last_args[i][19] = 0;
      cur_plr->last_argc = num_words;
    }
    for (i = n; i < 3; i++) {
      setmem(cur_plr->last_args[i], 20, 0);
    }
  } else {
    
    for (i = 0; i < 3; i++) {
      strncpy(&word_buf[i * 200], cur_plr->last_args[i], 20);
      word_buf[i * 200 + 19] = 0;
      num_words = cur_plr->last_argc;
    }
  }
  if ((idx = find_command_by_name(word_buf)) > -1) {
    cmd = &cmd_tab[idx];
    cmd_help_msg = cmd->help_msg; 
    setmbk(msg_file);
    if (!hasmkey(2) && cmd->needs_key == 1) {
      send_game_message(cur_user, ONLYLIVE);
    } else if (cur_plr->hit_points < 1) {
      prf(str_0041b6ca);
      outprf(usrnum);
    } else {
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
      (*cmd->routine)();
    }
  } else {
    if (num_words == 1) {
      
      send_game_message(cur_user, ACTION, ing_form_of_word(word_buf));
      show_red_message(ACTION2, cur_plr, ing_form_of_word(word_buf));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
    } else {
      send_game_message(cur_user, HELPPR);
    }
  }
  progress_mark = 36;
  if (num_words > 0 && find_user_record(usrnum)->state == 2) {
    cur_user = usrnum;
    run_user_monsters(cur_user);
  }
  cur_user = usrnum;
  progress_mark = 37;
  cur_plr = find_user_record(usrnum);
  
  if ((g_422b54 == 2) && (long)cur_plr->experience > 400000L) {
    prf(str_0041b6e3);
    prf(str_0041b718);
    prf(str_0041b74e);
    prf(str_0041b785);
    outprf(usrnum);
    cur_plr->experience = 400000L;
  }
  prf(str_0041b7ad, str_0041b7b0);
  outprf(usrnum);
}
