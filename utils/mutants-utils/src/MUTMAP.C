/***************************************************************************
 *                                                                         *
 *   MUTMAP.C                                                              *
 *                                                                         *
 *   Mutants! Map Designer: the offline map editor of the Mutants! game    *
 *   module.  It asks for a level (a century, 2000 AD upwards), loads the  *
 *   rooms of that level from the room file MJWMUTR.DAT into a 50 by 50    *
 *   map, lets the user walk over the map with the arrow keys, add a new   *
 *   area with the space bar (with a random description from a table of    *
 *   ruin texts) or delete one, shows the shop and sale details of an      *
 *   area, and can reindex the data files.                                 *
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
#include "mutmap.h"

/* earlier routine of this file, called by near calls from the editor loop */
char* build_coordinate_key(int x, int y, int z);

/*--- initialised variables (the data segment) ------------------------------*/

#ifndef MUTMAP6
int quit_flag = 0; /* 1 once Esc is pressed at the level prompt; main
                         leaves its loop on it (0 at start) */
#endif

/*
The step tables of the four directions (north, south, east, west).  The
area-making routines (0055:0DD4 and 0055:1158) index them with the
direction number to move from one room to its neighbour.
*/
int dir_dx[4] = {0, 0, 1, -1}; /* step of the first coordinate     */
int dir_dy[4] = {1, -1, 0, 0}; /* step of the second coordinate    */
int dir_dz[4] = {0, 0, 0, 0};  /* step of the third coordinate     */

/* The names of the four directions; no code reads them, but their texts
   are the first literals of the program, so the table is declared before
   every function. */
char* direction_names[4] = {"north", "south", "east", "west"};

/*--- uninitialised variables (the BSS), in the compiler's hash order ------*/

#ifndef MUTMAP6
char key_text[10];             /* the coordinate key text built by
                                         build_coordinate_key ("+00+00+00" and
                                         its NUL) */
union REGS bios_mode_in_regs;  /* int86 input registers of main (video mode
                                request, .h.ah = 0x0F) */
union REGS bios_mode_out_regs; /* int86 output registers of main (.h.al is
                              the video mode) */
#endif
long display_segment;          /* the video segment: 0xB800 colour,
                                  0xB000 monochrome (set by main as a
                                  long: the high word first, 0) */
int room_cnt;                  /* the number of rooms on the map (cleared by
                                        load_level_map, +1 per room loaded or
                                        added, -1 per room deleted; shown by
                                        show_room_count_status) */
long default_sell_price;       /* option INISELL: price of a new shop */
long default_tax_per_store;    /* option STARTAX: tax of a new shop */
int store_markup_percent;      /* option STORMU: mark up of a new shop */
int store_markdown_percent;    /* option STORMD: mark down of a new shop */
#ifndef MUTMAP6
int sale_requested;            /* 1 while the '!' key adds an area, which
                                  then becomes a shop for sale */
#endif
char info_text[100];           /* text buffer, the target of sprintf */
long records_inserted;         /* counter, one more after each record
                                 inserted (insert_room_record) */
struct muts_rec store_data;    /* the shop record buffer of MJWMUTS.DAT */
struct btvblk* rooms_btrieve;  /* the open Btrieve file of the rooms
                                    (MJWMUTR.DAT, record length 150) */
struct btvblk* stores_btrieve; /* the open Btrieve file of the shops
                                   (MJWMUTS.DAT, record length 150) */
struct mutr_rec room_work;     /* the room record buffer of MJWMUTR.DAT */
#ifndef MUTMAP6
int last_key_lvl;              /* key 3 searched for the last room of a
                                  level: the level, then last_key_limit */
int last_key_limit;            /* 9999, the highest room number of a key */
#endif
FILE* msg_file;                /* the open option file MJWMUTX.MSG, set and
                                          read only by main */
int map_present[50][50];       /* the map of one level, 50 by 50 areas */
int edit_level_num;            /* the level chosen at the prompt and edited */

/* routines defined later in this file */
void load_level_map(void);
void run_map_editor(void);
void show_area_description(int x, int y, int top);
void draw_map_window(int top);
void write_display_cell(int x, int y, int ch, int attr);
int make_new_area(int x, int y, int level);
void grow_display_box_from_centre(int x1, int y1, int x2, int y2, int attr,
                                  int ch, int style, int shade);
void show_or_hide_cursor(int show);
void print_string_at(int x, int y, int attr, char* s);
int find_room_by_key(char* key);
void show_room_count_status(void);
void reindex_room_file(void);
void close_data_files(void);
void make_room_a_shop_for_sale(char* key);
void update_room_record(void);
void insert_room_record(void);
int random_below(int limit);
void draw_display_rect_or_outline(int x1, int y1, int x2, int y2, int attr,
                                  int ch, int mode);
void set_display_cell_attribute(int x, int y, int attr);
void show_level_help_screen(void);

#ifdef MUTMAP6
/*
Writes one coordinate as a sign and two digits, "+05" for 5, and returns the
address of the text, which the next call overwrites.
*/
char* signed_two_digits(int n) /* a number as sign and two digits      */
{
  static char out[4]; /* the text returned                    */
  char text[4];       /* the number printed with sprintf      */

  setmem(out, 4, 0);
  setmem(text, 4, 0);
  sprintf(info_text, "%d", n);
  strncpy(text, info_text, 3);
  if (n >= 0) {
    out[0] = '+';
  } else {
    out[0] = '-';
  }
  if (n < 10 && n > -10) {
    out[1] = '0'; /* one digit: pad with a zero */
    if (n < 0) {
      out[2] = text[1];
    } else {
      out[2] = text[0];
    }
  } else if (n < 0) {
    out[1] = text[1];
    out[2] = text[2];
  } else {
    out[1] = text[0];
    out[2] = text[1];
  }
  out[3] = 0;
  return (out);
}
#endif

/*
Builds the coordinate text of a room, the key of the room file.  The three
numbers (the three coordinates of an area) are written as a sign and two
digits each, "+05-12+00" for 5, -12, 0, into the global key_text
and the address of that text is returned.  The sign is "-" for a number
below zero and "+" otherwise; a one-digit number gets a "0" in front.  The
returned text is overwritten by the next call.
Original address: 0055:000B.
*/
#ifdef MUTMAP6
char* build_coordinate_key(int x, int y, int z) /* the coordinate key   */
{
  static char key_text[10]; /* "+05-12+00" and its NUL */

  setmem(key_text, 10, 0);
  strcpy(key_text, signed_two_digits(x));
  strcat(key_text, signed_two_digits(y));
  strcat(key_text, signed_two_digits(z));
  strcat(key_text, "\0");
  return (key_text);
}
#else
char* build_coordinate_key(       /* build the coordinate key text        */
                           int x, /*   first coordinate                   */
                           int y, /*   second coordinate                  */
                           int z) /*   third coordinate                   */
{
  char text[6]; /* the number printed with sprintf      */
  char* p;      /* the digit being copied               */

  setmem(key_text, 10, 0); /* clear the key text */
  if (x < 0) {
    key_text[0] = '-'; /* sign of the first number */
  } else {
    key_text[0] = '+';
  }
  if (y < 0) {
    key_text[3] = '-'; /* sign of the second number */
  } else {
    key_text[3] = '+';
  }
  if (z < 0) {
    key_text[6] = '-'; /* sign of the third number */
  } else {
    key_text[6] = '+';
  }
  sprintf(text, "%d", x); /* the first number as text */
  p = text;
  if (*p == '-') {
    p++; /* skip a minus sign */
  }
  if (p[1] == 0) {
    key_text[1] = '0'; /* one digit: pad with a zero */
  } else {
    key_text[1] = *p; /* two digits: copy the first */
    p++;
  }
  key_text[2] = *p;       /* the last digit */
  sprintf(text, "%d", y); /* the second number */
  p = text;
  if (*p == '-') {
    p++;
  }
  if (p[1] == 0) {
    key_text[4] = '0';
  } else {
    key_text[4] = *p;
    p++;
  }
  key_text[5] = *p;
  sprintf(text, "%d", z); /* the third number */
  p = text;
  if (*p == '-') {
    p++;
  }
  if (p[1] == 0) {
    key_text[7] = '0';
  } else {
    key_text[7] = *p;
    p++;
  }
  key_text[8] = *p;
  return (key_text);
}
#endif

