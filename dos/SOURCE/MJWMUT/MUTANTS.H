/***************************************************************************
 *                                                                         *
 *   MUTANTS.H                                                             *
 *                                                                         *
 *   Mutants!, a module for The Major BBS.  The module is built from ten   *
 *   source files, one for each part of the game (MUTANTS the start-up     *
 *   and the module block, MUTLINK the MutantLink and sysop editor with    *
 *   the registration, MUTGAME the game commands, MUTSYS the sysop         *
 *   commands, MUTUTIL the shared helpers, MUTMISC, MUTMON the monsters,   *
 *   MUTHIS, MUTRIP the RIPscrip helpers and MUTDATA the shared data).     *
 *   This header holds what they share: the record layouts of the          *
 *   Btrieve files (the four that the map designer and the editor read     *
 *   too are in ..\SHARED\MUTRECS.H, which it includes), the variables     *
 *   that more than one file uses and the prototypes of every function     *
 *   that is called from another file.                                     *
 *                                                                         *
 *   The record fields, the variables and the parameters are named for     *
 *   what the code does with them; 15 record fields (11 here, 4 in         *
 *   MUTRECS.H) keep a name made of unk_ and their offset (padding,        *
 *   reserved bytes and the tail of a copied text, which no code reads     *
 *   by name), and 2 variables keep a name made of their address; each     *
 *   says why in its comment.  The address after a variable or a           *
 *   prototype (seg:offset) is its place in the original; the size of a    *
 *   table or buffer is the span up to the next shared variable.           *
 *                                                                         *
 *   The one function the module exports, init__mutants, is declared       *
 *   EXPORT.                                                               *
 *                                                                         *
 *   Include order for the C files: "gcomm.h", "majorbbs.h", "mutants.h",  *
 *   "mjwmutx.h".  The file that owns a group of variables defines         *
 *   MUTDATA_OWNER or MUTRIP_OWNER before this include and defines those   *
 *   variables itself.                                                     *
 *                                                                         *
 ***************************************************************************/

#ifndef MUTANTS_H
#define MUTANTS_H

/*--- records --------------------------------------------------------------*/

#include "mutrecs.h" /* the records the utilities read too (SHARED) */

/*
The record of MJWMUTPL.DAT (opened at 2:040E and 3:0B51 with the maximum
length 0x15C = 348; the file holds 200 bytes as its fixed part, the shipped
file has five template records named "Sysop", one per class 0 to 4). The same
348 bytes are the in-memory player: find_user_record returns block[n /
player_block_size] + (n % player_block_size) * 0x15C from the block table
player_blocks, cur_plr points at the current user's record and spare_plr is a
spare copy. The names of the fields come from the status screen
(show_status_screen), the sysop command "edit" (STR INT WIS DEX CON CHA HIT
MHP LEV EXP RIB ION) and the class options. The flag word +0xE0 holds: 1 the
sysop's walk through walls, 2 a light lit, 4 invisible, 16 deaf, 32 blurbs
(the other bits are set by spells and by the sum challenge).
*/
struct mutpl_rec {           /* player record, 348                  */
  char key0[30];             /* +0x00  key 0 of MJWMUTPL.DAT,   */
                             /*   the player name (string 30,   */
                             /*   duplicates); printed with %s  */
                             /*   by pushing the record address */
  int class_num;             /* +0x1E  class number, 0 to 4  */
  int x;                     /* +0x20  first position word, x */
  int y;                     /* +0x22  second position word, y */
  int year;                  /* +0x24  third position word, year */
  int hit_points;            /* +0x26  current hit points    */
  unsigned max_hit_points;   /* +0x28  maximum hit points  */
  unsigned level;            /* +0x2A  level (compared with 10) */
  unsigned long experience;  /* +0x2C  experience points  */
  int intelligence;          /* +0x30  intelligence score    */
  int strength;              /* +0x32  strength score        */
  int wisdom;                /* +0x34  wisdom score          */
  int charisma;              /* +0x36  charisma score        */
  int constitution;          /* +0x38  constitution score    */
  int dexterity;             /* +0x3A  dexterity score       */
  int items[10];             /* +0x3C  ten item numbers, -1 = empty */
  int item_extra[10];        /* +0x50  extra word of each slot */
  int known_spells[20];      /* +0x64  spell numbers known, -1 = none */
  int armour_item;           /* +0x8C  item number worn, -1  */
  int armour_condition;      /* +0x8E  condition of armour worn */
  long riblets;              /* +0x90  riblets (the long)    */
  long ions;                 /* +0x94  ions (the long)       */
  int dead_nights;           /* +0x98  nights to burial, -1 = alive */
  unsigned poison;           /* +0x9A  poison points, 0 = none */
  char unk_0x9C[44];         /* +0x9C  not reached through the  */
                             /*   current-player pointer; zero  */
                             /*   in the shipped records (the   */
                             /*   fixed part of the file record */
                             /*   ends at +0xC8)                */
  int sex;                   /* +0xC8  sex word, 0 = "his", else "her" */
  int exhaustion;            /* +0xCA  exhaustion, 0 to 100  */
  int load;                  /* +0xCC  weight carried        */
  int spell_time;            /* +0xCE  spell time left       */
  int spell_memorized;       /* +0xD0  spell in memory, -1 = none */
  int memorize_time;         /* +0xD2  time left to memorize */
  int summoned;              /* +0xD4  1 = held or summoned creature */
  int state;                 /* +0xD6  state of the player: 0 idle, */
                             /*   1 in the menu, 2 playing, 3 back at */
                             /*   the character list, 5 on the sysop */
                             /*   or link screen, 6 and 7 MutantLink, */
                             /*   8 the check, -1 the record is out */
                             /*   of the game */
  int fight_time;            /* +0xD8  time of the fight, 0 = none */
  int screen_step;           /* +0xDA  MutantLink screen step */
  int opponent;              /* +0xDC  user number fought, -1 */
  int link_step;             /* +0xDE  MutantLink link step  */
  unsigned long option_bits; /* +0xE0  flag bits (see above) */
  long link_position;        /* +0xE4  Btrieve position of link record */
  char last_args[3][20];     /* +0xE8  last three words typed */
  int last_argc;             /* +0x124  number of words in last_args */
  char sum_answer[10];       /* +0x126  answer text of the sum */
  char sum_text[40];         /* +0x130  sum as shown, 'a+b' or 'a-b' */
  int sum_wrong;             /* +0x158  wrong answers counted */
  int just_arrived;          /* +0x15A  set at logon, cleared on answer */
};

