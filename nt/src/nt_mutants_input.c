#define mutants_input nt_input_declaration
#include "nt_port.h"
#undef mutants_input
#include "messages.h"
extern char str_0041b44a[];
extern char str_0041b51b[];
extern char str_0041b619[];
extern char str_0041b61e[];
short mutants_input(void)
{
  char name[30];  
  char text[256]; 
  int i;
  int j;

  progress_mark = 33; 
  cur_plr = find_user_record(usrnum);
  cur_user = usrnum; 
  num_words = margc; 
  if (margc > 0) {
    if (num_words > 20) {
      num_words = 20;
    }
    for (i = 0; i < 20; i++) {
      setmem(&word_buf[i * 200], 200, 0);
    }
    
    for (i = 0; i < num_words; i++) {
      for (j = 0; strlen(margv[i]) > j; j++) {
        word_buf[i * 200 + j] = tolower(margv[i][j]);
      }
      word_buf[i * 200 + (int)strlen(margv[i])] = 0;
    }
  } else {
    strncpy(word_buf, str_0041b44a, 1);
  }
  
  switch (usrptr->substt) {
    case 0:
      
      cur_plr->state = 1; 
      if (rip_is_on()) {
        draw_rip_main_menu();
      } else {
        send_game_message(usrnum, WELCOME, version_text);
      }
      main_menu_choice();
      usrptr->substt = cur_plr->state;
      if (toupper(margv[0][0]) == 'X') {
        send_rip_reset_windows();
        send_rip_kill_fields();
        return (0);
      }
      break;
    case 1:
      
      main_menu_choice();
      usrptr->substt = cur_plr->state;
      if (toupper(margv[0][0]) == 'X') {
        send_rip_reset_windows();
        return (0);
      }
      break;
    case 2:
      

      if (find_user_record(usrnum)->state != 3) {
        run_game_command();
      }
      progress_mark = 34;
      if (find_user_record(usrnum)->state == 3) {
        draw_rip_character_menu();
        list_account_players();
      }
      progress_mark = 35;
      usrptr->substt = find_user_record(usrnum)->state;
      break;
    case 3:
      
      if (sameas(margv[0], str_0041b51b)) {
        btupmt(usrnum, 0);
        if (rip_is_on()) {
          draw_rip_main_menu();
        }
        send_game_message(cur_user, PROMPTW);
        cur_plr->state = 1;
      } else if (sameas(margv[0], str_0041b619)) {
        bury_character();
      } else if ((int)atol(margv[0]) < 1 || (int)atol(margv[0]) > 5) {
        if (margv[0][0] == '?') {
          list_account_players();
        } else {
          send_game_message(usrnum, CLASEL);
        }
      } else {
        

        setmem(name, 30, 0);
        strcpy(name, uacoff(usrnum));
        setbtv(player_file);
        if (qrybtv(name, 0, 55)) {
          i = 0;
          do {
            i++;
            gabbtv(cur_plr, absbtv(), 0);
            if (!anpbtv(0, 6)) {
              break;
            }
          } while ((int)atol(margv[0]) > i);
        }
        num_words = 1;
        
        if (cur_plr->dead_nights == -1) {
          
          resetrip_command();
          btupmt(usrnum, 62);
          start_player_session();
          init_user_map_grid();
          prfmsg(STARTR);
          outprf(usrnum);
          deliver_stored_notes();
          if (poll_user == -1) {
            begin_polling(usrnum, monster_clock_timer);
            poll_user = usrnum;
          }
          look_around();
          show_red_message(MAPP, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->state = 2;
          setmem(text, 255, 0);
          sprintf(text, str_0041b61e,
                  class_tab[cur_plr->class_num].title, cur_plr);
          send_telepathic_blurb(text);
          cur_plr->just_arrived = 0;
        } else {
          send_game_message(cur_user, HRESS);
          list_account_players();
          cur_plr->state = 3;
        }
      }
      break;
    case 8:
      check_sum_answer();
      break;
  }
  
  usrptr->substt = cur_plr->state;
  return (1);
}