/*
The program.  It sets the colour or monochrome video segment from the
video mode, seeds the random generator, opens the room file MJWMUTR.DAT
and the shop file MJWMUTS.DAT (record length 150) and reads the options of
MJWMUTX.MSG up to the LEVEL6 entry: STARTAX, INISELL, STORMD and STORMU
each skip the words of their entry and keep the last one as a number.  It
then draws the title screen, asks for the level to edit, loads that map and
runs the editor, and starts over (a new level) until a quit sets quit_flag.
Original address: 0055:0160.
*/
#ifdef MUTMAP6
void main(void) /* the Mutants! Map Designer            */
{
  static union REGS bios_mode_in_regs;
  static union REGS bios_mode_out_regs;
  char text[256]; /* a word of MJWMUTX.MSG (sic: no limit) */
  int mode;       /* the video mode                       */
  int j;          /* words skipped in one option          */
  int i;          /* words read from MJWMUTX.MSG          */

  bios_mode_in_regs.h.ah = 15; /* BIOS: get the video mode */
  int86(16, &bios_mode_in_regs, &bios_mode_out_regs);
  mode = bios_mode_out_regs.h.al;
  if (mode < 4) {
    display_segment = 0xB800L; /* colour text segment */
  } else {
    display_segment = 0xB000L; /* monochrome text segment */
  }
  srand(time(NULL));
  rooms_btrieve = open_btrieve_file(ROOM_FILE, 150);
  stores_btrieve = open_btrieve_file(SHOP_FILE, 150);
  msg_file = fopen(OPTION_FILE, "r");
  if (msg_file == NULL) {
    close_data_files();
    printf("\n\n" OPTION_FILE " NOT FOUND.\n\n");
    exit(1);
  }
  i = 0; /* no word read yet */
  do {
    fscanf(msg_file, "%s", text); /* next word */
    if (strcmp(text, "STARTAX") == 0) {
      for (j = 0; j < 5; j++) {
        fscanf(msg_file, "%s", text);
      }
      default_tax_per_store = atol(text); /* STARTAX, a long */
    } else if (strcmp(text, "INISELL") == 0) {
      for (j = 0; j < 6; j++) {
        fscanf(msg_file, "%s", text);
      }
      default_sell_price = atol(text); /* INISELL, a long */
    } else if (strcmp(text, "STORMD") == 0) {
      for (j = 0; j < 6; j++) {
        fscanf(msg_file, "%s", text);
      }
      store_markdown_percent = atol(text); /* STORMD, an int */
    } else if (strcmp(text, "STORMU") == 0) {
      for (j = 0; j < 6; j++) {
        fscanf(msg_file, "%s", text);
      }
      store_markup_percent = atol(text); /* STORMU, an int */
    } else if (strcmp(text, "LEVEL6") == 0) {
      break;
    }
    i++; /* count the words */
  } while (i < 1000);
  if (i > 900) { /* LEVEL6 was not found */
    printf("\n\nERROR READING " OPTION_FILE
           " - RE-INSTALL FROM ORIGINAL!\n\n");
    close_data_files();
    exit(1);
  }
  set_current_file(rooms_btrieve); /* the room file */
  if (query_record(NULL, 1, 63)) { /* the last room */
    get_record_at_position(&room_work, get_absolute_position(), 1);
    records_inserted = room_work.number;
  } else {
    records_inserted = -1;
  }
  records_inserted++; /* the number of the next room */
  clrscr(); /* draw the title screen */
  grow_display_box_from_centre(0, 0, 79, 24, 25, 176, 0, 0);
  grow_display_box_from_centre(2, 1, 77, 3, 60, 32, 1, 8);
  print_string_at(-1, 2, 59,
                  "Mutants Map Designer Version 1.10 "
                  "(C) 1992-93 MajorSoft Inc.");
  grow_display_box_from_centre(20, 10, 62, 12, 60, 32, 1, 8);
  print_string_at(22, 11, 59, "Enter level to edit or F1 for Help");
  print_string_at(57, 11, 15, "2000");
  edit_level_num = ask_level_to_edit();
  grow_display_box_from_centre(20, 10, 62, 12, 60, 32, 1, 8);
  sprintf(info_text, "Loading:");
  print_string_at(22, 11, 59, info_text);
  print_string_at(31, 11, 15, "                        ");
  show_or_hide_cursor(0); /* no cursor while loading */
  load_level_map();       /* load the level */
  show_or_hide_cursor(1);
  run_map_editor(); /* the editor */
  close_data_files();
  exit(1); /* leave the program */
}
#else
void main(void) /* the Mutants! Map Designer            */
{
  char text[256]; /* a word of MJWMUTX.MSG (sic: no limit) */
  int mode;       /* the video mode                       */
  int j;          /* words skipped in one option          */
  int i;          /* words read from MJWMUTX.MSG          */

  bios_mode_in_regs.h.ah = 15; /* BIOS: get the video mode */
  int86(16, &bios_mode_in_regs, &bios_mode_out_regs);
  mode = bios_mode_out_regs.h.al;
  if (mode < 4) {
    display_segment = 0xB800L; /* colour text segment */
  } else {
    display_segment = 0xB000L; /* monochrome text segment */
  }
  srand(time(NULL));
  do {
    rooms_btrieve = open_btrieve_file(ROOM_FILE, 150);
    stores_btrieve = open_btrieve_file(SHOP_FILE, 150);
    msg_file = fopen(OPTION_FILE, "r");
    if (msg_file == NULL) {
      close_data_files();
      printf("\n\n" OPTION_FILE " NOT FOUND.\n\n");
      exit(1);
    }
    i = 0; /* no word read yet */
    do {
      fscanf(msg_file, "%s", text); /* next word */
      if (strcmp(text, "STARTAX") == 0) {
        for (j = 0; j < 5; j++) {
          fscanf(msg_file, "%s", text);
        }
        default_tax_per_store = atol(text); /* STARTAX, a long */
      } else if (strcmp(text, "INISELL") == 0) {
        for (j = 0; j < 6; j++) {
          fscanf(msg_file, "%s", text);
        }
        default_sell_price = atol(text); /* INISELL, a long */
      } else if (strcmp(text, "STORMD") == 0) {
        for (j = 0; j < 6; j++) {
          fscanf(msg_file, "%s", text);
        }
        store_markdown_percent = atol(text); /* STORMD, an int */
      } else if (strcmp(text, "STORMU") == 0) {
        for (j = 0; j < 6; j++) {
          fscanf(msg_file, "%s", text);
        }
        store_markup_percent = atol(text); /* STORMU, an int */
      } else if (strcmp(text, "LEVEL6") == 0) {
        break;
      }
      i++; /* count the words */
    } while (i < 6000);
    if (i > TOO_MANY_WORDS) { /* (sic) never true */
      printf(
          "\n\nERROR READING " OPTION_FILE " "
          "RE-INSTALL FROM ORIGINAL!\n\n");
      close_data_files();
      exit(1);
    }
    set_current_file(rooms_btrieve); /* the room file */
    if (query_record(NULL, 1, 63)) {
      get_record_at_position(&room_work, get_absolute_position(), 1);
    }
    clrscr(); /* draw the title screen */
    grow_display_box_from_centre(0, 0, 79, 24, 25, 176, 0, 0);
    grow_display_box_from_centre(2, 1, 77, 3, 60, 32, 1, 8);
    print_string_at(-1, 2, 59,
                    "Mutants Map Designer Version 1.10 "
                    "(C) 1991-94 MajorWare Inc.");
    grow_display_box_from_centre(20, 10, 62, 12, 60, 32, 1, 8);
    print_string_at(22, 11, 59, "Enter level to edit or F1 for Help");
    print_string_at(57, 11, 15, "2000");
    edit_level_num = ask_level_to_edit();
    grow_display_box_from_centre(20, 10, 62, 12, 60, 32, 1, 8);
    sprintf(info_text, "Loading:");
    print_string_at(22, 11, 59, info_text);
    print_string_at(31, 11, 15, "                        ");
    show_or_hide_cursor(0); /* no cursor while loading */
    load_level_map();       /* load the level */
    show_or_hide_cursor(1);
    run_map_editor(); /* the editor */
    close_data_files();
  } while (quit_flag == 0);
  exit(1); /* leave the program */
}
#endif

