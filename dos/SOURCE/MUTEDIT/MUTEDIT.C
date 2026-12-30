/***************************************************************************
 *                                                                         *
 *   MUTEDIT.C                                                             *
 *                                                                         *
 *   Mutants! Monster and Item Editor: the offline editor of the monster   *
 *   file MJWMUTM.DAT and the item file MJWMUTI.DAT of the Mutants! game   *
 *   module.  The program draws a text-mode menu, lets the user add or     *
 *   change monsters and items field by field (with help texts and pick    *
 *   lists), and can print both files to MONST.LST and ITEMS.LST.  This    *
 *   first part holds the layouts of the tables, the tables of fixed       *
 *   texts and codes that the screens use, and the file's variables.       *
 *                                                                         *
 ***************************************************************************/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <dos.h>
#include <conio.h>
#include <io.h>
#include <ctype.h>
#include <time.h>
#include "mutedit.h"

/*--- layouts of the tables ------------------------------------------------*/

struct menu_entry {     /* one line of the main menu, 8          */
  char* text;           /* +0x00  the text of the line               */
  void (*action)(void); /* +0x04  the routine that the line runs     */
};

struct field { /* one field of a record screen, 6       */
  char* label; /* +0x00  the label shown at the left        */
  int width;   /* +0x04  characters the field accepts       */
};

struct choice { /* one choice of a pick list, 6          */
  char* name;   /* +0x00  the text shown in the list         */
  int value;    /* +0x04  the number stored in the record    */
};

struct item_type { /* one item type, 5 (not padded)         */
  char* name;      /* +0x00  the name of the type               */
  char type;       /* +0x04  the type code stored in the record */
};

/*--- the routines of this file, in the order of their definitions ---------*/

/*
Every routine of this file is declared here, so that a routine can be called
before its definition (the compiler then uses a far call) and so that the
tables below can name the menu actions.  The comment of each says what the
routine does; its definition below gives the details and the original
address.  main is not declared.
*/
char* copy_without_trailing_blanks(char* s);
/* text without trailing blanks */
void grow_display_box_from_centre(int x1, int y1, int x2, int y2, int attr,
                                  int ch, int style, int shade);
/* a box that grows outward */
void draw_display_rect_or_outline(int x1, int y1, int x2, int y2, int attr,
                                  int ch, int mode);
/* fill a rectangle or draw its edge */
void write_display_cell(int x, int y, int ch, int attr);
/* character and colour */
void set_display_cell_attribute(int x, int y, int attr);
/* colour of one screen cell */
void print_string_at(int x, int y, int attr, char* s);
/* text at a position */
void run_main_menu(void); /* draw and run the main menu */
int pick_menu_line(int col, int endrow);
/* move the bar over the menu lines */
void colour_menu_line(int x, int y, int attr);
/* colour one menu line */
int read_screen_char(int x, int y);  /* the character shown in a cell */
void hide_or_restore_cursor(int on); /* hide or restore the cursor */
void set_cursor_underline_or_block(int show); /* set the cursor's shape */
int monster_value_column(int n); /* column of a monster field's value */
void show_item_statistic_text(int x, int y);
/* the item screen's statistic */
void show_item_type_text(int x, int y);
/* the item screen's type */
void show_staff_power_text(int x, int y);
/* the item screen's staff power */
void add_item_screen(void);       /* add a new item (or edit one) */
void clear_name_list(void);       /* empty the names of a pick list */
int choose_from_name_list(int n); /* pick one of n names in a box */
void colour_list_row(int y, int attr);
/* colour one row of the pick list */
void add_monster_screen(void);      /* add a new monster (or edit one) */
void show_spell_name(int x, int y); /* the name of the spell number typed */
void show_item_name(int x, int y);  /* the name of the item number typed */
int edit_field_line(int x, int y, int width, int f1flag, int f2flag);
/* the line editor of an input field */
int search_item_by_name(int x, int y);
/* find an item by name and show it */
void edit_existing_item(void);     /* menu action: edit an item */
void edit_existing_monster(void);  /* menu action: edit a monster */
void draw_monster_name_page(void); /* a page of monster names */
void draw_item_name_page(void);    /* a page of item names */
int browse_monster_names(void);    /* move the bar over the monster names */
int browse_item_names(int mode);   /* move the bar over the item names */
void look_at_item_in_row(int row); /* show the item named in a row */
void look_at_item_by_number(int x, int y);
/* show the item with a number */
void show_item_details_box(void);   /* show item_record in a box */
int scroll_monster_list_down(void); /* scroll the monster names up a row */
int scroll_item_list_down(void);    /* scroll the item names up a row */
int scroll_monster_list_up(void);   /* scroll the monster names down a row */
int scroll_item_list_up(void);      /* scroll the item names down a row */
void colour_row_band(int y, int attr);
/* colour a band of one row */
void exit_editor_action(void);    /* menu action: leave the editor */
void save_screen(int n);          /* save the display in a buffer */
void restore_screen(int n);       /* put a saved display back */
void tidy_typed_name(void);       /* tidy the name typed in edit_buf */
void fatal_error_exit(char* msg); /* show a fatal error and leave */
void pick_item_type(void);        /* pick list of the item types */
void pick_staff_power(void);      /* pick list of the staff powers */
void pick_monster_spell(int x, int y);
/* pick list of the monster spells */
void pick_item_statistic(void);      /* pick list of the item statistics */
int show_help_box(void);             /* the help box of the current field */
void print_item_monster_lists(void); /* write MONST.LST and ITEMS.LST */

/*--- initialised tables, in the order of the data segment -----------------*/

/*
The main menu (data offset 0x0002): the text of each line and the routine
that runs when the line is chosen.  The menu routine walks this table
through menu_entry_ptr.
*/
struct menu_entry main_menu[6] = {
    {"Edit an existing monster", edit_existing_monster},
    {"Add a new monster to file", add_monster_screen},
    {"Edit an existing item", edit_existing_item},
    {"Add a new item to file", add_item_screen},
    {"Print Item/Monsters list", print_item_monster_lists},
    {"Exit the editing utility", exit_editor_action}};

/*
The fields of the item screen (0x0032): the label printed at the left and
the number of characters the field accepts.  The labels are padded with
spaces so that they print at a common width.
*/
struct field item_fields[8] = {{"Item Name      ", 15}, {"Item Dam/Pro   ", 3},
                               {"Item Type      ", 1},  {"Special Power  ", 1},
                               {"Item Statistic ", 3},  {"Item Value     ", 8},
                               {"Repair Cost    ", 8},  {"Item Wieght    ", 4}};

/*
The fields of the monster screen (0x0062): label and field width, in the
order the screen shows them.  The last five labels are longer than the rest.
*/
struct field monster_fields[13] = {
    {"Monster Name    ", 15},       {"Way of Talking  ", 15},
    {"Battle Phrase   ", 25},       {"Carrying Item 1 ", 3},
    {"Carrying Item 2 ", 3},        {"Carrying Item 3 ", 3},
    {"Wearing Armor   ", 3},        {"Monster Level   ", 3},
    {"Special Attack Phrase ", 25}, {"Special Attack Damage ", 3},
    {"Special Attack Chance ", 3},  {"Spell Monster Has     ", 3},
    {"+ Bonus To First Item ", 3}};

/*
The spells a monster can have (0x00B0): the name and the spell number the
game stores in the monster record (-1 means no spell).  Also used as the
pick list of the spell field.
*/
struct choice monster_spells[9] = {{"None", -1},
                                   {"Dispell Magic", 0},
                                   {"Light", 1},
                                   {"Darkness", 3},
                                   {"Invisibility", 4},
                                   {"Hide", 6},
                                   {"Magical Dexterity", 16},
                                   {"Hercules Strength", 19},
                                   {"Meteor Swarm", 18}};

/*
The six item types (0x00E6): the name and the one-byte type code stored in
the item record.  The codes skip 1 and 5 (0 weapon, 2 armour, 3 staff,
4 key, 6 potion, 7 regenerated).
*/
struct item_type item_types[6] = {{"Weapon", 0}, {"Armor", 2},
                                  {"Staff", 3},  {"Key", 4},
                                  {"Potion", 6}, {"Regenerated", 7}};

/*
The powers a staff can hold (0x0104): name and power number (0 none).
*/
struct choice staff_powers[4] = {{"None", 0},
                                 {"Lightning Blast", 1},
                                 {"Creation Blast", 2},
                                 {"Poisoning Blast", 3}};

/*
The statistic of a weapon or an armour (0x011C): its magical bonus from
+00 to +10, stored as 100 to 110.
*/
struct choice weapon_armour_stats[11] = {
    {"+00 Normal", 100},  {"+01 Magical", 101}, {"+02 Magical", 102},
    {"+03 Magical", 103}, {"+04 Magical", 104}, {"+05 Magical", 105},
    {"+06 Magical", 106}, {"+07 Magical", 107}, {"+08 Magical", 108},
    {"+09 Magical", 109}, {"+10 Magical", 110}};

/*
The statistic of a staff (0x015E): how many blasts it holds, from 1 to 100.
*/
struct choice staff_charges[11] = {
    {"001 Blast", 1},   {"002 Blasts", 2},  {"004 Blasts", 4},
    {"006 Blasts", 6},  {"008 Blasts", 8},  {"010 Blasts", 10},
    {"015 Blasts", 15}, {"025 Blasts", 25}, {"040 Blasts", 40},
    {"060 Blasts", 60}, {"100 Blasts", 100}};

/*
The statistic of a key (0x01A0): the groove cut, numbered 11 to 16.
*/
struct choice key_stats[6] = {{"Groove Cut 1", 11}, {"Groove Cut 2", 12},
                              {"Groove Cut 3", 13}, {"Groove Cut 4", 14},
                              {"Groove Cut 5", 15}, {"Groove Cut 6", 16}};

/*
The statistic of a potion (0x01C4): which kind of potion, 0 to 6.
*/
struct choice potion_stats[7] = {
    {"Potion of Strength", 0},     {"Potion of Intellegence", 1},
    {"Potion of Wisdom", 2},       {"Potion of Dexterity", 3},
    {"Potion of Constitution", 4}, {"Potion of Charisma", 5},
    {"Potion of Poisoning", 6}};

/*
The statistic of a regenerated item (0x01EE): the grade of the ion
conversion, 25 to 100 percent.
*/
struct choice regen_stats[4] = {{"Poor Ion Conversion", 25},
                                {"Fair Ion Conversion", 50},
                                {"Good Ion Conversion", 75},
                                {"Excellent Ion Conversion", 100}};

/*
The help text of the monster screen (0x0206): for each of the thirteen
fields, in the same order as monster_fields, its title and four lines of
help (some blocks leave the unused lines empty).
*/
char* monster_help[13][5] = {
    {"Monster Name", "Enter the name of the monster in this",
     "Field. In the game, the monster name",
     "will be shown the way you type it here.", ""},
    {"Way of Talking", "Enter a way the monster talks in this",
     "field. Eg: scream, shout, yell, roar.",
     "The game will handle the punctuations.", ""},
    {"Battle Phrase", "Enter the monsters battle phrase here.",
     "The monster will say this phrase when",
     "attacking an opponent. Eg:", "I'm going to kill you"},
    {"Carrying Item 1", "Enter the first item the monster carries",
     "with him in this field. Use F1 and F2 to",
     "look or select items already on file.", ""},
    {"Carrying Item 2", "Enter the second item the monster carries",
     "with him in this field. Use F1 and F2 to",
     "look or select items already on file.", ""},
    {"Carrying Item 3", "Enter the third item the monster carries",
     "with him in this field. Use F1 and F2 to",
     "look or select items already on file.", ""},
    {"Wearing Armor", "Select the armor the monster will wear",
     "in this field. Use F1 and F2 to look or", "select armor already on file.",
     ""},
    {"Monster Level", "Enter a number from 1 to 30 in this field.",
     "This determines the monsters level. The",
     "higher the number, the more deadly this", "monster becomes."},
    {"Special Attack Phrase", "Monster's have the ability to use special",
     "attacks. Enter a special attack phrase in",
     "this field. Eg: jumps up and claws", "The system handles the name, etc."},
    {"Special Attack Damage", "Enter the maximum amount of hit points",
     "sufferable from the monsters special", "attack.", ""},
    {"Special Attack Chance", "Enter the chances of this monster using",
     "the special attack. A value of 10 would",
     "mean the monster would use the special", "attack 1 in 10 times."},
    {"Spell Monster Has", "Monster's may cast certain spells.",
     "Hit F1 to view/select a list of possible", "spells", ""},
    {"+ Bonus To First Item", "If you wish to increase the monsters first",
     "item's magical power, enter a value from 0",
     "to 10 here. This value will be added to the", "monster's first item."}};

