/***************************************************************************
 *                                                                         *
 *   BTVFILE.C                                                             *
 *                                                                         *
 *   Btrieve file layer of the Mutants! map designer (MUTMAP, the room     *
 *   and shop files) and editor (MUTEDIT, the item and monster files):     *
 *   one text for both programs.  One open file is described by a struct   *
 *   btvblk (see BTVFILE.H); the routines open a file, make it the         *
 *   current one, and then insert, update, delete, step through and        *
 *   query its records.  Every call goes to the Btrieve manager through    *
 *   interrupt 7B, and failures are reported on screen by the error text   *
 *   table.  The two programs differ only in that report: the map          *
 *   designer is compiled with MUTMAP defined (its BUILD.BAT), clears      *
 *   the screen first and shows a longer text.  The map designer reaches   *
 *   18 of the 27 routines and the editor 14; the other 9 are called by    *
 *   neither program.  A routine that only one program calls, or           *
 *   neither, says so in its comment, and every routine ends with its      *
 *   address in each program.                                              *
 *                                                                         *
 **************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dos.h>
#include <conio.h>
#include <io.h>
#include <ctype.h>
#include <time.h>
#include "btvfile.h"

/*--- variables ------------------------------------------------------------*/

int btv_open_mode = 0;       /* open mode, set by set_open_mode */
int btv_status;              /* last status: call_btrieve sets it */
struct btvblk* current_file; /* the file set by set_current_file */

/* routines defined later in this file (the others are in BTVFILE.H) */
int set_key_lengths(void);
int call_btrieve(int op, char* data, char* key, int keynum, int length);
void btrieve_error_exit(void);

/*
The answer of the Btrieve "stat" call (operation 15): the file's record
length, page size and number of keys, followed by one 16-byte
specification for every key segment.  A segment whose flags have bit 0x10
set is followed by another segment of the same key.
*/
struct btvkeyspec {
  int position;    /*   +0x00 position in the record      */
  int length;      /*   +0x02 length of the segment        */
  int flags;       /*   +0x04 key flags (0x10 = segmented) */
  char unused[10]; /*   +0x06 not read here                */
};
struct btvstat {
  int reclen;                 /*   +0x00 record length                */
  int pagesize;               /*   +0x02 page size                    */
  int nkeys;                  /*   +0x04 number of keys               */
  long nrecs;                 /*   +0x06 number of records            */
  char unused[6];             /*   +0x0A not read here                */
  struct btvkeyspec keys[24]; /*   +0x10 key segments                 */
};

/*
Opens a Btrieve file and makes it the current one.  A new file block is
made (192 bytes), the name is copied into it, a record buffer of maxlen
bytes is made, and the file is opened in the mode that set_open_mode set
(Btrieve operation 0; the editor never calls set_open_mode, so the mode
stays 0, normal).  The key buffer is made last, as large as the
longest key of the file.  Any Btrieve error is reported and ends the
program.  Returns the file block.
Original address: MUTMAP 0227:000A, MUTEDIT 0504:0008.
*/
struct btvblk* open_btrieve_file(/* open a file                          */
                                 char* filnam, /*   file name */
                                 int maxlen) /*   length of the record buffer */
{
  current_file = malloc(192); /* (sic) no malloc result is tested */
  current_file->filnam = malloc(strlen(filnam) + 1);
  strcpy(current_file->filnam, filnam);
  current_file->reclen = maxlen;
  current_file->data = malloc(maxlen);
  if (call_btrieve(0, NULL, filnam, btv_open_mode, current_file->reclen) != 0) {
    btrieve_error_exit();
  }
  current_file->key = malloc(set_key_lengths());
  return (current_file);
}

