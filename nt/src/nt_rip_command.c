#include "nt_port.h"
#include "messages.h"
extern char str_0041ba4b[];
void rip_command(void)
{
  
  if (cur_user <= nterms - 1) {
    
    if (margc < 2) {
      show_help();
    } else {
      if (cur_user < nterms) {
        switch (toupper(margv[1][1])) {
          
          case 'N':
            rip_on_for_user[cur_user] = 1;
            resetrip_command();
            break;
          

          case 'F':
            send_rip_reset_windows();
            prf(str_0041ba4b);
            outprf(usrnum);
            rip_on_for_user[cur_user] = 0;
            break;
          
          default:
            show_help();
            break;
        }
      }
    }
  }
}
