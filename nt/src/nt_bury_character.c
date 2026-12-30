#include "nt_port.h"
#include "messages.h"
extern char str_0041aca0[];
void bury_character(void)
{
  char name[30]; 
  int found;     

  progress_mark = 69;
  
  if (margc < 2) {
    send_game_message(usrnum, BURYHLP2);
    send_game_message(usrnum, CLASEL);
    return;
  }
  
  if ((int)atol(margv[1]) < 1 || (int)atol(margv[1]) > 5) {
    send_game_message(usrnum, RNGCLAS);
    send_game_message(usrnum, CLASEL);
    return;
  }
  
  found = 0;
  setbtv(player_file);
  strncpy(name, uacoff(usrnum), 30);
  if (qrybtv(name, 0, 55)) {
    do {
      gabbtv(&spare_plr, absbtv(), 0);
      if ((int)atol(margv[1]) - 1 == spare_plr.class_num) {
        found = 1;
      } else if (!anpbtv(&spare_plr, 6)) {
        found = 1;
      }
    } while (found == 0);
  } else {
    catastro(str_0041aca0);
  }
  
  build_new_character((int)atol(margv[1]) - 1);
  updbtv(&spare_plr);
  send_game_message(usrnum, BRNC, class_tab[(int)atol(margv[1]) - 1].title);
}
