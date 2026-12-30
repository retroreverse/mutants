#include "nt_port.h"
#include "messages.h"
extern char str_00419f13[];
extern char str_00419f1a[];
extern char str_00419f20[];
extern char str_00419de9[];
extern char str_00419ef3[];
extern char str_00419f26[];
extern char str_00419f2b[];
extern char str_00419f30[];
extern char str_00419f35[];
extern char str_00419f3a[];
void announce_noise(           
                           char* key, 
                           int kind)
{
  char faraway[10];      
  char loudness[10];     
  char where[10];        
  int x, y, z;           
  struct mutpl_rec* plr; 
          
  int sounds[10] = {
      0,       METAL, DEATH,  FOOTSTEP, YELLSCR, BATTLE,
      MYCRASH, THUMP, MUMBLE, EXPLODE}; 
  char dir[40];
  int i, dist;

  if (kind > 0) {
    strncpy(where, key, 10);
    x = atol(spr(str_00419f13, where[0], where[1], where[2]));
    y = atol(spr(str_00419f13, where[3], where[4], where[5]));
    z = atol(spr(str_00419f13, where[6], where[7], where[8]));
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2) {
        plr = find_user_record(i);
        if (!sameas(where, room_key_text(plr->x, plr->y, plr->year))) {
          dist = abs(x - plr->x);
          dist += abs(y - plr->y);
          if (dist <= option_val[7] && plr->year == z) {
            setmem(dir, 40, 0);
            if (y - plr->y < 0) {
              strcat(dir, str_00419f1a);
            } else if (y - plr->y > 0) {
              strcat(dir, str_00419f20);
            }
            if (sameas(dir, str_00419de9) == 0) {
              strcat(dir, str_00419ef3);
            }
            if (x - plr->x < 0) {
              strcat(dir, str_00419f26);
            } else if (x - plr->x > 0) {
              strcat(dir, str_00419f2b);
            }
            if (strlen(dir) < 7) {
              dir[5] = '\0';
            }
            setmem(faraway, 10, 0);
            setmem(loudness, 10, 0);
            if (option_val[7] / 2 > dist) {
              strcpy(faraway, str_00419de9);
              strcpy(loudness, str_00419f30);
            } else {
              strcpy(faraway, str_00419f35);
              strcpy(loudness, str_00419f3a);
            }
            if ((plr->option_bits & 0x10) == 0) {
              send_game_message(i, sounds[kind], loudness, faraway, dir);
            }
          }
        }
      }
    }
  }
}