/*
The year record of find_year_record (1202 bytes, one for each value 0 to 79 of
the third position word of a player, which find_year_record checks: "Hashing
Error"). The records are allocated in blocks (the block table year_blocks, the
number of records in a block year_block_size).  2:063C-066C clears one: the
200 words at +0x320 get 0xFC1A and the count at +0x4B0 gets 0.
find_player_here and 4:17AA walk the list: the count says how many of the user
numbers at +0x320 are valid.
*/
struct mutyear_rec { /* year record, 1202                   */
  int xs[200];       /* +0x000  x position of each entry */
  int ys[200];       /* +0x190  y position of each entry */
  int users[200];    /* +0x320  user number of each entry */
  int count;         /* +0x4B0  entries in the lists */
};

/*
The record of MJWMUTLO.DAT (record length 0x96, opened at 2:042B); the
shared buffer is lo_buf. The shipped file is empty. Only the name, a
text at +0x1E and a long at +0x82 are reached.
*/
struct mutlo_rec {   /* LO file record, 150                 */
  char key0[30];     /* +0x00  key 0 of MJWMUTLO.DAT    */
                     /*   (string 30, duplicates)       */
  char note[100];    /* +0x1E  text of the stored note */
  long amount;       /* +0x82  riblets sent with the note */
  char unk_0x86[16]; /* +0x86  not reached by any code */
};

/*
The record of MJWMUTHI.DAT (record length 0x32, opened at 2:0448 and
3:0A88); the shared buffer is hi_buf. The shipped file is empty. 2:18AE
fills a new one from the player buffer spare_plr: the name, a long, a
long, a word and six zero bytes (SETMEM at 2:1900).
*/
struct muthi_rec {    /* HI file record, 50                  */
  char key0[30];      /* +0x00  key 0 of MJWMUTHI.DAT,   */
                      /*   the player name (string 30)   */
  unsigned long key1; /* +0x1E  key 1 of MJWMUTHI.DAT    */
                      /*   (uint of 4 bytes, duplicates) */
  long net_worth;     /* +0x22  net worth: riblets summed */
  int disqualified;   /* +0x26  1 = out of MutantLink */
  char link_code[6];  /* +0x28  code of the hub linked */
  char unk_0x2E[4];   /* +0x2E  not reached by any code */
};

/*
The record of MJWLNKHD.DAT (record length 0x5A, opened at 3:0010 and 3:09A2),
kept in locals of MUTLINK: the offsets come from the frames of
mutantlink_init, daily_demo_and_reset, mutantlink_dial_menu,
handle_link_command, handle_caller_reply, read_own_header_number,
list_hub_headers, list_hub_dates and zap_own_header_record. The shipped file
is empty.
*/
struct lnkhd_rec {      /* MutantLink header record, 90        */
  char key0[4];         /* +0x00  key 0 of MJWLNKHD.DAT    */
                        /*   (string 4)                    */
  unsigned long key1;   /* +0x04  key 1 of MJWLNKHD.DAT    */
                        /*   (uint of 4 bytes, duplicates) */
  char link_code[6];    /* +0x08  six-byte code of the hub */
  char description[57]; /* +0x0E  one-line description of the hub */
  int unk_0x47;         /* +0x47  tail of the 65-byte description */
  int unk_0x49;         /* +0x49  tail of the 65-byte description */
  int unk_0x4B;         /* +0x4B  tail of the 65-byte description */
  int unk_0x4D;         /* +0x4D  tail of the 65-byte description */
  long date_num;        /* +0x4F  date YYMMDD, 999999 = finished */
  long time_num;        /* +0x53  time HHMMSS           */
  char unk_0x57;        /* +0x57  never read by name; record end */
  int unk_0x58;         /* +0x58  never read by name; record end */
};

