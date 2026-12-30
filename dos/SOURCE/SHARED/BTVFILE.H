/***************************************************************************
 *                                                                         *
 *   BTVFILE.H                                                             *
 *                                                                         *
 *   The Btrieve file layer (BTVFILE.C) of the map designer and the        *
 *   editor: the block that describes one open file and the prototypes     *
 *   of the routines that the programs call.  MUTMAP.H and MUTEDIT.H       *
 *   include it.                                                           *
 *                                                                         *
 **************************************************************************/

#ifndef BTVFILE_H
#define BTVFILE_H

/*
One open Btrieve file (192 bytes, the size the open routine allocates):
the layout of Galacticomm's BTVSTF.H for far data pointers (the large and
the huge model), with 24 key lengths.
*/
struct btvblk {
  long posblk[128 / 4]; /* +0x00  Btrieve position block          */
  char* filnam;         /* +0x80  file name                       */
  int reclen;           /* +0x84  maximum record length           */
  char* key;            /* +0x86  key buffer                      */
  char* data;           /* +0x8A  record buffer                   */
  int lastkn;           /* +0x8E  key number of the last access   */
  int keylns[24];       /* +0x90  length of every key             */
};

/* BTVFILE.C: record routines over the current Btrieve file, in the
   order of the file */
struct btvblk* open_btrieve_file(char* filnam, int maxlen);
void set_open_mode(int mode);
void set_current_file(struct btvblk* bbptr);
int query_record(void* key, int keynum, int qryopt);
int query_next_or_previous(int getopt);
void get_record(void* recptr, void* key, int keynum, int getopt);
int get_record_if_found(void* recptr, void* key, int keynum, int obtopt);
long get_absolute_position(void);
void get_record_at_position(void* recptr, long abspos, int keynum);
void update_btrieve_record(void* recptr);
void update_record_length(void* recptr, int length);
void insert_btrieve_record(void* recptr);
void insert_record_length(void* recptr, int length);
void delete_btrieve_record(void);
void close_btrieve_file(struct btvblk* bbp);

#endif /* BTVFILE_H */
