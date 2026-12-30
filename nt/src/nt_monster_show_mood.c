#include "nt_port.h"
#include "messages.h"
extern char str_0041bfc6[];
extern char str_0041bfe2[];
extern char str_0041bff3[];
extern char str_0041bffd[];
extern char str_0041c00d[];
extern char str_0041c023[];
extern char str_0041c03e[];
extern char str_0041c057[];
extern char str_0041c06d[];
extern char str_0041c081[];
extern char str_0041c091[];
extern char str_0041c09f[];
extern char str_0041c0ad[];
extern char str_0041c0b5[];
extern char str_0041c0c8[];
extern char str_0041c0d5[];
extern char str_0041c0f6[];
extern char str_0041c10d[];
extern char str_0041c117[];
extern char str_0041c12e[];
extern char str_0041c146[];
extern char str_0041c150[];
void monster_show_mood(void)
{
  char* moods[21] = {
                     str_0041bfc6,
                     str_0041bfe2,
                     str_0041bff3,
                     str_0041bffd,
                     str_0041c00d,
                     str_0041c023,
                     str_0041c03e,
                     str_0041c057,
                     str_0041c06d,
                     str_0041c081,
                     str_0041c091,
                     str_0041c09f,
                     str_0041c0ad,
                     str_0041c0b5,
                     str_0041c0c8,
                     str_0041c0d5,
                     str_0041c0f6,
                     str_0041c10d,
                     str_0041c117,
                     str_0041c12e,
                     str_0041c146};

  
  monster_escape_master();
  if (monster_acted != 0) {
    return;
  }
  
  if (random_below(30) != 0) {
    return;
  }
  prf(str_0041c150, cur_plr, moods[random_below(21)]);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    -1, 0);
  monster_acted = 1;
}
