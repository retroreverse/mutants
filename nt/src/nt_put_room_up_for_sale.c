#include "nt_port.h"
#include "messages.h"
extern char str_0041a245[];
extern char str_00419f15[];
extern char str_0041a24e[];
extern char str_00419f13[];
void put_room_up_for_sale(           
                          char* key)
{
  int x; 
  int y; 
  int z; 
         
  int i; 

  if (read_room_by_key(key) == 1) {
    strncpy(shop_buf.key0, key, 10);
    strncpy(shop_buf.key1, str_0041a245, 30);
    for (i = 0; i < 20; i++) {
      shop_buf.items[i] = -1;
      shop_buf.item_extra[i] = -1;
    }
    shop_buf.markup = option_val[4];
    shop_buf.markdown = option_val[5];
    shop_buf.safe_riblets = 0;
    z = atol(spr(str_00419f15, (unsigned char)key[7], (unsigned char)key[8]));
    z++;
    shop_buf.tax_rate = (*(long*)&option_val[3]) * z;
    shop_buf.security_ions = 0;
    shop_buf.sale_price =
        ((int)atol(spr(str_00419f15, (unsigned char)key[7], (unsigned char)key[8])) +
         1) *
        (*(long*)&option_val[2]);
    setbtv(shop_file);
    if (qrybtv(key, 0, 55) == 0) {
      insbtv(&shop_buf);
      read_room_by_key(key);
      setmem(room_buf.street, 50, 0);
      sprintf(room_buf.street, str_0041a24e,
              shop_buf.sale_price);
      room_buf.sale_state = 2;
      for (i = 0; i < 4; i++) {
        if (room_buf.exits[i] == 1) {
          room_buf.exits[i] = 10;
          save_room_record();
          
          x = atol(spr(str_00419f13, (unsigned char)room_buf.key0[0],
                       (unsigned char)room_buf.key0[1],
                       (unsigned char)room_buf.key0[2]));
          y = atol(spr(str_00419f13, (unsigned char)room_buf.key0[3],
                       (unsigned char)room_buf.key0[4],
                       (unsigned char)room_buf.key0[5]));
          z = atol(spr(str_00419f13, (unsigned char)room_buf.key0[6],
                       (unsigned char)room_buf.key0[7],
                       (unsigned char)room_buf.key0[8]));
          read_room_by_key(
              room_key_text(x + dir_dx[i], y + dir_dy[i], z + dir_dyear[i]));
          if (i == 1 || i == 3) {
            room_buf.exits[i - 1] = 10;
          } else {
            room_buf.exits[i + 1] = 10;
          }
          save_room_record();
          read_room_by_key(room_key_text(x, y, z));
        }
      }
      save_room_record();
    }
  }
}
