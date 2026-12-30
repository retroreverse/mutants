#include "nt_port.h"
#include "messages.h"
extern char str_0041b645[];
extern char str_0041b663[];
extern char str_0041b697[];
extern int g_422b54;
void main_menu_choice(void)
{
  char name[30]; 

  setmbk(msg_file);
  switch (toupper(word_buf[0])) {
    case 'P':
      

      cur_plr->sum_wrong = 0;
      if (g_422b54 != 3) {
        
        setmem(name, 30, 0);
        strcpy(name, uacoff(usrnum));
        setbtv(player_file);
        if (!qrybtv(name, 0, 55)) {
          create_account_characters();
        }
        draw_rip_character_menu();
        list_account_players();
        cur_plr->state = 3;
      } else {
        
        prf(str_0041b645);
        prf(str_0041b663);
        prf(str_0041b697);
        outprf(usrnum);
      }
      break;
    case 'I':
      show_information_text();
      break;
    case 'H':
      show_high_scores();
      break;
    case 'X':
      
      prfmsg(ENDR);
      outprf(usrnum);
      btupmt(usrnum, 0);
      cur_plr->state = 0;
      usrptr->substt = 0;
      break;
    case '?':
      
      send_game_message(usrnum, WELCOME, version_text);
      send_game_message(usrnum, PROMPTW);
      break;
    default:
      send_game_message(usrnum, PROMPTW);
  }
  
  usrptr->substt = cur_plr->state;
}
