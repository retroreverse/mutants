#include "nt_port.h"
#include "messages.h"
extern char str_0041a94a[];
extern char str_0041aba0[];
extern char str_0041ac32[];
extern char str_0041ac47[];
extern char str_0041ac61[];
void report_store(void)
{
  int i; 
  int j; 

  progress_mark = 62;
  
  setbtv(shop_file);
  i = 0;
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      
      setmbk(msg_file);
      prfmsg(REPORT, spr(str_0041a94a, shop_buf.markup), spr(str_0041a94a, shop_buf.markdown),
             spr(str_0041a94a, shop_buf.safe_riblets), spr(str_0041a94a, shop_buf.tax_rate));
      prfmsg(REPORT2, spr(str_0041a94a, shop_buf.security_ions),
             spr(str_0041a94a, shop_buf.tax_rate * 50L));
      flush_starred_output(cur_user);
    } else {
      i = 1;
    }
  } else {
    i = 1;
  }
  
  if (i == 1) {
    if (room_buf.sale_state == 2) {
      setbtv(shop_file);
      if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
        gabbtv(&shop_buf, absbtv(), 0);
        
        send_game_message(cur_user, ASSESS, spr(str_0041a94a, shop_buf.sale_price),
                          spr(str_0041a94a, shop_buf.tax_rate * 50L),
                          spr(str_0041a94a, shop_buf.tax_rate));
        
        if (sameas(shop_buf.key1, str_0041aba0) == 0) {
          prf(str_0041ac32, shop_buf.key1);
        } else {
          prf(str_0041ac47);
        }
        flush_starred_output(cur_user);
        
        i = 0;
        for (j = 0; j < 20; j++) {
          if (shop_buf.items[j] > -1) {
            if (i == 0) {
              show_red_message(WSALE);
            }
            prf(str_0041ac61, j + 1, item_table[shop_buf.items[j]].key1);
            i = 1;
          }
        }
        if (i == 1) {
          flush_starred_output(cur_user);
        }
      } else {
        
        send_game_message(cur_user, NOSALE2);
      }
    } else {
      
      send_game_message(cur_user, NOSALE2);
    }
  }
}