/*
Asks Btrieve for the statistics of the file just opened (operation 15) and
fills in the length of every key in the current file block: a key made of
several segments has the sum of its segment lengths.  Returns the length
of the longest key plus 1, which is the size of the key buffer.
Original address: MUTMAP 0227:00CC, MUTEDIT 0504:00D1.
*/
int set_key_lengths(void) /* work out the key lengths             */
{
  static char stat_key_buf[64]; /* key buffer of the "stat" call */
  int i;
  int j;
  int len;
  int max;
  struct btvstat* buf;

  buf = malloc(665); /* room for the stat answer */
  if (call_btrieve(15, (char*)buf, stat_key_buf, 0, 665) != 0) { /* stat */
    btrieve_error_exit();
  }
  max = 0;                                       /* longest key so far */
  for (i = 0, j = 0; buf->nkeys > j; i++, j++) { /* i segment, j key */
    len = buf->keys[i].length;                   /* first segment of key j */
    while (buf->keys[i].flags & 0x10) {          /* more segments follow */
      i++;
      len += buf->keys[i].length;
    }
    current_file->keylns[j] = len; /* length of key j */
    if (len > max) {               /* remember the longest */
      max = len;
    }
  }
  free(buf);
  return (max + 1); /* key buffer size */
}

/*
Sets the mode in which the next file is opened (Btrieve open mode:
0 normal, -1 accelerated, -2 read-only, -3 verify, -4 exclusive).  Only
the map designer calls it.
Original address: MUTMAP 0227:0197, MUTEDIT 0504:01A3.
*/
void set_open_mode(          /* set the open mode                    */
                   int mode) /*   the open mode                      */
{
  btv_open_mode = mode;
}

/*
Makes a file block the current one: every following record routine works
on it.
Original address: MUTMAP 0227:01A2, MUTEDIT 0504:01B5.
*/
void set_current_file(/* set the current file                 */
                      struct btvblk* bbptr) /*   the file block */
{
  current_file = bbptr;
}

/*
Query: finds a record without reading it into a caller's buffer.  The key
(if given) is copied to the file's key buffer; a negative key number means
the last one used.  Returns 1 if Btrieve found a record, 0 for "key value
not found" (status 4) or "end of file" (status 9); any other error is
reported and ends the program.
Original address: MUTMAP 0227:01B2, MUTEDIT 0504:01CC.
*/
int query_record(            /* query by key                         */
                 void* key,  /*   the key or NULL                    */
                 int keynum, /*   key number, negative = last used   */
                 int qryopt) /*   Btrieve operation code             */
{
  if (key != NULL && current_file != NULL) {
    movmem(key, current_file->key, current_file->keylns[keynum]);
  }
  if (keynum < 0) {
    keynum = current_file->lastkn;
  } else {
    current_file->lastkn = keynum;
  }
  if (call_btrieve(qryopt, NULL, current_file->key, keynum,
                   current_file->reclen) != 0) {
    if (btv_status == 4 || btv_status == 9) {
      return (0);
    }
    btrieve_error_exit();
  }
  return (1);
}

/*
Query for the next or previous record by the key used last.  The callers
pass 56 (next) or 57 (previous); the Btrieve operation is that code minus
50.  Returns 1 if a record was found, 0 at the end of the file.
Original address: MUTMAP 0227:0253, MUTEDIT 0504:0274.
*/
int query_next_or_previous(/* query next or previous               */
                           int getopt) /*   56 next, 57 previous */
{
  if (call_btrieve(getopt - 50, current_file->data, current_file->key,
                   current_file->lastkn, current_file->reclen) != 0) {
    if (btv_status == 4 || btv_status == 9) {
      return (0);
    }
    btrieve_error_exit();
  }
  return (1);
}

/*
Reads a record by key into recptr (NULL means the file's own record
buffer).  The key is copied to the file's key buffer; a negative key
number means the last one used.  Any Btrieve error is reported and ends
the program.  Only the map designer calls it.
Original address: MUTMAP 0227:02B2, MUTEDIT 0504:02DA.
*/
void get_record(              /* get a record                         */
                void* recptr, /*   where the record goes or NULL      */
                void* key,    /*   the key or NULL                    */
                int keynum,   /*   key number, negative = last used   */
                int getopt)   /*   Btrieve operation code             */
{
  if (recptr == NULL) {
    recptr = current_file->data;
  }
  if (key != NULL && current_file != NULL) {
    movmem(key, current_file->key, current_file->keylns[keynum]);
  }
  if (keynum < 0) {
    keynum = current_file->lastkn;
  } else {
    current_file->lastkn = keynum;
  }
  if (call_btrieve(getopt, recptr, current_file->key, keynum,
                   current_file->reclen) != 0) {
    btrieve_error_exit();
  }
}