/*
Loads the rooms of one level from the room file into the 50 by 50 map.
The level chosen at the prompt (edit_level_num) is the key.  First the
whole map is cleared (every area absent, 0) and the room count is set to
0.  Then the room file is asked for the last room of the level (key 3, the
level and 9999, "get less than"); the second key word of that room
(+0x0C), divided by 25, is the number of rooms that make one step of the
loading bar (the bar is 25 steps wide).  Then key 1 (the
level, +0x0A) is searched and the rooms are read one after the other:
every room of the level sets its map cell to 1 and adds one to the room
count.  The first two numbers of the key text ("+05-12+00": the sign and
two digits of each) are the map coordinates, each plus 25 so that the
map starts at cell 0.  After every step of rooms one more mark (the
character 176, light shade) is drawn on screen row 11 from column 31, the
bar that main titled "Loading:".  The search ends at the first room that
belongs to another level.  A cell outside the map is not tested (sic).
Original address: 0055:0581.
*/
#ifdef MUTMAP6
void load_level_map(void) /* load one level's map                 */
{
  int x;     /* map row, -25 to 24                   */
  int y;     /* map column                           */
  int level; /* the level                            */
  int count; /* map rows done for the current step   */
  int col;   /* marks of the loading bar drawn so far */

  level = edit_level_num; /* the level to load */
  count = 0;
  col = 0;
  room_cnt = 0; /* no room on the map yet */
  for (x = -25; x < 25; x++) {
    for (y = -25; y < 25; y++) {
      map_present[x + 25][y + 25] =
          find_room_by_key(build_coordinate_key(x, y, level));
      if (map_present[x + 25][y + 25]) {
        room_cnt++; /* one more room on the map */
      }
    }
    count++;
    if (count > 1) {
      write_display_cell(col + 31, 11, 176, 59); /* next bar step */
      count = 0;
      col++;
    }
  }
}
#else
void load_level_map(void) /* load one level's map                 */
{
  int x;     /* map row while clearing, -25 to 24    */
  int y;     /* map column while clearing            */
  char a[4]; /* first coordinate text, sign + 2 digits */
  char b[4]; /* second coordinate text               */
  char* p;   /* the key text of the room record      */
  int level; /* the level, key 1 of the room file    */
  int steps; /* rooms per step of the loading bar    */
  int count; /* rooms counted for the current step   */
  int col;   /* marks of the loading bar drawn so far */

  level = edit_level_num; /* the level to load */
  room_cnt = 0;           /* no room on the map yet */
  set_current_file(rooms_btrieve);
  for (x = -25; x < 25; x++) { /* clear the whole map */
    for (y = -25; y < 25; y++) {
      map_present[x + 25][y + 25] = 0;
    }
  }
  set_current_file(rooms_btrieve);
  last_key_lvl = level; /* key 3: the level, then 9999 */
  last_key_limit = 9999;
  get_record(&room_work, &last_key_lvl, 3, 10); /* the last room */
  steps = (int)room_work.key2 / 25;             /* rooms per step of the bar */
  count = 0;
  col = 0;
  if (query_record(&level, 1, 55)) { /* the first room of the level */
    do {
      get_record_at_position(&room_work, get_absolute_position(), 1);
      if (room_work.key1 == level) {
        p = room_work.key0;
        a[0] = p[0]; /* "+05" of "+05-12+00" */
        a[1] = p[1];
        a[2] = p[2];
        a[3] = 0;
        b[0] = p[3]; /* "-12" */
        b[1] = p[4];
        b[2] = p[5];
        b[3] = 0;
        room_cnt++; /* one more room on the map */
        map_present[atol(a) + 25][atol(b) + 25] = 1; /* (sic) */
      } else {
        break; /* another level: all done */
      }
      count++;
      if (count > steps) {
        write_display_cell(col + 31, 11, 176, 59); /* next bar step */
        count = 0;
        col++;
      }
    } while (query_next_or_previous(56));
  }
}
#endif

