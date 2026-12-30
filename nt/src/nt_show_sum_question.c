#include "nt_port.h"
#include "messages.h"
extern char str_0041a344[];
extern char str_0041a34e[];
extern char str_0041a358[];
extern char str_0041a362[];
extern char str_0041a36c[];
extern char str_0041a376[];
extern char str_0041a380[];
extern char str_0041a38a[];
extern char str_0041a394[];
extern char str_0041a39e[];
extern char str_0041a3a8[];
extern char str_0041a3b2[];
extern char str_0041a3bc[];
extern char str_0041a3c6[];
extern char str_0041a3d1[];
extern char str_0041a3dc[];
extern char str_0041a3e7[];
extern char str_0041a3f2[];
extern char str_0041a3fd[];
extern char str_0041a408[];
extern char str_0041a413[];
extern char str_0041a41e[];
extern char str_0041a429[];
extern char str_0041a434[];
extern char str_0041a43f[];
extern char str_0041a44a[];
extern char str_0041a455[];
extern char str_0041a460[];
extern char str_0041a46b[];
extern char str_0041a478[];
extern char str_0041a485[];
extern char str_0041a491[];
extern char str_00419f17[];
extern char str_0041a49d[];
extern char str_00419e8a[];
extern char str_0041a4a2[];
extern char str_0041a4a8[];
extern char str_0041a4ef[];
extern char str_0041a52b[];
extern char str_0041a56a[];
void show_sum_question(int unum)
{
  int kind;        
  int ch;          
  char tmp[6];     
  char* p;         
  char margin[10]; 
  char* art[11][7] = {
      
      
      {
          str_0041a344,
          str_0041a34e,
          str_0041a344,
          str_0041a344,
          str_0041a344,
          str_0041a344,
          str_0041a358,
      },
      
      {
          str_0041a362,
          str_0041a36c,
          str_0041a36c,
          str_0041a376,
          str_0041a380,
          str_0041a380,
          str_0041a38a,
      },
      
      {
          str_0041a38a,
          str_0041a394,
          str_0041a394,
          str_0041a39e,
          str_0041a394,
          str_0041a394,
          str_0041a38a,
      },
      
      {
          str_0041a3a8,
          str_0041a3a8,
          str_0041a3a8,
          str_0041a358,
          str_0041a3b2,
          str_0041a3b2,
          str_0041a3b2,
      },
      
      {
          str_0041a38a,
          str_0041a380,
          str_0041a380,
          str_0041a362,
          str_0041a36c,
          str_0041a36c,
          str_0041a3bc,
      },
      
      {
          str_0041a3c6,
          str_0041a3d1,
          str_0041a3dc,
          str_0041a3e7,
          str_0041a3f2,
          str_0041a3f2,
          str_0041a3fd,
      },
      
      {
          str_0041a408,
          str_0041a413,
          str_0041a41e,
          str_0041a429,
          str_0041a434,
          str_0041a434,
          str_0041a434,
      },
      
      {
          str_0041a3fd,
          str_0041a3f2,
          str_0041a3f2,
          str_0041a3fd,
          str_0041a3f2,
          str_0041a3f2,
          str_0041a3fd,
      },
      
      {
          str_0041a43f,
          str_0041a44a,
          str_0041a44a,
          str_0041a455,
          str_0041a460,
          str_0041a413,
          str_0041a41e,
      },
      
      {
          str_0041a46b,
          str_0041a46b,
          str_0041a46b,
          str_0041a478,
          str_0041a46b,
          str_0041a46b,
          str_0041a46b,
      },
      
      {str_0041a485, str_0041a485, str_0041a485, str_0041a491,
       str_0041a485, str_0041a485, str_0041a485}};
  int i;
  int j;

  
  btuclo(unum);
  setmem(margin, 10, ' ');
  margin[random(10)] = 0;
  
  for (i = 0; i < 11; i++) {
    ch = random(90) + 33;
    for (j = 0; j < 7; j++) {
      for (p = art[i][j]; *p != 0; p++) {
        if (*p == '*') {
          *p = ch;
        }
      }
    }
  }
  
  /* These discarded-value references retain BC5's original register
     allocation for the completed art loop and the following row loop. */
  (void)i; (void)i; (void)i; (void)i; (void)i; (void)i; (void)i; (void)i;
  i = 0;
  do {
    
    sprintf(tmp, str_00419f17, (unsigned char)find_user_record(unum)->sum_text[0]);
    prf(str_0041a49d, margin, art[atol(tmp) - 1][i]);
    
    kind = (unsigned char)find_user_record(unum)->sum_text[1];
    if (kind == '+') {
      prf(str_00419e8a, art[9][i]);
    } else {
      prf(str_0041a49d, margin, art[10][i]);
    }
    
    sprintf(tmp, str_00419f17, (unsigned char)find_user_record(unum)->sum_text[2]);
    prf(str_0041a4a2, margin, art[atol(tmp) - 1][i]);
    i++;
  } while (i < 7);
  
  prf(str_0041a4a8);
  prf(str_0041a4ef);
  prf(str_0041a52b);
  prf(str_0041a56a);
  outprf(unum);
}