/*
The demo record of the BBSGEN file (demo_rec, 59 bytes), read and written by
the demo and registration code of MUTLINK (daily_demo_and_reset,
check_registration_and_demo) and by the routines that read and toggle the
autodialer switch kept in it (read_autodial_flag, toggle_autodial_flag).
The key text at +0x1E is found with key number 1.
*/
struct mutdemo_rec { /* demo record of BBSGEN, 59           */
  char unk_0x00[30]; /* +0x00  not reached by name; read */
                     /*   and written with the record   */
  char key1[25];     /* +0x1E  key 1 text of the record */
  int demo_days;     /* +0x37  demo days counted     */
  int autodial_flag; /* +0x39  autodialer switch, 1 on and 0 off */
};

/*
The record of MJWLNKUS.DAT (record length 0x3C, opened at 3:002C), kept
in locals of MUTLINK. The shipped file is empty.
*/
struct lnkus_rec {    /* MutantLink user record, 60          */
  char key0[40];      /* +0x00  key 0 of MJWLNKUS.DAT    */
                      /*   (string 40)                   */
  unsigned long key1; /* +0x28  key 1 of MJWLNKUS.DAT    */
                      /*   (uint of 4 bytes, duplicates) */
  long net_worth;     /* +0x2C  net worth of the player */
  long date_num;      /* +0x30  date YYMMDD           */
  long time_num;      /* +0x34  time HHMMSS           */
  char unk_0x38[4];   /* +0x38  not reached by any code */
};

/*
An entry of the sysop command table at sysop_tab (16 entries from "trade" to
"boost"; sysop_cmd_count holds the count 16): the key option number (TRDKEY to
HYPKEY, 3 to 18, the key a sysop needs for that SYS command), the command
name, the routine in MUTSYS and the number of its help
text (HLPTRD and on, 1238 and up).
*/
struct mutcmd_sysop {    /* sysop command table entry, 18       */
  int key_option;        /* +0x00  key option number needed */
  char name[10];         /* +0x02  command name ("trade",   */
                         /*   "maint", "dark", "gate",      */
                         /*   "item", "spell", ...)         */
  void (*routine)(void); /* +0x0C  the routine of the       */
                         /*   command (far pointer into     */
                         /*   MUTSYS)                       */
  int help_msg;          /* +0x10  help message number   */
};

/*
An entry of the player command table at cmd_tab (82 entries to class_tab;
cmd_count holds the count 82): the command name (20 characters; the
start-up code replaces it with the text of a message, 2:12F1), the
routine in MUTGAME (a few are in other files), two
flag words and the number of the command's help text, or -1 for none.
*/
struct mutcmd_user {     /* player command table entry, 30      */
  char name[20];         /* +0x00  command name          */
  void (*routine)(void); /* +0x14  the routine of the       */
                         /*   command (far pointer)         */
  int needs_key;         /* +0x18  1 = needs the play key */
  int player_only;       /* +0x1A  1 = creatures cannot run it */
  int help_msg;          /* +0x1C  help message, -1 = none */
};

/*
An entry of the spell table at spell_tab (22 entries to data_dir; spell_count
holds the count 22; names "Light", "Dispell Magic", "Search", "Darkness",
"Invisibility", "Find" ...): the spell name, two words, two far pointers
(routines in MUTMISC, a NULL when absent), two
longs, a word and the number of the spell's help text.
*/
struct mutcmd_spell {     /* spell table entry, 54               */
  char name[30];          /* +0x00  spell name            */
  int memorize_time;      /* +0x1E  time to memorize      */
  int words_needed;       /* +0x20  words the command needs */
  void (*routine1)(void); /* +0x22  first routine of the     */
                          /*   spell (far pointer into       */
                          /*   MUTMISC, may be NULL)         */
  void (*routine2)(void); /* +0x26  second routine of the    */
                          /*   spell (far pointer into       */
                          /*   MUTMISC, may be NULL)         */
  long cast_cost;         /* +0x2A  cost of casting, ions */
  long upkeep;            /* +0x2E  maintenance charge    */
  int item_needed;        /* +0x32  item needed to cast, -1 */
  int help_msg;           /* +0x34  help message number   */
};

/*
An entry of the table at class_tab (five entries, one per class, 0x34 bytes
each; build_new_character reads entry [class] to build a new player record in
the buffer spare_plr: the seven words at +0x1A go to the player fields +0x32,
+0x30, +0x34, +0x3A, +0x38, +0x36 and +0x26, and the shipped MJWMUTPL.DAT
template records agree).
*/
struct mutclass {        /* class template entry, 52            */
  char title[26];        /* +0x00  class name            */
  int strength;          /* +0x1A  starting strength     */
  int intelligence;      /* +0x1C  starting intelligence */
  int wisdom;            /* +0x1E  starting wisdom       */
  int dexterity;         /* +0x20  starting dexterity    */
  int constitution;      /* +0x22  starting constitution */
  int charisma;          /* +0x24  starting charisma     */
  int hit_points;        /* +0x26  starting hit points   */
  int heal_cost;         /* +0x28  healing cost per level */
  int ion_use;           /* +0x2A  ion consumption       */
  int steal_level;       /* +0x2C  level to steal, -1 = never */
  int level_kill_exempt; /* +0x2E  exempt from level killing */
  long resurrect_cost;   /* +0x30  riblets to resurrect  */
};