/*
The map editor.  It draws the screen (a big box with the map, a status box
and a help box), then loops on the keys: the arrow keys move the cursor
over the map (scrolling the map window by a row at the top and bottom
edge), the space bar adds an area at the cursor, delete removes one, '@'
asks for the description of the area (the street text, +0x5E), and Esc
ends the loop.  The columns of the map window are 29 to 78, its rows 1 to
22; top is the map row of the first line shown (-25 to 3), so the cursor is
over the area with the coordinates x-54 and y+top-1 (cell x-29, y+top+24
of the map) on the level being edited.  The keys are tested as getch gives
them: an arrow key comes as 0 and then its scan code, and the test below
takes the scan code, so the plain letters H, K, M, P and S (the same
codes) also move the cursor and delete.  The '!' key adds an area like
the space bar but with sale_requested raised while the area is made (the
area maker reads it).  Each pass draws the room count, puts the cursor in
place, and after the key calls show_area_description with the cursor
position (the area details panel).  When the loop ends the
data files are reindexed and closed and the screen cleared.
Original address: 0055:0728.
*/
#ifdef MUTMAP6
void run_map_editor(void) /* the map editor loop                  */
{
  int top; /* the map row shown on the first line  */
  int x;   /* cursor column on screen, 29 to 78    */
  int y;   /* cursor row on screen, 1 to 22        */
  int key; /* the key pressed                      */

  top = -12;
  show_or_hide_cursor(1);
  grow_display_box_from_centre(0, 0, 79, 24, 25, 176, 0,
                               0); /* the background */
  grow_display_box_from_centre(29, 1, 78, 22, 60, 32, -1, 0); /* the map box */
  print_string_at(51, 0, 59, " MAP ");
  draw_map_window(top); /* draw the map rows */
  grow_display_box_from_centre(1, 1, 26, 4, 60, 32, -1, 0); /* the status box */
  print_string_at(9, 0, 59, " Status ");
  grow_display_box_from_centre(1, 7, 26, 22, 60, 32, -1, 0); /* the help box */
  print_string_at(11, 6, 59, " Help ");
  print_string_at(1, 7, 59, "Editing Map");
  sprintf(info_text, "Level: %d", edit_level_num);
  print_string_at(1, 8, 59, info_text);
  sprintf(info_text, "Year: %d AD", edit_level_num * 100 + 2000);
  print_string_at(1, 9, 59, info_text);
  print_string_at(1, 13, 59, "Use ARROW KEYS to move.");
  print_string_at(1, 14, 59, "SPACEBAR to add an area.");
  print_string_at(1, 15, 59, "DELETE to remove an area.");
  print_string_at(1, 16, 59, "ESC KEY returns to dos.");
  print_string_at(1, 19, 59, "(C) 1992-93 MajorSoft Inc.");
  x = 54;
  y = 13;
  show_area_description(x, y, top);
  do {
    show_room_count_status();
    gotoxy(x + 1, y + 1);
    key = getch();
    if (key == 77) { /* right arrow */
      x++;
      if (x > 78) {
        x = 78;
      }
    } else if (key == 75) { /* left arrow */
      x--;
      if (x < 29) {
        x = 29;
      }
    } else if (key == 72) { /* up arrow */
      y--;
      if (y < 1) {
        y = 1;
        top--; /* scroll the map down a row */
        if (top < -25) {
          top = -25;
        } else {
          draw_map_window(top);
        }
      }
    } else if (key == 80) { /* down arrow */
      y++;
      if (y > 22) {
        y = 22;
        top++; /* scroll the map up a row */
        if (top > 3) {
          top = 3;
        } else {
          draw_map_window(top);
        }
      }
    } else if (key == 32) { /* space: add an area */
      if (make_new_area(x - 54, y + top - 1, edit_level_num) == 1) {
        write_display_cell(x, y, 176, 62);
        map_present[x - 29][y + top + 24] = 1;
        room_cnt++;
      }
    } else if (key == 83) { /* delete: remove the area */
      if (find_room_by_key(build_coordinate_key(x - 54, y + top - 1,
                                                edit_level_num)) == 1) {
        delete_btrieve_record();
        set_current_file(stores_btrieve);
        if (query_record(&room_work, 0, 55)) {
          get_record_at_position(NULL, get_absolute_position(), 0);
          delete_btrieve_record();
        }
        map_present[x - 29][y + top + 24] = 0;
        write_display_cell(x, y, 32, 62);
        room_cnt--;
      }
    }
    show_area_description(x, y, top);
  } while (key != 27);
  reindex_room_file();
  show_or_hide_cursor(1);
  close_data_files();
  clrscr();
}
#else
void run_map_editor(void) /* the map editor loop                  */
{
  int top; /* the map row shown on the first line  */
  int key; /* the key pressed                      */
  int x;   /* cursor column on screen, 29 to 78    */
  int y;   /* cursor row on screen, 1 to 22        */

  top = -12;
  show_or_hide_cursor(1);
  grow_display_box_from_centre(0, 0, 79, 24, 25, 176, 0,
                               0); /* the background */
  grow_display_box_from_centre(29, 1, 78, 22, 60, 32, -1, 0); /* the map box */
  print_string_at(51, 0, 59, " MAP ");
  draw_map_window(top); /* draw the map rows */
  grow_display_box_from_centre(1, 1, 26, 4, 60, 32, -1, 0); /* the status box */
  print_string_at(9, 0, 59, " Status ");
  grow_display_box_from_centre(1, 7, 26, 22, 60, 32, -1, 0); /* the help box */
  print_string_at(11, 6, 59, " Help ");
  print_string_at(1, 7, 59, "Editing Map");
  sprintf(info_text, "Level: %d", edit_level_num);
  print_string_at(1, 8, 59, info_text);
  sprintf(info_text, "Year: %d AD", edit_level_num * 100 + 2000);
  print_string_at(1, 9, 59, info_text);
  print_string_at(1, 13, 59, "Use ARROW KEYS to move.");
  print_string_at(1, 14, 59, "SPACEBAR to add an area.");
  print_string_at(1, 15, 59, "DELETE to remove an area.");
  print_string_at(1, 16, 59, "ESC KEY returns to dos.");
  print_string_at(1, 19, 59, "(C) 1992-93 MajorWare Inc.");
  x = 54;
  y = 13;
  show_area_description(x, y, top);
  do {
    show_room_count_status();
    gotoxy(x + 1, y + 1);
    key = getch();
    switch (key) {
      case 77: /* right arrow */
        x++;
        if (x > 78) {
          x = 78;
        }
        break;
      case 75: /* left arrow */
        x--;
        if (x < 29) {
          x = 29;
        }
        break;
      case 72: /* up arrow */
        y--;
        if (y < 1) {
          y = 1;
          top--; /* scroll the map down a row */
          if (top < -25) {
            top = -25;
          } else {
            draw_map_window(top);
          }
        }
        break;
      case 80: /* down arrow */
        y++;
        if (y > 22) {
          y = 22;
          top++; /* scroll the map up a row */
          if (top > 3) {
            top = 3;
          } else {
            draw_map_window(top);
          }
        }
        break;
      case 32: /* space: add an area */
        sale_requested = 0;
        if (make_new_area(x - 54, y + top - 1, edit_level_num) == 1) {
          write_display_cell(x, y, 176, 62);
          map_present[x - 29][y + top + 24] = 1;
          room_cnt++;
        }
        break;
      case 64: /* '@': describe the area */
        if (find_room_by_key(
                build_coordinate_key(x - 54, y + top - 1, edit_level_num))) {
          strncpy(room_work.street,
                  edit_line_in_box(10, 10, "Description:", 49, ""), 50);
          update_btrieve_record(&room_work);
        }
        break;
      case 33: /* '!': add an area, for sale */
        sale_requested = 1;
        if (make_new_area(x - 54, y + top - 1, edit_level_num) == 1) {
          write_display_cell(x, y, 176, 62);
          map_present[x - 29][y + top + 24] = 1;
          room_cnt++;
        }
        sale_requested = 0;
        break;
      case 83: /* delete: remove the area */
        if (find_room_by_key(build_coordinate_key(x - 54, y + top - 1,
                                                  edit_level_num)) == 1) {
          delete_btrieve_record();
          set_current_file(stores_btrieve);
          if (query_record(&room_work, 0, 55)) {
            get_record_at_position(NULL, get_absolute_position(), 0);
            delete_btrieve_record();
          }
          map_present[x - 29][y + top + 24] = 0;
          write_display_cell(x, y, 32, 62);
          room_cnt--;
        }
        break;
    }
    show_area_description(x, y, top);
  } while (key != 27);
  reindex_room_file();
  show_or_hide_cursor(1);
  close_data_files();
  clrscr();
}
#endif

