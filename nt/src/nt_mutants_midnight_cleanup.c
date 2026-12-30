#include "nt_port.h"
#include "messages.h"
extern char str_0041b566[];
extern char str_0041b576[];
extern char str_0041b584[];
extern char str_0041b58d[];
extern char str_0041b5a1[];
extern char str_0041b5d8[];
extern char str_0041b603[];
void mutants_midnight_cleanup(void)
{
  int n;              
  int i;              
  unsigned long exp;  
  unsigned long bank; 
  char year[4];       
  char msg[100];      
  char name[30];      

  option_val[6] = 1;
  usrnum = -1;
  daily_demo_and_reset();
  {
    shocst(str_0041b566, str_0041b566);
    
    setbtv(shop_file);
    if (qrybtv(NULL, 0, 62)) {
      do {
        gabbtv(&shop_buf, absbtv(), 0);
        

        if (sameas(shop_buf.key1, str_0041b576)) {
          for (i = 0; i < 20; i++) {
            shop_buf.items[i] = -1;
            shop_buf.item_extra[i] = -1;
          }
          


          shop_buf.safe_riblets = 99999999L;
          shop_buf.security_ions = 9999999L;
          updbtv(&shop_buf);
        }
        

        else if (!sameas(shop_buf.key1, str_0041b584)) {
          shop_buf.safe_riblets -= shop_buf.tax_rate;
          if (shop_buf.safe_riblets < 0) {
            
            shop_buf.safe_riblets = 0;
            
            setmem(year, 4, 0);
            usrnum = -1;
            year[0] = room_buf.key0[7];
            year[1] = room_buf.key0[8];
            n = atol(year) + 1;
            strncpy(name, shop_buf.key1, 30);
            strncpy(shop_buf.key1, str_0041b584, 30);
            setbtv(shop_file);
            updbtv(&shop_buf);
            if (read_room_by_key(shop_buf.key0)) {
              



              room_buf.sale_state = 2;
              setmem(room_buf.street, 50, 0);
              sprintf(room_buf.street, str_0041b58d,
                      *(long*)&option_val[2] * n);
              setmem(room_buf.allowed_name, 10, 0);
              save_room_record();
              tell_player_or_store(name,
                                   str_0041b5a1,
                                   0L);
            }
          } else { updbtv(&shop_buf); }
        }
        setbtv(shop_file);
      } while (qnpbtv(56));
    }
    
    setbtv(player_file);
    if (qrybtv(NULL, 0, 62)) {
      do {
        gabbtv(&spare_plr, absbtv(), 0);
        

        if (spare_plr.dead_nights > -1) {
          spare_plr.dead_nights = spare_plr.dead_nights - 1;
          if (spare_plr.dead_nights == 0) {
            build_new_character(spare_plr.class_num);
            updbtv(&spare_plr);
            setmem(msg, 100, 0);
            sprintf(msg,
                    str_0041b5d8,
                    class_tab[spare_plr.class_num].title);
            tell_player_or_store(spare_plr.key0, msg, 0L);
          } else {
            updbtv(&spare_plr);
          }
        }
        

        if (spare_plr.class_num == 0) {
          setbtv(high_file);
          if (qrybtv(&spare_plr, 0, 55) == 0) {
            strncpy(hi_buf.key0, spare_plr.key0, 30);
            hi_buf.key1 = 0;
            hi_buf.net_worth = 0;
            *(short *)&hi_buf.disqualified = 0;
            setmem((char *)&hi_buf.disqualified + 2, 6, 0);
            insbtv(&hi_buf);
          }
          exp = 0;
          bank = 0;
        }
        


        exp = exp + spare_plr.experience;
        bank = bank + spare_plr.riblets;
        if (spare_plr.class_num == 4) {
          setbtv(high_file);
          if (qrybtv(&spare_plr, 0, 55)) {
            gabbtv(&hi_buf, absbtv(), 0);
            hi_buf.key1 = exp;
            hi_buf.net_worth = bank;
            updbtv(&hi_buf);
          }
        }
        setbtv(player_file);
      } while (qnpbtv(56));
    }
    
    setbtv(shop_file);
    if (qrybtv(NULL, 0, 62)) {
      do {
        gabbtv(&shop_buf, absbtv(), 0);
        setbtv(high_file);
        if (qrybtv(shop_buf.key1, 0, 55)) {
          gabbtv(&hi_buf, absbtv(), 0);
          hi_buf.net_worth = hi_buf.net_worth + shop_buf.safe_riblets;
          updbtv(&hi_buf);
        }
        setbtv(shop_file);
      } while (qnpbtv(56));
    }
    option_val[6] = 0;
  }
  shocst(str_0041b603, str_0041b603);
}