/*
An entry of the table at level_tab (five entries of 200 bytes, one per
class, indexed by class * 200): ten longs and, behind them,
eight rows of ten words.  The start-up code of MUTANTS overwrites the
whole entry from the sysop options (2:102C LNGOPT into the ten longs at
+0x00, 2:1061 and the next NUMOPT calls into the words from +0x28, one
row of ten words per option group); the data of the shipped module are
the defaults.  6:1C88 reads the long [level - 1] of the class entry.
*/
struct mutlevel {         /* class level table entry, 200        */
  long points_needed[10]; /* +0x00  points for the next level */
  int gain[8][10];        /* +0x28  gain per level; rows STR..CHR,HP,spell */
};

/*
A row of the map index table at map_rows (80 rows, one for each year, 10
bytes): the start-up code reads MJWMUT.IXX into it, two lists of up to 149
words (the x and the y position of the rooms of the year, 300 bytes each)
and how many are in them.  The lists are freed again at the end of the
start-up.
*/
struct mutmap_row { /* map index row, 10                   */
  int* xs;          /* +0x00  x positions (far pointer) */
  int* ys;          /* +0x04  y positions (far pointer) */
  int count;        /* +0x08  how many positions    */
};

/*--- variables the objects share ---------------------------------------*/

/* data segment 19: MUTDATA defines MUTDATA_OWNER before this include */
#ifndef MUTDATA_OWNER

/*
+0x0006: Monster turns since the last tuning
*/
extern int clock_turns;

/*
+0x0008: X step of each direction
*/
extern int dir_dx[4];

/*
+0x0010: Y step of each direction
*/
extern int dir_dy[4];

/*
+0x0018: Year step of each direction
*/
extern int dir_dyear[4];

/*
+0x0020: the version text "V3.15" shown on the demo status line (6 bytes
to the next variable)
*/
extern char version_text[6];

/*
+0x0026: the four direction names "north", "south", "east", "west"
(far pointers to the first literals of MUTDATA, index shl 2)
*/
extern char* dir_names[4];

/*
+0x0036: the sysop command table, 16 entries of 18 bytes (the count is
sysop_cmd_count)
*/
extern struct mutcmd_sysop sysop_tab[16];

/*
+0x0156: the player command table, 82 entries of 30 bytes (the count is
cmd_count)
*/
extern struct mutcmd_user cmd_tab[82];

/*
+0x0AF2: the class template table, five entries of 52 bytes
(build_new_character builds a new player record from entry [class])
*/
extern struct mutclass class_tab[5];

/*
+0x0BF6: the level table, five entries (one per class) of 200 bytes (class *
200 + (level - 1) * 4, 6:1C88)
*/
extern struct mutlevel level_tab[5];

/*
+0x0FDE: the spell table, 22 entries of 54 bytes (the count is spell_count)
*/
extern struct mutcmd_spell spell_tab[22];

/*
+0x1482: the data directory text, a far pointer: pushed as the %s
argument of the opener open_game_file (2:3499)
*/
extern char* data_dir;

/*
+0x1486: 0 while init__mutants places the first monsters, 1 afterwards;
hatching eggs hurt bystanders only after the start-up
*/
extern int start_done;

/*
+0x1488: The number of the step the program last reached, set before the
stages of the commands and timers; a trace marker that nothing reads
*/
extern int progress_mark;

/*
+0x148A: Ticks counted before the next monster of the attack list acts (the
limit is the long behind option_val[38])
*/
extern long attack_wait;

/*
+0x148E: Position in the attack list of the monster that has the next turn
*/
extern int attack_index;

/*
+0x1490: The slice of one hundred users that the egg hatching timer works on
next (1 up, then round)
*/
extern int hatch_slice;

/*
+0x1492: The y position at which the master monster appears (option SATY)
*/
extern int master_y;

/*
+0x1494: The x position at which the master monster appears (option SATX)
*/
extern int master_x;

/*
+0x1496: The year in which the master monster appears (option SATYR)
*/
extern int master_year;

/*
+0x1498: Two words, the year and 9999, used as the key of the room file
query at start-up
*/
extern int year_key[2];

/*
+0x149C: For each of the 80 years the second segment of key 3 of its first
room record, read at start-up
*/
extern int first_room_key[100];

/*
+0x1564: The table of the far pointers to the blocks of the year table (used
by find_year_record)
*/
extern char** year_blocks;

/*
+0x1568: Year records in one block of the year table (54); the divisor of
find_year_record
*/
extern int year_block_size;

/*
+0x156A: The table of the far pointers to the blocks of the player table
(used by find_user_record)
*/
extern char** player_blocks;

/*
+0x156E: Player records in one block of the player table (188, the most that
fit in one 64K block); the divisor of find_user_record
*/
extern int player_block_size;

