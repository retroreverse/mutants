#include "nt_port.h"
#include "messages.h"
extern char str_0041b327[];
void scan_year_slots(void)
{
  int n; 
  int j; 
  int i; 

  for (i = 0; i < 79; i++) {
    n = find_year_record(i)->count;
    for (j = 0; j < n; j++) {
      if (find_year_record(i)->users[j] < 0) {
        prf(str_0041b327, j, find_year_record(i)->users[j]);
      }
    }
  }
  outprf(usrnum);
}