/*
Like get_record, but a missing record is no error: returns 1 if the
record was read, 0 for "key value not found" (status 4) or "end of file"
(status 9).  The map designer calls it; in the editor only
get_next_same_key does, and nothing calls that.
Original address: MUTMAP 0227:0357, MUTEDIT 0504:0386.
*/
int get_record_if_found(              /* get a record if there is one         */
                        void* recptr, /*   where the record goes or NULL      */
                        void* key,    /*   the key or NULL                    */
                        int keynum,   /*   key number, negative = last used   */
                        int obtopt)   /*   Btrieve operation code             */
{
  if (recptr == NULL) {
    recptr = current_file->data;
  }
  if (key != NULL && current_file != NULL) {
    movmem(key, current_file->key, current_file->keylns[keynum]);
  }
  if (keynum < 0) {
    keynum = current_file->lastkn;
  } else {
    current_file->lastkn = keynum;
  }
  if (call_btrieve(obtopt, recptr, current_file->key, keynum,
                   current_file->reclen) != 0) {
    if (btv_status == 4 || btv_status == 9) {
      return (0);
    }
    btrieve_error_exit();
  }
  return (1);
}

/*
Gets the next or previous record and tells whether it still has the same
key as the one before: the old key is first copied to the record buffer,
then the record is read, and the key found is compared with the old one.
Returns 1 for the same key, 0 for another key or no record.  Neither
program calls it.
Original address: MUTMAP 0227:0411, MUTEDIT 0504:0447.
*/
int get_next_same_key(              /* next or previous with the same key   */
                      void* recptr, /*   where the record goes or NULL      */
                      int anpopt)   /*   Btrieve operation code             */
{
  movmem(current_file->key, current_file->data,
         current_file->keylns[current_file->lastkn]);
  if (get_record_if_found(recptr, NULL, -1, anpopt)) {
    if (strcmp(current_file->data, current_file->key) == 0) {
      return (1);
    }
  }
  return (0);
}

/*
Asks Btrieve for the absolute position (physical address) of the current
record (operation 22) and returns it.  Any Btrieve error is reported and
ends the program.
Original address: MUTMAP 0227:0498, MUTEDIT 0504:04D5.
*/
long get_absolute_position(void) /* absolute position of the record      */
{
  long abspos;

  if (call_btrieve(22, (char*)&abspos, NULL, 0, 4) != 0) {
    btrieve_error_exit();
  }
  return (abspos);
}

/*
Gets the record at an absolute position (operation 23) into recptr (NULL
means the file's own record buffer).  The position travels in the first
four bytes of the data buffer.  Any Btrieve error is reported and ends
the program.
Original address: MUTMAP 0227:04CD, MUTEDIT 0504:0511.
*/
void get_record_at_position(/* get a record by position             */
                            void* recptr, /*   where the record goes or NULL */
                            long abspos,  /*   the absolute position  */
                            int keynum)   /*   key number for the record   */
{
  if (recptr == NULL) {
    recptr = current_file->data;
  }
  *(long*)recptr = abspos;
  current_file->lastkn = keynum;
  if (call_btrieve(23, recptr, current_file->key, keynum,
                   current_file->reclen) != 0) {
    btrieve_error_exit();
  }
}

/*
Like get_record_at_position, but returns 1 if the record was read and 0 if
Btrieve refused (any status).  Neither program calls it.
Original address: MUTMAP 0227:0539, MUTEDIT 0504:0584.
*/
int try_record_at_position(/* get a record by position, no exit    */
                           void* recptr, /*   where the record goes or NULL */
                           long abspos,  /*   the absolute position  */
                           int keynum)   /*   key number for the record   */
{
  if (recptr == NULL) {
    recptr = current_file->data;
  }
  *(long*)recptr = abspos;
  current_file->lastkn = keynum;
  if (call_btrieve(23, recptr, current_file->key, keynum,
                   current_file->reclen) == 0) {
    return (1);
  }
  return (0);
}

