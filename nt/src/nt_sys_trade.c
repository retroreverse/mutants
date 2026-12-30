#include "nt_port.h"
#include "messages.h"
extern char str_0041bb5c[];
extern char str_0041bb69[];
extern char str_0041bb89[];
void sys_trade(void)
{
  int i; 

  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.sale_state != 1) {
    
    strncpy(shop_buf.key0, room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
            10);
    strncpy(shop_buf.key1, str_0041bb5c, 30);
    for (i = 0; i < 20; i++) {
      shop_buf.items[i] = -1;
      shop_buf.item_extra[i] = -1;
    }
    
    shop_buf.markup = 10L;
    shop_buf.markdown = -10L;
    shop_buf.safe_riblets = 99999999L;
    shop_buf.sale_price = 10000L;
    shop_buf.security_ions = 99999999L;
    shop_buf.tax_rate = 0L;
    
    setbtv(shop_file);
    if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
      gabbtv(NULL, absbtv(), 0);
      updbtv(&shop_buf);
    } else {
      insbtv(&shop_buf);
    }
    show_red_message(TRAL);
    room_buf.sale_state = 1;
  } else {
    
    setbtv(shop_file);
    if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55) ==
        1) {
      gabbtv(NULL, absbtv(), 0);
      delbtv();
      show_red_message(TRALN);
      room_buf.sale_state = 0;
    } else {
      catastro(str_0041bb69);
    }
  }
  strncpy(room_buf.street, str_0041bb89, 50);
  save_room_record();
  flush_starred_output(cur_user);
}
