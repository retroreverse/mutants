#include "nt_port.h"
#include "messages.h"
extern char str_0041bef3[];
extern char str_0041bef7[];
extern char str_0041befc[];
extern char str_0041bf01[];
/* These external views resolve to the same original player-pointer slot.
   Separate views preserve its direct loads across the NT turn phases. */
extern struct mutpl_rec *g_41d8a8, *g_041d8a8, *g_0041d8a8, *g_00041d8a8, *g_000041d8a8, *g_0000041d8a8, *g_00000041d8a8, *g_000000041d8a8, *g_0000000041d8a8, *g_00000000041d8a8, *g_000000000041d8a8, *g_0000000000041d8a8;
void monster_wander_pick_target(
    void)
{
  int i;               
  int u;               
  int n;               
  int year;            
  struct mutpl_rec* p; 

  if (monster_acted == 0) {
    strncpy(word_buf, dir_names[random_below(4)], 10);
    num_words = 1;
    move_player();
    year = g_41d8a8->year;
    n = find_year_record(year)->count;
    for (i = 0; i < n; i++) {
      u = find_year_record(year)->users[i];
      progress_mark = 10;
      p = find_user_record(u);
      if (cur_user != u && p->state == 2 && g_041d8a8->year == p->year &&
          g_0041d8a8->y == p->y && g_00041d8a8->x == p->x) {
        add_to_attack_list(cur_user);
        g_000041d8a8->opponent = u;
        prf(str_0041bef3, g_0000041d8a8);
        prf(str_0041bef7, monster_table[g_00000041d8a8->class_num].talk_verb);
        prf(str_0041befc, monster_table[g_000000041d8a8->class_num].battle_phrase);
        progress_mark = 11;
        prf(str_0041bf01, find_user_record(g_0000000041d8a8->opponent));
        broadcast_to_room(room_key_text(g_00000000041d8a8->x, g_000000000041d8a8->y, g_0000000000041d8a8->year),
                          -1, -1, 4);
        i = n;
      }
    }
    monster_acted = 1;
  }
}
