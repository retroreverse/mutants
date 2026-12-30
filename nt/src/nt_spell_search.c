#include "nt_port.h"
#include "messages.h"
extern char str_0041a59e[];
extern char str_0041a5b6[];
void spell_search(void)
{
  int found;             
  int unum;              
  struct mutpl_rec* rec; 

  found = 0;
  for (unum = 0; unum < slot_count; unum++) {
    if (find_user_record(unum)->state == 2 && cur_user != unum) {
      rec = find_user_record(unum);
      if (sameto(&word_buf[200], rec->key0)) {
        if ((rec->option_bits & 8) == 0) {
          prf(str_0041a59e, rec, rec->year * 100 + 2000);
        flush_starred_output(cur_user);
        unum = slot_count;
        found = 1;
        } else {
          prf(str_0041a5b6, rec);
        flush_starred_output(cur_user);
        unum = slot_count;
        found = 1;
        }

      }
    }
  }
  if (!found) {
    send_game_message(cur_user, PROCFL);
  }
}