/*
Shows the description (the street text, 50 characters) of the room under
the cursor on the area screen.  The room is found by its coordinate key
(the cursor column and row give the first two numbers, the level the
third).  A cell that holds no room gets the text "No Area".  The text is
then written into the description window from column 2 of row 2, one
character at a time, in the colour 53: a blank is written for every
character past the end of the text.  When the writing reaches column 18 and
the next character is a blank, the rest of the line is filled with blanks
and the writing starts again at column 1 of the next row; a line that gets
past column 25 without a blank is broken there, at column 2 of the next row.
Original address: 0055:0BE9.
*/
void show_area_description(         /* show an area's description           */
                           int x,   /*   cursor column on the screen        */
                           int y,   /*   cursor row on the screen           */
                           int top) /*   map row of the first screen row    */
{
  int col; /* column of the next character         */
  int i;   /* index into the description text      */
  int row; /* row of the next character            */

  if (find_room_by_key(
          build_coordinate_key(x - 54, y + top - 1, edit_level_num)) == 0) {
    setmem(room_work.street, 50, 0); /* no room here */
    strcpy(room_work.street, "No Area");
  }
  col = 2; /* the window starts at column 2, row 2 */
  row = 2;
  i = 0;
  do {
    if (room_work.street[i] != 0) {
      sprintf(info_text, "%c", room_work.street[i]);
    } else {
      sprintf(info_text, " "); /* past the end of the text */
    }
    print_string_at(col, row, 53, info_text);
    i++;
    col++;
    if (col > 17) {
      if (room_work.street[i] == 32) {
        sprintf(info_text, " ");
        for (x = col; x < 26; x++) { /* blank the rest */
          print_string_at(x, row, 53, info_text);
        }
        col = 1;
        row++;
      } else if (col > 25) {
        col = 2;
        row++;
      }
    }
  } while (i < 50);
}

/*
Draws the map into the screen: 22 screen rows, each showing the cells of
one map row for the columns -25 to 24 (screen columns 29 to 78, drawn from
the cell value).  A cell that holds a room is drawn as the character 176
(light shade) in colour 62, an empty cell as a blank in the same colour.
The argument is the map row of the first screen row.
Original address: 0055:0CF5.
*/
void draw_map_window(int top) /* draw the map into the window         */
{
  int y; /* screen row, 1 to 22                  */
  int x; /* map column, -25 to 24                */

  for (y = 1; y < 23; y++) {
    for (x = -25; x < 25; x++) {
      if (map_present[x + 25][top + 25] == 1) {
        write_display_cell(x + 54, y, 176, 62); /* a room */
      } else {
        write_display_cell(x + 54, y, 32, 62); /* no room */
      }
    }
    top++;
  }
}

/*
Writes one cell directly into video memory: the character, then its
colour attribute.  On a monochrome adapter (video segment 0xB000) the
colour is turned into one the screen can show: above 8 white on black
reverse (0x70), 8 bright (10), any other colour but black plain (9).
Original address: 0055:0D62.
*/
void write_display_cell(          /* write one screen cell                */
                        int x,    /*   column                             */
                        int y,    /*   row                                */
                        int ch,   /*   character                          */
                        int attr) /*   colour attribute                   */
{
  if (display_segment == 0xB000) {
    if (attr > 8) {
      attr = 0x70;
    } else if (attr == 8) {
      attr = 10;
    } else if (attr != 0) {
      attr = 9;
    }
  }
  pokeb(display_segment, x * 2 + y * 160 + 1, attr); /* the attribute byte */
  pokeb(display_segment, x * 2 + y * 160, ch);       /* the character */
}

/*
Makes a new area (room) at the given map position and returns 1 when one
was made, 0 when the position already holds a room.  The four neighbours
(north, south, east, west) are looked at first: where one exists and its
exit towards the new area is still 0, that exit is set to 1 and the
neighbour is written back; the new room remembers which neighbours exist.
Then the new room is filled in: its coordinate key, no exits to other
levels, no portal ("NONE"), six empty item slots (-1), no player name and a
random description from a table of 15 ruin texts.  If a room was already
there only its exits are brought up to date.  The room is inserted.  With
sale_requested set (the '!' key of the editor) the area is also made a
shop for sale by the sale set-up, and the routine ends.  Otherwise, for a
new room, one chance in six makes it a shop: the sale set-up is run and
then one chance in four turns the room into a City Trading Centre with a shop
record of its own (a Village Shop with 99999999 riblets and ions in the
safes, and the tax and sale price kept in two longs of the editor); one
chance in six (otherwise) makes it a maintenance shop.
Original address: 0055:0DD4.
*/
int make_new_area(           /* make a new area                      */
                  int x,     /*   first map coordinate               */
                  int y,     /*   second map coordinate              */
                  int level) /*   third map coordinate (the level)   */
{
  int exist[4] = {0, 0, 0, 0}; /* which neighbours exist, per direction */
  char* ruins[15] = {          /* the ruin texts (one at random) */
                     "You see rubble everywhere.",
                     "Crumbling buildings surround you.",
                     "You're in an abandoned building.",
                     "The two moons are rising above.",
                     "You hear volcanoes erupt in the distance.",
                     "You feel a cold breeze.",
                     "Graffiti lines the city walls.",
                     "Relics of the war line the streets.",
                     "Broken lamp posts line the streets.",
                     "The street is cracked here.",
                     "You're in a wrecked building.",
                     "An old hydro line has fallen here.",
                     "Broken glass covers the road.",
                     "The wind is whistling through open windows.",
                     "An eerie calm settles in the distance."};
  int i; /* direction, 0 to 3                    */
  int d; /* neighbour's opposite exit, then flag */

  if (find_room_by_key(build_coordinate_key(x, y, level)) == 1) {
    return (0); /* there is a room here already */
  }
  for (i = 0; i < 4; i++) { /* look at the four neighbours */
    d = 1;
    if (i == 1 || i == 3) {
      d = -1; /* the exit of the opposite direction */
    }
    exist[i] = 0;
    if (find_room_by_key(build_coordinate_key(x + dir_dx[i], y + dir_dy[i],
                                              level + dir_dz[i])) == 1 &&
        room_work.exits[i + d] == 0) {
      room_work.exits[i + d] = 1; /* open its exit */
      update_room_record();
      exist[i] = 1;
    }
  }
  d = 0;
  if (find_room_by_key(build_coordinate_key(x, y, level)) == 0) {
    strncpy(room_work.key0, build_coordinate_key(x, y, level), 10);
#ifdef MUTMAP6
    room_work.number = records_inserted;
#endif
    room_work.exits[4] = 0; /* the exit word +0x16 */
    room_work.sale_state = 0;
    room_work.maint_center = 0;
    room_work.darkness = 0;
    strncpy(room_work.portal_key, "NONE", 10);
    for (i = 0; i < 4; i++) {
      room_work.exits[i] = exist[i];
    }
    for (i = 0; i < 6; i++) {
      room_work.items[i] = -1; /* empty item slot */
      room_work.item_extra[i] = -1;
    }
    strncpy(room_work.allowed_name, "", 10);
    setmem(room_work.street, 50, 0);
    strcat(room_work.street, ruins[random_below(15)]);
    d = 1; /* a new room was made */
  } else {
    for (i = 0; i < 4; i++) {
      if (exist[i] == 1) {
        room_work.exits[i] = 1;
      }
    }
  }
  insert_room_record();
#ifndef MUTMAP6
  if (sale_requested == 1) {
    make_room_a_shop_for_sale(room_work.key0);
    /* the "!" key: for sale */
    return (1);
  }
#endif
  if (d > 0) {
    if (random_below(6) == 0) {
      make_room_a_shop_for_sale(room_work.key0);
      if (random_below(CITY_CHANCE) == 0) {
        find_room_by_key(room_work.key0);
        setmem(room_work.street, 50, 0);
        strcat(room_work.street, "City Trading Centre");
        room_work.sale_state = 1; /* +0x18 */
        update_room_record();
        set_current_file(stores_btrieve);
        if (query_record(&room_work, 0, 55)) {
          get_record_at_position(&store_data, get_absolute_position(), 0);
          store_data.safe_riblets = 99999999L;         /* +0x80 */
          store_data.tax_rate = default_tax_per_store; /* +0x84 */
          store_data.sale_price = default_sell_price;  /* 0x88 */
          store_data.security_ions = 99999999L;        /* +0x8C */
          strncpy(store_data.key1, "Village Shop", 20);
          update_btrieve_record(&store_data);
        }
      }
    } else if (random_below(6) == 0) {
      find_room_by_key(room_work.key0);
      setmem(room_work.street, 50, 0);
      strcat(room_work.street, "You're in a maintenance shop.");
      room_work.maint_center = 1;
      update_room_record();
    }
  }
  return (1);
}

