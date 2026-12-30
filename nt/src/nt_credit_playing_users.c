#include "nt_port.h"
#include "messages.h"

void credit_playing_users(void)
{
  int i; 

  for (i = 0; i < nterms; i++) {
    
    if (find_user_record(i)->state == 2) {
      curusr(i); dedcrd(option_val[25],0);
    }
  }
  rtkick(60,credit_playing_users);
}
