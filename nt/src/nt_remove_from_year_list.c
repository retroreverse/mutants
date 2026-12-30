#include "nt_port.h"
#include "messages.h"

void remove_from_year_list(          
                           int unum)
{
  int year; 
  int cnt;  
  int i;    

  
  year = find_user_record(unum)->year;
  cnt = find_year_record(year)->count;
  for (i = 0; i < cnt; i++) {
    if (find_year_record(year)->users[i] == unum) {
      break;
    }
  }
  
  if (i != cnt) {
    find_year_record(year)->xs[i] =
        find_year_record(year)->xs[find_year_record(year)->count - 1];
    find_year_record(year)->ys[i] =
        find_year_record(year)->ys[find_year_record(year)->count - 1];
    find_year_record(year)->users[i] =
        find_year_record(year)->users[find_year_record(year)->count - 1];
    find_year_record(year)->count--;
  }
}
