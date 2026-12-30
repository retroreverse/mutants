#include "nt_port.h"
char *strip_line_endings(char *input_text) {
 char line[80];char *p;
 stzcpy(line,input_text,80);
 if((p=strchr(line,10))!=NULL) *p=0;
 if((p=strchr(line,13))!=NULL) *p=0;
 stzcpy(g_4204f0,line,80);(void)p;return g_4204f0;
}