/*
Asks Btrieve for the absolute position of the current record (operation
24) into recptr (NULL means the file's own record buffer).  Any Btrieve
error is reported and ends the program.  Neither program calls it.
Original address: MUTMAP 0227:05A7, MUTEDIT 0504:05F9.
*/
void store_absolute_position(/* position of the record into a buffer */
                             void*
                                 recptr) /*   where the position goes or NULL */
{
  if (recptr == NULL) {
    recptr = current_file->data;
  }
  if (call_btrieve(24, recptr, NULL, 0, current_file->reclen) != 0) {
    btrieve_error_exit();
  }
}

/*
Step operation (first, next, previous or last record in physical order):
the caller gives the Btrieve operation code.  Returns 1 if a record was
read, 0 at the end of the file (status 9); any other error is reported and
ends the program.  Neither program calls it.
Original address: MUTMAP 0227:05ED, MUTEDIT 0504:0646.
*/
int step_record(              /* step through the file                */
                void* recptr, /*   where the record goes or NULL      */
                int stpopt)   /*   Btrieve operation code             */
{
  if (recptr == NULL) {
    recptr = current_file->data;
  }
  if (call_btrieve(stpopt, recptr, NULL, 0, current_file->reclen) != 0) {
    if (btv_status == 9) {
      return (0);
    } else {
      btrieve_error_exit();
    }
  }
  return (1);
}

/*
The parameter block that the Btrieve manager takes through interrupt 7B:
28 bytes, in the order the manager reads them.  The position block of an
open file (struct btvblk) starts with the manager's 38-byte file control
block; the currency information follows it.
*/
struct btvparm {
  char* databuf;  /*   +0x00 data buffer                  */
  int datalen;    /*   +0x04 length of the data buffer    */
  char* currency; /*   +0x06 currency block (posblk+38)   */
  char* fcb;      /*   +0x0A file control block (posblk)  */
  int op;         /*   +0x0E Btrieve operation code       */
  char* keybuf;   /*   +0x10 key buffer                   */
  char keylen;    /*   +0x14 length of the key buffer     */
  char keynum;    /*   +0x15 key number                   */
  int* status;    /*   +0x16 where the status is stored   */
  int ifid;       /*   +0x1A interface id, 0x6176 = "va"  */
};

/*
Updates the current record of the current file with the record at
recptr (NULL means the file's own record buffer), using the file's
record length.  Any Btrieve error is reported and ends the program.
Original address: MUTMAP 0227:0642, MUTEDIT 0504:06A2.
*/
void update_btrieve_record(/* update the current record            */
                           void* recptr) /*   the new record contents or NULL */
{
  update_record_length(recptr, current_file->reclen);
}

/*
Same as update_btrieve_record, but the caller gives the record length.  The
update goes by the key that was used last (+0x8E, lastkn).  Btrieve
operation 3 is Update.
Original address: MUTMAP 0227:065D, MUTEDIT 0504:06C4.
*/
void update_record_length(/* update with a given length           */
                          void* recptr, /*   the new record contents or NULL */
                          int length) /*   how many bytes to write            */
{
  if (recptr == NULL) {
    recptr = current_file->data;
  }
  if (call_btrieve(3, recptr, current_file->key, current_file->lastkn,
                   length) != 0) {
    btrieve_error_exit();
  }
}

/*
Update that lets a duplicate key through: returns 1 when the record was
written, 0 when Btrieve reported status 5 (duplicate key value) and any
other error ends the program.  Neither program calls it.
Original address: MUTMAP 0227:06AD, MUTEDIT 0504:071B.
*/
int update_record_or_duplicate(/* update; 0 if the key is a duplicate  */
                               void* recptr) /*   the new record contents or
                                                NULL    */
{
  register int length;

  length = current_file->reclen; /* the whole record is written */
  if (recptr == NULL) {
    recptr = current_file->data; /* default: the file's own buffer */
  }
  switch (call_btrieve(3, recptr, current_file->key, current_file->lastkn,
                       length)) {
    case 0:
      return (1); /* updated */
    case 5:
      return (0); /* duplicate key refused */
    default:
      btrieve_error_exit(); /* any other status ends the program */
  }
}