/*
Turns the room with the given key into a shop for sale: a shop record
(MJWMUTS.DAT) is built with the name "FOR SALE", every item slot empty
(-1), the markup and markdown taken from store_markup_percent and
store_markdown_percent, no safes, and a tax and a price worked out from
the last digits of the key text (the second and third numbers of the key,
multiplied by the longs default_tax_per_store and default_sell_price that
main sets).  The shop record is inserted unless the shop file already
holds one, and the room becomes a sale room: the street
text says "A sign reads: FOR SALE $ " and the price, the sale state is 2.
Then each exit of the room that leads to a neighbour (exit word 1) is
changed to 10, and the exit of the neighbour that leads back is changed to
10 as well.
Original address: 0055:1158.
*/
void make_room_a_shop_for_sale(char* key) /* make a room a shop for sale */
{
  int px; /* first coordinate of the room         */
  int py; /* second coordinate of the room        */
  int i;  /* direction, 0 to 3                    */
  int pz; /* third coordinate; a work value       */

  if (find_room_by_key(key) == 1) {
    strncpy(store_data.key0, key, 10);
    strncpy(store_data.key1, "FOR SALE", 20);
    for (i = 0; i < 20; i++) {
      store_data.items[i] = -1; /* empty item slot */
      store_data.item_extra[i] = -1;
    }
    store_data.markup = store_markup_percent;     /* +0x78 */
    store_data.markdown = store_markdown_percent; /* +0x7C */
    store_data.safe_riblets = 0;                  /* +0x80 */
    sprintf(info_text, "%c%c", key[7], key[8]);
    pz = atol(info_text);
    pz++;
    store_data.tax_rate = pz * default_tax_per_store; /* +0x84 */
    store_data.security_ions = 0;                     /* +0x8C */
    sprintf(info_text, "%c%c", key[7], key[8]);
    store_data.sale_price =
        ((int)atol(info_text) + 1) * default_sell_price; /* +0x88 */
    set_current_file(stores_btrieve);
    if (query_record(key, 0, 55) == 0) {
      insert_btrieve_record(&store_data);
      find_room_by_key(key);
      setmem(room_work.street, 50, 0);
      strcat(room_work.street, "A sign reads: FOR SALE $ ");
      sprintf(info_text, "%ld", store_data.sale_price);
      strcat(room_work.street, info_text);
      room_work.sale_state = 2;
      for (i = 0; i < 4; i++) {
        if (room_work.exits[i] == 1) {
          room_work.exits[i] = 10;
          update_room_record();
          sprintf(info_text, "%c%c%c", room_work.key0[0], room_work.key0[1],
                  room_work.key0[2]);
          px = atol(info_text);
          sprintf(info_text, "%c%c%c", room_work.key0[3], room_work.key0[4],
                  room_work.key0[5]);
          py = atol(info_text);
          sprintf(info_text, "%c%c%c", room_work.key0[6], room_work.key0[7],
                  room_work.key0[8]);
          pz = atol(info_text);
          find_room_by_key(build_coordinate_key(px + dir_dx[i], py + dir_dy[i],
                                                pz + dir_dz[i]));
          if (i == 1 || i == 3) {
            room_work.exits[i - 1] = 10;
          } else {
            room_work.exits[i + 1] = 10;
          }
          update_room_record();
          find_room_by_key(build_coordinate_key(px, py, pz));
        }
      }
    }
  }
}

/*
Closes the two Btrieve files of the program: the room file MJWMUTR.DAT and
the shop file MJWMUTS.DAT.
Original address: 0055:144B.
*/
void close_data_files(void) /* close the room and shop files        */
{
  close_btrieve_file(rooms_btrieve);
  close_btrieve_file(stores_btrieve);
}

/*
Writes the room record buffer back over the current room of the room file
(update).
Original address: 0055:146A.
*/
void update_room_record(void) /* update the current room record       */
{
  set_current_file(rooms_btrieve);
  update_btrieve_record(&room_work);
}

/*
Inserts the room record buffer as a new room of the room file and counts
it in the long counter records_inserted.
Original address: 0055:1486.
*/
void insert_room_record(void) /* insert a new room record             */
{
  set_current_file(rooms_btrieve);
  insert_btrieve_record(&room_work);
  records_inserted++; /* one more record inserted */
}

/*
A random number from 0 up to limit-1.  A limit of 0 or less gives 0.
Original address: 0055:14AC.
*/
int random_below(           /* random number below a limit          */
                 int limit) /*   the limit, exclusive               */
{
  if (limit > 0) {
    return (rand() % limit);
  } else {
    return (0);
  }
}

/*
Looks for the room whose key text is key (key 0 of the room file) and
reads it into the room record buffer.  Returns 1 when it is there, 0 when
it is not.
Original address: 0055:14CA.
*/
#ifdef MUTMAP6
int find_room_by_key(char* key) /* find a room by its coordinate key    */
{
  set_current_file(rooms_btrieve);
  if (query_record(key, 0, 55)) {
    get_record_at_position(&room_work, get_absolute_position(), 0);
    return (1);
  }
  return (0);
}
#else
int find_room_by_key(           /* find a room by its coordinate key    */
                     char* key) /*   the nine-character key text        */
{
  set_current_file(rooms_btrieve);
  if (get_record_if_found(&room_work, key, 0, 5)) {
    return (1);
  }
  return (0);
}
#endif

