#include "nt_port.h"
#include "messages.h"
extern char str_0041bb1d[];
void sys_kill(void)
{
  char name[30]; 
  int i;         
  int found;     

  if (num_words < 3 || strlen(&word_buf[400]) > 9) {
    reply_what();
    return;
  }
  setmem(name, 30, 0);
  for (i = 0; strlen(&word_buf[400]) > i; i++) {
    if (i == 0) { name[i] = toupper(word_buf[400 + i]); }
    else { name[i] = word_buf[400 + i]; }
  }
  found = 0;
  for (i = 0; nterms > i; i++) {
    if (find_user_record(i)->state == 2) {
      if (strncmp(name, find_user_record(i)->key0, strlen(&word_buf[400])) ==
          0) {
        found = 1;
        find_user_record(i)->hit_points = 0;
        find_user_record(i)->ions = 0L;
        prf(str_0041bb1d, find_user_record(i));
        flush_starred_output(cur_user);
        i = nterms;
      }
    }
  }
  if (!found) {
    send_game_message(cur_user, PLON);
  }
}