/*
Inserts a new record into the current file, using the file's record
length.  Any Btrieve error is reported and ends the program.
Original address: MUTMAP 0227:0725, MUTEDIT 0504:079A.
*/
void insert_btrieve_record(/* insert a record                      */
                           void* recptr) /*   the record to add or NULL */
{
  insert_record_length(recptr, current_file->reclen);
}

/*
Insert with a given record length.  Btrieve operation 2 is Insert; the
key number is 0.
Original address: MUTMAP 0227:0740, MUTEDIT 0504:07BC.
*/
void insert_record_length(/* insert with a given length           */
                          void* recptr, /*   the record to add or NULL */
                          int length) /*   how many bytes to write            */
{
  if (recptr == NULL) {
    recptr = current_file->data;
  }
  if (call_btrieve(2, recptr, current_file->key, 0, length) != 0) {
    btrieve_error_exit();
  }
}

/*
Insert that lets a duplicate key through: returns 1 when the record was
added, 0 when Btrieve reported status 5 (duplicate key value).  Neither
program calls it.
Original address: MUTMAP 0227:078A, MUTEDIT 0504:080D.
*/
int insert_record_or_duplicate(/* insert; 0 if the key is a duplicate  */
                               void* recptr) /*   the record to add or NULL */
{
  register int length;

  length = current_file->reclen;
  if (recptr == NULL) {
    recptr = current_file->data;
  }
  switch (call_btrieve(2, recptr, current_file->key, 0, length)) {
    case 0:
      return (1);
    case 5:
      return (0);
    default:
      btrieve_error_exit();
  }
}

/*
Deletes the current record of the current file (Btrieve operation 4),
by the key number used last.  Only the map designer calls it.
Original address: MUTMAP 0227:07FC, MUTEDIT 0504:0886.
*/
void delete_btrieve_record(void) /* delete the current record            */
{
  if (call_btrieve(4, NULL, NULL, current_file->lastkn, current_file->reclen) !=
      0) {
    btrieve_error_exit();
  }
}

/*
Closes a file (Btrieve operation 1) and frees everything that belongs to
it: the key buffer, the record buffer, the file name and the file block
itself.  The file becomes the current one for the close call.  Nothing
happens for a NULL block or a file that was never opened (no name).
Original address: MUTMAP 0227:082C, MUTEDIT 0504:08BF.
*/
void close_btrieve_file(/* close a file and free its block      */
                        struct btvblk* bbp) /*   the file block to close */
{
  if ((current_file = bbp) == NULL) { /* make it the current file */
    return;                           /* no block: nothing to close */
  }
  if (current_file->filnam == NULL) {
    return; /* block already closed */
  }
  if (call_btrieve(1, NULL, NULL, 0, 0) != 0) { /* operation 1: close */
    btrieve_error_exit();
  }
  free(current_file->key); /* give back the buffers... */
  free(current_file->data);
  free(current_file->filnam);
  current_file->filnam = NULL; /* mark the block closed */
  free(current_file);          /* ...and the block itself */
}

/*
Creates a Btrieve file (operation 14).  A scratch file block is made on
the first call and cleared on every call; the file name travels in the
block's key buffer and the file specification in its record buffer, as
the manager expects.  The block becomes the current file.  If Btrieve
refuses, the name is stored in the block and the error is reported.
Neither program calls it.
Original address: MUTMAP 0227:08DA, MUTEDIT 0504:0974.
*/
void create_btrieve_file(/* create a Btrieve file                */
                         char* filnam,  /*   name of the new file  */
                         char* databuf, /*   file specification */
                         int lendbuf, /*   length of the specification        */
                         int keyno)   /*   the call's key number parameter    */
{
  static struct btvblk* create_block = NULL; /* made on first use */
  if (create_block == NULL) {
    create_block = malloc(sizeof(struct btvblk));
  }
  setmem(create_block, sizeof(struct btvblk), 0);
  create_block->key = filnam;
  create_block->data = databuf;
  create_block->reclen = lendbuf;
  set_current_file(create_block);
  if (call_btrieve(14, create_block->data, create_block->key, keyno,
                   create_block->reclen) != 0) {
    create_block->filnam = filnam;
    btrieve_error_exit();
  }
}

