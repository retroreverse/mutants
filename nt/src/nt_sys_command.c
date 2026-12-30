#include "nt_port.h"
#include "messages.h"
extern char str_0041ba78[];
void sys_command(void)
{
  int i;                  
  int spare;              
  struct mutcmd_sysop* p; 

  spare; 
  setmbk(msg_file);
  if (num_words < 2) {
    if (list_sysop_commands()) {
      return;
    }
    send_game_message(cur_user, HELPPR);
  } else if (word_buf[200] == '?') {
    if (list_sysop_commands()) {
      return;
    }
    send_game_message(cur_user, HELPPR);
  } else {
    for (i = 0; sysop_cmd_count > i; i++) {
      if (sameas(sysop_tab[i].name, &word_buf[200])) {
        setmbk(msg_file);
        if (hasmkey(sysop_tab[i].key_option)) {
          if (num_words > 2) {
            if (word_buf[400] == '?') {
              prfmsg(sysop_tab[i].help_msg);
              outprf(usrnum);
            } else {
              p = &sysop_tab[i];
              p->routine();
              i = sysop_cmd_count + 1;
            }
          } else {
            p = &sysop_tab[i];
            p->routine();
            i = sysop_cmd_count + 1;
          }
        } else {
          send_game_message(cur_user, HELPPR);
        }
      }
    }
    if (sysop_cmd_count + 1 == i) {
      prf(str_0041ba78);
      outprf(usrnum);
    }
  }
}
