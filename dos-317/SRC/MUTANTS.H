/***************************************************************************
 *                                                                         *
 *   MUTANTS.H                                                             *
 *                                                                         *
 *   Mutants!, a module for The Major BBS.  The module is built from ten   *
 *   source files, one for each part of the game (MUTANTS the start-up     *
 *   and the module block, MUTREG the registration and the demo period,    *
 *   MUTGAME the game commands, MUTSYS the sysop                           *
 *   commands, MUTUTIL the shared helpers, MUTMISC, MUTMON the monsters,   *
 *   MUTHIS, MUTRIP the RIPscrip helpers and MUTDATA the shared data).     *
 *   This header holds what they share: the record layouts of the          *
 *   Btrieve files (the four that the map designer and the editor read     *
 *   too are in MUTRECS.H, which it includes), the variables               *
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
 *   The one function the module exports, init__mjwmut, is declared        *
 *   EXPORT.                                                               *
 *                                                                         *
 *   Include order for the C files: "gcomm.h", "majorbbs.h", "mutants.h",  *
 *   "mjwmutx.h".  The file that owns a group of variables defines         *
 *   MUTDATA_OWNER before this include and defines those                   *
 *   variables itself.                                                     *
 *                                                                         *
 ***************************************************************************/

#ifndef MUTANTS_H
#define MUTANTS_H

/*--- records --------------------------------------------------------------*/

#include "mutrecs.h" /* the records the utilities read too */

/*
The record of MJWMUTPL.DAT (opened with the maximum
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
  int max_hit_points;        /* +0x28  maximum hit points  */
  int level;                 /* +0x2A  level (compared with 10) */
  long experience;           /* +0x2C  experience points  */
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
  int poison;                /* +0x9A  poison points, 0 = none */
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
number of records in a block year_block_size).  init__mjwmut clears each: the
200 words at +0x320 get 0xFC1A and the count at +0x4B0 gets 0.
find_player_here and scan_place_occupants walk the list: the count says how
many of the user numbers at +0x320 are valid.
*/
struct mutyear_rec { /* year record, 1202                   */
  int xs[200];       /* +0x000  x position of each entry */
  int ys[200];       /* +0x190  y position of each entry */
  int users[200];    /* +0x320  user number of each entry */
  int count;         /* +0x4B0  entries in the lists */
};

/*
The record of MJWMUTLO.DAT (record length 0x96); the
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
The record of MJWMUTHI.DAT (record length 0x32); the shared buffer is
hi_buf. The shipped file is empty. MUTANTS
fills a new one from the player buffer spare_plr: the name, a long, a
long, a word and six zero bytes.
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
The record of MJWLNKHD.DAT (record length 0x5A).  3.15 only: 3.17 still
has the file pointer but no code that reaches the records.  In 3.15 it was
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
The record of MJWLNKUS.DAT (record length 0x3C), kept
in locals of MUTLINK. The shipped file is empty.  (3.15 only, like the above.)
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
start-up code replaces it with the text of a message), the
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
whole entry from the sysop options (LNGOPT into the ten longs at
+0x00, NUMOPT into the words from +0x28, one
row of ten words per option group); the data of the shipped module are
the defaults.  MUTUTIL reads the long [level - 1] of the class entry.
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

/* data segment 11: MUTDATA defines MUTDATA_OWNER before this include */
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
+0x0020: the version text "V3.17" shown on the demo status line (6 bytes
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
200 + (level - 1) * 4)
*/
extern struct mutlevel level_tab[5];

/*
+0x0FDE: the spell table, 22 entries of 54 bytes (the count is spell_count)
*/
extern struct mutcmd_spell spell_tab[22];

/*
+0x2F0A: the data directory text, a far pointer: pushed as the %s
argument of the opener open_game_file
*/
extern char* data_dir;

/*
+0x2F08: 0 while init__mjwmut places the first monsters, 1 afterwards;
hatching eggs hurt bystanders only after the start-up
*/
extern int start_done;

/*
+0x2F06: The number of the step the program last reached, set before the
stages of the commands and timers; a trace marker that nothing reads
*/
extern int progress_mark;

/*
+0x2F02: Ticks counted before the next monster of the attack list acts (the
limit is the long behind option_val[38])
*/
extern long attack_wait;