/*
Returns the number of records in the current file.  Asks Btrieve for the
file statistics (operation 15) into a 665-byte buffer that is made on the
first call; the record count is the long at offset 6 of the statistics.
Neither program calls it.
Original address: MUTMAP 0227:09A1, MUTEDIT 0504:0A42.
*/
long count_records(void) /* number of records in the file        */
{
  static struct btvstat* stats_buf = NULL; /* made on first use */
  static char count_key_buf[64];           /* key buffer of the "stat" call */
  if (stats_buf == NULL) {
    stats_buf = malloc(665);
  }
  if (call_btrieve(15, (char*)stats_buf, count_key_buf, 0, 665) != 0) {
    btrieve_error_exit();
  }
  return (stats_buf->nrecs);
}

/*
Reads the statistics of the current file (Btrieve operation 15) into the
file's own record buffer.  Neither program calls it.
Original address: MUTMAP 0227:09F1, MUTEDIT 0504:0A9B.
*/
void get_file_statistics(            /* file statistics into the buffer      */
                         int length) /*   length of the record buffer        */
{
  if (call_btrieve(15, current_file->data, current_file->key, 0, length) != 0) {
    btrieve_error_exit();
  }
}

/*
The one place where the Btrieve manager is called: builds the parameter
block for the current file (current_file) and calls interrupt 7B.
Returns the Btrieve status, 0 for success.  The first call checks that the
manager is loaded (the vector of interrupt 7B must have the offset 0x33);
if it is not, the error report ends the program.  Status 22 (data buffer
too short) is no error here: the last byte of the buffer is cleared and
the call succeeds.  Every other status is returned for the caller.
Original address: MUTMAP 0227:0A2C, MUTEDIT 0504:0ADD.
*/
int call_btrieve(            /* call the Btrieve manager             */
                 int op,     /*   Btrieve operation code             */
                 char* data, /*   data buffer                        */
                 char* key,  /*   key buffer                         */
                 int keynum, /*   key number                         */
                 int length) /*   data buffer length                 */
{
  static int manager_checked = 0; /* 1 once the manager was found */
  static int error_raised = 0;    /* 1 once "no manager" was raised */
  union REGS regs;
  struct SREGS sregs;
  struct btvparm parm;

  if (manager_checked == 0) {
    /* first call: get the vector of interrupt 7B (DOS function
       35h); the Btrieve manager's entry has the offset 0x33 */
    regs.x.ax = 0x357B;
    int86x(0x21, &regs, &regs, &sregs);
    if (regs.x.bx != 0x33) {
      if (error_raised != 0) {
        return (0);
      }
      error_raised = 1;
      btrieve_error_exit();
    }
    manager_checked = 1;
  }
  /* fill in the parameter block for the current file */
  parm.databuf = data;
  parm.datalen = length;
  parm.currency = (char*)current_file + 38; /* byte 38 of posblk: no field */
  parm.fcb = (char*)current_file;
  parm.op = op;
  parm.keybuf = key;
  parm.keylen = 255;
  parm.keynum = keynum;
  *(parm.status = &btv_status) = 0;
  parm.ifid = 0x6176;
  /* the manager reads the block through DS:DX; DS = our stack segment */
  regs.x.dx = FP_OFF(&parm);
  segread(&sregs);
  sregs.ds = sregs.ss;
  /* the Btrieve call; the status comes back in btv_status */
  int86x(0x7B, &regs, &regs, &sregs);
  if (btv_status == 22) {
    /* data buffer too short: end the text there and go on */
    data[current_file->reclen - 1] = 0;
    btv_status = 0;
  }
  return (btv_status);
}

