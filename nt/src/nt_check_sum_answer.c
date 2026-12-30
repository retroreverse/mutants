#include "nt_port.h"
#include "messages.h"
extern char str_0041a30f[];
extern char str_0041a312[];
extern char str_0041a31d[];
void check_sum_answer(void)
{
 struct mutpl_rec* *nt_storage_cur_plr=&cur_plr;

  char buf[256]; 

  
  if (num_words < 2) {
    show_sum_question(cur_user);
  } else {
    if (!sameas(word_buf, str_0041a30f)) {
      show_sum_question(usrnum);
    }
    
    else if (sameas(&word_buf[200], (*nt_storage_cur_plr)->sum_answer)) {
      (*nt_storage_cur_plr)->state = 2;
      usrptr->substt = 2;
      num_words = 1;
      prf(str_0041a312);
      look_around();
      
      if ((*nt_storage_cur_plr)->just_arrived != 0) {
        show_red_message(MAPP, (*nt_storage_cur_plr)->key0);
        broadcast_to_room(room_key_text((*nt_storage_cur_plr)->x, (*nt_storage_cur_plr)->y, (*nt_storage_cur_plr)->year),
                          cur_user, -1, 0);
        (*nt_storage_cur_plr)->state = 2;
        setmem(buf, 255, 0);
        sprintf(buf, str_0041a31d,
                class_tab[(*nt_storage_cur_plr)->class_num].title, (*nt_storage_cur_plr)->key0);
        send_telepathic_blurb(buf);
        (*nt_storage_cur_plr)->just_arrived = 0;
      }
    }
    
    else {
      (*nt_storage_cur_plr)->sum_wrong++;
      if ((*nt_storage_cur_plr)->sum_wrong > 2) {
        usrptr->substt = 1;
        num_words = 1;
        word_buf[0] = '*';
        main_menu_choice();
      } else {
        show_sum_question(cur_user);
      }
    }
  }
}