/*
Shows or hides the text cursor through the BIOS video service (int 10h,
function 1, set the cursor shape): with show 0 the cursor is hidden
(start line 0xFF), otherwise it is a block (lines 0 to 15).
Original address: 0055:1502.
*/
void show_or_hide_cursor(          /* show or hide the cursor              */
                         int show) /*   0 hides it, else a block           */
{
  union REGS r;

  r.h.ah = 1;
  if (show == 0) {
    r.x.cx = 0xFFFF; /* start line 0xFF: hidden */
  } else {
    r.x.cx = 15; /* a block from line 0 to line 15 */
  }
  int86(0x10, &r, &r);
}

/*
Draws a box that grows from its centre out to the corner (x1,y1) to (x2,y2):
every step draws the current rectangle (the first one filled, the later
ones as outlines) and then moves its four edges one cell outwards, the
vertical ones only every few steps so that the box keeps its proportions.
Afterwards, with style above 0 the cells right of and under the box are
darkened to attribute shade (a shadow), and with style -1 a frame of double
lines is drawn around it.
Original address: 0055:1538.
*/
void grow_display_box_from_centre(/* grow a box from its centre           */
                                  int x1,    /*   left column    */
                                  int y1,    /*   top row    */
                                  int x2,    /*   right column    */
                                  int y2,    /*   bottom row    */
                                  int attr,  /*   colour attribute  */
                                  int ch,    /*   fill character    */
                                  int style, /*   above 0 shadow, -1 double
                                                frame    */
                                  int shade) /*   attribute of the shadow cells
                                              */
{
  int j, i, cx, cy, right, bottom, moved, cnt, steps, mode;

  cx = abs(x1 - x2) / 2 + x1; /* the centre of the box */
  cy = abs(y1 - y2) / 2 + y1;
  if (cx != x1) { /* the first rectangle: the centre, 3 cells wide */
    j = cx - 1;
    right = cx + 1;
  } else {
    j = x1;
    right = x1;
  }
  if (cy != y1) {
    i = cy - 1;
    bottom = cy + 1;
  } else {
    i = y1;
    bottom = y1;
  }
  cnt = 0;  /* columns grown since the last row step */
  mode = 0; /* the first rectangle is filled */
  steps = 0;
  if (abs(x1 - x2) && abs(y1 - y2)) {
    steps = abs(x1 - x2) / abs(y1 - y2); /* columns grown per row grown */
  }
  do { /* grow the rectangle one step at a time */
    draw_display_rect_or_outline(j, i, right, bottom, attr, ch, mode);
    mode++;
    moved = 0;
    if (j > x1) {
      j--;
      moved = 1;
    }
    if (right < x2) {
      right++;
      moved = 1;
    }
    cnt++;
    if (cnt > steps || moved == 0) {
      if (i > y1) {
        i--;
        moved = 1;
      }
      if (bottom < y2) {
        bottom++;
        moved = 1;
      }
      cnt = 0;
    }
  } while (moved == 1); /* until no edge moved */
  if (style > 0) { /* the shadow */
    for (i = y1 + 1; y2 + 2 > i; i++) {
      set_display_cell_attribute(x2 + 1, i, shade);
    }
    for (j = x1 + 1; x2 + 2 > j; j++) {
      set_display_cell_attribute(j, y2 + 1, shade);
    }
  }
  if (style == -1) { /* the frame of double lines */
    attr--;          /* the frame is one shade darker */
    for (j = x1; x2 + 1 > j; j++) {
      write_display_cell(j, y1 - 1, 0xCD, attr);
      write_display_cell(j, y2 + 1, 0xCD, attr);
    }
    for (i = y1 - 1; y2 + 2 > i; i++) { /* the side lines */
      write_display_cell(x1 - 1, i, 0xBA, attr);
      write_display_cell(x2 + 1, i, 0xBA, attr);
    }
    write_display_cell(x1 - 1, y1 - 1, 0xC9, attr); /* the corners */
    write_display_cell(x1 - 1, y2 + 1, 0xC8, attr);
    write_display_cell(x2 + 1, y1 - 1, 0xBB, attr);
    write_display_cell(x2 + 1, y2 + 1, 0xBC, attr);
  }
}

/*
Draws one rectangle from (x1,y1) to (x2,y2), both corners included, in
the character ch and colour attr: filled when mode is 0, otherwise only its
outline.
Original address: 0055:179C.
*/
void draw_display_rect_or_outline(/* draw a filled or hollow rectangle    */
                                  int x1,   /*   left column   */
                                  int y1,   /*   top row   */
                                  int x2,   /*   right column   */
                                  int y2,   /*   bottom row   */
                                  int attr, /*   colour attribute */
                                  int ch,   /*   character   */
                                  int mode) /*   0 filled, else outline */
{
  int x, y;

  if (mode == 0) {
    for (y = y1; y2 + 1 > y; y++) {
      for (x = x1; x2 + 1 > x; x++) {
        write_display_cell(x, y, ch, attr);
      }
    }
  } else {
    for (x = x1; x2 + 1 > x; x++) {
      write_display_cell(x, y1, ch, attr);
      write_display_cell(x, y2, ch, attr);
    }
    for (y = y1; y2 + 1 > y; y++) {
      write_display_cell(x1, y, ch, attr);
      write_display_cell(x2, y, ch, attr);
    }
  }
}

/*
Sets the colour attribute (only) of the cell in column x, row y.  On a
monochrome adapter (video segment 0xB000, offset 0) the attribute is first
turned into one it can show: above 8 reverse video (0x70), 8 itself bright
(10), any other non-zero value underlined (9).
Original address: 0055:1833.
*/
void set_display_cell_attribute(/* set the colour of one cell           */
                                int x,    /*   column    */
                                int y,    /*   row    */
                                int attr) /*   wanted colour attribute */
{
  if (display_segment == 0xB000) {
    if (attr > 8) {
      attr = 0x70;
    } else if (attr == 8) {
      attr = 10;
    } else if (attr != 0) {
      attr = 9;
    }
  }
  pokeb(display_segment, x * 2 + y * 160 + 1, attr);
}

/*
Writes the string s on screen row y from column x in the colour attr; an x
of -1 centres it on the 80-column row.
Original address: 0055:1886.
*/
void print_string_at(          /* write a string on a screen row       */
                     int x,    /*   first column, or -1 to centre      */
                     int y,    /*   row, 0 to 24                       */
                     int attr, /*   the colour attribute               */
                     char* s)  /*   the text                           */
{
  int i;

  if (x == -1) {
    x = (80 - strlen(s)) >> 1;
  }
  for (i = 0; strlen(s) > i; i++) {
    write_display_cell(x + i, y, s[i], attr);
  }
}