/*
+0x2F00: Position in the attack list of the monster that has the next turn
*/
extern int attack_index;

/*
+0x2EFE: The slice of one hundred users that the egg hatching timer works on
next (1 up, then round)
*/
extern int hatch_slice;

/*
+0x2EFC: The y position at which the master monster appears (option SATY)
*/
extern int master_y;

/*
+0x2EFA: The x position at which the master monster appears (option SATX)
*/
extern int master_x;

/*
+0x2EF8: The year in which the master monster appears (option SATYR)
*/
extern int master_year;

/*
+0x2EF4: Two words, the year and 9999, used as the key of the room file
query at start-up
*/
extern int year_key[2];

/*
+0x2E2C: For each of the 80 years the second segment of key 3 of its first
room record, read at start-up
*/
extern int first_room_key[100];

/*
+0x2E28: The table of the far pointers to the blocks of the year table (used
by find_year_record)
*/
extern char** year_blocks;

/*
+0x2E26: Year records in one block of the year table (54); the divisor of
find_year_record
*/
extern int year_block_size;

/*
+0x2E22: The table of the far pointers to the blocks of the player table
(used by find_user_record)
*/
extern char** player_blocks;

/*
+0x2E20: Player records in one block of the player table (188, the most that
fit in one 64K block); the divisor of find_user_record
*/
extern int player_block_size;

/*
+0x2E1E: Set to 1 when the options of a linked game are set;
monster_tune_pace tunes the pace of the monsters' clock only then
*/
extern int linked_game;

/*
+0x2E1A: the message file pointer: pushed (segment first) as the
argument of setmbk, the SDK declares setmbk(FILE *)
*/
extern FILE* msg_file;

/*
+0x2E16: the Btrieve file pointer of MJWLNKUS.DAT (opened through the
opener open_game_file)
*/
extern DFAFILE* linkus_file;

/*
+0x2E12: the Btrieve file pointer of MJWLNKHD.DAT (opened through the
opener open_game_file)
*/
extern DFAFILE* linkhd_file;

/*
+0x2E0E: the Btrieve file pointer of MJWMUTI.DAT (opened through the
opener open_game_file)
*/
extern DFAFILE* item_file;

/*
+0x2E0A: the Btrieve file pointer of MJWMUTM.DAT (opened through the
opener open_game_file)
*/
extern DFAFILE* monster_file;

/*
+0x2E06: the Btrieve file pointer of MJWMUTHI.DAT (opened through the
opener open_game_file)
*/
extern DFAFILE* high_file;

/*
+0x2E02: the Btrieve file pointer of MJWMUTLO.DAT (opened through the
opener open_game_file)
*/
extern DFAFILE* note_file;

/*
+0x2DFE: the Btrieve file pointer of MJWMUTS.DAT (opened through the
opener open_game_file)
*/
extern DFAFILE* shop_file;

/*
+0x2DFA: the Btrieve file pointer of MJWMUTR.DAT (opened through the
opener open_game_file)
*/
extern DFAFILE* room_file;

/*
+0x2DF6: the Btrieve file pointer of MJWMUTPL.DAT (opened through the
opener open_game_file)
*/
extern DFAFILE* player_file;

/*
+0x2DF2: The user numbers that monster_bait_timer found, one word for each
line
*/
extern int* bait_list;

/*
+0x2C60: Items of type 7 (regenerated): the item numbers in words 0 to 99,
their statistic in words 100 to 199, how many in word 200 (made at
start-up)
*/
extern int regen_items[201];

/*
+0x2C08: The numeric and yes/no sysop options of the message file, filled by
init__mjwmut (88 bytes); some are longs over two words
*/
extern int option_val[44];

/*
+0x2BD6: the record buffer of MJWMUTHI.DAT (50 bytes,
opened through high_file)
*/
extern struct muthi_rec hi_buf;

/*
+0x2B40: the record buffer of MJWMUTLO.DAT (150 bytes,
opened through note_file)
*/
extern struct mutlo_rec lo_buf;

/*
+0x2AAA: the record buffer of MJWMUTS.DAT (150 bytes,
opened through shop_file)
*/
extern struct muts_rec shop_buf;