/*
The help text of the item screen (0x030A): for each of the eight fields,
in the order of item_fields, a title and four lines of help.  No statement
names this table: it follows monster_help in memory, and the item screen
gives its fields the help numbers 13 to 20 (which_index), so the help box
reads these rows by indexing on past the end of monster_help.
*/
char* item_help[8][5] = {
    {"Item Name", "Enter the name of the item as the way you",
     "would want it to appear in the game.", "", ""},
    {"Item Dam/Pro",
     "Unless this item is armor, enter in a damage amount in this",
     "field. IE: if its a weapon you could enter 20 for max damage",
     "of 20 hp's. If it is armor, enter in the protective rating,",
     "(the higher the better.)"},
    {"Item Type", "Hit F1 to see a list of item types. You can",
     "identify this item as a weapon, armor, staff,",
     "key, potion, or regenerated.", ""},
    {"Special Power", "If you select the item type as being a staff",
     "you can select what power the staff posesses.",
     "Hit F1 to view/select a power. This field",
     "only applies if the item type is a staff."},
    {"Item Statistic", "Every item has a statistic different for every",
     "item type. Hit F1 to view/select a statistic", "for this item.", ""},
    {"Item Value", "Enter the value of the item in this field.",
     "This value determines how much this item can", "be sold for.", ""},
    {"Repair Cost", "Non magical items wear out, and staves consume",
     "blasts. The condition of an item is determined",
     "by its statistic. This number will decrease in",
     "the game. Enter a cost to fix an item 1 point."},
    {"Item Wieght", "Players require a certain strength to wield/",
     "pick up items. The formula for this is STRx5",
     "meaning if a player had 20 strength, he could",
     "wield an item of wieght value 100 or less."}};

/*--- variables that start at zero -----------------------------------------*/

/*
Turbo C 1.5 places the file's uninitialised variables by the hash bucket of
their NAMES, not by the order they are declared in: the names below were
chosen so that their buckets rise in the order of the data addresses.
Renaming one moves it, so do not rename or add one without checking that
the data comes out in the original's order.  The comment of each gives its
data offset.
*/

int first_col; /* 0x03FC  cursor column at start-up     */

/*
0x03FE: the entry of the item screen's field table (item_fields) that is
being drawn or edited, a far pointer (offset word, then segment word).
*/
struct field* item_field_ptr;

int cursor_shape_flag; /* 0x0402  cursor flag, main sets it to 1 */
int menu_cursor;       /* 0x0404  highlighted menu row, starts at 8 */

/* 0x0406  seven saved text screens (4000 video bytes each) */
int saved_screens_buf[7][4000];

char text_buffer[255]; /* 0xDEC6  general text work buffer      */

/* 0xDFC5  the open monster file MJWMUTM.DAT (record length 130) */
struct btvblk* monster_file_btv;

/* 0xDFC9  the main-menu entry being drawn or run */
struct menu_entry* menu_entry_ptr;

char name_list[20][30]; /* 0xDFCD  names of a pick list          */

struct mutm_rec mon_record; /* 0xE225  the monster being edited      */

int updating; /* 0xE2A7  1 while an existing record is
                 being edited, 0 while one is added    */

struct muti_rec item_record; /* 0xE2A9  the item being edited         */

char edit_buf[50]; /* 0xE2DB  text being typed or searched  */

/* 0xE30D  the entry of the monster screen's field table being edited */
struct field* current_field;

int dummy_word; /* 0xE311  two bytes no code reaches     */

int which_index; /* 0xE313  field whose help shows, -1 none */

long text_seg; /* 0xE315  video segment: 0xB800 colour,
                  0xB000 monochrome                     */

int y_start; /* 0xE319  cursor row at start-up        */

/* 0xE31B  the open item file MJWMUTI.DAT (record length 50) */
struct btvblk* item_file_btv;

int found_index; /* 0xE31F  record number last found     */

/*
The program: finds out whether the display is colour or monochrome, opens the
monster file and the item file, draws the opening screen (a shaded
background, a title box and a menu box), runs the main menu until Exit is
chosen, then closes both files, puts the cursor back and leaves.
Original address: 004E:0003.
*/
void main(void) /* the Mutants! monster/item editor     */
{
  static union REGS video_regs_in;  /* registers in (video mode)   */
  static union REGS video_regs_out; /* registers out (mode in al)  */

  which_index = 0;
  cursor_shape_flag = 1;
  video_regs_in.h.ah = 15; /* BIOS: get the video mode */
  int86(16, &video_regs_in, &video_regs_out);
  if (video_regs_out.h.al < 4) {
    text_seg = 0xB800L; /* colour text segment */
  } else {
    text_seg = 0xB000L; /* monochrome text segment */
  }
  updating = 0;
  found_index = 0;
  save_screen(4);
  first_col = wherex(); /* where the cursor was at start-up */
  y_start = wherey();
  monster_file_btv = open_btrieve_file("MJWmutm.DAT", 130);
  item_file_btv = open_btrieve_file("MJWmuti.DAT", 50);
  clrscr();
  grow_display_box_from_centre(0, 0, 79, 24, 25, 176, 0,
                               0);                         /* the background */
  grow_display_box_from_centre(2, 1, 77, 3, 60, 32, 1, 8); /* the title box */
  print_string_at(-1, 2, 59, "Mutants Monster/Item Manager (C) 1994 MajorWare");
  save_screen(0);
  grow_display_box_from_centre(20, 7, 60, 14, 60, 32, -1, 0); /* the menu box */
  run_main_menu(); /* the main menu */
  close_btrieve_file(monster_file_btv);
  close_btrieve_file(item_file_btv);
  set_cursor_underline_or_block(1); /* a block cursor */
  exit(1);                          /* (sic) 1 even on a normal exit */
}

/*
Copies the text s without its trailing blanks into a 50-byte buffer that it
keeps (cleared first) and returns the buffer.  A zero or a blank at the end
of the text is skipped; everything from the last real character back to the
start is copied.
Original address: 004E:017C.
*/
char* copy_without_trailing_blanks(/* text without trailing blanks         */
                                   char* s) /*   the text */
{
  static char trimmed_text[50]; /* the text returned           */
  int i;
  int seen;

  setmem(trimmed_text, 50, 0);
  seen = 0;
  for (i = strlen(s) - 1; i > -1; i--) {
    if (s[i] != '\0' && s[i] != ' ') {
      seen = 1;
    }
    if (seen == 1) {
      trimmed_text[i] = s[i];
    }
  }
  return (trimmed_text);
}

