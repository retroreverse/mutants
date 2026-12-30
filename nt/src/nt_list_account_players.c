#include "nt_port.h"
#include "messages.h"
extern char str_00419e17[];
extern char str_00419e19[];
extern char str_00419e45[];
extern char str_00419e5c[];
extern char str_00419de9[];
void list_account_players(void)
{
  char name[30]; 
  int num;       
  int more;      

  setbtv(player_file);
  prf(str_00419e17);
  num = 0;
  setmem(name, 30, 0);
  strcpy(name, uacoff(usrnum));
  if (qrybtv(name, 0, 55)) {
    gabbtv(cur_plr, absbtv(), 0);
    more = 1;
    if (more == 10000) shocst(str_00419de9,str_00419de9);
    do {
      num++;

      prf(str_00419e19, num,
          class_tab[cur_plr->class_num].title, cur_plr->level,
          cur_plr->year * 100 + 2000, cur_plr->x, cur_plr->y);
      if (cur_plr->dead_nights > -1) {
        prf(str_00419e45, cur_plr->dead_nights);
      }
      prf(str_00419e17);
      more = anpbtv(cur_plr, 6);
      if (more == 1) {
        gabbtv(cur_plr, absbtv(), 0);
        if (!sameas(name, cur_plr)) {
          more = 0;
        }
      }
    } while (more == 1);
    

  }
  prf(str_00419e5c);
  send_game_message(cur_user, CLASEL);
}