/*
+0x2AA6: a far pointer to the table of MJWMUTM.DAT records (130 bytes
each, indexed by number); the first entries are the player
classes
*/
extern struct mutm_rec* monster_table;

/*
+0x2AA2: the item table, a far pointer to the MJWMUTI.DAT records
(0x32 bytes each, indexed by the item number)
*/
extern struct muti_rec* item_table;

/*
+0x2A0C: the record buffer of MJWMUTR.DAT (150 bytes,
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
+0x28AC: the spare player record (MJWMUTPL.DAT buffer, 348 bytes,
opened through player_file)
*/
extern struct mutpl_rec spare_plr;

/*
+0x28A8: the current player record, a far pointer to a 348-byte
player record (find_user_record finds it from the user number)
*/
extern struct mutpl_rec* cur_plr;

/*
+0x286B: The welcome text of the local MutantLink menu (shown with message
WELCOMEL)
*/
extern char welcome_text[60];

/*
+0x276C: A scratch text of 255 bytes in which look_around and describe_place
build messages
*/
extern char msg_text[255];

/*
+0x17CC: The words of the player's command line: word i starts at byte 200*i
(20 words, 4,000 bytes); word 0 is the command
*/
extern char word_buf[4000];

/*
+0x17CA: the registration state word of 3.15, which nothing in 3.17 uses
(MUTREG keeps the outcome in reg_status)
*/
extern int reg_state;

/*
+0x17C8: the module number returned by register_module
*/
extern int module_num;

/*
+0x17C6: Turns the monsters' clock has waited since a monster last acted;
the next monster acts when this reaches the pause in option_val[36]
*/
extern int clock_wait;

/*
+0x17C4: The user number that drives the polling of the game's timers (the
first player to log on, handed on when he leaves); -1 when there is none
*/
extern int poll_user;

/*
+0x17C2: The number of item records: the key of the last one plus one, found
at start-up
*/
extern int item_count;

/*
+0x17C0: The number of monster records: the key of the last one plus one,
found at start-up
*/
extern int monster_count;

/*
+0x17BE: Set to 1 while the place next door is described for the look
command, so that the description leaves out the shadows of the players
there
*/
extern int look_ahead;

/*
+0x17BC: Number of spells
*/
extern int spell_count;

/*
+0x17BA: Number of sysop commands
*/
extern int sysop_cmd_count;

/*
+0x17B8: Number of player commands
*/
extern int cmd_count;

/*
+0x17B6: The help message number of the command being run (-1 for none),
shown by reply_what
*/
extern int cmd_help_msg;

/*
+0x17B4: a word set to 0 at start-up and never read
*/
extern int mutdata_v2bd9;

/*
+0x17B2: Set to 1 by a monster's routine when the monster has done something
on its turn; the routines tried after it test it for 0
*/
extern int monster_acted;

/*
+0x17B0: The user number of the monster that has the next turn of the
monsters' clock; it counts up through the monster slots and wraps to
line_count
*/
extern int clock_monster;

/*
+0x17AE: The number of user slots of the game: the lines plus the monsters
of option 23. A user number from line_count up to this is a monster
*/
extern int slot_count;

/*
+0x17AC: The number of lines of the BBS (nterms at start-up). User numbers
below it are players; those from it up to slot_count are monsters
*/
extern int line_count;

/*
+0x17AA: The number of words of the player's command line (the words are in
word_buf)
*/
extern int num_words;

/*
+0x17A8: a word pushed as the argument of outprf (usrnum)
and tested against other words (the current user number)
*/
extern int cur_user;

/*
+0x1488: The map index of the years: for each of the 80 years the x and y
positions of its rooms and how many there are, read from MJWMUT.IXX at
start-up
*/
extern struct mutmap_row map_rows[80];

/*
+0x1486: How many entries the attack list holds
*/
extern int attack_count;

/*
+0x1482: The attack list: the user numbers of the monsters that have a
target, an array of words allocated at start-up (option 23's number of
words); monster_listed_turn walks it and purge_attack_list cleans it
*/
extern int* attack_list;

#endif

/* data segment 17: the RIPscrip tables (MUTRIP) */

/*
+0x002C: table of words (index shl 1), 512 bytes to the next variable
*/
extern int rip_on_for_user[256];