/*
Asks which level (century) to edit and returns the level number, 0 for
2000 AD, 1 for 2100 AD and so on.  The answer is a two-digit field on
screen row 11 from column 57 in which the person types the first two
digits of the year (20 for 2000 AD, 21 for 2100 AD, ...): each digit typed
is written straight into video memory, F1 opens the help screen, and Enter
or Esc reads the two characters back from the screen.  A number of 20 or
more is accepted; anything lower puts the text "2000" back in the field
and asks again.  Esc with an accepted number closes the data files,
clears the screen and ends the program (quit_flag is set first).
The result is the number typed minus 20.
Original address: 0055:18DC.
*/
int ask_level_to_edit(void) /* ask for the level to edit            */
{
  int row;
  int done;
  int level;
  char text[3];
  int key;
  int col;

  show_or_hide_cursor(1); /* show the cursor in the field */
  col = 57;
  row = 11;
  gotoxy(col + 1, row + 1);
  done = 0;
  do {
    do {
      key = getch();
      if (key == 59) { /* F1: show the help screen */
        show_level_help_screen();
      } else if (key > 47 && key < 58) { /* a digit '0'-'9' */
        write_display_cell(col, row, key, 15);
        col++;
        if (col > 58) {
          col = 57;
        }
        gotoxy(col + 1, row + 1);
      }
    } while (key != 27 && key != 13);
    setmem(text, 3, 0);                     /* Enter or Esc: read the field */
    text[0] = peekb(display_segment, 1874); /* the two digits typed */
    text[1] = peekb(display_segment, 1876);
    col = 57;
    level = atol(text); /* the number typed */
    if (level > 19) {
      done = 1;
    } else {
      print_string_at(57, 11, 15, "2000");
    }
  } while (done == 0);
  if (key == 27) {
#ifndef MUTMAP6
    quit_flag = 1;
#endif
    close_data_files();
    clrscr();
    exit(1);
  }
  level = level - 20; /* 20 stands for 2000 AD, level 0 */
  return (level);
}

/*
The help screen of the level prompt (F1).  It saves the 4000 video bytes
of the text screen in a local table (one int per byte), hides the cursor,
draws a box with the title " Help " and five lines about the map editor,
waits for Esc and puts the saved screen back.
Original address: 0055:19FC.
*/
void show_level_help_screen(void) /* show the help screen                 */
{
  int saved[4000]; /* the text screen, one int per byte    */
  char* help[6] = {
      "The map editor will allow you to design the layouts of the maps",
      "in the game Mutants. The Mutants map is a three dimensional map",
      "consisting of up to 50x50x70 areas. In Mutants," HELP_SPACE "you are allowed",
      "to time travel from the year 2000 AD to 9900 AD. Each 100 years",
      "is a new map. Enter a level you would like to edit.",
      ""};
  int i;

  show_or_hide_cursor(0);
  for (i = 0; i < 4000; i++) {
    saved[i] = peekb(display_segment, i); /* save the screen */
  }
  grow_display_box_from_centre(3, 14, 76, 22, 40, 32, -1, 0);
  print_string_at(38, 13, 47, " Help ");
  print_string_at(33, 23, 47, " ESC   Exit Help ");
  for (i = 0; i < 6; i++) {
    print_string_at(5, i + 15, 47, help[i]); /* the help lines */
  }
  do {
  } while (getch() != 27); /* wait for Esc */
  for (i = 0; i < 4000; i++) {
    pokeb(display_segment, i, saved[i]); /* put the screen back */
  }
  show_or_hide_cursor(1);
}

/*
The status line of the editor: "Number of Rooms: " and the count of rooms
on the level being edited (room_cnt: cleared by the map loader
load_level_map, one more for every room loaded or added, one less for every
room deleted), padded with three blanks, at column 1 of row 10.
Original address: 0055:1B0A.
*/
void show_room_count_status(void) /* write the status line                */
{
  sprintf(info_text, "Number of Rooms: %d", room_cnt);
  strcat(info_text, "   ");
  print_string_at(1, 10, 59, info_text);
}

/*
Rebuilds the index of the room file.  It asks "Do you wish to reindex the
datafiles? (Y/N)" in a box; on Y it reopens MJWMUTR.DAT and walks the
rooms level by level (key 1 is the level number, +0x0A of the room record,
0 for 2000 AD, shown as the year (level+20)*100).  For
every room of a level it stores the running number in the second key
(+0x0C), updates the record and writes the room key text to the index file
MJWMUT.IXX, one line per room, then reports the count for the level.
Original address: 0055:1B4B.
*/
#ifdef MUTMAP6
void reindex_room_file(void) /* number the rooms again               */
{
  long number = 0;
  char* prompts[2] = {"Do you wish to reindex the datafiles? (Y/N)",
                      "REINDEXING WILL TAKE A MOMENT              "};
  int key;
  int skip;

  draw_box(10, 10, 60, 12, 112, 0, 1, 1); /* the question box */
  write_screen_string(12, 11, prompts[0], 112);
  key = getch(); /* the answer */
  if (key == 121 || key == 89) {
    write_screen_string(12, 11, prompts[1], 112);
    set_current_file(rooms_btrieve);
    if (query_record(NULL, 0, 62)) { /* the first room */
      do {
        get_record_at_position(&room_work, get_absolute_position(), 0);
        skip = 0;
        if (room_work.key0[0] == '+' && room_work.key0[1] == '+') {
          skip = 1; /* not the key of a room */
        }
        if (skip == 0) {
          room_work.number = number;
          update_btrieve_record(&room_work);
          number++;
        }
      } while (query_next_or_previous(56));
    }
  }
}
#else
void reindex_room_file(void) /* reindex the room file                */
{
  FILE* fp;
  int year;
  char* prompts[2] = {"Do you wish to reindex the datafiles? (Y/N)",
                      "REINDEXING WILL TAKE A MOMENT              "};
  int count;
  int key;

  draw_box(10, 10, 60, 12, 112, 0, 1, 1); /* the question box */
  write_screen_string(12, 11, prompts[0], 112);
  key = getch(); /* the answer */
  if (key == 121 || key == 89) {
    write_screen_string(12, 11, prompts[1], 112);
    close_btrieve_file(rooms_btrieve); /* reopen the room file */
    set_open_mode(-1);
    rooms_btrieve = open_btrieve_file(ROOM_FILE, 150);
    set_current_file(rooms_btrieve);
    year = 0;
    count = 0;
    clrscr();
    fp = fopen(INDEX_FILE, "wb"); /* the index text file */
    while (1) {
      if (query_record(&year, 1, 55)) {
        printf("Indexing year: %d", (year + 20) * 100); /* level */
        do {
          get_record_at_position(&room_work, get_absolute_position(), 1);
          if (room_work.key1 == year) {
            room_work.key2 = count;
            update_btrieve_record(&room_work);
            fprintf(fp, "%s\n", room_work.key0);
            count++;
          } else {
            break;
          }
        } while (query_next_or_previous(56));
        printf(" .. %d rooms indexed.\n", count); /* done */
        year++;
        count = 0;
      } else {
        break;
      }
    }
    fclose(fp); /* done: close the index file */
    clrscr();
    printf("New index file created: " INDEX_NAME "\n");
  }
}
#endif

#ifndef MUTMAP6
/*
Tells whether the room file has a room with the key text key (key 0);
nothing in the program calls it.
Original address: 0055:1D06.
*/
int room_key_exists(           /* is there a room with this key        */
                    void* key) /*   the key text                       */
{
  if (query_record(key, 0, 55)) {
    return (1);
  }
  return (0);
}
#endif
