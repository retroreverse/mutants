#include "nt_port.h"
#include "messages.h"
extern char str_00419f0c[];
extern char str_00419e95[];
void flush_starred_output(          
                          int unum)
{
  if (nterms > unum && unum > -1) {
    btuxmt(unum, spr(str_00419f0c, str_00419e95));
    outprf(unum);
  }
  clrprf();
}