/* data segment 20: the registration and the demo period (MUTREG) */

/*
+0x00DC: the demo record of the generic database, 59 bytes
*/
extern struct mutdemo_rec reg_rec;

/*
+0x0117: the key text of the demo record
*/
extern char reg_key[25];

/*
+0x0130: the outcome of the check: 1 registered, 2 demo running, 3 demo over
*/
extern int reg_status;

/*--- MUTANTS (code segment 5, 6 public functions) -------------------------*/

void EXPORT init__mjwmut(void);                  /* 2:0075 */
int find_command_by_name(char* word);            /* 5:0000 */
void main_menu_choice(void);                     /* 5:25B2 */
void resetrip_command(void);                     /* 5:2D84 */
void rip_command(void);                          /* 5:3483 */
DFAFILE* open_game_file(char* name, int reclen); /* 5:3550 */

/*--- MUTGAME (code segment 4, 54 public functions) ------------------------*/

void move_player(void);          /* 4:0000 */
void show_map(void);             /* 4:0832 */
void quit_game(void);            /* 4:08FA */
void look_around(void);          /* 4:0A9B */
void scan_place_occupants(void); /* 4:181B */
void show_status_screen(void);   /* 4:1F88 */
void list_inventory(void);       /* 4:2336 */
void list_room_items(void);      /* 4:268B */
void drop_item(void);            /* 4:298E */
void get_item(void);             /* 4:2DE8 */
void throw_item(void);           /* 4:3319 */
void start_combat(void);         /* 4:3978 */
void attack_target(void);        /* 4:3CD0 */
void give_gold(void);            /* 4:40C9 */
void wield_item(void);           /* 4:4251 */
void list_known_spells(void);    /* 4:4791 */
void wear_armour(void);          /* 4:48A7 */
void remove_armour(void);        /* 4:4CED */
void sell_item(void);            /* 4:4EFF */
void appraise_item(void);        /* 4:552E */
void fix_item(void);             /* 4:5852 */
void buy_item(void);             /* 4:5AF4 */
void report_store(void);         /* 4:6351 */
void stock_store(void);          /* 4:66F6 */
void unstock_item(void);         /* 4:6959 */
void set_markup_rate(void);      /* 4:6C87 */
void set_markdown_rate(void);    /* 4:6DF4 */
void withdraw_takings(void);     /* 4:6F61 */
void deposit_takings(void);      /* 4:711B */
void bury_character(void);       /* 4:72DD */
void speak_to_room(void);        /* 4:7494 */
void resurrect_character(void);  /* 4:758D */
void open_door(void);            /* 4:78FF */
void close_door(void);           /* 4:7BAA */
void lock_door(void);            /* 4:7E2C */
void unlock_door(void);          /* 4:8157 */
void convert_item(void);         /* 4:849A */
void post_shop_sign(void);       /* 4:871E */
void heal_spell(void);           /* 4:88AE */
void end_spell(void);            /* 4:8AD2 */
void drink_potion(void);         /* 4:8B0C */
void time_travel(void);          /* 4:8E6F */
void steal_item_or_cash(void);   /* 4:9342 */
void telepath_message(void);     /* 4:9DB2 */
void secure_shop_ions(void);     /* 4:9ED9 */
void unsecure_shop_ions(void);   /* 4:A164 */
void list_own_stores(void);      /* 4:A47A */
void show_high_scores(void);     /* 4:A6B5 */
void show_help(void);            /* 4:A7F5 */
void toggle_blurbs(void);        /* 4:AF2C */
void toggle_deaf(void);          /* 4:AFBE */
void show_score(void);           /* 4:B050 */
void cure_poison(void);          /* 4:B509 */
void scan_year_slots(void);      /* 4:B620 */

/*--- MUTSYS (code segment 6, 17 public functions) -------------------------*/