/*
+0x1570: Set to 1 when the options of a linked game are set;
monster_tune_pace tunes the pace of the monsters' clock only then
*/
extern int linked_game;

/*
+0x1572: the message file pointer: pushed (segment first) as the
argument of setmbk, the SDK declares setmbk(FILE *)
*/
extern FILE* msg_file;

/*
+0x1576: the Btrieve file pointer of MJWLNKUS.DAT (opened through the
opener open_game_file, store at 3:003F)
*/
extern BTVFILE* linkus_file;

/*
+0x157A: the Btrieve file pointer of MJWLNKHD.DAT (opened through the
opener open_game_file, store at 3:0023)
*/
extern BTVFILE* linkhd_file;

/*
+0x157E: the Btrieve file pointer of MJWMUTI.DAT (opened through the
opener open_game_file, store at 2:047C)
*/
extern BTVFILE* item_file;

/*
+0x1582: the Btrieve file pointer of MJWMUTM.DAT (opened through the
opener open_game_file, store at 2:0499)
*/
extern BTVFILE* monster_file;

/*
+0x1586: the Btrieve file pointer of MJWMUTHI.DAT (opened through the
opener open_game_file, store at 2:045B)
*/
extern BTVFILE* high_file;

/*
+0x158A: the Btrieve file pointer of MJWMUTLO.DAT (opened through the
opener open_game_file, store at 2:043F)
*/
extern BTVFILE* note_file;

/*
+0x158E: the Btrieve file pointer of MJWMUTS.DAT (opened through the
opener open_game_file, store at 2:0405)
*/
extern BTVFILE* shop_file;

/*
+0x1592: the Btrieve file pointer of MJWMUTR.DAT (opened through the
opener open_game_file, store at 2:03E8)
*/
extern BTVFILE* room_file;

/*
+0x1596: the Btrieve file pointer of MJWMUTPL.DAT (opened through the
opener open_game_file, store at 2:0422)
*/
extern BTVFILE* player_file;

/*
+0x159A: The user numbers that monster_bait_timer found, one word for each
line
*/
extern int* bait_list;

/*
+0x159E: Items of type 7 (regenerated): the item numbers in words 0 to 99,
their statistic in words 100 to 199, how many in word 200 (made at
start-up)
*/
extern int regen_items[201];

/*
+0x1730: The numeric and yes/no sysop options of the message file, filled by
init__mutants (88 bytes); some are longs over two words
*/
extern int option_val[44];

/*
+0x1788: the record buffer of MJWMUTHI.DAT (50 bytes,
opened through high_file)
*/
extern struct muthi_rec hi_buf;

/*
+0x17BA: the record buffer of MJWMUTLO.DAT (150 bytes,
opened through note_file)
*/
extern struct mutlo_rec lo_buf;

/*
+0x1850: the record buffer of MJWMUTS.DAT (150 bytes,
opened through shop_file)
*/
extern struct muts_rec shop_buf;

/*
+0x18E6: a far pointer to the table of MJWMUTM.DAT records (130 bytes
each, indexed by number); the first entries are the player
classes
*/
extern struct mutm_rec* monster_table;

/*
+0x18EA: the item table, a far pointer to the MJWMUTI.DAT records
(0x32 bytes each, indexed by the item number)
*/
extern struct muti_rec* item_table;

/*
+0x18EE: the record buffer of MJWMUTR.DAT (150 bytes,
opened through room_file)
*/
extern struct mutr_rec room_buf;

/*
+0x1984: far pointer (read with les) to a grid of 10 x 10 characters for each
user (100 bytes a user, cur_user the user; ten text rows of nine characters
and a zero)
*/
typedef char MUTGRID[10][10]; /* the ten text rows of one user */
extern MUTGRID* map_grids;

/*
+0x1988: the spare player record (MJWMUTPL.DAT buffer, 348 bytes,
opened through player_file)
*/
extern struct mutpl_rec spare_plr;

/*
+0x1AE4: the current player record, a far pointer to a 348-byte
player record (find_user_record finds it from the user number)
*/
extern struct mutpl_rec* cur_plr;

/*
+0x1AE8: The welcome text of the local MutantLink menu (shown with message
WELCOMEL)
*/
extern char welcome_text[60];

/*
+0x1B24: A scratch text of 255 bytes in which look_around and describe_place
build messages
*/
extern char msg_text[255];

/*
+0x1C23: The words of the player's command line: word i starts at byte 200*i
(20 words, 4,000 bytes); word 0 is the command
*/
extern char word_buf[4000];

/*
+0x2BC3: the registration state word set by the activation and demo check
(MUTLINK check_registration_and_demo), tested by MUTANTS and MUTSYS (its
bits are described in MUTDATA.C)
*/
extern int reg_state;

/*
+0x2BC5: the module number returned by register_module (2:00AD)
*/
extern int module_num;

/*
+0x2BC7: Turns the monsters' clock has waited since a monster last acted;
the next monster acts when this reaches the pause in option_val[36]
*/
extern int clock_wait;