/*
Reports the last Btrieve status on the screen and ends the program with
exit code 1.  The status is looked up in a table of 78 codes and texts.
The map designer (compiled with MUTMAP defined) clears the screen first
and shows "Btrieve Error: n" with "Explanation: [text]" on the next line;
the editor shows "Btrieve Error n [text]" followed by a carriage return.
An unknown status is shown as "Unknown Btrieve Error # n".
A status of 0 here means the manager did not answer and is reported as
status 20, "Record manager inactive".
Original address: MUTMAP 0227:0B30, MUTEDIT 0504:0BE8.
*/
void btrieve_error_exit(void) /* report a Btrieve error and quit      */
{
  struct {
    int code;
    char* text;
  } errtab[78] = {/* codes 1-10: operation, key and file errors */
                  {1, "Invalid operation"},
                  {2, "I/O error"},
                  {3, "File not open"},
                  {4, "Key value not found"},
                  {5, "Duplicate key value"},
                  {6, "Invalid key number"},
                  {7, "Different key number"},
                  {8, "Invalid positioning"},
                  {9, "End of file"},
                  {10, "Modifiable key value error"},
                  /* codes 11-20: file name, open and disk errors */
                  {11, "Invalid file name"},
                  {12, "File not found"},
                  {13, "Extended file error"},
                  {14, "Pre-image open error"},
                  {15, "Pre-image i/o error"},
                  {16, "Expansion error"},
                  {17, "Close error"},
                  {18, "Disk full"},
                  {19, "Unrecoverable error"},
                  {20, "Record manager inactive"},
                  /* codes 21-32: buffer lengths and file definition */
                  {21, "Key buffer too short"},
                  {22, "Data buffer length"},
                  {23, "Position block length"},
                  {24, "Page size error"},
                  {25, "Create i/o error"},
                  {26, "Number of keys"},
                  {27, "Invalid key position"},
                  {28, "Invalid record length"},
                  {29, "Invalid key length"},
                  {30, "Not a btrLeve file"},
                  {31, "File already extended"},
                  {32, "Extend i/0 error"},
                  /* codes 34-44: extended files and transactions */
                  {34, "Invalid extension name"},
                  {35, "Directory error"},
                  {36, "Transaction error"},
                  {37, "Transaction is active"},
                  {38, "Transaction control file i/o error"},
                  {39, "End/abort transaction error"},
                  {40, "Transaction max files"},
                  {41, "Operation not allowed"},
                  {42, "Incomplete accelerated access"},
                  {43, "Invalid record address"},
                  {44, "Null key path"},
                  /* codes 45-59: keys, access rights and cache */
                  {45, "Inconsistent key flags"},
                  {46, "Access to file denied"},
                  {47, "Maximum open files"},
                  {48, "Invalid alternate sequence definition"},
                  {49, "Key type error"},
                  {50, "Owner already set"},
                  {51, "Invalid owner"},
                  {52, "Error writing cache"},
                  {53, "Invalid interface"},
                  {54, "Variable page error"},
                  {55, "Autoincrement error"},
                  {56, "Incomplete index"},
                  {58, "Compression buffer too short"},
                  {59, "File already exists"},
                  /* codes 80-98: locking, tables and the network */
                  {80, "Conflict"},
                  {81, "Lock error"},
                  {82, "Lost position"},
                  {83, "Read outside transaction"},
                  {84, "Record in use"},
                  {85, "File in use"},
                  {86, "File table full"},
                  {87, "Handle table full"},
                  {88, "Incompatible mode error"},
                  {90, "Redirected device table full"},
                  {91, "Server error"},
                  {92, "Transaction table full"},
                  {93, "Incompatible lock type"},
                  {94, "Permission error"},
                  {95, "Session no longer valid"},
                  {96, "Communications environment error"},
                  {97, "Data message too small"},
                  {98, "Internal transaction error"},
                  /* codes 2001-2003: memory and pointer errors */
                  {2001, "Insufficient memory"},
                  {2002, "Pointer invalid or out of range"},
                  {2003, "No local access allowed"}};
  register int i;
  register int status;

#ifdef MUTMAP
  clrscr();
#endif
  status = btv_status;
  if (btv_status == 0) {
    status = 20; /* no answer: manager not active */
  }
  /* look the status up; i=100 ends the search and marks "found" */
  for (i = 0; i < sizeof(errtab) / sizeof(errtab[0]); i++) {
    if (errtab[i].code == status) {
#ifdef MUTMAP
      printf("Btrieve Error: %d\nExplanation: [%s]\n", status, errtab[i].text);
#else
      printf("Btrieve Error %d [%s]\r", status, errtab[i].text);
#endif
      i = 100;
    }
  }
  if (i < 100) { /* not in the table */
    printf("Unknown Btrieve Error # %d", status);
  }
  exit(1);
}
