#include "nt_port.h"
#include "messages.h"

int reserve_year_list_slot(          
                           int year)
{
  
  find_year_record(year)->count++;
  return (find_year_record(year)->count - 1);
}