/*
+0x2BC9: The user number that drives the polling of the game's timers (the
first player to log on, handed on when he leaves); -1 when there is none
*/
extern int poll_user;

/*
+0x2BCB: The number of item records: the key of the last one plus one, found
at start-up
*/
extern int item_count;

/*
+0x2BCD: The number of monster records: the key of the last one plus one,
found at start-up
*/
extern int monster_count;

/*
+0x2BCF: Set to 1 while the place next door is described for the look
command, so that the description leaves out the shadows of the players
there
*/
extern int look_ahead;

/*
+0x2BD1: Number of spells
*/
extern int spell_count;

/*
+0x2BD3: Number of sysop commands
*/
extern int sysop_cmd_count;

/*
+0x2BD5: Number of player commands
*/
extern int cmd_count;

/*
+0x2BD7: The help message number of the command being run (-1 for none),
shown by reply_what
*/
extern int cmd_help_msg;

/*
+0x2BD9: a word set to 0 at start-up and never read
*/
extern int mutdata_v2bd9;

/*
+0x2BDB: Set to 1 by a monster's routine when the monster has done something
on its turn; the routines tried after it test it for 0
*/
extern int monster_acted;

/*
+0x2BDD: The user number of the monster that has the next turn of the
monsters' clock; it counts up through the monster slots and wraps to
line_count
*/
extern int clock_monster;

/*
+0x2BDF: The number of user slots of the game: the lines plus the monsters
of option 23. A user number from line_count up to this is a monster
*/
extern int slot_count;

/*
+0x2BE1: The number of lines of the BBS (nterms at start-up). User numbers
below it are players; those from it up to slot_count are monsters
*/
extern int line_count;

/*
+0x2BE3: The number of words of the player's command line (the words are in
word_buf)
*/
extern int num_words;

/*
+0x2BE5: a word pushed as the argument of outprf (usrnum)
and tested against other words (the current user number)
*/
extern int cur_user;

/*
+0x2BE7: The map index of the years: for each of the 80 years the x and y
positions of its rooms and how many there are, read from MJWMUT.IXX at
start-up
*/
extern struct mutmap_row map_rows[80];

/*
+0x2F07: the demo record of the BBSGEN file kept by the demo and
registration code (MUTLINK), 59 bytes (struct mutdemo_rec)
*/
extern struct mutdemo_rec demo_rec;

/*
+0x2F42: How many entries the attack list holds
*/
extern int attack_count;

/*
+0x2F44: The attack list: the user numbers of the monsters that have a
target, an array of words allocated at start-up (option 23's number of
words); monster_listed_turn walks it and purge_attack_list cleans it
*/
extern int* attack_list;

#endif

/* data segment 18: MUTRIP defines MUTRIP_OWNER before this include */
#ifndef MUTRIP_OWNER

/*
+0x0F68: table of words (index shl 1), 512 bytes to the next variable
*/
extern int rip_on_for_user[256];

#endif

/*--- MUTANTS (code segment 2, 6 public functions) -------------------------*/

void EXPORT init__mutants(void);                 /* 2:0075 */
int find_command_by_name(char* word);            /* 2:0000 */
void main_menu_choice(void);                     /* 2:24A4 */
void resetrip_command(void);                     /* 2:2CD2 */
void rip_command(void);                          /* 2:33BB */
BTVFILE* open_game_file(char* name, int reclen); /* 2:3484 */

/*--- MUTLINK (code segment 3, 8 public functions) -------------------------*/

void start_mutantlink(void);      /* 3:0670 */
int daily_demo_and_reset(void);   /* 3:067C */
void mutants_status_input(void);  /* 3:0C9D */
void modem_result_input(void);    /* 3:0E11 */
void empty_input_state(void);     /* 3:0EEC */
int mutantlink_dial_menu(void);   /* 3:0EF4 */
void show_link_menu(void);        /* 3:1FF8 */
void show_newest_link_user(void); /* 3:25F2 */

/*--- MUTGAME (code segment 4, 54 public functions) ------------------------*/

