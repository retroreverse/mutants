#include "nt_port.h"
#include "messages.h"
extern char str_0041bb09[];
extern char str_0041bb19[];
void sys_report(void)
{
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    prf(str_0041bb09, shop_buf.key1);
    setmbk(msg_file);
    prfmsg(REPORT, spr(str_0041bb19, shop_buf.markup), spr(str_0041bb19, shop_buf.markdown),
           spr(str_0041bb19, shop_buf.safe_riblets), spr(str_0041bb19, shop_buf.tax_rate));
    prfmsg(REPORT2, spr(str_0041bb19, shop_buf.security_ions),
           spr(str_0041bb19, shop_buf.tax_rate * 50));
    outprf(cur_user);
  }
}