/*
Draws a box that grows from its centre out to the corner (x1,y1) to (x2,y2):
every step draws the current rectangle (the first one filled, the later
ones as outlines) and then moves its four edges one cell outwards, the
vertical ones only every few steps so that the box keeps its proportions.
Afterwards, with style above 0 the cells right of and under the box are
darkened to attribute shade (a shadow), and with style -1 a frame of double
lines is drawn around it.
Original address: 004E:01E2.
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
  if (cx != x1) { /* the first rectangle: 3 cells wide */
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
  attr--;            /* the frame is one shade darker */
  if (style == -1) { /* the frame of double lines */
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
Original address: 004E:0455.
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
Writes the character ch with the colour attr into the cell in column x, row
y.  On a monochrome adapter (video segment 0xB000) the attribute is first
turned into one it can show: above 8 reverse video (0x70), 8 itself bright
(10), any other non-zero value underlined (9).
Original address: 004E:04F8.
*/
void write_display_cell(          /* write one character cell             */
                        int x,    /*   column                             */
                        int y,    /*   row                                */
                        int ch,   /*   character                          */
                        int attr) /*   wanted colour attribute            */
{
  if (text_seg == 0xB000) {
    if (attr > 8) {
      attr = 0x70;
    } else if (attr == 8) {
      attr = 10;
    } else if (attr != 0) {
      attr = 9;
    }
  }
  pokeb(text_seg, x * 2 + y * 160 + 1, attr); /* the attribute byte */
  pokeb(text_seg, x * 2 + y * 160, ch);       /* the character byte */
}

/*
Sets the colour attribute (only) of the cell in column x, row y, with the
same monochrome conversion as the routine above.
Original address: 004E:0571.
*/
void set_display_cell_attribute(/* set the colour of one cell           */
                                int x,    /*   column    */
                                int y,    /*   row    */
                                int attr) /*   wanted colour attribute */
{
  if (text_seg == 0xB000) {
    if (attr > 8) {
      attr = 0x70;
    } else if (attr == 8) {
      attr = 10;
    } else if (attr != 0) {
      attr = 9;
    }
  }
  pokeb(text_seg, x * 2 + y * 160 + 1, attr);
}

/*
Writes the string s on screen row y from column x in the colour attr; an x
of -1 centres it on the 80-column row.
Original address: 004E:05CB.
*/
void print_string_at(          /* write a string on a screen row       */
                     int x,    /*   first column, or -1 to centre      */
                     int y,    /*   row, 0 to 24                       */
                     int attr, /*   the colour attribute               */
                     char* s)  /*   the text                           */
{
  int i;

  if (x == -1) {
    x = (80 - (int)strlen(s)) / 2;
  }
  for (i = 0; (int)strlen(s) > i; i++) {
    write_display_cell(x + i, y, s[i], attr);
  }
}

/*
The main menu: writes the six lines of the menu table at column 27 from
row 8, then loops: asks which line the user picks, runs that line's routine
and repeats until the last line (Exit, number 5) was run.  Afterwards it
puts the cursor back where the program found it.
Original address: 004E:0630.
*/
void run_main_menu(void) /* show and run the main menu           */
{
  int i;
  int choice;

  for (i = 0; i < 6; i++) {
    menu_entry_ptr = &main_menu[i];
    print_string_at(27, i + 8, 59, menu_entry_ptr->text);
  }
  save_screen(1);
  menu_cursor = 8; /* start on the first line */
  do {
    choice = pick_menu_line(27, 14) - 8;
    menu_entry_ptr = &main_menu[choice];
    (*menu_entry_ptr->action)(); /* run the chosen line */
    restore_screen(1);
  } while (choice != 5);
  restore_screen(4);
  cursor_shape_flag = 0;
  hide_or_restore_cursor(1);
  gotoxy(first_col, y_start);
}

/*
Lets the user pick a line of the menu whose text starts in column col and
whose lines end above row endrow: the line at menu_cursor is highlighted;
Down and Up (keys 0x50 and 0x48) move the highlight, wrapping at the ends;
Esc jumps to the last line; Enter (13) accepts.  Returns the chosen row.
Original address: 004E:06FE.
*/
int pick_menu_line(            /* pick a menu line with the cursor keys */
                   int col,    /*   column where the line texts start  */
                   int endrow) /*   row below the last line            */
{
  int row;
  char key;

  hide_or_restore_cursor(0); /* hide the cursor */
  row = menu_cursor;
  colour_menu_line(col, row, 15); /* highlight the current line */
  do {
    key = getch();
    if (key == 0x1b) { /* Esc: go to the last line */
      colour_menu_line(col, row, 59);
      row = endrow - 1;
      colour_menu_line(col, row, 15);
    }
    if (key == 0x50) { /* cursor down */
      colour_menu_line(col, row, 59);
      row++;
      if (endrow - 1 < row) {
        row = 8;
      }
      colour_menu_line(col, row, 15);
    } else if (key == 0x48) { /* cursor up */
      colour_menu_line(col, row, 59);
      row--;
      if (row < 8) {
        row = endrow - 1;
      }
      colour_menu_line(col, row, 15);
    }
  } while (key != 13);
  menu_cursor = row;
  return (row);
}

/*
Sets the colour of the menu line that starts in column x of row y to attr: it
colours the cells one after the other until two blanks in a row (the end of
the text) or the end of the screen row.  An attr of 19 is shown as 15.
Original address: 004E:07C9.
*/
void colour_menu_line(          /* colour the text of one menu line     */
                      int x,    /*   first column                       */
                      int y,    /*   row                                */
                      int attr) /*   colour attribute                   */
{
  do {
    if (attr == 19) {
      set_display_cell_attribute(x, y, 15);
    } else {
      set_display_cell_attribute(x, y, attr);
    }
    x++;
    if (read_screen_char(x, y) == 32 && read_screen_char(x + 1, y) == 32) {
      break;
    }
  } while (x < 80);
}

/*
Returns the character that stands in the cell in column x, row y.
Original address: 004E:0825.
*/
int read_screen_char(       /* read the character of a cell         */
                     int x, /*   column                             */
                     int y) /*   row                                */
{
  return (peekb(text_seg, x * 2 + y * 160));
}

/*
Turns the text cursor off (on = 0: the start line 0xFF hides it) or back on
in the shape the program last chose (cursor_shape_flag).
Original address: 004E:084C.
*/
void hide_or_restore_cursor(        /* cursor on or off                     */
                            int on) /*   0 hide, else show                  */
{
  union REGS r;

  r.h.ah = 1; /* BIOS: set the cursor shape */
  if (on == 0) {
    r.x.cx = 0xFFFF;
    int86(0x10, &r, &r);
  } else {
    set_cursor_underline_or_block(cursor_shape_flag);
  }
}

/*
Sets the cursor shape: show = 0 an underline from line 6 to 7 (0x0607),
otherwise a block from line 0 to 15.
Original address: 004E:088E.
*/
void set_cursor_underline_or_block(/* set the cursor shape                 */
                                   int show) /*   0 underline, else block */
{
  union REGS r;

  r.h.ah = 1; /* BIOS: set the cursor shape */
  if (show == 0) {
    r.x.cx = 0x0607;
  } else {
    r.x.cx = 15;
  }
  int86(0x10, &r, &r);
}

/*
Returns the screen column where the value of field number n of the monster
screen is shown: the labels start in column 7, so the value starts after
the length of the label of field n (monster_fields) plus 7.
Original address: 004E:08CB.
*/
int monster_value_column(       /* width of a field label plus 7        */
                         int n) /*   field number                       */
{
  int w;

  w = strlen(monster_fields[n].label) + 7;
  return (w);
}

/*
Reads the statistic of an item back from the item screen and writes its plain
text beside it.  The screen is the only place the program keeps what the user
typed, so the routine reads three characters of the item type two rows above
row y (a, the type number) and three characters of the statistic on row y
(b, the statistic number), both starting at column x (the buffers hold four
bytes, so the fourth stays 0 as the end of the text).  The type number picks
one of five tables (weapon or armour, staff, key, potion, regenerated item);
the statistic number is looked up in that table and its name is put in the
text buffer.  When the table has no such number, the first entry of the
table is shown and its number is written to b.  Type -1 shows "None"; any
other type shows "System Reserved".  The text goes to column x+4 and the
number itself to column x.
Original address: 004E:08F9.
*/
void show_item_statistic_text(       /* show the text of an item statistic   */
                              int x, /*   first column of the field          */
                              int y) /*   row of the statistic               */
{
  int i;
  int found;
  char a[4]; /* the item type, as typed              */
  char b[4]; /* the statistic, as typed              */

  setmem(a, 4, 0);
  setmem(b, 4, 0);
  for (i = x; i < x + 3; i++) {
    a[i - x] =
        peekb(text_seg, i * 2 + (y - 2) * 160);  /* character of row y-2   */
    b[i - x] = peekb(text_seg, i * 2 + y * 160); /* character of row y     */
  }
  found = 0;
  if (atoi(a) == 0 || atoi(a) == 2) { /* weapon or armour     */
    for (i = 0; i < 11; i++) {
      if (atoi(b) == weapon_armour_stats[i].value) {
        sprintf(text_buffer, "%-25s", weapon_armour_stats[i].name);
        found = 1;
        i = 11;
      }
    }
    if (found == 0) { /* unknown: first entry */
      setmem(b, 4, 0);
      sprintf(b, "%-3d", weapon_armour_stats[0].value);
      sprintf(text_buffer, "%-25s", weapon_armour_stats[0].name);
    }
  } else if (atoi(a) == 3) { /* staff                */
    for (i = 0; i < 11; i++) {
      if (atoi(b) == staff_charges[i].value) {
        sprintf(text_buffer, "%-25s", staff_charges[i].name);
        found = 1;
        i = 11;
      }
    }
    if (found == 0) {
      setmem(b, 4, 0);
      sprintf(b, "%-3d", staff_charges[0].value);
      sprintf(text_buffer, "%-25s", staff_charges[0].name);
    }
  } else if (atoi(a) == 4) { /* key                  */
    for (i = 0; i < 6; i++) {
      if (atoi(b) == key_stats[i].value) {
        sprintf(text_buffer, "%-25s", key_stats[i].name);
        found = 1;
        i = 6;
      }
    }
    if (found == 0) {
      setmem(b, 4, 0);
      sprintf(b, "%-3d", key_stats[0].value);
      sprintf(text_buffer, "%-25s", key_stats[0].name);
    }
  } else if (atoi(a) == 6) { /* potion               */
    for (i = 0; i < 7; i++) {
      if (atoi(b) == potion_stats[i].value) {
        sprintf(text_buffer, "%-25s", potion_stats[i].name);
        found = 1;
        i = 7;
      }
    }
    if (found == 0) {
      setmem(b, 4, 0);
      sprintf(b, "%-3d", potion_stats[0].value);
      sprintf(text_buffer, "%-25s", potion_stats[0].name);
    }
  } else if (atoi(a) == 7) { /* regenerated item     */
    for (i = 0; i < 4; i++) {
      if (atoi(b) == regen_stats[i].value) {
        sprintf(text_buffer, "%-25s", regen_stats[i].name);
        found = 1;
        i = 4;
      }
    }
    if (found == 0) {
      setmem(b, 4, 0);
      sprintf(b, "%-3d", regen_stats[0].value);
      sprintf(text_buffer, "%-25s", regen_stats[0].name);
    }
  } else if (atoi(a) == -1) { /* no type yet          */
    sprintf(text_buffer, "%-25s", "None");
  } else {
    sprintf(text_buffer, "%-25s", "System Reserved");
  }
  print_string_at(x + 4, y, 47, text_buffer); /* the name              */
  sprintf(text_buffer, "%d", atoi(b));
  print_string_at(x, y, 15, text_buffer); /* the number            */
}

/*
Reads the item type of the item screen (four characters on row y, from column
x) and writes its name from the table of item types, or "System Reserved" when
the number is not one of them.  The name goes to column x+4, the number to
column x.  Then it shows the power of the staff on the next row.
Original address: 004E:0DA9.
*/
void show_item_type_text(       /* show the text of an item type        */
                         int x, /*   first column of the field          */
                         int y) /*   row of the item type               */
{
  int i;
  int found;
  char a[4]; /* the item type, as typed              */

  setmem(a, 4, 0);
  for (i = x; i < x + 4; i++) {
    a[i - x] = peekb(text_seg, i * 2 + y * 160); /* character of row y   */
  }
  found = 0;
  for (i = 0; i < 7; i++) {              /* (sic) the table has 6   */
    if (atoi(a) == item_types[i].type) { /* entries, the loop 7     */
      sprintf(text_buffer, "%-20s", item_types[i].name);
      found = 1;
      i = 7;
    }
  }
  if (found == 0) {
    sprintf(text_buffer, "%-20s", "System Reserved");
  }
  print_string_at(x + 4, y, 47, text_buffer); /* the name              */
  sprintf(text_buffer, "%d", atoi(a));
  print_string_at(x, y, 15, text_buffer); /* the number            */
  show_staff_power_text(x, y + 1);        /* the staff power below */
}

/*
Reads the staff power on row y (a) and the item type on the row above (b),
four characters each from column x.  When the type is not 3 (a staff) the
power is forced to 0 ("None"); otherwise the power is looked up in the table of
staff powers.  The name goes to column x+4, the number to column x.
Original address: 004E:0EDC.
*/
void show_staff_power_text(       /* show the text of a staff power       */
                           int x, /*   first column of the field          */
                           int y) /*   row of the staff power             */
{
  int i;
  int found;
  char a[4]; /* the staff power, as typed            */
  char b[4]; /* the item type, as typed              */

  setmem(a, 4, 0);
  setmem(b, 4, 0);
  for (i = x; i < x + 4; i++) {
    a[i - x] = peekb(text_seg, i * 2 + y * 160); /* character of row y   */
    b[i - x] =
        peekb(text_seg, i * 2 + (y - 1) * 160); /* character of row y-1 */
  }
  found = 0;
  for (i = 0; i < 5; i++) {                 /* (sic) the table has 4   */
    if (atoi(a) == staff_powers[i].value) { /* entries, the loop 5     */
      sprintf(text_buffer, "%-20s", staff_powers[i].name);
      found = 1;
      i = 5;
    }
  }
  if (found == 0 || atoi(b) != 3) { /* not a staff: no power */
    setmem(a, 4, 0);
    strcpy(a, "0");
    sprintf(text_buffer, "%-20s", staff_powers[0].name);
  }
  print_string_at(x + 4, y, 47, text_buffer); /* the name              */
  sprintf(text_buffer, "%d", atoi(a));
  print_string_at(x, y, 15, text_buffer); /* the number            */
}

/*
The Add-an-item screen of the editor, and also the item screen that the
"Edit an existing item" routine reuses (it sets updating to 1 and leaves the
record it found in item_record).  The routine draws the box with the eight
field labels and an empty input area behind each label.  When an existing
item is edited, the record's values are printed into the fields first.  The
user then walks through the fields one at a time: Enter accepts a field and
goes to the next one, the up arrow goes back one, F1 opens the pick list of
the item type, the staff power or the item statistic, and Esc leaves.  After
the last field a "Save (Y/N)" question follows.  On Y the text of every field
is read back from the screen, converted into the item record and written to
the file (inserted as a new record, or updated when an existing item is being
edited); a new item then starts another blank screen, so many items can be
added in a row.
Original address: 004E:1077.
*/
void add_item_screen(void) /* the Add-an-item screen               */
{
  int i;               /* the field being edited, 0-7          */
  int j;               /* a column of the screen               */
  int key;             /* key that left the field, -1 saved    */
  int c;               /* the answer to Save (Y/N)             */
  int start;           /* first column of the field's input    */
  int f1flag;          /* 1 when the field has an F1 list      */
  char line[100];      /* blank input area of one field        */
  char f[15][50];      /* the text read back from each field   */
  long n;              /* the record number shown              */
  struct muti_rec cur; /* the last record of the file          */

  do {
    /*
    The screen is a box with eight fields, one per row from row 7 down.
    The label of each field is printed at column 5; the room for the
    typed text starts right behind the label (label length + 7) and is
    item_fields[i].width characters wide.  The fields, in order:

       0  name             15 characters (the record keeps 20)
       1  damage/protection 3 digits
       2  item type         1 digit, F1 lists the six types
       3  special power     1 digit, F1 lists the staff powers
       4  statistic         3 digits, F1 lists the choices of the type
       5  value             8 digits, a long number
       6  repair cost       8 digits, the cost to fix one point
       7  weight            4 digits, strength needed to wield the item

    The keys of the field loop: F1 (59) opens the pick list of the type,
    the staff power or the statistic; the up arrow (72) goes back one
    field and wraps from the first field to the last; Esc (27) leaves at
    once; anything else (Enter) accepts the field and goes on to the
    next one.  After the last field the Save (Y/N) question follows.

    The routine keeps no copy of what the user types: the text lives on
    the screen, and the save step reads each field back from the video
    memory.
    */
    restore_screen(0);
    grow_display_box_from_centre(4, 6, 60, 15, 40, 32, 0, 0);
    for (i = 0; i < 8; i++) {
      item_field_ptr = &item_fields[i];
      print_string_at(5, i + 7, 47, item_field_ptr->label);
      setmem(line, 100, ' ');
      line[item_field_ptr->width] = 0; /* the field's room    */
      print_string_at(strlen(item_field_ptr->label) + 7, i + 7, 15, line);
    }
    if (updating == 1) { /* show the record being edited */
      print_string_at(22, 7, 15, item_record.key1);    /* name, +0x04 */
      sprintf(text_buffer, "%d", item_record.dam_pro); /* +0x18  */
      print_string_at(22, 8, 15, text_buffer);
      sprintf(text_buffer, "%d", item_record.item_type); /* +0x1C  */
      print_string_at(22, 9, 15, text_buffer);
      sprintf(text_buffer, "%d", item_record.special_power); /* +0x1A */
      print_string_at(22, 10, 15, text_buffer);
      sprintf(text_buffer, "%d", item_record.statistic); /* +0x1E  */
      print_string_at(22, 11, 15, text_buffer);
      sprintf(text_buffer, "%ld", item_record.value); /* +0x20  */
      print_string_at(22, 12, 15, text_buffer);
      sprintf(text_buffer, "%ld", item_record.repair_cost); /* +0x24 */
      print_string_at(22, 13, 15, text_buffer);
      sprintf(text_buffer, "%d", item_record.weight); /* +0x28  */
      print_string_at(22, 14, 15, text_buffer);
    }
    for (i = 0; i < 8; i++) { /* read the fields off the screen */
      setmem(f[i], 50, 0);
      start = (int)strlen(item_fields[i].label) + 7;
      for (j = start; j < item_fields[i].width + start; j++) {
        f[i][j - start] = peekb(text_seg, (i + 7) * 160 + j * 2);
      }
    }
    show_item_type_text(22, 9);
    show_staff_power_text(22, 10);
    show_item_statistic_text(22, 11);
    if (updating == 0) { /* adding: show the next number */
      set_current_file(item_file_btv);
      if (query_record(NULL, 0, 63)) {
        get_record_at_position(&cur, get_absolute_position(), 0);
        n = cur.key0;
      } else {
        n = -1;
      }
      n++;
      sprintf(text_buffer, " Records %ld ", n);
      print_string_at(35, 17, 59, text_buffer);
      print_string_at(23, 17, 59, " F10 Help ");
    } else { /* editing: show which record   */
      sprintf(text_buffer, " Editing Record %ld ", item_record.key0 + 1);
      print_string_at(29, 17, 59, text_buffer);
      print_string_at(18, 17, 59, "F10 Help ");
    }
    print_string_at(51, 17, 59, " ESC Exit ");
    i = 0;
    do {
      item_field_ptr = &item_fields[i];
      which_index = i + 13; /* tells F10 which help to show */
      f1flag = 0;
      if (i > 1 && i < 5) { /* type, power, statistic: F1   */
        print_string_at(43, 7, 47, " F1 Options ");
        f1flag = 1;
      } else {
        print_string_at(43, 7, 47, "            ");
      }
      key = edit_field_line(strlen(item_field_ptr->label) + 7, i + 7,
                            item_field_ptr->width, f1flag, 0);
      if (i == 0) { /* the name is tidied up        */
        tidy_typed_name();
        print_string_at(strlen(item_field_ptr->label) + 7, i + 7, 15, edit_buf);
      }
      if (key == 59) { /* F1: pick from a list         */
        if (i == 2) {
          pick_item_type();
          i--;
        } else if (i == 3) {
          pick_staff_power();
          i--;
        } else if (i == 4) {
          pick_item_statistic();
          i--;
        }
      }
      if (key == 72) { /* up arrow: back one field     */
        if (i == 2) {
          show_item_type_text(22, 9);
        } else if (i == 3) {
          show_staff_power_text(22, 10);
        } else if (i == 4) {
          show_item_statistic_text(22, 11);
        }
        i--;
        if (i < 0) {
          i = 7;
        }
      } else if (key == 27) { /* Esc leaves                   */
      } else {                /* Enter: on to the next field  */
        if (i == 2) {
          show_item_type_text(22, 9);
        } else if (i == 3) {
          show_staff_power_text(22, 10);
        } else if (i == 4) {
          show_item_statistic_text(22, 11);
        }
        i++;
        if (i > 7) { /* past the last field: save?   */
          save_screen(2);
          print_string_at(4, 17, 59, " Save (Y/N) ");
          gotoxy(16, 18);
          do {
            c = getch();
          } while (c != 'n' && c != 'y' && c != 'N' && c != 'Y' && c != 27);
          if (c == 'Y' || c == 'y') {
            for (i = 0; i < 8; i++) { /* read the screen */
              setmem(f[i], 50, 0);
              start = (int)strlen(item_fields[i].label) + 7;
              for (j = start; j < item_fields[i].width + start; j++) {
                f[i][j - start] = peekb(text_seg, (i + 7) * 160 + j * 2);
              }
              strcpy(f[0], copy_without_trailing_blanks(f[0]));
            }
            set_current_file(item_file_btv);
            if (updating == 0) { /* a new number  */
              if (query_record(NULL, 0, 63)) {
                get_record_at_position(&item_record, get_absolute_position(),
                                       0);
                n = item_record.key0;
                n++;
                item_record.key0 = n;
              } else {
                item_record.key0 = 0;
              }
            }
            strncpy(item_record.key1, f[0], 20);
            item_record.dam_pro = atoi(f[1]);       /* +0x18 */
            item_record.item_type = atoi(f[2]);     /* +0x1C */
            item_record.special_power = atoi(f[3]); /* +0x1A */
            item_record.statistic = atoi(f[4]);     /* +0x1E */
            item_record.value = atol(f[5]);         /* +0x20 */
            item_record.repair_cost = atol(f[6]);   /* +0x24 */
            item_record.weight = atoi(f[7]);        /* +0x28 */
            if (updating == 0) {
              insert_btrieve_record(&item_record);
              key = -1; /* start another */
            } else {
              update_btrieve_record(&item_record);
              key = 27; /* done          */
            }
          } else { /* N or Esc      */
            restore_screen(2);
            i = 0;
          }
        }
      }
    } while (key != 27 && key > -1);
  } while (key != 27);
  which_index = -1;
}

/*
Clears the twenty 30-byte names of the pick list before a list is filled.
Original address: 004E:18E8.
*/
void clear_name_list(void) /* clear the pick list names            */
{
  int i;

  for (i = 0; i < 20; i++) {
    setmem(name_list[i], 30, 0);
  }
}

/*
Shows the pick list of n names (already placed in name_list) in a box on the
right of the screen and lets the user move a highlight with the up and down
arrows.  Enter chooses the highlighted name and returns its number (0 for the
first); Esc returns -1.  The screen under the box is saved and restored.
Original address: 004E:191D.
*/
int choose_from_name_list(       /* choose from the pick list            */
                          int n) /*   how many names the list holds      */
{
  int sel; /* highlighted screen row, 6 is first   */
  int key; /* key just pressed                     */
  int k;

  save_screen(2);
  grow_display_box_from_centre(35, 6, 65, n + 5, 60, 32, -1, 0);
  for (k = 0; k < n; k++) {
    print_string_at(35, k + 6, 59, name_list[k]);
  }
  sel = 6;
  do {
    colour_list_row(sel, 15); /* highlight the current row    */
    key = getch();
    if (key == 80) { /* down arrow                   */
      colour_list_row(sel, 59);
      sel++;
      if (sel - 6 > n - 1) {
        sel = 6;
      }
    } else if (key == 72) { /* up arrow                     */
      colour_list_row(sel, 59);
      sel--;
      if (sel < 6) {
        sel = n + 5;
      }
    }
  } while (key != 27 && key != 13);
  restore_screen(2);
  if (key == 27) {
    sel = -1;
  } else {
    sel = sel - 6;
  }
  return (sel);
}

/*
Paints the attribute of one row of the pick list box, columns 35 to 65.
Original address: 004E:1A1B.
*/
void colour_list_row(          /* colour one row of the pick list      */
                     int y,    /*   screen row                         */
                     int attr) /*   colour attribute                   */
{
  int x;

  for (x = 35; x < 66; x++) {
    set_display_cell_attribute(x, y, attr);
  }
}

/*
The Add-a-monster screen of the editor, and also the monster screen that the
"Edit an existing monster" routine reuses (it sets updating to 1 and leaves
the record it found in mon_record).  The routine draws a box with the thirteen
field labels and an empty input area behind each label.  A new monster starts
with the defaults (no items, level 1, a one in 999 special attack, no spell);
an existing one shows its own values.  The user then walks through the fields
one at a time: Enter accepts a field and goes to the next one, the up arrow
goes back one, F1 opens a pick list (the carried items and armour, or the
spell), F2 looks an item up, and Esc leaves.  After the last field a
"Save (Y/N)" question follows.  On Y the text of every field is read back from
the screen, converted into the monster record and written to the file
(inserted as a new record, or updated when an existing monster is being
edited); a new monster then starts another blank screen, so many monsters can
be added in a row.
The fields reach the record through the pointer current_field.
Original address: 004E:1A41.
*/
void add_monster_screen(void) /* the Add-a-monster screen             */
{
  int i;               /* the field being edited, 0-12         */
  int k;               /* a screen row, 7-19                   */
  int j;               /* a column of the screen               */
  int key;             /* key that left the field, -1 saved    */
  int c;               /* the answer to Save (Y/N)             */
  int start;           /* first column of the field's input    */
  int f1flag;          /* 1 when the field has an F1 list      */
  int f2flag;          /* 1 when the field has an F2 look-up   */
  long m;              /* the next record number               */
  long n;              /* the record number shown              */
  char f[15][40];      /* the text read back from each field   */
  char tmp[50];        /* the text typed so far, kept          */
  char line[100];      /* blank input area of one field        */
  struct mutm_rec cur; /* the last record of the file          */

  do {
    restore_screen(0);
    grow_display_box_from_centre(4, 6, 60, 20, 60, 32, 0, 0);
    for (i = 0; i < 13; i++) {
      /*
      The screen is a box with thirteen fields, one per row from row 7 on.
      The label of each field is printed at column 5; the room for the
      typed text starts right behind the label (label length + 7, see
      monster_value_column) and is monster_fields[i].width characters wide.
      The fields, in order:

         0  name              15 characters (the record keeps 20)
         1  way of talking    15 characters (the record keeps 20)
         2  battle phrase     25 characters (the record keeps 30)
         3  carrying item 1   3 digits, F1 lists the items, F2 looks one up
         4  carrying item 2   3 digits, the same
         5  carrying item 3   3 digits, the same
         6  wearing armour    3 digits, the same
         7  monster level     3 digits
         8  special attack phrase  25 characters (the record keeps 30)
         9  special attack damage  3 digits
        10  special attack chance  3 digits, one in this many
        11  spell the monster has  3 digits, F1 lists the nine spells
        12  bonus to first item    3 digits

      The keys of the field loop: F1 (59) opens the pick list of the items
      or of the spells; F2 (60) looks an item up; the up arrow (72) goes
      back one field and wraps from the first to the last; Esc (27) leaves
      at once; anything else (Enter) accepts the field and goes on to the
      next one.  After the last field the Save (Y/N) question follows.

      The routine keeps no copy of what the user types: the text lives on
      the screen, and the save step reads each field back from the video
      memory (so the record is only changed when the user answers Y).

      Row 22 of the screen holds the status line: the record number, the
      F10 Help hint and ESC Exit.  The hints of the field being edited
      (F1 Options, F2 Look at Item) are shown at the right of rows 7 and 8.

      A new monster starts from the defaults: no items (-1), level 1, a
      special attack that hits for 0 with a chance of one in 999 and no
      spell (-1).
      */
      current_field = &monster_fields[i];
      print_string_at(5, i + 7, 59, current_field->label);
      setmem(line, 100, ' ');
      line[current_field->width] = 0; /* the field's room    */
      print_string_at(strlen(current_field->label) + 7, i + 7, 15, line);
    }
    if (updating == 0) {                   /* a new monster: the defaults  */
      setmem(mon_record.key1, 20, 0);      /* name, +0x04        */
      setmem(mon_record.talk_verb, 20, 0); /* +0x18              */
      setmem(mon_record.battle_phrase, 30, 0); /* +0x2C              */
      mon_record.carried[0] = -1;              /* +0x4A              */
      mon_record.carried[1] = -1;              /* +0x4C              */
      mon_record.carried[2] = -1;              /* +0x4E              */
      mon_record.carried[3] = -1;              /* +0x50              */
      mon_record.level = 1;                    /* +0x52              */
      setmem(mon_record.attack_phrase, 30, 0); /* +0x54              */
      mon_record.attack_damage = 0;            /* +0x72              */
      mon_record.attack_chance = 999;          /* +0x74              */
      mon_record.spell = -1;                   /* +0x76              */
      mon_record.item_bonus = 0;               /* +0x78              */
    }
    print_string_at(monster_value_column(0), 7, 15, mon_record.key1);
    print_string_at(monster_value_column(1), 8, 15, mon_record.talk_verb);
    print_string_at(monster_value_column(2), 9, 15, mon_record.battle_phrase);
    sprintf(text_buffer, "%d", mon_record.carried[0]);
    print_string_at(monster_value_column(3), 10, 15, text_buffer);
    sprintf(text_buffer, "%d", mon_record.carried[1]);
    print_string_at(monster_value_column(4), 11, 15, text_buffer);
    sprintf(text_buffer, "%d", mon_record.carried[2]);
    print_string_at(monster_value_column(5), 12, 15, text_buffer);
    sprintf(text_buffer, "%d", mon_record.carried[3]);
    print_string_at(monster_value_column(6), 13, 15, text_buffer);
    sprintf(text_buffer, "%d", mon_record.level);
    print_string_at(monster_value_column(7), 14, 15, text_buffer);
    print_string_at(monster_value_column(8), 15, 15, mon_record.attack_phrase);
    sprintf(text_buffer, "%d", mon_record.attack_damage);
    print_string_at(monster_value_column(9), 16, 15, text_buffer);
    sprintf(text_buffer, "%d", mon_record.attack_chance);
    print_string_at(monster_value_column(10), 17, 15, text_buffer);
    sprintf(text_buffer, "%d", mon_record.spell);
    print_string_at(monster_value_column(11), 18, 15, text_buffer);
    sprintf(text_buffer, "%d", mon_record.item_bonus);
    print_string_at(monster_value_column(12), 19, 15, text_buffer);
    i = 0;
    print_string_at(51, 22, 59, " ESC Exit ");
    if (updating == 0) { /* adding: show the next number */
      set_current_file(monster_file_btv);
      if (query_record(NULL, 0, 63)) {
        get_record_at_position(&cur, get_absolute_position(), 0);
        n = cur.key0;
      } else {
        n = -1;
      }
      sprintf(text_buffer, " Records: %ld ", n + 1);
      print_string_at(35, 22, 59, text_buffer);
      print_string_at(23, 22, 59, " F10 Help ");
    } else { /* editing: show which record   */
      sprintf(text_buffer, " Editing Record %ld ", mon_record.key0 + 1);
      print_string_at(31, 22, 59, text_buffer);
      /*
      Editing a monster that already exists: the status line shows its
      number plus one (the number the user knows it by) and the F10 Help
      hint sits further to the left than it does when a monster is added,
      because the text " Editing Record " is longer than " Records: ".
      Nothing is read from the file here; the record is already in
      mon_record when this screen starts.
      */
      print_string_at(20, 22, 59, " F10 Help ");
    }
    show_item_name(strlen(monster_fields[3].label) + 7, 3);
    show_item_name(strlen(monster_fields[4].label) + 7, 4);
    show_item_name(strlen(monster_fields[5].label) + 7, 5);
    show_item_name(strlen(monster_fields[6].label) + 7, 6);
    show_spell_name(strlen(monster_fields[11].label) + 7, 11);
    do {
      current_field = &monster_fields[i];
      which_index = i; /* tells F10 which help to show */
      f1flag = 0;
      f2flag = 0;
      if (i > 3 && i < 8) {
        show_item_name(strlen(monster_fields[i - 1].label) + 7, i - 1);
      }
      if (i == 12) {
        show_spell_name(strlen(monster_fields[11].label) + 7, 11);
      }
      if ((i > 2 && i < 7) || i == 11) { /* items and the spell */
        print_string_at(43, 7, 59, " F1 Options ");
        if (i != 11) {
          print_string_at(43, 8, 59, " F2 Look at Item ");
          f2flag = 1;
        }
        f1flag = 1;
      } else {
        print_string_at(43, 7, 59, "            ");
        print_string_at(43, 8, 59, "                 ");
      }
      key = edit_field_line(strlen(current_field->label) + 7, i + 7,
                            current_field->width, f1flag, f2flag);
      if (key == 59) { /* F1: pick from a list         */
        if (i > 2 && i < 7) {
          setmem(tmp, 50, 0);
          strcpy(tmp, edit_buf);
          search_item_by_name(strlen(current_field->label) + 7, i + 7);
          setmem(edit_buf, 50, 0);
          strcpy(edit_buf, tmp);
          i--;
        } else if (i == 11) {
          pick_monster_spell(strlen(current_field->label) + 7, i + 7);
          i--;
        }
      } else if (key == 60) { /* F2: look at an item          */
        look_at_item_by_number(strlen(current_field->label) + 7, i + 7);
        i--;
      } else if (i == 0 || i == 2) { /* text is tidied up  */
        tidy_typed_name();
        print_string_at(strlen(current_field->label) + 7, i + 7, 15, edit_buf);
      }
      if (key == 72) { /* up arrow: back one field     */
        if (i > 2 && i < 7) {
          show_item_name(strlen(monster_fields[i].label) + 7, i);
        }
        if (i == 11) {
          show_spell_name(strlen(monster_fields[11].label) + 7, 11);
        }
        i--;
        if (i < 0) {
          i = 12;
        }
      } else { /* Enter: on to the next field  */
        i++;
        if (i > 12) { /* past the last field: save?   */
          save_screen(3);
          do {
            print_string_at(4, 22, 59, " Save (Y/N) ");
            gotoxy(16, 23);
            c = getch();
          } while (c != 'y' && c != 'Y' && c != 'n' && c != 'N' && c != 27);
          if (c == 'y' || c == 'Y') {
            set_current_file(monster_file_btv);
            if (updating == 0) { /* a new number  */
              if (query_record(NULL, 0, 63)) {
                get_record_at_position(&mon_record, get_absolute_position(), 0);
                m = mon_record.key0;
                m++;
                mon_record.key0 = m;
              } else {
                mon_record.key0 = 0;
              }
            }
            for (k = 7; k < 20; k++) { /* read the screen */
              setmem(f[k - 7], 50, 0);
              start = strlen(monster_fields[k - 7].label) + 7;
              for (j = start; j < monster_fields[k - 7].width + start; j++) {
                f[k - 7][j - start] = peekb(text_seg, j * 2 + k * 160);
              }
              strcpy(f[k - 7], copy_without_trailing_blanks(f[k - 7]));
            }
            strncpy(mon_record.key1, f[0], 20);
            strncpy(mon_record.talk_verb, f[1], 20);
            strncpy(mon_record.battle_phrase, f[2], 30);
            mon_record.carried[0] = atoi(f[3]); /* +0x4A */
            mon_record.carried[1] = atoi(f[4]); /* +0x4C */
            mon_record.carried[2] = atoi(f[5]); /* +0x4E */
            mon_record.carried[3] = atoi(f[6]); /* +0x50 */
            mon_record.level = atoi(f[7]);      /* +0x52 */
            strncpy(mon_record.attack_phrase, f[8], 30);
            mon_record.attack_damage = atoi(f[9]);  /* +0x72 */
            mon_record.attack_chance = atoi(f[10]); /* +0x74 */
            mon_record.spell = atoi(f[11]);         /* +0x76 */
            mon_record.item_bonus = atoi(f[12]);    /* +0x78 */
            if (updating == 0) {
              insert_btrieve_record(&mon_record);
              key = -1; /* start another */
            } else {
              update_btrieve_record(&mon_record);
              key = 27; /* done          */
            }
          } else { /* N or Esc      */
            restore_screen(3);
            i = 0;
          }
        }
      }
    } while (key != 27 && key != -1);
  } while (key != 27);
  which_index = -1;
}

/*
Shows the spell that a monster has, beside the spell field of the monster
screen.  The routine reads three characters of the field from the screen
(row y, starting at column x; the buffer holds four bytes, so the fourth stays
0 as the end of the text), converts them to the spell number the user typed
and looks that number up in the table monster_spells.  When it is found, the
spell's name is put in the text buffer; when it is not, "None" is shown and
the typed number is replaced by -1.  The name goes to column x+4 and the
number itself to column x, both on row y+7.
Original address: 004E:25B0.
*/
void show_spell_name(       /* show the name of a spell number      */
                     int x, /*   first column of the field          */
                     int y) /*   row of the field, less 7           */
{
  int i;
  int found;
  char a[4]; /* the spell number, as typed           */

  setmem(a, 4, 0);
  for (i = x; i < x + 3; i++) {
    a[i - x] =
        peekb(text_seg, i * 2 + (y + 7) * 160); /* character of the field */
  }
  found = 0;
  for (i = 0; i < 9; i++) {
    if (atoi(a) == monster_spells[i].value) {
      sprintf(text_buffer, "%-20s", monster_spells[i].name);
      found = 1;
      i = 9;
    }
  }
  if (found == 0) { /* unknown number: no spell        */
    sprintf(text_buffer, "%-20s", "None");
    strcpy(a, "-1");
  }
  print_string_at(x + 4, y + 7, 59, text_buffer);
  sprintf(text_buffer, "%-3d", atoi(a));
  print_string_at(x, y + 7, 15, text_buffer);
}

/*
Shows the item that the user typed beside an item field of the monster
screen: the twin of the spell routine for items.  The three characters of the
field (row y, from column x) are converted to the item number and looked up
in the item file with a Btrieve query on the first key.  When the item is
found its name is shown; when it is not, the number is set to -1 and "None"
is shown.  The name goes to column x+4 and the number to column x, both on
row y+7.
Original address: 004E:26F0.
*/
void show_item_name(       /* show the name of an item number      */
                    int x, /*   first column of the field          */
                    int y) /*   row of the field, less 7           */
{
  int i;
  long n;    /* the item number typed                */
  char a[4]; /* the item number, as typed            */

  setmem(a, 4, 0);
  for (i = x; i < x + 3; i++) {
    a[i - x] =
        peekb(text_seg, i * 2 + (y + 7) * 160); /* character of the field */
  }
  n = atol(a);
  set_current_file(item_file_btv);
  if (query_record(&n, 0, 55)) {
    get_record_at_position(&item_record, get_absolute_position(), 0);
    sprintf(text_buffer, "%-20s", item_record.key1);
  } else { /* unknown item: show "None"       */
    n = -1L;
    sprintf(text_buffer, "%-20s", "None");
  }
  print_string_at(x + 4, y + 7, 59, text_buffer);
  sprintf(text_buffer, "%-3ld", n);
  print_string_at(x, y + 7, 15, text_buffer);
}

/*
The line editor of the record screens: lets the user type into one input
field of the text screen, which is read and changed in the video memory
itself.  The field starts at column x on row y and is width characters wide;
f1flag and f2flag say whether F1 and F2 end the edit (the field has a pick
list or a look-up).  Typed characters go in at the cursor (cursor_shape_flag
is 1 in insert mode, 0 in overwrite mode); Backspace, the left and right
arrows, Home, End, Delete and Insert work as usual inside the field, and F10
opens the help box.  Enter, Esc, the up and down arrows and (when allowed)
F1 and F2 leave the editor.  The text of the field is then copied to edit_buf
and the key that ended the edit is returned (an arrow key comes back as its
scan code, 72 or 80).
Original address: 004E:282D.
*/
int edit_field_line(            /* edit the text of one input field     */
                    int x,      /*   first column of the field          */
                    int y,      /*   row of the field                   */
                    int width,  /*   characters the field holds         */
                    int f1flag, /*   1 when F1 ends the edit            */
                    int f2flag) /*   1 when F2 ends the edit            */
{
  int pos; /* the column of the cursor             */
  int i;
  int key; /* the key last read                    */
  int ext; /* 1 after a zero byte (extended key),
              -1 once the edit is to end           */
  int j;   /* next place in edit_buf               */

  set_cursor_underline_or_block(cursor_shape_flag);
  pos = x;
  gotoxy(pos + 1, y + 1);
  ext = 0;
  do {
    key = getch();
    if (key == 0) { /* the first byte of an extended key */
      ext = 1;
      continue;
    }
    if (key == 13) {
      continue;
    }
    if (key == 27) {
      continue;
    }
    if (ext == 0) {   /* an ordinary key                  */
      if (key == 8) { /* Backspace                        */
        pos--;
        if (pos < x) {
          pos = x + width - 1;
        }
        pokeb(text_seg, pos * 2 + y * 160, 32);
        if (cursor_shape_flag == 1) { /* close the gap      */
          for (i = pos; i < x + width; i++) {
            pokeb(text_seg, i * 2 + y * 160,
                  peekb(text_seg, i * 2 + y * 160 + 2));
          }
        }
      } else {                        /* a character to put in            */
        if (cursor_shape_flag == 0) { /* overwrite mode     */
          pokeb(text_seg, pos * 2 + y * 160, key);
          pos++;
          if (pos > x + width - 1) {
            pos = x;
          }
        } else { /* insert mode        */
          for (i = width + x - 1; i > pos; i--) {
            pokeb(text_seg, y * 160 + i * 2,
                  peekb(text_seg, y * 160 + i * 2 - 2));
          }
          pokeb(text_seg, pos * 2 + y * 160, key);
          pos++;
          if (pos > x + width - 1) {
            pos = x;
          }
        }
      }
    } else {           /* extended key, 2nd byte */
      if (key == 77) { /* right arrow                      */
        pos++;
        if (pos > x + width - 1) {
          pos = x;
        }
      } else if (key == 75) { /* left arrow                       */
        pos--;
        if (pos < x) {
          pos = x + width - 1;
        }
      } else if (key == 83) { /* Delete                           */
        for (i = pos; i < x + width; i++) {
          pokeb(text_seg, i * 2 + y * 160,
                peekb(text_seg, i * 2 + y * 160 + 2));
        }
      } else if (key == 82) { /* Insert: switch the mode          */
        if (cursor_shape_flag == 0) {
          cursor_shape_flag = 1;
        } else {
          cursor_shape_flag = 0;
        }
        set_cursor_underline_or_block(cursor_shape_flag);
      } else if (key == 79) { /* End: go to the end of the text   */
        for (i = x + width - 1; i > x - 1; i--) {
          if (peekb(text_seg, i * 2 + y * 160) == 32 &&
              peekb(text_seg, i * 2 + y * 160 - 2) != 32) {
            pos = i;
            i = -1;
          }
        }
      } else if (key == 71) { /* Home                             */
        pos = x;
      } else if (key == 68) { /* F10: the help box                */
        show_help_box();
      }
      if (key == 72 || key == 80) {
        ext = -1;
      } /* up or down: leave */
      else {
        ext = 0;
      }
      if (key == 59 && f1flag == 1) { /* F1                 */
        ext = -1;
      } else if (key == 60 && f2flag == 1) { /* F2                 */
        ext = -1;
      }
    }
    gotoxy(pos + 1, y + 1);
  } while (key != 13 && key != 27 && ext > -1);
  ext = 0;
  setmem(edit_buf, 50, 0);
  j = 0;
  for (pos = x; pos < x + width; pos++) {
    edit_buf[j] = peekb(text_seg, pos * 2 + y * 160);
    j++;
  }
  return (key);
}

/*
Searches the item file by name, for an item field of the monster screen.
The routine opens a small box with the prompt "Search String:" and lets the
user type the start of an item name (the name is cleaned up by
tidy_typed_name; the text "Unknown" means no name, so every item matches).
When the Btrieve query finds an item, a second box offers two keys: F2 to
choose "None" and F1 or Enter (13) to look at the item.  Enter takes the
item that was found: its name is read back from the screen (columns 30 to 48
of the row found_index), the item is queried by that name and its number is
shown, as text, at column x, row y.  F2 shows -1 there instead.  Esc leaves
the search.  The help number which_index is saved on entry and put back on
every way out.  The routine returns 0 when it ends with a choice.
Original address: 004E:2B8C.
*/
int search_item_by_name(       /* search the item file by name         */
                        int x, /*   column where the number is shown   */
                        int y) /*   row where the number is shown      */
{
  int key; /* the key that ended the list box      */
  int i;
  int esc;       /* the key that ended the name line     */
  int saved;     /* which_index when the routine began   */
  char buf[50];  /* the name read back from the screen   */
  char name[20]; /* the same, without trailing blanks    */

  saved = which_index;
  which_index = -1; /* no help while searching */
  save_screen(3);
  grow_display_box_from_centre(5, 10, 75, 12, 40, 32, -1, 8);
  print_string_at(10, 11, 47, "Search String:");
  print_string_at(25, 11, 15, "                    ");
  save_screen(5); /* screen under the name line */
  do {
    esc = edit_field_line(25, 11, 20, 0, 0);
    if (esc != 27) {
      tidy_typed_name();                      /* clean up the typed name */
      if (strcmp(edit_buf, "Unknown") == 0) { /* "Unknown": no name */
        setmem(edit_buf, 50, 0);
        edit_buf[0] = 0;
      }
      set_current_file(item_file_btv);
      if (query_record(edit_buf, 1, 59)) { /* a matching item? */
        grow_display_box_from_centre(30, 8, 50, 21, 60, 32, -1, 0);
        print_string_at(35, 7, 59, " F2 - None ");
        print_string_at(35, 22, 59, " F1 - Look ");
        draw_item_name_page();
        key = browse_item_names(1); /* F2, F1 or Enter */
        if (key == 13 || key == 60) {
          if (key == 13) {
            setmem(buf, 50, 0);
            for (i = 30; i < 49; i++) {
              buf[i - 30] = peekb(text_seg, i * 2 + found_index * 160);
            }
            strncpy(name, copy_without_trailing_blanks(buf),
                    20); /* 20 characters */
            set_current_file(item_file_btv);
            if (query_record(name, 1, 55)) {
              get_record_at_position(&item_record, get_absolute_position(), 1);
              sprintf(text_buffer, "%-3ld", item_record.key0);
            } else {
              fatal_error_exit("ITEM NOT FOUND:001");
            }
          } else if (key == 60) {
            sprintf(text_buffer, "%-3d", -1);
          }
          restore_screen(3);
          print_string_at(x, y, 59, text_buffer);
          which_index = saved;
          return (0);
        }
        restore_screen(5);
      }
    }
  } while (esc != 27);
  restore_screen(3); /* screen under the search box */
  which_index = saved;
}

/*
The menu action "Edit an existing item".  The routine asks for the start of
an item name in a "Search String:" box, as the search for the item field of
the monster screen does (the text "Unknown" means no name).  When the Btrieve
query finds an item, a box with the prompt " F1 - Look " is shown; Enter
(13) reads the found item's name back from the screen (columns 30 to 48 of
row found_index), queries the item file by that name, loads the record into
item_record and opens the item screen on it with the flag updating set, so
that the screen edits the record instead of adding one.  Any other key
returns to the search line.  Esc on the search line ends the action.  The
help number which_index is saved on entry and put back on exit.
Original address: 004E:2E43.
*/
void edit_existing_item(void) /* menu action: edit an existing item   */
{
  int i;
  int esc;       /* the key that ended the name line     */
  int key;       /* the key that ended the list box      */
  int saved;     /* which_index when the action began    */
  char buf[50];  /* the name read back from the screen   */
  char name[20]; /* the same, without trailing blanks    */

  saved = which_index;
  which_index = -1;
  grow_display_box_from_centre(5, 10, 75, 12, 40, 32, 1, 8);
  print_string_at(10, 11, 47, "Search String:");
  print_string_at(25, 11, 15, "                    ");
  save_screen(3);
  do {
    esc = edit_field_line(25, 11, 20, 0, 0);
    if (esc != 27) {
      tidy_typed_name();
      if (strcmp(edit_buf, "Unknown") == 0) {
        setmem(edit_buf, 50, 0);
        edit_buf[0] = 0;
      }
      set_current_file(item_file_btv);
      if (query_record(edit_buf, 1, 59)) {
        grow_display_box_from_centre(30, 8, 50, 21, 60, 32, -1, 0);
        print_string_at(35, 22, 59, " F1 - Look ");
        draw_item_name_page();
        key = browse_item_names(0);
        if (key == 13) {
          updating = 1;
          setmem(buf, 50, 0);
          for (i = 30; i < 49; i++) {
            buf[i - 30] = peekb(text_seg, i * 2 + found_index * 160);
          }
          strncpy(name, copy_without_trailing_blanks(buf), 20);
          set_current_file(item_file_btv);
          if (query_record(name, 1, 55)) {
            get_record_at_position(&item_record, get_absolute_position(), 1);
            add_item_screen();
          } else {
            fatal_error_exit("ITEM NOT FOUND:002");
          }
        }
        restore_screen(3);
      }
    }
  } while (esc != 27);
  updating = 0;
  which_index = saved;
}

/*
The menu action "Edit an existing monster": the twin of the item action for
the monster file.  The "Search String:" box takes the start of a monster
name ("Unknown" means no name).  When the Btrieve query finds a monster, a
box is drawn and the browsing routine (draw_monster_name_page draws its
list, then browse_monster_names returns the key that ended it) runs; Enter
(13) reads the found monster's name back from the screen (columns 30 to 48
of row found_index), queries the monster file by that name, loads the record
into mon_record and opens the monster screen on it with the flag updating
set.  Any other key returns to the search line.  Esc on the search line
ends the action.
Original address: 004E:306E.
*/
void edit_existing_monster(void) /* menu action: edit a monster          */
{
  int i;
  int esc;       /* the key that ended the name line     */
  int key;       /* the key that ended the list box      */
  char buf[50];  /* the name read back from the screen   */
  char name[20]; /* the same, without trailing blanks    */

  grow_display_box_from_centre(5, 10, 75, 12, 40, 32, 1, 8);
  print_string_at(10, 11, 47, "Search String:");
  print_string_at(25, 11, 15, "                    ");
  save_screen(6);
  do {
    esc = edit_field_line(25, 11, 20, 0, 0);
    if (esc != 27) {
      tidy_typed_name();
      if (strcmp(edit_buf, "Unknown") == 0) {
        setmem(edit_buf, 50, 0);
        edit_buf[0] = 0;
      }
      set_current_file(monster_file_btv);
      if (query_record(edit_buf, 1, 59)) {
        grow_display_box_from_centre(30, 8, 50, 20, 60, 32, -1, 0);
        draw_monster_name_page();
        key = browse_monster_names();
        if (key == 13) {
          updating = 1;
          setmem(buf, 50, 0);
          for (i = 30; i < 49; i++) {
            buf[i - 30] = peekb(text_seg, i * 2 + found_index * 160);
          }
          strncpy(name, copy_without_trailing_blanks(buf), 20);
          set_current_file(monster_file_btv);
          if (query_record(name, 1, 55)) {
            get_record_at_position(&mon_record, get_absolute_position(), 1);
            add_monster_screen();
          } else {
            fatal_error_exit("MONSTER NOT FOUND:003");
          }
        }
        restore_screen(6);
      }
    }
  } while (esc != 27);
  updating = 0;
}

/*
Draws a page of monster names in the result box of the monster search.  The
box is 13 rows high (screen rows 8 to 20) and 20 characters wide, starting at
column 30.  The routine goes to the monster file, reads the monster the file
is positioned on and writes its name on row 8; then it asks the file for the
next monster and writes that name on the row below, and so on until the file
has no more monsters or the box is full.  Each row is first blanked, so a
shorter name leaves no stray characters.
Original address: 004E:326B.
*/
void draw_monster_name_page(void) /* draw a page of monster names         */
{
  int y;          /* the screen row being written         */
  char blank[22]; /* 20 blanks and a zero                 */

  setmem(blank, 20, 32);
  blank[20] = 0;
  y = 8;
  set_current_file(monster_file_btv);
  do {
    get_record_at_position(&mon_record, get_absolute_position(), 1);
    print_string_at(30, y, 59, blank);
    print_string_at(30, y, 59, mon_record.key1); /* monster name */
    y++;
  } while (query_next_or_previous(56) && y < 21); /* 56: next */
}

/*
The same page-drawing routine for the item search.  The box is one row
longer (screen rows 8 to 21), because the item box is taller.
Original address: 004E:32FF.
*/
void draw_item_name_page(void) /* draw a page of item names            */
{
  int y;          /* the screen row being written         */
  char blank[22]; /* 20 blanks and a zero                 */

  y = 8;
  setmem(blank, 20, 32);
  blank[20] = 0;
  set_current_file(item_file_btv);
  do {
    get_record_at_position(&item_record, get_absolute_position(), 1);
    print_string_at(30, y, 59, blank);
    print_string_at(30, y, 59, item_record.key1); /* item name */
    y++;
  } while (query_next_or_previous(56) && y < 22); /* 56: next */
}

/*
Lets the user move a highlight bar up and down the monster names that
draw_monster_name_page drew (screen rows 8 to 20).  The down arrow (80)
moves the bar one row down; at the bottom it scrolls the list instead.  A
row with no name under the bar (a blank at column 30) stops the bar on the
last name.  The up arrow (72) moves the bar up, and scrolls the list at the
top.  The routine ends on Esc (27) or Enter (13), leaves the row of the bar
in found_index and returns the key.
Original address: 004E:3393.
*/
int browse_monster_names(void) /* browse the monster names, get a key  */
{
  int row; /* the row of the highlight bar         */
  int key; /* the key just pressed                 */

  row = 8;
  hide_or_restore_cursor(0);
  do {
    colour_row_band(row, 15); /* highlight the current row */
    key = getch();
    if (key == 80) { /* down arrow */
      row++;
      if (row > 20) {
        row = 20;
        scroll_monster_list_down();
      } else {
        colour_row_band(row - 1, 59);
      }
      if (peekb(text_seg, row * 160 + 60) == 32) {
        row--;
      }
    } else if (key == 72) { /* up arrow */
      row--;
      if (row < 8) {
        row = 8;
        scroll_monster_list_up();
      } else {
        colour_row_band(row + 1, 59);
      }
    }
  } while (key != 27 && key != 13);
  found_index = row;
  return (key);
}

/*
The same browser for the item names that draw_item_name_page drew (screen
rows 8 to 21).  It also reacts to F1 (59), which shows the item under the
bar through look_at_item_in_row.  F2 (60) ends the browsing only when the
caller passed 1 as mode (the item field of the monster screen, where F2
means "None"); for 0 it does nothing.  Returns the key that ended it:
Esc, Enter or F2.
Original address: 004E:3437.
*/
int browse_item_names(          /* browse the item names, get a key     */
                      int mode) /*   1 when F2 may end the browsing     */
{
  int row; /* the row of the highlight bar         */
  int key; /* the key just pressed                 */

  row = 8;
  hide_or_restore_cursor(0);
  do {
    colour_row_band(row, 15); /* highlight the current row */
    key = getch();
    if (key == 80) { /* down arrow */
      row++;
      if (row > 21) {
        row = 21;
        scroll_item_list_down();
      } else {
        colour_row_band(row - 1, 59);
      }
      if (peekb(text_seg, row * 160 + 60) == 32) {
        row--;
      }
    } else if (key == 72) { /* up arrow */
      row--;
      if (row < 8) {
        row = 8;
        scroll_item_list_up();
      } else {
        colour_row_band(row + 1, 59);
      }
    } else if (key == 60) { /* F2 */
      if (mode == 1) {
        break;
      }
    } else if (key == 59) { /* F1 */
      look_at_item_in_row(row);
    }
  } while (key != 27 && key != 13);
  found_index = row;
  return (key);
}

/*
Shows the item whose name is on a screen row of the item box.  The 19
characters at columns 30 to 48 of that row are read back from the screen
(there is no other copy of the name), cleaned of trailing blanks, and used
as the key of a query on the item file.  When the item is found its record
is loaded and drawn with show_item_details_box.  If it is not found the
program ends with the fatal error box and the text read from the screen.
Original address: 004E:34FA.
*/
void look_at_item_in_row(         /* look at the item named in a row      */
                         int row) /*   the screen row holding the name    */
{
  int i;
  char buf[50];  /* the name read back from the screen   */
  char name[20]; /* the same, without trailing blanks    */

  setmem(buf, 50, 0);
  for (i = 30; i < 49; i++) {
    buf[i - 30] = peekb(text_seg, i * 2 + row * 160);
  }
  strncpy(name, copy_without_trailing_blanks(buf), 20);
  set_current_file(item_file_btv);
  if (query_record(name, 1, 55)) {
    get_record_at_position(&item_record, get_absolute_position(), 1);
    show_item_details_box();
  } else {
    sprintf(text_buffer, "ITEM NOT FOUND: 004 %s", buf);
    fatal_error_exit(text_buffer);
  }
}

/*
Shows the item whose number is written on the monster screen.  The routine
reads three characters from the screen row y, starting at column x (the
number of a carried item), turns them into a long and queries the item file
on that number (key 0).  If the item exists its record is loaded and drawn
with show_item_details_box; if not, nothing happens.
Original address: 004E:35D0.
*/
void look_at_item_by_number(       /* look at the item with a number       */
                            int x, /*   first column of the number         */
                            int y) /*   screen row of the number           */
{
  int i;
  char buf[4]; /* the three digits read from the screen */
  long n;      /* the item number                      */

  setmem(buf, 4, 0);
  for (i = x; i < x + 3; i++) {
    buf[i - x] = peekb(text_seg, i * 2 + y * 160);
  }
  n = atol(buf);
  set_current_file(item_file_btv);
  if (query_record(&n, 0, 55)) {
    get_record_at_position(&item_record, get_absolute_position(), 0);
    show_item_details_box();
  }
}

/*
Draws the item in item_record in a box (columns 5 to 52, rows 10 to 17) and
waits for Esc.  The screen under the box is saved and put back.
The labels of the eight item fields are written down the left side, each
followed by a blank input area of the field's width.  The item's name,
damage or protection, type, special power, statistic, value, repair cost and
weight are then written to the right of the labels, followed by the texts for
the item type and statistic.
Original address: 004E:3688.
*/
void show_item_details_box(void) /* show the item in item_record         */
{
  int i;
  int key;       /* the key just pressed                 */
  char buf[100]; /* a blank input area                   */

  hide_or_restore_cursor(0);
  save_screen(2); /* screen under the box */
  grow_display_box_from_centre(5, 10, 52, 17, 40, 32, -1, 0);
  for (i = 0; i < 8; i++) { /* the eight labels */
    item_field_ptr = &item_fields[i];
    print_string_at(5, i + 10, 47, item_field_ptr->label);
    setmem(buf, 100, 32);
    buf[item_field_ptr->width] = 0;
    print_string_at(strlen(item_field_ptr->label) + 7, i + 10, 15, buf);
  }
  print_string_at(22, 10, 15, item_record.key1); /* the name */
  sprintf(text_buffer, "%d", item_record.dam_pro);
  print_string_at(22, 11, 15, text_buffer);
  sprintf(text_buffer, "%d", item_record.item_type);
  print_string_at(22, 12, 15, text_buffer);
  sprintf(text_buffer, "%d", item_record.special_power);
  print_string_at(22, 13, 15, text_buffer);
  sprintf(text_buffer, "%d", item_record.statistic);
  print_string_at(22, 14, 15, text_buffer);
  sprintf(text_buffer, "%ld", item_record.value);
  print_string_at(22, 15, 15, text_buffer);
  sprintf(text_buffer, "%ld", item_record.repair_cost);
  print_string_at(22, 16, 15, text_buffer);
  sprintf(text_buffer, "%d", item_record.weight);
  print_string_at(22, 17, 15, text_buffer);
  show_item_type_text(22, 12);      /* words for the type */
  show_item_statistic_text(22, 14); /* words for the statistic */
  do {
    key = getch();
  } while (key != 27);
  restore_screen(2);
  hide_or_restore_cursor(1);
}

/*
Scrolls the monster list down by one line when the highlight bar is on the
last row (screen row 20) and the user presses the down arrow.  The name on
the last row is read back from the screen (columns 30 to 48), the monster
file is searched for it, and the file is asked for the monster after it.
If there is one, rows 9 to 20 are moved up by one row, the last row is
blanked and the new name is written on it.  If there is no next monster the
list is left alone and the routine returns 0.  A name that cannot be found
ends the program with "SCROLLING ERROR:005".
Original address: 004E:390E.
*/
int scroll_monster_list_down(void) /* scroll the monster list down         */
{
  int i;
  int j;
  char buf[50];  /* the name read back from the screen   */
  char name[20]; /* the same, without trailing blanks    */

  setmem(buf, 50, 0);
  for (i = 30; i < 49; i++) {
    buf[i - 30] = peekb(text_seg, i * 2 + 3200); /* row 20 */
  }
  strncpy(name, copy_without_trailing_blanks(buf), 20);
  set_current_file(monster_file_btv);
  if (query_record(name, 1, 55)) {
    if (query_next_or_previous(56)) { /* 56: next */
      get_record_at_position(&mon_record, get_absolute_position(), 1);
    } else {
      return (0);
    }
  } else {
    fatal_error_exit("SCROLLING ERROR:005\r");
  }
  for (j = 8; j < 20; j++) {
    for (i = 30; i < 50; i++) {
      pokeb(text_seg, j * 160 + i * 2, peekb(text_seg, (j + 1) * 160 + i * 2));
    }
  }
  for (i = 30; i < 50; i++) {
    pokeb(text_seg, i * 2 + 3200, 32);
  }
  print_string_at(30, 20, 59, mon_record.key1);
}

/*
The same scroll-down for the item list.  The last row of the item box is
row 21, and the item file is searched.  A name that cannot be found ends
the program with "SCROLLING ERROR:006".
Original address: 004E:3A5D.
*/
int scroll_item_list_down(void) /* scroll the item list down            */
{
  int i;
  int j;
  char buf[50];  /* the name read back from the screen   */
  char name[20]; /* the same, without trailing blanks    */

  setmem(buf, 50, 0);
  for (i = 30; i < 49; i++) {
    buf[i - 30] = peekb(text_seg, i * 2 + 3360); /* row 21 */
  }
  strncpy(name, copy_without_trailing_blanks(buf), 20);
  set_current_file(item_file_btv);
  if (query_record(name, 1, 55)) {
    if (query_next_or_previous(56)) { /* 56: next */
      get_record_at_position(&item_record, get_absolute_position(), 1);
    } else {
      return (0);
    }
  } else {
    fatal_error_exit("SCROLLING ERROR:006\r");
  }
  for (j = 8; j < 21; j++) {
    for (i = 30; i < 50; i++) {
      pokeb(text_seg, j * 160 + i * 2, peekb(text_seg, (j + 1) * 160 + i * 2));
    }
  }
  for (i = 30; i < 50; i++) {
    pokeb(text_seg, i * 2 + 3360, 32);
  }
  print_string_at(30, 21, 59, item_record.key1);
}

/*
Scrolls the monster list up by one line when the highlight bar is on the
first row (screen row 8) and the user presses the up arrow.  The name on
the first row is read back, the monster file is searched for it and asked
for the monster before it.  If there is one, rows 8 to 19 are moved down by
one row, the first row is blanked and the new name is written on it.  With
no earlier monster the list is left alone and the routine returns 0.  A
name that cannot be found ends the program with "SCROLLING ERROR:007"
followed by the text that was read.
Original address: 004E:3BAC.
*/
int scroll_monster_list_up(void) /* scroll the monster list up           */
{
  int i;
  int j;
  char buf[50];  /* the name read back from the screen   */
  char name[20]; /* the same, without trailing blanks    */

  setmem(buf, 50, 0);
  for (i = 30; i < 49; i++) {
    buf[i - 30] = peekb(text_seg, i * 2 + 1280); /* row 8 */
  }
  strncpy(name, copy_without_trailing_blanks(buf), 20);
  set_current_file(monster_file_btv);
  if (query_record(name, 1, 55)) {
    if (query_next_or_previous(57)) { /* 57: previous */
      get_record_at_position(&mon_record, get_absolute_position(), 1);
    } else {
      return (0);
    }
  } else {
    sprintf(text_buffer, "SCROLLING ERROR:007 %s", buf);
    fatal_error_exit(text_buffer);
  }
  for (j = 20; j > 8; j--) {
    for (i = 30; i < 50; i++) {
      pokeb(text_seg, j * 160 + i * 2, peekb(text_seg, (j - 1) * 160 + i * 2));
    }
  }
  for (i = 30; i < 50; i++) {
    pokeb(text_seg, i * 2 + 1280, 32);
  }
  print_string_at(30, 8, 59, mon_record.key1);
}

/*
The same scroll-up for the item list (rows 8 to 21, item file).  A name
that cannot be found ends the program with "SCROLLING ERROR:008".
Original address: 004E:3D12.
*/
int scroll_item_list_up(void) /* scroll the item list up              */
{
  int i;
  int j;
  char buf[50];  /* the name read back from the screen   */
  char name[20]; /* the same, without trailing blanks    */

  setmem(buf, 50, 0);
  for (i = 30; i < 49; i++) {
    buf[i - 30] = peekb(text_seg, i * 2 + 1280); /* row 8 */
  }
  strncpy(name, copy_without_trailing_blanks(buf), 20);
  set_current_file(item_file_btv);
  if (query_record(name, 1, 55)) {
    if (query_next_or_previous(57)) { /* 57: previous */
      get_record_at_position(&item_record, get_absolute_position(), 1);
    } else {
      return (0);
    }
  } else {
    fatal_error_exit("SCROLLING ERROR:008\r");
  }
  for (j = 21; j > 8; j--) {
    for (i = 30; i < 50; i++) {
      pokeb(text_seg, j * 160 + i * 2, peekb(text_seg, (j - 1) * 160 + i * 2));
    }
  }
  for (i = 30; i < 50; i++) {
    pokeb(text_seg, i * 2 + 1280, 32);
  }
  print_string_at(30, 8, 59, item_record.key1);
}

/* the line of dashes that separates the records in the printed lists */
#define RULE "---------------------------------------------------\n"

/*
Paints the attribute of the cells in columns 30 to 50 of one screen row (the
band that holds the highlighted menu line).
Original address: 004E:3E61.
*/
void colour_row_band(          /* colour a band of one row             */
                     int y,    /*   screen row                         */
                     int attr) /*   colour attribute                   */
{
  int i;

  for (i = 30; i < 51; i++) {
    set_display_cell_attribute(i, y, attr);
  }
}

/*
The Exit action of the main menu: prints "exit" (the program ends when the
menu routine returns).
Original address: 004E:3E87.
*/
void exit_editor_action(void) /* the Exit action                      */
{
  printf("exit");
}

/*
Saves the 4000 bytes of the text screen (80 x 25 characters with their
attributes) into saved screen number n, one of 7.
Original address: 004E:3E9D.
*/
void save_screen(       /* save the screen                      */
                 int n) /*   number of the saved screen, 0-6    */
{
  int i;

  for (i = 0; i < 4000; i++) {
    saved_screens_buf[n][i] = peekb(text_seg, i); /* char then attribute */
  }
}

/*
Puts saved screen number n back on the text screen.
Original address: 004E:3EDA.
*/
void restore_screen(       /* restore the screen                   */
                    int n) /*   number of the saved screen, 0-6    */
{
  int i;

  for (i = 0; i < 4000; i++) {
    pokeb(text_seg, i, saved_screens_buf[n][i]); /* char then attribute */
  }
}

/*
Cleans the text typed in edit_buf: leading blanks are dropped, the first
letter is made a capital, and an empty text becomes "Unknown".  The result
is left in edit_buf.
Original address: 004E:3F16.
*/
void tidy_typed_name(void) /* tidy the typed name                  */
{
  int i;
  int seen;
  int n;
  char tmp[50];

  setmem(tmp, 50, 0);
  seen = 0;
  i = 0;
  n = 0;
  do {
    if (edit_buf[i] != ' ') {
      seen = 1;
    }
    if (seen == 1) {
      tmp[n] = edit_buf[i];
      n++;
    }
    i++;
  } while (edit_buf[i] != '\0');
  setmem(edit_buf, 50, 0);
  if (tmp[0] == '\0') {
    strcpy(edit_buf, "Unknown");
  } else {
    tmp[0] = toupper(tmp[0]);
    strcpy(edit_buf, tmp);
  }
}

/*
The fatal-error box: clears the screen, closes both data files, shows
"FATAL ERROR:" and the message, the contact lines of the module developer
and a request to reboot, puts the cursor back and ends the program.
Original address: 004E:3FC1.
*/
void fatal_error_exit(           /* report a fatal error and quit        */
                      char* msg) /*   the error text                     */
{
  clrscr();
  close_btrieve_file(item_file_btv);
  close_btrieve_file(monster_file_btv);
  sprintf(text_buffer, "FATAL ERROR: %s", msg);
  print_string_at(1, 10, 59, text_buffer);
  print_string_at(1, 12, 59, "Please report this error to MajorWare");
  print_string_at(1, 14, 59, "2 Bloor St. West");
  print_string_at(1, 15, 59, "Suite 100-500");
  print_string_at(1, 16, 59, "Toronto, Ontario");
  print_string_at(1, 17, 59, "CANADA M4W 3E2");
  print_string_at(1, 18, 59, "Voice (416) 472-6854");
  print_string_at(1, 19, 59, "BBS   (416) 921-6366");
  print_string_at(1, 21, 59,
                  "ENSURE TO REBOOT YOUR SYSTEM BEFORE PROCEEDING!!!");
  hide_or_restore_cursor(1);
  exit(1);
}

/*
Picks the item type from a list of the six types and prints the type code
chosen beside the "Item Type" label of the item screen.
Original address: 004E:40E9.
*/
void pick_item_type(void) /* pick an item type                    */
{
  int i;
  int choice;

  clear_name_list();
  for (i = 0; i < 7; i++) { /* (sic) the table has 6 entries */
    strcpy(name_list[i], item_types[i].name);
  }
  choice = choose_from_name_list(6);
  if (choice > -1) {
    sprintf(text_buffer, "%d", item_types[choice].type);
    print_string_at(strlen(item_fields[2].label) + 7, 9, 59, text_buffer);
  }
}

/*
Picks the special power of a staff from the list of powers and prints the
power number beside the "Special Power" label of the item screen.
Original address: 004E:4186.
*/
void pick_staff_power(void) /* pick a staff power                   */
{
  int i;
  int choice;

  clear_name_list();
  for (i = 0; i < 5; i++) { /* (sic) the table has 4 entries */
    strcpy(name_list[i], staff_powers[i].name);
  }
  choice = choose_from_name_list(4);
  if (choice > -1) {
    sprintf(text_buffer, "%d", staff_powers[choice].value);
    print_string_at(strlen(item_fields[3].label) + 7, 10, 59, text_buffer);
  }
}

/*
Picks the spell of a monster from the list of nine and prints its number
at the given place of the monster screen.
Original address: 004E:4221.
*/
void pick_monster_spell(       /* pick a monster spell                 */
                        int x, /*   column to print the number         */
                        int y) /*   row to print the number            */
{
  int i;
  int choice;

  clear_name_list();
  for (i = 0; i < 9; i++) {
    strcpy(name_list[i], monster_spells[i].name);
  }
  choice = choose_from_name_list(9);
  if (choice > -1) {
    sprintf(text_buffer, "%-3d", monster_spells[choice].value);
    print_string_at(x, y, 59, text_buffer);
  }
}

/*
Picks the statistic of an item from a list that depends on its type.  The
type is read back from the screen (the digit that the type picker printed
beside the "Item Type" label).  Weapons and armour (types 0 and 2) offer the
eleven magical bonuses, a staff (3) its charges, a key (4) its grooves, a
potion (6) its kinds and a regenerated item (7) its grades of ion
conversion; any other type has only "Reserved.".  The number of the choice
is printed beside the "Item Statistic" row.
Original address: 004E:42AA.
*/
void pick_item_statistic(void) /* pick the item statistic              */
{
  int i;
  int n;
  int choice;
  int vals[20];
  char t[2];

  t[0] = peekb(text_seg,
               (strlen(item_fields[2].label) + 7) * 2 + 1440); /* row 9 */
  t[1] = 0;
  clear_name_list();
  if (atoi(t) == 0 || atoi(t) == 2) { /* weapon or armour */
    for (i = 0; i < 11; i++) {
      strcpy(name_list[i], weapon_armour_stats[i].name);
      vals[i] = weapon_armour_stats[i].value;
    }
    n = 11;
  } else if (atoi(t) == 3) { /* staff */
    for (i = 0; i < 11; i++) {
      strcpy(name_list[i], staff_charges[i].name);
      vals[i] = staff_charges[i].value;
    }
    n = 11;
  } else if (atoi(t) == 4) { /* key */
    for (i = 0; i < 6; i++) {
      strcpy(name_list[i], key_stats[i].name);
      vals[i] = key_stats[i].value;
    }
    n = 6;
  } else if (atoi(t) == 6) { /* potion */
    for (i = 0; i < 7; i++) {
      strcpy(name_list[i], potion_stats[i].name);
      vals[i] = potion_stats[i].value;
    }
    n = 7;
  } else if (atoi(t) == 7) { /* regenerated item */
    for (i = 0; i < 4; i++) {
      strcpy(name_list[i], regen_stats[i].name);
      vals[i] = regen_stats[i].value;
      n = 4;
    }
  } else { /* nothing to choose */
    strcpy(name_list[0], "Reserved.");
    n = 1;
  }
  choice = choose_from_name_list(n);
  if (choice > -1) {
    sprintf(text_buffer, "%-3d", vals[choice]);
    print_string_at(strlen(item_fields[3].label) + 7, 11, 59, text_buffer);
  }
}

/*
Shows the help box of the field being edited (which_index, -1 when there is
none): the width is that of the longest of the four help lines plus 2, the
screen is saved, a double-framed box is grown at the right of the screen and
the title, the four lines and an " ESC - Exit " prompt are written into it.
Waits for the Escape key, restores the screen and brings the cursor back.
Returns 0 at once when there is no help, otherwise nothing useful.
Original address: 004E:456F.
*/
int show_help_box(void) /* show the help box                    */
{
  /*
     The box is as wide as the longest of the four help lines plus 2
     and always ends at column 77, so it grows out from the right-hand
     side of the screen.  Row 1 holds the " Help " caption, row 3 the
     title of the field, rows 5 to 8 the four help lines and row 10
     the " ESC - Exit " prompt.  The screen is saved as number 2
     and put back when the user presses Escape.
  */
  int width;
  int i;
  int titlelen;

  if (which_index == -1) { /* row of monster_help, -1 none */
    return (0);
  }
  width = 0;
  for (i = 1; i < 5; i++) { /* find the longest help line */
    if ((int)strlen(monster_help[which_index][i]) > width) {
      width = strlen(monster_help[which_index][i]);
    }
  }
  width = width + 2; /* a blank on each side of the text */
  save_screen(2);
  grow_display_box_from_centre(77 - width, 2, 77, 9, 40, 32, -1, 0);
  titlelen = strlen(monster_help[which_index][0]); /* to centre it */
  print_string_at((77 - (77 - width) - 6) / 2 + (77 - width), 1, 47, " Help ");
  print_string_at((77 - (77 - width) - 12) / 2 + (77 - width), 10, 47,
                  " ESC - Exit ");
  print_string_at((77 - (77 - width) - titlelen) / 2 + (77 - width), 3, 47,
                  monster_help[which_index][0]);
  for (i = 1; i < 5; i++) {
    print_string_at(77 - width + 1, i + 4, 47, monster_help[which_index][i]);
  }
  hide_or_restore_cursor(0); /* hide the cursor while the box shows */
  do {
    i = getch();
  } while (i != 27); /* wait for Escape */
  restore_screen(2);
  hide_or_restore_cursor(1);
}

/*
The "Print Item/Monsters list" action of the main menu.  Saves the screen,
shows "Processing...", then writes two text files.  MONST.LST gets, for
every record of the monster file (in key order), its number, name, way of
talking, battle phrase, the names of the items it carries (looked up in the
item file by number), its armour, level, special attack, the name of its
spell (looked up in the spell table) and its bonus to the first item, and a
line of dashes after it.  ITEMS.LST gets every record of the item file: the
number, name, damage, special power, type, statistic, value, repair charge
and weight, and a line of dashes.  At the end it tells the user about the
two files, waits for a key and puts the screen back.
Original address: 004E:4735.
*/
void print_item_monster_lists(void) /* print the monster and item lists     */
{
  FILE* items_fp;
  FILE* monst_fp;
  int i;

  save_screen(2);
  clrscr();
  printf("Processing...\n");
  monst_fp = fopen("MONST.LST", "w"); /* (sic) not tested for failure */
  set_current_file(monster_file_btv);
  if (query_record(NULL, 0, 62)) { /* the first monster */
    do {
      get_record_at_position(&mon_record, get_absolute_position(), 0);
      fprintf(monst_fp, "Record Number: %ld\n", mon_record.key0);
      fprintf(monst_fp, "Monster Name : %s\n", mon_record.key1);
      fprintf(monst_fp, "Way of talking: %s\n", mon_record.talk_verb);
      fprintf(monst_fp, "Battle phrase: %s\n", mon_record.battle_phrase);
      set_current_file(item_file_btv); /* item names come from here */
      for (i = 0; i < 3; i++) {        /* the three carried items */
        if (query_record(&mon_record.carried[i], 0, 55)) {
          get_record_at_position(&item_record, get_absolute_position(), 0);
          fprintf(monst_fp, "Item %d:   %s\n", i, item_record.key1);
        }
      }
      if (query_record(&mon_record.carried[3], 0, 55)) { /* armour */
        get_record_at_position(&item_record, get_absolute_position(), 0);
        fprintf(monst_fp, "Armour: %s\n", item_record.key1);
      }
      fprintf(monst_fp, "Level: %d\n", mon_record.level);
      fprintf(monst_fp, "Attack phrase: %s\n", mon_record.attack_phrase);
      fprintf(monst_fp, "Attack Damage: %d\n", mon_record.attack_damage);
      fprintf(monst_fp, "Percent of attacking: %d\n", mon_record.attack_chance);
      for (i = 0; i < 9; i++) { /* the spell, by its number */
        if (monster_spells[i].value == mon_record.spell) {
          fprintf(monst_fp, "Monsters spell: %s\n", monster_spells[i].name);
          i = 9;
        }
      }
      fprintf(monst_fp, "Percent bonus to first item: %d\n",
              mon_record.item_bonus);
      fprintf(monst_fp, RULE);
      set_current_file(monster_file_btv); /* back to the monsters */
    } while (query_next_or_previous(56));
  }
  fclose(monst_fp);                   /* the monster list is complete */
  items_fp = fopen("ITEMS.LST", "w"); /* (sic) not tested for failure */
  set_current_file(item_file_btv);
  if (query_record(NULL, 0, 62)) { /* the first item */
    do {
      get_record_at_position(&item_record, get_absolute_position(), 0);
      fprintf(items_fp, "Item record: %ld\n", item_record.key0);
      fprintf(items_fp, "Item Name:   %s\n", item_record.key1);
      fprintf(items_fp, "Item damage: %d\n", item_record.dam_pro);
      fprintf(items_fp, "Item special: %d\n", item_record.special_power);
      fprintf(items_fp, "Item Type:   %d\n", item_record.item_type);
      fprintf(items_fp, "Item Stat:   %d\n", item_record.statistic);
      fprintf(items_fp, "Item Value:  %ld\n", item_record.value);
      fprintf(items_fp, "Repair charge: %ld\n", item_record.repair_cost);
      fprintf(items_fp, "Wieght:      %d\n", item_record.weight);
      fprintf(items_fp, RULE);
    } while (query_next_or_previous(56));
  }
  fclose(items_fp);
  printf("Two files have been created: MONST.LST and ITEMS.LST\n");
  printf("These two files are text files of all your items and\n");
  printf("Monsters. You may print this files or view them with\n");
  printf("any editor - Hit any key to return to MUTEDIT\n");
  getch(); /* wait for any key */
  restore_screen(2);
}
