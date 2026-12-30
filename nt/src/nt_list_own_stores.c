#include "nt_port.h"
#include "messages.h"
extern char str_0041af15[];
extern char str_0041af41[];
extern char str_0041af46[];
extern char str_0041af4d[];
extern char str_0041a94a[];
extern char str_0041af78[];
extern char str_0041afa3[];
void list_own_stores(void)
{
  int x;    
  int y;    
  int year; 
  int here; 
  int more; 

  setbtv(shop_file);
  if (qrybtv(cur_plr, 1, 55) != 0) {
    prf(str_0041af15);
    gabbtv(&shop_buf, absbtv(), 1);
    more = 1;
    do {
      
      year = atol(spr(str_0041af41, shop_buf.key0[7], shop_buf.key0[8]));
      year = year * 100;
      year += 2000;
      x = atol(
          spr(str_0041af46, shop_buf.key0[0], shop_buf.key0[1], shop_buf.key0[2]));
      y = atol(
          spr(str_0041af46, shop_buf.key0[3], shop_buf.key0[4], shop_buf.key0[5]));
      
      here = cur_plr->year * 100 + 2000;
      if (here == year) {
        prf(str_0041af4d, year, x - cur_plr->x,
            y - cur_plr->y, spr(str_0041a94a, shop_buf.safe_riblets));
      } else {
        prf(str_0041af78, year,
            spr(str_0041a94a, shop_buf.safe_riblets));
      }
      
      if (qnpbtv(56) != 0) {
        gabbtv(&shop_buf, absbtv(), 1);
        if (sameto(cur_plr, shop_buf.key1) == 0) {
          more = 0;
        }
      } else {
        more = 0;
      }
    } while (more);
    flush_starred_output(cur_user);
    return;
  } else {
    prf(str_0041afa3);
  }
  flush_starred_output(cur_user);
}
