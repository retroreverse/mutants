#include "nt_port.h"
#include "messages.h"
extern char str_0041a2d6[];
struct mutyear_rec* find_year_record(
                                     int year)
{
  struct mutyear_rec* rec; 

  
  if (year < 0 || year > 79) {
    catastro(str_0041a2d6);
  }
  rec = (struct mutyear_rec*)(year_blocks[(unsigned)year / year_block_size] +
                              (unsigned)year % year_block_size *
                                  sizeof(struct mutyear_rec));
  return (rec);
}
