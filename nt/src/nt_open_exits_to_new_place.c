#include "nt_port.h"
#include "messages.h"
extern char str_00419ff7[];
extern char str_0041a012[];
extern char str_0041a034[];
extern char str_0041a055[];
extern char str_0041a075[];
extern char str_0041a09f[];
extern char str_0041a0b7[];
extern char str_0041a0d6[];
extern char str_0041a0fa[];
extern char str_0041a11e[];
extern char str_0041a13a[];
extern char str_0041a158[];
extern char str_0041a17b[];
extern char str_0041a199[];
extern char str_0041a1c5[];
extern char str_00419de9[];
extern char str_0041a1ec[];
extern char str_00419e0a[];
extern char str_0041a200[];
void open_exits_to_new_place(       
                             int x, 
                             int y, 
                             int z)
{
  static struct exits_table {int v[4];} initial_opened = {{0, 0, 0, 0}}; 
  static struct ruins_table {char *v[15];} initial_ruins = {{           
                     str_00419ff7,
                     str_0041a012,
                     str_0041a034,
                     str_0041a055,
                     str_0041a075,
                     str_0041a09f,
                     str_0041a0b7,
                     str_0041a0d6,
                     str_0041a0fa,
                     str_0041a11e,
                     str_0041a13a,
                     str_0041a158,
                     str_0041a17b,
                     str_0041a199,
                     str_0041a1c5}};
  struct ruins_table ruins;
  struct exits_table opened;
  int i; 
  int d; 
         

  
  opened = initial_opened;
  ruins = initial_ruins;
  for (i = 0; i < 4; i++) {
    d = 1;
    if (i == 1 || i == 3) {
      d = -1;
    }
    opened.v[i] = 0;
    if (read_room_by_key(room_key_text(x + dir_dx[i], y + dir_dy[i],
                                       z + dir_dyear[i])) == 1) {
      if (room_buf.exits[i + d] == 0) {
        room_buf.exits[i + d] = 1;
        save_room_record();
        opened.v[i] = 1;
        show_red_message(NEXIT, dir_names[i + d]);
        broadcast_to_room(
            room_key_text(x + dir_dx[i], y + dir_dy[i], z + dir_dyear[i]), -1,
            -1, 0);
      }
    }
  }
  
  d = 0;
  if (read_room_by_key(room_key_text(x, y, z)) == 0) {
    strncpy(room_buf.key0, room_key_text(x, y, z), 10);
    room_buf.exits[4] = 0;
    room_buf.sale_state = 0;
    room_buf.maint_center = 0;
    room_buf.darkness = 0;
    setmem(room_buf.portal_key, 10, 0);
    for (i = 0; i < 4; i++) {
      room_buf.exits[i] = opened.v[i];
    }
    for (i = 0; i < 6; i++) {
      room_buf.items[i] = -1;
      room_buf.item_extra[i] = -1;
    }
    strncpy(room_buf.allowed_name, str_00419de9, 30);
    setmem(room_buf.street, 50, 0);
    strcat(room_buf.street, ruins.v[random_below(15)]);
    d = 1;
  } else {
    for (i = 0; i < 4; i++) {
      if (opened.v[i] == 1) {
        room_buf.exits[i] = 1;
      }
    }
  }
  save_room_record();
  
  if (d > 0) {
    if (random_below(6) == 0) {
      put_room_up_for_sale(room_buf.key0);
      if (random_below(6) == 0) {
        
        setmem(room_buf.street, 50, 0);
        strcat(room_buf.street, str_0041a1ec);
        room_buf.sale_state = 1;
        save_room_record();
        setbtv(shop_file);
        if (qrybtv(&room_buf, 0, 55)) {
          gabbtv(&shop_buf, absbtv(), 0);
          shop_buf.safe_riblets = 999999999L;
          shop_buf.tax_rate = *(long*)&option_val[3];
          shop_buf.sale_price = *(long*)&option_val[2];
          shop_buf.security_ions = 99999999L;
          strncpy(shop_buf.key1, str_00419e0a, 30);
          updbtv(&shop_buf);
        }
      }
    } else {
      if (random_below(6) == 0) {
        setmem(room_buf.street, 50, 0);
        strcat(room_buf.street, str_0041a200);
        room_buf.maint_center = 1;
        save_room_record();
      }
    }
  }
}
