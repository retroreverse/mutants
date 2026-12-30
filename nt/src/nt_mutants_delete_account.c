#include "nt_port.h"
#include "messages.h"

void
mutants_delete_account(              
                       char* userid)
{
  char key[30];         
  struct mutpl_rec rec; 

  setmem(key, 30, 0);
  strcpy(key, userid);
  
  setbtv(note_file);
  if (qrybtv(key, 0, 55)) {
    do {
      gabbtv(&lo_buf, absbtv(), 0);
      if (!sameas(key, lo_buf.key0)) {
        break;
      }
      delbtv();
    } while (qnpbtv(56));
  }
  
  setbtv(player_file);
  if (qrybtv(key, 0, 55)) {
    do {
      gabbtv(&rec, absbtv(), 0);
      if (!sameas(key, rec.key0)) {
        break;
      }
      delbtv();
    } while (qnpbtv(56));
  }
  
  setbtv(high_file);
  if (qrybtv(userid, 0, 55)) {
    do {
      gabbtv(&hi_buf, absbtv(), 0);
      if (!sameas(userid, hi_buf.key0)) {
        break;
      }
      delbtv();
    } while (qnpbtv(56));
  }
  
  setbtv(shop_file);
  if (qrybtv(key, 1, 55)) {
    do {
      gabbtv(&shop_buf, absbtv(), 1);
      if (!sameas(key, shop_buf.key1)) {
        break;
      }
      shop_buf.safe_riblets = 0;
      updbtv(&shop_buf);
    } while (qnpbtv(56));
  }
}
