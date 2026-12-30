#include "nt_port.h"
#include "messages.h"
extern char str_0041a302[];
extern short g_41e220[];
void respawn_monster_as_egg(          
                            int unum)
{
  struct mutm_rec* mon;  
  char* cp;              
  char xs[4];            
  char ys[4];            
  long pos;              
  int cnt;               
  struct mutpl_rec* plr; 
  char name[20];         
  int i;

  plr = find_user_record(unum);
  remove_from_attack_list(unum);
  setbtv(monster_file);
  
  if (plr->level > 78) {
    mon = (struct mutm_rec*)alcmem(sizeof(struct mutm_rec));
    cp = plr->key0 + strlen(plr->key0) - 1;
    while (*cp != '\0') {
      if (*cp == '-') {
        *cp = '\0';
        stzcpy(name, plr->key0, 20);
        if (obtbtv(mon, name, 1, 5)) {
          
          if (sameas(name, str_0041a302)) {
            mon->level += 4;
          }
          
          mon->births++;
          if (mon->births > 3 || sameas(name, str_0041a302)) {
            mon->births = 0;
            mon->level++;
            updbtv(mon);
            galfree(mon);
            break;
          } else {
            updbtv(mon);
            galfree(mon);
            break;
          }
        }
      }
      cp--;
    }
  }
  
  setbtv(room_file);
  gabbtv(NULL, absbtv(), 0);
  pos = absbtv();
  g_41e220[0] = plr->year;
  g_41e220[1] = random_below(first_room_key[g_41e220[0]]);
  obtbtv(&room_buf, g_41e220, 3, 5);
  
  xs[0] = room_buf.key0[0];
  xs[1] = room_buf.key0[1];
  xs[2] = room_buf.key0[2];
  xs[3] = 0;
  ys[0] = room_buf.key0[3];
  ys[1] = room_buf.key0[4];
  ys[2] = room_buf.key0[5];
  ys[3] = 0;
  
  plr->x = atol(xs);
  plr->y = atol(ys);
  
  cnt = find_year_record(plr->year)->count;
  for (i = 0; i < cnt; i++) {
    if (find_year_record(plr->year)->users[i] == unum) {
      break;
    }
  }
  find_year_record(plr->year)->xs[i] = plr->x;
  find_year_record(plr->year)->ys[i] = plr->y;
  
  aabbtv(&room_buf, pos, 0, 0);
  plr->state = -5;
  plr->poison = 2;
  show_red_message(DUSTF);
  broadcast_to_room(room_key_text(plr->x, plr->y, plr->year), -1, -1, 0);
}
