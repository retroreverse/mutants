#include "nt_port.h"
#include "messages.h"
extern char str_00419fbc[];
extern char str_00419ff3[];
void deliver_stored_notes(void)
{
  char name[30]; 

  
  setmem(name, 30, 0);
  strcpy(name, uacoff(usrnum));
  setbtv(note_file);
  if (qrybtv(name, 0, 55)) {
    
    send_game_message(usrnum, LOGR);
    setbtv(note_file);
    do {
      gabbtv(&lo_buf, absbtv(), 0);
      
      if (!sameas(&lo_buf, name)) {
        break;
      }
      

      if (sameas(lo_buf.note, str_00419fbc)) {
        cur_plr->riblets = cur_plr->riblets + lo_buf.amount;
      } else {
        prf(str_00419ff3, lo_buf.note);
      }
      
      delbtv();
    } while (qnpbtv(56));
    
    outprf(cur_user);
    clrprf();
  }
}
