#include "nt_port.h"
#include "messages.h"

void slide_map_grid(              
                    int row_step, 
                    int col_step)
{
  int i, j; 

  if (cur_user < line_count) {
    
    if (row_step == 1) {
      for (i = 0; i < 8; i++) {
        for (j = 0; j < 9; j++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i][j + 10];
          if (i == 0) {
            map_grids[cur_user][8][j] = '.';
          }
        }
      }
    }
    
    else if (row_step == -1) {
      for (i = 8; i > 0; i--) {
        for (j = 0; j < 9; j++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i][j - 10];
          if (i == 8) {
            map_grids[cur_user][0][j] = '.';
          }
        }
      }
    }
    
    if (col_step == 1) {
      for (j = 8; j > 0; j--) {
        for (i = 0; i < 9; i++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i][j - 1];
          if (j == 8) {
            map_grids[cur_user][i][0] = '.';
          }
        }
      }
    }
    
    else if (col_step == -1) {
      for (j = 0; j < 8; j++) {
        for (i = 0; i < 9; i++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i][j + 1];
          if (j == 0) {
            map_grids[cur_user][i][8] = '.';
          }
        }
      }
    }
    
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