void sys_command(void); /* 6:0000 */
void sys_sale(void);    /* 6:02C9 */
void sys_report(void);  /* 6:032D */
void sys_kill(void);    /* 6:04B9 */
void sys_barr(void);    /* 6:0639 */
void sys_spell(void);   /* 6:0744 */
void sys_trade(void);   /* 6:085A */
void sys_maint(void);   /* 6:0B0D */
void sys_dark(void);    /* 6:0BBD */
void sys_item(void);    /* 6:0C4D */
void sys_walk(void);    /* 6:0E8D */
void sys_reset(void);   /* 6:0F1F */
void sys_edit(void);    /* 6:1073 */
void sys_desc(void);    /* 6:13E1 */
void sys_renew(void);   /* 6:1492 */
void sys_gate(void);    /* 6:1502 */
void sys_boost(void);   /* 6:170E */

/*--- MUTUTIL (code segment 7, 55 public functions) ------------------------*/

char* article_for_word(char* word, int lower);              /* 7:0000 */
char* room_key_text(int x, int y, int z);                   /* 7:0136 */
char* ing_form_of_word(char* word);                         /* 7:01AD */
long item_price(int amount, int item);                      /* 7:0337 */
int shop_price_percent(int which);                          /* 7:03BC */
void list_account_players(void);                            /* 7:049A */
long item_rating(int item, int amount);                     /* 7:0676 */
void show_red_message();                                    /* 7:071C */
void send_game_message();                                   /* 7:0786 */
void reply_what(void);                                      /* 7:0806 */
int read_room_by_key(char* key);                            /* 7:088B */
void save_room_record(void);                                /* 7:08EC */
void init_user_map_grid(void);                              /* 7:0957 */
int find_spell_by_name(char* word);                         /* 7:0A8A */
int find_player_here(char* word);                           /* 7:0B05 */
int find_held_item(char* word, int wordno);                 /* 7:0BE1 */
int find_room_item(char* word, int wordno);                 /* 7:0DBF */
void hit_with_weapon(int attacker, int defender, int slot); /* 7:0F83 */
void special_attack_hit(int attacker, int target, int base, int bonus);
/* 6:1579 */
void flush_starred_output(int unum);                                /* 7:21AD */
void broadcast_to_room(char* key, int user1, int user2, int sound); /* 7:21FC */
void user_status_timer(void);                                       /* 7:2594 */
void ion_upkeep_timer(void);                                        /* 7:291F */
void item_restock_timer(void);                                      /* 7:2B21 */
void monster_bait_timer(void);                                      /* 7:2C40 */
int armour_rating_of_user(int unum);                                /* 7:2F72 */
void show_memorized_spell(void);                                    /* 7:3023 */
void drop_items_on_death(int unum);                                 /* 7:30EF */
int direction_from_word(char* word);                                /* 7:347A */
void tell_player_or_store(char* name, char* text, long amount);     /* 7:34BB */
void deliver_stored_notes(void);                                    /* 7:369C */
int random_below(int n);                                            /* 7:37F1 */
int roll_attack_figure(int unum, int slot);                         /* 7:382C */
void create_account_characters(void);                               /* 7:38B7 */
void build_new_character(int cls);                                  /* 7:3926 */
void announce_light_lit(void);                                      /* 7:3BC0 */
int place_is_dark(int dark);                                        /* 7:3C3F */
void open_exits_to_new_place(int x, int y, int z);                  /* 7:3C74 */
void start_player_session(void);                                    /* 7:40B8 */
void save_player_record(void);                                      /* 7:4306 */
void put_room_up_for_sale(char* key);                               /* 7:449A */
void punish_battle_exit(void);                                      /* 7:498D */
void send_telepathic_blurb(char* blurb);                            /* 7:4B61 */
void slide_map_grid(int row_step, int col_step);                    /* 7:4BE2 */
int player_far_from_origin(int far_flag);                           /* 7:4EE4 */
struct mutyear_rec* find_year_record(int year);                     /* 7:4F25 */
struct mutpl_rec* find_user_record(int unum);                       /* 7:4F98 */
void credit_playing_users(void);                                    /* 7:5035 */
void respawn_monster_as_egg(int unum);                              /* 7:50A1 */
void monster_hatch_timer(void);                                     /* 7:53CA */
int reserve_year_list_slot(int year);                               /* 7:5518 */
void remove_from_year_list(int unum);                               /* 7:554B */
void add_to_attack_list(int unum);                                  /* 7:568D */
void purge_attack_list(int target);                                 /* 7:577F */
void challenge_timer(void);                                         /* 7:5820 */
void check_sum_answer(void);                                        /* 7:59AD */

