#include "nt_port.h"
#include "messages.h"
extern char str_0041bc00[];
void sys_desc(void) {
 char *a,*b;
 if(num_words<3) {show_help();return;}
 rstrin();
 a=strstr(input,str_0041bc00);a++;
 b=strstr(a,str_0041bc00);b++;
 stzcpy(room_buf.street,b,50);
 setbtv(room_file);updbtv(&room_buf);send_game_message(cur_user,NEWDS);
}
