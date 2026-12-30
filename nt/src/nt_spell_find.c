#include "nt_port.h"
#include "messages.h"
extern char str_0041a5dc[];
extern char str_0041a5e3[];
extern char str_0041a5f0[];
extern char str_0041a5fa[];
extern char str_0041a604[];
extern char str_0041a60f[];
extern char str_0041a5b4[];
extern char str_0041a61a[];
void spell_find(void)
{
  int dy;
  int found;             
  int i;                 
  int n;                 
  int year;              
  int unum;              
  struct mutpl_rec* rec; 

  found = 0;
  year = cur_plr->year;
  n = find_year_record(year)->count;
  for (i = 0; i < n; i++) {
    unum = find_year_record(year)->users[i];
    if (find_user_record(unum)->state == 2 && unum != cur_user) {
      rec = find_user_record(unum);
      rec; rec; rec; rec; unum; unum; unum; unum; unum; 
      if (sameto(&word_buf[200], rec->key0)) {
        if ((rec->option_bits & 8) == 0 && unum != line_count) {
          
          i = cur_plr->x - rec->x;
          dy = cur_plr->y - rec->y;
          if (cur_plr->year != rec->year) {
            send_game_message(cur_user, PROCFL);
          } else {
            prf(str_0041a5dc, rec);
            if (i == 0 && dy == 0) {
              prf(str_0041a5e3);
              flush_starred_output(cur_user);
            } else {
              if (i < 0) {
                prf(str_0041a5f0, abs(i));
              } else if (i > 0) {
                prf(str_0041a5fa, i);
              }
              if (dy < 0) {
                prf(str_0041a604, abs(dy));
              } else if (dy > 0) {
                prf(str_0041a60f, dy);
              }
              prf(str_0041a5b4);
              flush_starred_output(cur_user);
              send_game_message(unum, SOMTHI);
            }
          }
          i = n;
          found = 1;
        } else {
          prf(str_0041a61a, rec);
          flush_starred_output(cur_user);
          found = 1;
          i = n;
        }
      }
    }
  }
  if (!found) {
    send_game_message(cur_user, PROCFL);
  }
}