/*--- MUTMISC (code segment 2, 31 public functions) ------------------------*/

void memorize_spell(void);          /* 2:0000 */
void cast_spell(void);              /* 2:015B */
void spell_enchantment(void);       /* 2:05E2 */
void spell_light(void);             /* 2:0866 */
void spell_dispell_magic(void);     /* 2:092D */
void spell_darkness(void);          /* 2:0B4E */
void spell_invisibility(void);      /* 2:0C22 */
void spell_wall_of_ice(void);       /* 2:0CE3 */
void spell_ion_force_field(void);   /* 2:0F0E */
void spell_write(void);             /* 2:1174 */
void spell_clone(void);             /* 2:1299 */
void spell_summon_creature(void);   /* 2:17BB */
void spell_command_creature(void);  /* 2:1989 */
void spell_area_lock(void);         /* 2:1AED */
void spell_magical_dexterity(void); /* 2:1C1A */
void spell_hercules_strength(void); /* 2:1C4B */
void spell_lightning_bolt(void);    /* 2:1C7C */
void spell_meteor_swarm(void);      /* 2:2137 */
void spell_search(void);            /* 2:24B8 */
void spell_find(void);              /* 2:25B5 */
void spell_hide(void);              /* 2:27FB */
void spell_poison_bolt(void);       /* 2:28A0 */
void end_memorized_spell(void);     /* 2:2C7B */
void end_spell_light(void);         /* 2:2CFB */
void end_spell_invisibility(void);  /* 2:2DAB */
void end_spell_dexterity(void);     /* 2:2E40 */
void end_spell_strength(void);      /* 2:2E55 */
void end_spell_hide(void);          /* 2:2E6A */
void read_scroll(void);             /* 2:2F0F */
void spell_cure_poison(void);       /* 2:311E */
void spell_pick_lock(void);         /* 2:3201 */

/*--- MUTMON (code segment 8, 6 public functions) --------------------------*/

void hatch_monster(char* code, int unum); /* 8:0000 */
void run_user_monsters(int unum);         /* 8:0759 */
void monster_clock_timer(void);           /* 8:09B1 */
void monster_flee_from_user(int unum);    /* 8:154D */
void monster_freed_confused(int unum);    /* 8:1FA3 */
void monster_tune_pace(void);             /* 8:2596 */

/*--- MUTHIS (code segment 3, 1 public functions) --------------------------*/

void point_staff(void); /* 3:0000 */

/*--- MUTRIP (code segment 6, 16 public functions) -------------------------*/

int rip_is_on(void);                                              /* 6:17FC */
void turn_rip_off(void);                                          /* 6:181E */
void init_rip(void);                                              /* 6:1842 */
void send_rip_reset_windows(void);                                /* 6:18DB */
void send_rip_text_window(int x0, int y0, int x1, int y1, int n); /* 6:18F2 */
void send_rip_kill_fields(void);                                  /* 6:19D9 */
void send_rip_button(int x0, int y0, int x1, int y1, char* label,
                     char* command);
void send_rip_button_style(int style, int pos);              /* 6:1A6B */
void send_rip_bar(int x0, int y0, int x1, int y1);           /* 6:1B55 */
void send_rip_move(int x, int y);                            /* 6:1BC0 */
void send_rip_text(char* text);                              /* 6:1C15 */
void send_rip_font_style(int font, int direction, int size); /* 6:1C5A */
void send_rip_color(int color);                              /* 6:1CBA */
void add_menu_button(char* text);                            /* 6:1D04 */
void clear_menu_buttons(void);                               /* 6:1D78 */
void blank_menu_buttons(void);                               /* 6:1D9A */
void send_rip_query(char* text);                             /* 6:1DC7 */

/*--- MUTDATA (code segment 1, 1 public functions) -------------------------*/

void set_command_table_sizes(void); /* 1:1324 */

/*--- MUTREG (new in 3.17) -------------------------------------------------*/

void registration_status(char* name, int days, long multiplier, long divisor,
                         long addition, char* record_key, char* activation);
void count_demo_logon(void);
DFAFILE* open_data_file(char* directory, char* name, int reclen);

#endif
