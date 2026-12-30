#include "nt_port.h"
#include "messages.h"
extern char str_00419eb5[];
void init_user_map_grid(void)
{
  int i;

  
  if (cur_user < line_count) {
    
    for (i = 0; i < 9; i++) {
      strcpy(map_grids[cur_user][i], str_00419eb5);
    }
    

    read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
    if (room_buf.maint_center == 1) {
      map_grids[cur_user][4][4] = 'm';
    }
    if (room_buf.sale_state == 1) {
      map_grids[cur_user][4][4] = 't';
    }
    if (map_grids[cur_user][4][4] == '.') {
      map_grids[cur_user][4][4] = '#';
    }
  }
}
