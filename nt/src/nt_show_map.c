#include "nt_port.h"
#include "messages.h"
extern char str_0041a6bf[];
extern char str_0041a6ce[];
extern char str_0041a6d1[];
extern char str_00418208[];
extern char str_0041a6d5[];
extern char g_41a648[];
void show_map(void)
{
  int col, row; 

  
  if (cur_user < line_count) {
    
    prf((g_41a648 + 119));
    for (row = 0; row < 9; row++) {
      for (col = 0; col < 9; col++) {
        
        if (row == 4 && col == 4) {
          prf((g_41a648 + 134));
        } else {
          prf((g_41a648 + 137), (unsigned char)map_grids[cur_user][col][row]);
        }
      }
      prf((g_41a648 + 20));
    }
    
    prf((g_41a648 + 141));
    flush_starred_output(cur_user);
  }
}
