#include "nt_port.h"
#include "messages.h"
extern char str_00419e0a[];
extern char str_00419fbc[];
extern char str_00419fc1[];
extern char str_00419ff3[];
void tell_player_or_store(            
                          char* name, 
                          char* text, 
                          long amount)
{
  struct mutpl_rec* pp; 
  char buf[100];        
  int found;            
  int i;                

  if (sameas(name, str_00419e0a)) {
    return;
  }
  strncpy(buf, text, 100);
  if (sameas(text, str_00419fbc)) {
    sprintf(buf, str_00419fc1, amount);
  }
  found = 0;
  for (i = 0; i < line_count; i++) {
    if (find_user_record(i)->state == 2) {
      pp = find_user_record(i);
      if (sameas(pp->key0, name)) {
        if (sameas(text, str_00419fbc)) {
          pp->riblets = pp->riblets + amount;
        }
        prf(str_00419ff3, buf);
        flush_starred_output(i);
        found = 1;
        i = line_count;
      }
    }
  }
  if (found) {
    return;
  }
  if (amount == -10L) {
    return;
  }
  strncpy(lo_buf.key0, name, 30);
  strncpy(lo_buf.note, buf, 100);
  lo_buf.amount = amount;
  setbtv(note_file);
  insbtv(&lo_buf);
  if (sameas(text, str_00419fbc)) {
    strncpy(lo_buf.note, str_00419fbc, 100);
    insbtv(&lo_buf);
  }
}
