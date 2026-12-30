/***************************************************************************
 *                                                                         *
 *   MUTREG.C                                                              *
 *                                                                         *
 *   Mutants!, registration and demo period of release 3.17.  This file    *
 *   replaces the registration code that MUTLINK.C held in 3.15: it checks *
 *   the activation text of the message file against the serial number of  *
 *   the BBS, counts the days of the demo in the generic database          *
 *   (genbb), and opens a data file in a given directory.                  *
 *                                                                         *
 **************************************************************************/

#include "gcomm.h"
#include "majorbbs.h"

/*
The file's variables, in address order.  The three texts are this file's own
and come before the shared header, which declares the other three.
*/

/* a scratch text: the number worked out, then the audit trail text */
char reg_text[100];

/* the title of the audit trail entries */
char reg_title[100];

/* the activation text worked out from the serial number */
char reg_code[20];

#include "mutants.h"

/* the demo record of the generic database */
struct mutdemo_rec reg_rec;

/* the key text of the demo record */
char reg_key[25];

/* the outcome of the check: 1 registered, 2 demo running, 3 demo over */
int reg_status;

/*
Works out the activation text for the serial number of this BBS and compares
it with the one given.  The number is serial * multiplier / divisor +
addition; an even digit of it becomes a letter ('0' to 'Q' and on) and an odd
digit stays.  When the two texts are equal the module is registered (outcome
1) and the demo record is marked; otherwise the demo record is looked up, or
made with day 1, and the demo runs (outcome 2) until its days are used up
(outcome 3).  Every outcome is written to the audit trail.
Original address: 9:0000.
*/
void registration_status(            /* check the registration or the demo  */
                         char* name, /*   name and version of the module */
                         int days,   /*   length of the demo in days     */
                         long multiplier, /*   first factor                   */
                         long divisor,    /*   divisor                        */
                         long addition,   /*   number added                   */
                         char* record_key, /*   key text of the demo record */
                         char* activation) /*   activation text of the sysop */
{
  long value; /* the number worked out               */
  char* from; /* digit being read                    */
  char* to;   /* character being written             */

  setmem(reg_text, 100, 0);
  value = atol(bturno);
  value = value * multiplier;
  value = value / divisor;
  value = value + addition;
  sprintf(reg_text, "%ld", value);
  setmem(reg_code, 20, 0);
  to = reg_code;
  from = reg_text;
  while (*from) {
    if (isdigit(*from)) {
      if ((*from - '0') % 2 == 0) {
        *to = *from + 33;
        to++;
      } else {
        *to = *from;
        to++;
      }
    }
    from++;
  }
  usrnum = -1;
  stzcpy(reg_key, record_key, 50);
  sprintf(reg_title, "%s (c) 1996-97 Majorware Inc.", name);
  if (sameas(reg_code, activation)) {
    sprintf(reg_text, "%s Reg# %s", name, activation);
    sprintf(reg_title, "%s (c) 1996-97 Majorware Inc.", name);
    shocst(reg_text, reg_title);
    reg_status = 1;
    dfaSetBlk(genbb);
    if (dfaQueryEQ(reg_key, 1)) {
      dfaGetAbs(&reg_rec, dfaAbs(), 1);
      reg_rec.autodial_flag = 1;
      dfaUpdateV(&reg_rec, sizeof(struct mutdemo_rec));
    }
  } else {
    dfaSetBlk(genbb);
    if (dfaQueryEQ(reg_key, 1)) {
      dfaGetAbs(&reg_rec, dfaAbs(), 1);
      if (reg_rec.demo_days > days) {
        sprintf(reg_text, "%s: EXPIRED", name);
        shocst(reg_text, reg_title);
        shocst(name, "To order call Majorware @ (800) 321-3774");
        reg_status = 3;
        return;
      }
    } else {
      setmem(&reg_rec, 30, 0);
      stzcpy(reg_rec.key1, reg_key, 25);
      reg_rec.demo_days = 1;
      reg_rec.autodial_flag = 0;
      dfaInsertV(&reg_rec, sizeof(struct mutdemo_rec));
    }
    sprintf(reg_text, "%s Day %d of %d", name, reg_rec.demo_days, days);
    shocst(reg_text, reg_title);
    reg_status = 2;
  }
}

/*
Counts one more day of a running demo in its record.
Original address: 9:02FF.
*/
void count_demo_logon(void) /* count one day of the demo           */
{
  if (reg_status == 2) {
    dfaSetBlk(genbb);
    if (dfaQueryEQ(reg_key, 1)) {
      dfaGetAbs(&reg_rec, dfaAbs(), 1);
      reg_rec.demo_days++;
      dfaUpdateV(&reg_rec, sizeof(struct mutdemo_rec));
    }
  }
}

/*
Opens a data file: the name is put after the directory with a backslash.
Original address: 9:036C.
*/
DFAFILE* open_data_file(/* open a data file in a directory     */
                        char* directory, /*   the directory */
                        char* name, /*   file name without the directory   */
                        int reclen) /*   record length given to the open   */
{
  char path[100]; /* directory, backslash and name       */

  sprintf(path, "%s\\%s", directory, name);
  return (dfaOpen(path, reclen, NULL));
}
