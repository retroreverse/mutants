#include "nt_port.h"
#include "messages.h"
extern char str_0041bc00[];
extern char str_0041bc02[];
extern char str_0041bc06[];
extern char str_0041bc0a[];
extern char str_0041bc0e[];
extern char str_0041bc12[];
extern char str_0041bc16[];
extern char str_0041bc1a[];
extern char str_0041bc1e[];
extern char str_0041bc22[];
extern char str_0041bc26[];
extern char str_0041bc2a[];
extern char str_0041bc2e[];
void sys_edit(void)
{
  long val;      
  int n;         
  char name[30]; 
  int i;         
  int bad;       

  if (num_words < 5) {
    send_game_message(cur_user, HLPPWR);
    return;
  }
  setmem(name, 30, 0);
  for (i = 4; num_words > i; i++) {
    strcat(name, &word_buf[i * 200]);
    if (i + 1 < num_words) {
      strcat(name, str_0041bc00);
    }
  }
  for (i = 0; nterms > i; i++) {
    if (find_user_record(i)->state == 2 && sameas(find_user_record(i), name)) {
      val = atol(&word_buf[600]);
      bad = 0;
      if (sameas(&word_buf[400], str_0041bc02)) {
        
        find_user_record(i)->strength = val;
      } else if (sameas(&word_buf[400], str_0041bc06)) {
        
        find_user_record(i)->intelligence = val;
      } else if (sameas(&word_buf[400], str_0041bc0a)) {
        
        find_user_record(i)->wisdom = val;
      } else if (sameas(&word_buf[400], str_0041bc0e)) {
        
        find_user_record(i)->dexterity = val;
      } else if (sameas(&word_buf[400], str_0041bc12)) {
        
        find_user_record(i)->constitution = val;
      } else if (sameas(&word_buf[400], str_0041bc16)) {
        
        find_user_record(i)->charisma = val;
      } else if (sameas(&word_buf[400], str_0041bc1a)) {
        
        find_user_record(i)->hit_points = val;
      } else if (sameas(&word_buf[400], str_0041bc1e)) {
        
        find_user_record(i)->max_hit_points = val;
      } else if (sameas(&word_buf[400], str_0041bc22)) {
        
        find_user_record(i)->level = val;
      } else if (sameas(&word_buf[400], str_0041bc26)) {
        
        find_user_record(i)->experience = val;
      } else if (sameas(&word_buf[400], str_0041bc2a)) {
        
        find_user_record(i)->riblets = val;
      } else if (sameas(&word_buf[400], str_0041bc2e)) {
        
        find_user_record(i)->ions = val;
      } else {
        bad = 1;
      }
      if (bad == 0) {
        send_game_message(cur_user, EDITED);
      } else {
        send_game_message(cur_user, HLPPWR);
      }
      i = nterms + 1;
    }
  }
  if (nterms + 1 > i) {
    send_game_message(cur_user, PLON);
  }
}
