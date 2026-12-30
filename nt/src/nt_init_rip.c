#include "nt_port.h"
#include "messages.h"
extern char str_0041bd02[];
extern char str_0041bd27[];
void init_rip(void)
{
  char* digits = str_0041bd02;
  int i, hi, lo;

  
  if (rip_codes_made == 1) {
    catastro(str_0041bd27);
  }
  
  setmem(rip_codes, sizeof(rip_codes), 0);
  hi = lo = 0;
  for (i = 0; i < 1296; i++) {
    rip_codes[i][0] = digits[hi];
    rip_codes[i][1] = digits[lo];
    rip_codes[i][2] = '\0';
    lo++;
    if (lo > 35) {
      lo = 0;
      hi++;
    }
  }
  
  rip_codes_made = 1;
  for (i = 0; i < 256; i++) {
    rip_on_for_user[i] = 0;
  }
}