void move_player(void);          /* 4:0000 */
void show_map(void);             /* 4:0825 */
void quit_game(void);            /* 4:08D8 */
void look_around(void);          /* 4:0A5B */
void scan_place_occupants(void); /* 4:1759 */
void show_status_screen(void);   /* 4:1EAF */
void list_inventory(void);       /* 4:2259 */
void list_room_items(void);      /* 4:2591 */
void drop_item(void);            /* 4:2878 */
void get_item(void);             /* 4:2CE3 */
void throw_item(void);           /* 4:320B */
void start_combat(void);         /* 4:3876 */
void attack_target(void);        /* 4:3BBB */
void give_gold(void);            /* 4:3F86 */
void wield_item(void);           /* 4:40FE */
void list_known_spells(void);    /* 4:462D */
void wear_armour(void);          /* 4:4730 */
void remove_armour(void);        /* 4:4B6C */
void sell_item(void);            /* 4:4D71 */
void appraise_item(void);        /* 4:5345 */
void fix_item(void);             /* 4:565F */
void buy_item(void);             /* 4:58E5 */
void report_store(void);         /* 4:60CA */
void stock_store(void);          /* 4:6451 */
void unstock_item(void);         /* 4:6698 */
void set_markup_rate(void);      /* 4:697C */
void set_markdown_rate(void);    /* 4:6AE3 */
void withdraw_takings(void);     /* 4:6C4A */
void deposit_takings(void);      /* 4:6DFE */
void bury_character(void);       /* 4:6FBA */
void speak_to_room(void);        /* 4:7162 */
void resurrect_character(void);  /* 4:724D */
void open_door(void);            /* 4:758D */
void close_door(void);           /* 4:7825 */
void lock_door(void);            /* 4:7A96 */
void unlock_door(void);          /* 4:7DB0 */
void convert_item(void);         /* 4:80E0 */
void post_shop_sign(void);       /* 4:8358 */
void heal_spell(void);           /* 4:84DD */
void end_spell(void);            /* 4:8708 */
void drink_potion(void);         /* 4:873E */
void time_travel(void);          /* 4:8A8D */
void steal_item_or_cash(void);   /* 4:8F2F */
void telepath_message(void);     /* 4:9984 */
void secure_shop_ions(void);     /* 4:9AA2 */
void unsecure_shop_ions(void);   /* 4:9D2B */
void list_own_stores(void);      /* 4:A03F */
void show_high_scores(void);     /* 4:A25E */
void show_help(void);            /* 4:A392 */
void toggle_blurbs(void);        /* 4:AA6C */
void toggle_deaf(void);          /* 4:AB10 */
void show_score(void);           /* 4:ABB4 */
void cure_poison(void);          /* 4:B061 */
void scan_year_slots(void);      /* 4:B173 */

/*--- MUTSYS (code segment 5, 17 public functions) -------------------------*/

void sys_command(void); /* 5:0000 */
void sys_sale(void);    /* 5:029B */
void sys_report(void);  /* 5:02FB */
void sys_kill(void);    /* 5:0481 */
void sys_barr(void);    /* 5:05D3 */
void sys_spell(void);   /* 5:06C8 */
void sys_trade(void);   /* 5:07C4 */
void sys_maint(void);   /* 5:0A6F */
void sys_dark(void);    /* 5:0B1B */
void sys_item(void);    /* 5:0BA7 */
void sys_walk(void);    /* 5:0DDF */
void sys_reset(void);   /* 5:0E83 */
void sys_edit(void);    /* 5:0FC8 */
void sys_desc(void);    /* 5:13DF */
void sys_renew(void);   /* 5:148C */
void sys_gate(void);    /* 5:14F8 */
void sys_boost(void);   /* 5:16EC */

/*--- MUTUTIL (code segment 6, 56 public functions) ------------------------*/

char* article_for_word(char* word, int lower);              /* 6:0000 */
char* room_key_text(int x, int y, int z);                   /* 6:0117 */
char* ing_form_of_word(char* word);                         /* 6:018A */
long item_price(int amount, int item);                      /* 6:02F0 */
int shop_price_percent(int which);                          /* 6:0375 */
void list_account_players(void);                            /* 6:044B */
long item_rating(int item, int amount);                     /* 6:0612 */
void show_red_message();                                    /* 6:06B8 */
void send_game_message();                                   /* 6:071E */
void reply_what(void);                                      /* 6:079A */
int read_room_by_key(char* key);                            /* 6:081B */
void save_room_record(void);                                /* 6:0876 */
void init_user_map_grid(void);                              /* 6:08DB */
int find_spell_by_name(char* word);                         /* 6:09FD */
int find_player_here(char* word);                           /* 6:0A66 */
int find_held_item(char* word, int wordno);                 /* 6:0B3C */
int find_room_item(char* word, int wordno);                 /* 6:0CFA */
void hit_with_weapon(int attacker, int defender, int slot); /* 6:0E9E */
void special_attack_hit(int attacker, int target, int base, int bonus);
/* 6:1579 */
void flush_starred_output(int unum);                                /* 6:2007 */
void broadcast_to_room(char* key, int user1, int user2, int sound); /* 6:2050 */
void user_status_timer(void);                                       /* 6:23AE */
void ion_upkeep_timer(void);                                        /* 6:271E */
void item_restock_timer(void);                                      /* 6:291B */
void monster_bait_timer(void);                                      /* 6:2A34 */
int armour_rating_of_user(int unum);                                /* 6:2D15 */
void show_memorized_spell(void);                                    /* 6:2DAF */
void drop_items_on_death(int unum);                                 /* 6:2E79 */
int direction_from_word(char* word);                                /* 6:31CA */
void tell_player_or_store(char* name, char* text, long amount);     /* 6:3210 */
void deliver_stored_notes(void);                                    /* 6:33DB */
int random_below(int n);                                            /* 6:352A */
int roll_attack_figure(int unum, int slot);                         /* 6:3563 */
void create_account_characters(void);                               /* 6:35EA */
void build_new_character(int cls);                                  /* 6:364A */
void announce_light_lit(void);                                      /* 6:38CF */
int place_is_dark(int dark);                                        /* 6:394F */
void open_exits_to_new_place(int x, int y, int z);                  /* 6:397F */
void start_player_session(void);                                    /* 6:3D88 */
void save_player_record(void);                                      /* 6:3FBC */
void put_room_up_for_sale(char* key);                               /* 6:412E */
void punish_battle_exit(void);                                      /* 6:45F5 */
void send_telepathic_blurb(char* blurb);                            /* 6:47C5 */
void slide_map_grid(int row_step, int col_step);                    /* 6:4839 */
int player_far_from_origin(int far_flag);                           /* 6:4AD1 */
struct mutyear_rec* find_year_record(int year);                     /* 6:4B15 */
struct mutpl_rec* find_user_record(int unum);                       /* 6:4B84 */
void credit_playing_users(void);                                    /* 6:4C1A */
void respawn_monster_as_egg(int unum);                              /* 6:4C6A */
void monster_hatch_timer(void);                                     /* 6:4F83 */
int reserve_year_list_slot(int year);                               /* 6:50D3 */
void remove_from_year_list(int unum);                               /* 6:5103 */
void add_to_attack_list(int unum);                                  /* 6:521E */
void purge_attack_list(int target);                                 /* 6:5310 */
void challenge_timer(void);                                         /* 6:53A0 */
void check_sum_answer(void);                                        /* 6:551B */

/*--- MUTMISC (code segment 7, 31 public functions) ------------------------*/

void memorize_spell(void);          /* 7:0000 */
void cast_spell(void);              /* 7:0141 */
void spell_enchantment(void);       /* 7:05B3 */
void spell_light(void);             /* 7:0804 */
void spell_dispell_magic(void);     /* 7:08CD */
void spell_darkness(void);          /* 7:0AD6 */
void spell_invisibility(void);      /* 7:0BA6 */
void spell_wall_of_ice(void);       /* 7:0C6E */
void spell_ion_force_field(void);   /* 7:0E7D */
void spell_write(void);             /* 7:10C7 */
void spell_clone(void);             /* 7:11CA */
void spell_summon_creature(void);   /* 7:16BE */
void spell_command_creature(void);  /* 7:1859 */
void spell_area_lock(void);         /* 7:19A4 */
void spell_magical_dexterity(void); /* 7:1ACF */
void spell_hercules_strength(void); /* 7:1AFC */
void spell_lightning_bolt(void);    /* 7:1B29 */
void spell_meteor_swarm(void);      /* 7:1FA2 */
void spell_search(void);            /* 7:2307 */
void spell_find(void);              /* 7:23F3 */
void spell_hide(void);              /* 7:2617 */
void spell_poison_bolt(void);       /* 7:26C4 */
void end_memorized_spell(void);     /* 7:2A7E */
void end_spell_light(void);         /* 7:2AFA */
void end_spell_invisibility(void);  /* 7:2BAC */
void end_spell_dexterity(void);     /* 7:2C43 */
void end_spell_strength(void);      /* 7:2C5B */
void end_spell_hide(void);          /* 7:2C73 */
void read_scroll(void);             /* 7:2D20 */
void spell_cure_poison(void);       /* 7:2F20 */
void spell_pick_lock(void);         /* 7:2FF6 */

/*--- MUTMON (code segment 8, 6 public functions) --------------------------*/

void hatch_monster(char* code, int unum); /* 8:0000 */
void run_user_monsters(int unum);         /* 8:06E4 */
void monster_clock_timer(void);           /* 8:092C */
void monster_flee_from_user(int unum);    /* 8:145F */
void monster_freed_confused(int unum);    /* 8:1E74 */
void monster_tune_pace(void);             /* 8:242E */

/*--- MUTHIS (code segment 9, 1 public functions) --------------------------*/

void point_staff(void); /* 9:0000 */

/*--- MUTRIP (code segment 9, 17 public functions) -------------------------*/

int rip_is_on(void);                                              /* 9:03ED */
void turn_rip_off(void);                                          /* 9:040B */
void init_rip(void);                                              /* 9:042B */
void send_rip_reset_windows(void);                                /* 9:04B7 */
void send_rip_text_window(int x0, int y0, int x1, int y1, int n); /* 9:04CA */
void send_rip_kill_fields(void);                                  /* 9:05A9 */
void send_rip_button(int x0, int y0, int x1, int y1, char* label,
                     char* command);
void send_rip_button_style(int style, int pos);              /* 9:0633 */
void send_rip_bar(int x0, int y0, int x1, int y1);           /* 9:0717 */
void send_rip_move(int x, int y);                            /* 9:077E */
void send_rip_text(char* text);                              /* 9:07CF */
void send_rip_font_style(int font, int direction, int size); /* 9:0810 */
void send_rip_color(int color);                              /* 9:086C */
void add_menu_button(char* text);                            /* 9:08B2 */
void clear_menu_buttons(void);                               /* 9:0922 */
void blank_menu_buttons(void);                               /* 9:0940 */
void send_rip_query(char* text);                             /* 9:0961 */

/*--- MUTDATA (code segment 9, 1 public functions) -------------------------*/

void set_command_table_sizes(void); /* 9:09A4 */

#endif
