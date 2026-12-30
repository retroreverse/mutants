/***************************************************************************
 *                                                                         *
 *   MUTDATA.C                                                             *
 *                                                                         *
 *   Mutants!, the shared data of the game: the version text, the four     *
 *   direction names and their steps, the three command tables (the sysop  *
 *   SYS commands, the player commands and the spells), the class and      *
 *   level tables and every variable that more than one source file of     *
 *   the module uses (the current player, the Btrieve files and their      *
 *   record buffers, the registration state and the demo record).  Its     *
 *   one function sets the sizes of the three command tables.              *
 *                                                                         *
 **************************************************************************/

#define MUTDATA_OWNER

#include "gcomm.h"
#include "majorbbs.h"
#include "mutants.h"
#include "mjwmutx.h"

/*
The file's variables, in data-layout order (data segment 19, offsets 0000 to
2F47; the literals start at 2F48: the four direction names).  First the
initialised data in source order (0000 to 1481), then the variables without
an initialiser in REVERSE address order (BC 3.1 allocates them last-declared
first).  The shared header declares them extern for the other files and
hides those declarations here (MUTDATA_OWNER).
*/

/*
Six bytes at the very start of the segment that no instruction of the module
reads or writes (a variable the author declared and never used;
the type is unknown).
*/
int mutdata_v0000[3] = {0, 0, 0}; /* 19:0000 */

/*
A word that MUTMON counts up and tests (clock_turns; 8:0973
adds one, 8:2453 compares it with 2).
*/
int clock_turns = 0; /* 19:0006 */

/*
The steps of one move in the four directions, in the order of the names at
dir_names (north, south, east, west): the three tables are added to the
player's three position coordinates (+0x20, +0x22 and +0x24 of the player
record; 4:0092, 4:00B3 and 4:0135).  A step that would take the first two
coordinates outside the range -98 to 98 is refused with "You get thrown
back!".  The third table (the up-and-down step) is all zero in this release.
*/
int dir_dx[4] = {0, 0, 1, -1};   /* 19:0008 */
int dir_dy[4] = {1, -1, 0, 0};   /* 19:0010 */
int dir_dyear[4] = {0, 0, 0, 0}; /* 19:0018 */

/*
The version text shown on the demo status line ("Mutants %s DEMO %d/%d",
3:2504).
*/
char version_text[6] = "V3.15"; /* 19:0020 */

/*
The names of the four directions (the text of the movement messages); the
first literals of the file.
*/
char* dir_names[4] = {/* 19:0026 */
                      "north", "south", "east", "west"};

/*
The sysop command table: the commands of "SYS ..." (the sysop's editing and
game-control commands).  Each entry names the key option a sysop must hold to
use the command (the key options TRDKEY to HYPKEY of the message file), the
command word, the routine in MUTSYS and the help text shown for it.  The
count (16) is stored in sysop_cmd_count by set_command_table_sizes.
*/
struct mutcmd_sysop sysop_tab[16] = {/* 19:0036 */
                                     {TRDKEY, "trade", sys_trade, HLPTRD},
                                     {MNTKEY, "maint", sys_maint, HLPMNT},
                                     {DRKKEY, "dark", sys_dark, HLPDRK},
                                     {GTEKEY, "gate", sys_gate, HLPGTE},
                                     {ITMKEY, "item", sys_item, HLPITM},
                                     {SPLKEY, "spell", sys_spell, HLPSPL},
                                     {BARKEY, "barr", sys_barr, HLPBAR},
                                     {PWRKEY, "edit", sys_edit, HLPPWR},
                                     {RPOKEY, "report", sys_report, HLPRPO},
                                     {KILKEY, "kill", sys_kill, HLPKIL},
                                     {WLKKEY, "walk", sys_walk, HLPWLK},
                                     {SALKEY, "sale", sys_sale, HLPSAL},
                                     {RESKEY, "reset", sys_reset, HLPRES},
                                     {DESKEY, "desc", sys_desc, HLPDES},
                                     {RENKEY, "renew", sys_renew, HLPREN},
                                     {HYPKEY, "boost", sys_boost, HLPBST}};

/*
The player command table: the words a player can type, the routine of the
game that runs for each, and the number of the help text (-1: none).  The
start-up code (2:12F1) replaces each name with the text of a message, and
the command interpreter matches what the player types against these names
(2:0033 SAMETO, 2:0055 SAMEAS).  The two words after the routine are
flags: both 0 for most commands, the first 1 for combat, convert, get, heal,
say, scream, shout, sing, take, telepath, wield and yell, the second 1 for
"sys" only.  The count (82) is stored in cmd_count by set_command_table_sizes.
*/
struct mutcmd_user cmd_tab[82] =
    {/* 19:0156 */
     {"?", show_help, 0, 0, -1},
     {"appraise", appraise_item, 0, 0, HLPAPPR},
     {"attack", attack_target, 0, 0, -1},
     {"blurb", toggle_blurbs, 0, 0, HLPBLURB},
     {"buy", buy_item, 0, 0, HLPBUY},
     {"cast", cast_spell, 0, 0, HLPCAST},
     {"check", attack_target, 0, 0, -1},
     {"close", close_door, 0, 0, HLPCLOSE},
     {"combat", start_combat, 1, 0, HLPCOMB},
     {"convert", convert_item, 1, 0, HLPCONV},
     {"cure", cure_poison, 0, 0, HLPCURE},
     {"deaf", toggle_deaf, 0, 0, HLPDEAF},
     {"deposit", deposit_takings, 0, 0, HLPDEP},
     {"dispell", end_spell, 0, 0, HLPDISP},
     {"drink", drink_potion, 0, 0, HLPDRNK},
     {"drop", drop_item, 0, 0, HLPDROP},
     {"e", move_player, 0, 0, -1},
     {"east", move_player, 0, 0, -1},
     {"exit", quit_game, 0, 0, -1},
     {"fix", fix_item, 0, 0, HLPFIX},
     {"get", get_item, 1, 0, HLPGET},
     {"give", give_gold, 0, 0, HLPGIVE},
     {"heal", heal_spell, 1, 0, HLPHEAL},
     {"help", show_help, 0, 0, -1},
     {"high", show_high_scores, 0, 0, -1},
     {"hit", attack_target, 0, 0, -1},
     {"inv", list_inventory, 0, 0, HLPINVI},
     {"items", list_room_items, 0, 0, HLPITEM},
     {"jab", attack_target, 0, 0, -1},
     {"kick", attack_target, 0, 0, -1},
     {"list", list_known_spells, 0, 0, HLPLIST},
     {"lock", lock_door, 0, 0, HLPLOCK},
     {"look", look_around, 0, 0, HLPLOOK},
     {"map", show_map, 0, 0, HLPMAP},
     {"markdown", set_markdown_rate, 0, 0, HLPMD},
     {"markup", set_markup_rate, 0, 0, HLPMU},
     {"memorize", memorize_spell, 0, 0, HLPMEM},
     {"n", move_player, 0, 0, -1},
     {"north", move_player, 0, 0, -1},
     {"open", open_door, 0, 0, HLPOPEN},
     {"point", point_staff, 0, 0, HLPPOINT},
     {"punch", attack_target, 0, 0, -1},
     {"quit", quit_game, 0, 0, -1},
     {"read", read_scroll, 0, 0, HLPREAD},
     {"remove", remove_armour, 0, 0, HLPREMO},
     {"report", report_store, 0, 0, HLPREPO},
     {"resetrip", resetrip_command, 0, 0, -1},
     {"ressurect", resurrect_character, 0, 0, HLPRESS},
     {"rip", rip_command, 0, 0, HLPRIP},
     {"s", move_player, 0, 0, -1},
     {"say", speak_to_room, 1, 0, -1},
     {"scan", scan_year_slots, 0, 0, -1},
     {"score", show_score, 0, 0, HLPSCORE},
     {"scratch", attack_target, 0, 0, -1},
     {"scream", speak_to_room, 1, 0, -1},
     {"secure", secure_shop_ions, 0, 0, HLPSECR},
     {"sell", sell_item, 0, 0, HLPSELL},
     {"shout", speak_to_room, 1, 0, -1},
     {"sign", post_shop_sign, 0, 0, HLPSIGN},
     {"sing", speak_to_room, 1, 0, -1},
     {"slap", attack_target, 0, 0, -1},
     {"south", move_player, 0, 0, -1},
     {"stat", show_status_screen, 0, 0, HLPSTAT},
     {"steal", steal_item_or_cash, 0, 0, HLPSTEA},
     {"stock", stock_store, 0, 0, HLPSTOCK},
     {"stores", list_own_stores, 0, 0, HLPLISS},
     {"sys", sys_command, 0, 1, -1},
     {"take", get_item, 1, 0, -1},
     {"telepath", telepath_message, 1, 0, -1},
     {"throw", throw_item, 0, 0, HLPTHRO},
     {"travel", time_travel, 0, 0, HLPTRAV},
     {"unlock", unlock_door, 0, 0, HLPUNLO},
     {"unsecure", unsecure_shop_ions, 0, 0, HLPUNSEC},
     {"unstock", unstock_item, 0, 0, HLPUNST},
     {"w", move_player, 0, 0, -1},
     {"wear", wear_armour, 0, 0, HLPWEAR},
     {"west", move_player, 0, 0, -1},
     {"who", scan_place_occupants, 0, 0, HLPWHO},
     {"wield", wield_item, 1, 0, HLPWIE},
     {"withdrawl", withdraw_takings, 0, 0, HLPWITH},
     {"x", quit_game, 0, 0, -1},
     {"yell", speak_to_room, 1, 0, -1}};

/*
The class templates, one per player class (five): the values a new character
of that class starts with (hit points, abilities and so on, read by
build_new_character) and the class limits read by MUTANTS.  The text at the
start of each entry is a single space in this release.
*/
struct mutclass class_tab[5] =
    {/* 19:0AF2 */
     {" ", 15, 9, 8, 14, 15, 16, 18, 200, 250, 0, 0, 0},
     {" ", 20, 12, 13, 17, 17, 14, 30, 750, 150, 0, 0, 0},
     {" ", 14, 17, 17, 13, 14, 15, 23, 1000, 150, 0, 0, 0},
     {" ", 23, 12, 14, 20, 19, 9, 40, 750, 200, 0, 0, 0},
     {" ", 18, 23, 20, 16, 15, 20, 28, 1200, 250, 0, 0, 0}};

/*
The level table, one entry per class: the ten longs are the experience
points needed for the levels (read by 6:1C88), the 80 words behind them are
per-level values in eight rows of ten.  MUTANTS overwrites the whole entry
from the sysop options when the module starts; these are the defaults.
*/
struct mutlevel level_tab[5] =
    {/* 19:0BF6 */
     {{30000L, 100000L, 210000L, 340000L, 540000L, 700000L, 930000L, 1900000L,
       2100000L, 3000000L},
      {{2, 2, 3, 3, 3, 4, 4, 4, 5, 6},
       {2, 3, 3, 3, 4, 4, 4, 4, 4, 5},
       {2, 2, 2, 2, 2, 3, 3, 3, 3, 4},
       {2, 3, 4, 5, 6, 7, 8, 9, 10, 11},
       {3, 3, 4, 4, 6, 7, 7, 8, 8, 9},
       {2, 2, 2, 2, 2, 3, 3, 3, 3, 4},
       {3, 3, 4, 5, 6, 7, 8, 8, 8, 9},
       {-1, -1, 4, 3, 21, -1, 5, 6, 8, -1}}},
     {{40000L, 80000L, 170000L, 290000L, 410000L, 650000L, 890000L, 1100000L,
       2300000L, 5400000L},
      {{1, 1, 2, 3, 3, 3, 4, 4, 5, 5},
       {1, 1, 1, 2, 2, 2, 3, 3, 3, 4},
       {1, 1, 3, 3, 4, 4, 5, 5, 6, 6},
       {3, 3, 3, 4, 4, 4, 5, 5, 5, 6},
       {4, 4, 5, 5, 6, 6, 6, 7, 7, 7},
       {2, 2, 2, 2, 2, 2, 3, 3, 3, 3},
       {1, 2, 3, 3, 3, 3, 3, 4, 4, 4},
       {-1, 6, -1, -1, 13, -1, 20, -1, 10, -1}}},
     {{40000L, 90000L, 190000L, 310000L, 560000L, 780000L, 1300000L, 2100000L,
       3350000L, 4800000L},
      {{1, 1, 1, 2, 2, 2, 2, 2, 2, 2},
       {3, 3, 4, 5, 6, 6, 6, 7, 7, 7},
       {2, 2, 3, 3, 4, 4, 5, 5, 6, 7},
       {1, 1, 1, 2, 2, 2, 2, 2, 3, 3},
       {1, 1, 1, 2, 2, 2, 2, 3, 3, 3},
       {5, 6, 7, 8, 9, 10, 10, 10, 11, 12},
       {1, 2, 2, 2, 3, 3, 3, 4, 4, 4},
       {1, 0, 3, 11, 12, 4, 7, 2, 5, 17}}},
     {{50000L, 130000L, 320000L, 510000L, 860000L, 1150000L, 2100000L, 3250000L,
       4990000L, 5400000L},
      {{8, 8, 9, 10, 12, 15, 18, 20, 22, 25},
       {1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
       {1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
       {3, 5, 7, 8, 10, 12, 12, 15, 18, 20},
       {3, 4, 6, 8, 10, 11, 13, 15, 18, 20},
       {1, 1, 1, 1, 1, 1, 1, 1, 1, 1},
       {4, 5, 5, 6, 7, 8, 8, 10, 10, 11},
       {1, -1, -1, 19, -1, -1, 16, -1, 14, -1}}},
     {{40000L, 90000L, 400000L, 1120000L, 1650000L, 2400000L, 3250000L,
       4000000L, 5200000L, 6000000L},
      {{3, 3, 3, 4, 4, 4, 4, 4, 4, 5},
       {6, 6, 7, 7, 8, 8, 8, 9, 9, 9},
       {5, 6, 6, 7, 7, 8, 8, 9, 9, 10},
       {1, 2, 3, 3, 3, 3, 4, 5, 5, 5},
       {2, 3, 4, 4, 4, 5, 5, 5, 5, 6},
       {3, 3, 4, 4, 5, 5, 5, 5, 6, 7},
       {2, 3, 4, 5, 5, 5, 6, 6, 7, 7},
       {0, 1, 2, 5, 4, 6, 9, 15, 17, 18}}}};

/*
The spell table: name, two words, the routines that cast it (in MUTMISC; the
second is NULL when the spell has none), two longs, a word that is -1
except in three entries (0, 1, 0) and the number of the help text.  The
count (22) is stored in spell_count by set_command_table_sizes.
*/
struct mutcmd_spell spell_tab[22] =
    {/* 19:0FDE */
     {"Light", 30, 1, spell_light, end_spell_light, 7000L, 500L, -1, HLPLIGH},
     {"Dispell Magic", 30, 1, spell_dispell_magic, NULL, 10000L, 0L, -1,
      HLPDISPM},
     {"Search", 30, 2, spell_search, NULL, 10000L, 0L, -1, HLPSEARC},
     {"Darkness", 60, 1, spell_darkness, NULL, 13000L, 0L, -1, HLPDARK},
     {"Invisibility", 60, 1, spell_invisibility, end_spell_invisibility, 10000L,
      1000L, -1, HLPINV},
     {"Find", 30, 2, spell_find, NULL, 5000L, 0L, -1, HLPFIN},
     {"Hide", 30, 1, spell_hide, end_spell_hide, 15000L, 1500L, -1, HLPHIDE},
     {"Write", 60, 2, spell_write, NULL, 100000L, 0L, -1, HLPWRI},
     {"Area Lock", 240, 1, spell_area_lock, NULL, 200000L, 0L, 0, HLPALO},
     {"Wall of ice", 120, 2, spell_wall_of_ice, NULL, 50000L, 0L, -1, HLPWOIC},
     {"Ion Force Field", 240, 2, spell_ion_force_field, NULL, 400000L, 0L, 1,
      HLPIFC},
     {"Summon Creature", 240, 2, spell_summon_creature, NULL, 250000L, 0L, -1,
      HLPSUC},
     {"Command Creature", 60, 2, spell_command_creature, NULL, 2000L, 0L, -1,
      HLPCOM},
     {"Poison Bolt", 120, 2, spell_poison_bolt, NULL, 30000L, 0L, -1, HLPPOI},
     {"Clone", 120, 2, spell_clone, NULL, 100000L, 0L, 64, HLPCLON},
     {"Enchantment", 120, 2, spell_enchantment, NULL, 100000L, 0L, 509,
      HLPENCH},
     {"Magical Dexterity", 120, 1, spell_magical_dexterity, end_spell_dexterity,
      10000L, 2000L, -1, HLPMDEX},
     {"Lightning Bolt", 240, 2, spell_lightning_bolt, NULL, 25000L, 0L, -1,
      HLPLIGHT},
     {"Meteor Swarm", 240, 1, spell_meteor_swarm, NULL, 100000L, 0L, -1,
      HLPMETS},
     {"Hercules Strength", 120, 1, spell_hercules_strength, end_spell_strength,
      10000L, 2000L, 258, HLPHST},
     {"Cure Poison", 40, 2, spell_cure_poison, NULL, 20000L, 0L, -1, HLPCP},
     {"Pick Lock", 50, 2, spell_pick_lock, NULL, 10000L, 0L, 0, HLPPL}};

/*
The variables without an initialiser (data_dir to 2F47), highest address
first.  The comment of each declaration says what the code of the other files
shows about it.
*/

/*
The attack list: the user numbers of the monsters that have a target, an
array of words allocated at start-up (option 23's number of words);
monster_listed_turn walks it and purge_attack_list cleans it.
*/
int* attack_list; /* 19:2F44 */

/* How many entries the attack list holds. */
int attack_count; /* 19:2F42 */

/*
The demo record of the BBSGEN file kept by the demo and registration code
(MUTLINK) of 59 bytes to the next variable.
*/
struct mutdemo_rec demo_rec; /* 19:2F07 */

/*
The map index of the years: for each of the 80 years the x and y
positions of its rooms and how many there are, read from MJWMUT.IXX at
start-up.
*/
struct mutmap_row map_rows[80]; /* 19:2BE7 */

/*
A word pushed as the argument of outprf (usrnum) and tested
against other words (the current user number).
*/
int cur_user; /* 19:2BE5 */

/*
The number of words of the player's command line (the words are in
word_buf).
*/
int num_words; /* 19:2BE3 */

/*
The number of lines of the BBS (nterms at start-up). User numbers below
it are players; those from it up to slot_count are monsters.
*/
int line_count; /* 19:2BE1 */

/*
The number of user slots of the game: the lines plus the monsters of
option 23. A user number from line_count up to this is a monster.
*/
int slot_count; /* 19:2BDF */

/*
The user number of the monster that has the next turn of the monsters'
clock; it counts up through the monster slots and wraps to line_count.
*/
int clock_monster; /* 19:2BDD */

/*
Set to 1 by a monster's routine when the monster has done something on
its turn; the routines tried after it test it for 0.
*/
int monster_acted; /* 19:2BDB */

/*
A word that init__mutants sets to 0 and nothing else reads or writes
(purpose unknown).
*/
int mutdata_v2bd9; /* 19:2BD9 */

/*
The help message number of the command being run (-1 for none), shown by
reply_what.
*/
int cmd_help_msg; /* 19:2BD7 */

/*
The number of entries of the player command table (82), stored by
set_command_table_sizes; read by MUTANTS (command matching and name
copying) and MUTGAME.
*/
int cmd_count; /* 19:2BD5 */

/*
The number of entries of the sysop command table (16), stored by
set_command_table_sizes; read by MUTSYS.
*/
int sysop_cmd_count; /* 19:2BD3 */

/*
The number of entries of the spell table (22), stored by
set_command_table_sizes.
*/
int spell_count; /* 19:2BD1 */

/*
Set to 1 while the place next door is described for the look command, so
that the description leaves out the shadows of the players there.
*/
int look_ahead; /* 19:2BCF */

/*
The number of monster records: the key of the last one plus one, found at
start-up.
*/
int monster_count; /* 19:2BCD */

/*
The number of item records: the key of the last one plus one, found at
start-up.
*/
int item_count; /* 19:2BCB */

/*
The user number that drives the polling of the game's timers (the first
player to log on, handed on when he leaves); -1 when there is none.
*/
int poll_user; /* 19:2BC9 */

/*
Turns the monsters' clock has waited since a monster last acted; the next
monster acts when this reaches the pause in option_val[36].
*/
int clock_wait; /* 19:2BC7 */

/*
The module number returned by register_module (2:00AD).
*/
int module_num; /* 19:2BC5 */

/*
The registration state word set by the activation and demo check (MUTLINK
check_registration_and_demo); tested by MUTANTS and MUTSYS.  Bit 1 allows
play, bit 2 opens the MutantLink and the sysop screen, bit 4 lifts the
demo's score ceiling.  The first registered key sets all three; the
second registered key and the longer demos set 1 and 4; the plain demo
sets 1; an ended demo sets none.
*/
int reg_state; /* 19:2BC3 */

/*
The words of the player's command line: word i starts at byte 200*i (20
words, 4,000 bytes); word 0 is the command.
*/
char word_buf[4000]; /* 19:1C23 */

/*
A scratch text of 255 bytes in which look_around and describe_place build
messages.
*/
char msg_text[255]; /* 19:1B24 */

/*
The welcome text of the local MutantLink menu (shown with message
WELCOMEL).
*/
char welcome_text[60]; /* 19:1AE8 */

/*
The current player record, a far pointer to a struct mutpl_rec set per
command (find_user_record finds the record from the user number).
*/
struct mutpl_rec* cur_plr; /* 19:1AE4 */

/*
The player record buffer of MJWMUTPL.DAT (file pointer player_file, 348 bytes).
*/
struct mutpl_rec spare_plr; /* 19:1988 */

/*
The map grids of the users: ten text rows of ten characters for each line
(100 bytes a user, allocated at start-up).
*/
char* map_grids; /* 19:1984 */

/*
The record buffer of MJWMUTR.DAT (file pointer room_file, 150 bytes).
*/
struct mutr_rec room_buf; /* 19:18EE */

/*
The item table, a far pointer to the MJWMUTI.DAT records (0x32 bytes each,
indexed by the item number: 23 cmp of the kind word +0x1C, the name at +4).
*/
struct muti_rec* item_table; /* 19:18EA */

/*
Far pointer to the table of MJWMUTM.DAT records (130 bytes each, indexed by
number; the player class +0x1E of the player record is an index).
*/
struct mutm_rec* monster_table; /* 19:18E6 */

/*
The record buffer of MJWMUTS.DAT (file pointer shop_file, 150 bytes).
*/
struct muts_rec shop_buf; /* 19:1850 */

/*
The record buffer of MJWMUTLO.DAT (file pointer note_file, 150 bytes).
*/
struct mutlo_rec lo_buf; /* 19:17BA */

/*
The record buffer of MJWMUTHI.DAT (file pointer high_file, 50 bytes).
*/
struct muthi_rec hi_buf; /* 19:1788 */

/*
The numeric and yes/no sysop options of the message file, filled by
init__mutants (88 bytes); some are longs over two words.
*/
int option_val[44]; /* 19:1730 */

/*
Items of type 7 (regenerated): the item numbers in words 0 to 99, their
statistic in words 100 to 199, how many in word 200 (made at start-up).
*/
int regen_items[201]; /* 19:159E */

/* The user numbers that monster_bait_timer found, one word for each line. */
int* bait_list; /* 19:159A */

/*
The Btrieve file pointer of MJWMUTPL.DAT (opened through the opener
open_game_file, store at 2:0422).
*/
BTVFILE* player_file; /* 19:1596 */

/*
The Btrieve file pointer of MJWMUTR.DAT (opened through the opener
open_game_file, store at 2:03E8).
*/
BTVFILE* room_file; /* 19:1592 */

/*
The Btrieve file pointer of MJWMUTS.DAT (opened through the opener
open_game_file, store at 2:0405).
*/
BTVFILE* shop_file; /* 19:158E */

/*
The Btrieve file pointer of MJWMUTLO.DAT (opened through the opener
open_game_file, store at 2:043F).
*/
BTVFILE* note_file; /* 19:158A */

/*
The Btrieve file pointer of MJWMUTHI.DAT (opened through the opener
open_game_file, store at 2:045B).
*/
BTVFILE* high_file; /* 19:1586 */

/*
The Btrieve file pointer of MJWMUTM.DAT (opened through the opener
open_game_file, store at 2:0499).
*/
BTVFILE* monster_file; /* 19:1582 */

/*
The Btrieve file pointer of MJWMUTI.DAT (opened through the opener
open_game_file, store at 2:047C).
*/
BTVFILE* item_file; /* 19:157E */

/*
The Btrieve file pointer of MJWLNKHD.DAT (opened through the opener
open_game_file, store at 3:0023).
*/
BTVFILE* linkhd_file; /* 19:157A */

/*
The Btrieve file pointer of MJWLNKUS.DAT (opened through the opener
open_game_file, store at 3:003F).
*/
BTVFILE* linkus_file; /* 19:1576 */

/*
The message file pointer: pushed (segment first) as the argument of setmbk;
the SDK declares setmbk(FILE *).
*/
FILE* msg_file; /* 19:1572 */

/*
Set to 1 when the options of a linked game are set; monster_tune_pace
tunes the pace of the monsters' clock only then.
*/
int linked_game; /* 19:1570 */

/*
Player records in one block of the player table (188, the most that fit
in one 64K block); the divisor of find_user_record.
*/
int player_block_size; /* 19:156E */

/*
The table of the far pointers to the blocks of the player table (used by
find_user_record).
*/
char** player_blocks; /* 19:156A */

/*
Year records in one block of the year table (54); the divisor of
find_year_record.
*/
int year_block_size; /* 19:1568 */

/*
The table of the far pointers to the blocks of the year table (used by
find_year_record).
*/
char** year_blocks; /* 19:1564 */

/*
For each of the 80 years the second segment of key 3 of its first room
record, read at start-up.
*/
int first_room_key[100]; /* 19:149C */

/*
Two words, the year and 9999, used as the key of the room file query at
start-up.
*/
int year_key[2]; /* 19:1498 */

/* The year in which the master monster appears (option SATYR). */
int master_year; /* 19:1496 */

/* The x position at which the master monster appears (option SATX). */
int master_x; /* 19:1494 */

/* The y position at which the master monster appears (option SATY). */
int master_y; /* 19:1492 */

/*
The slice of one hundred users that the egg hatching timer works on next
(1 up, then round).
*/
int hatch_slice; /* 19:1490 */

/* Position in the attack list of the monster that has the next turn. */
int attack_index; /* 19:148E */

/*
Ticks counted before the next monster of the attack list acts (the limit
is the long behind option_val[38]).
*/
long attack_wait; /* 19:148A */

/*
The number of the step the program last reached, set before the stages of
the commands and timers; a trace marker that nothing reads.
*/
int progress_mark; /* 19:1488 */

/*
0 while init__mutants places the first monsters, 1 afterwards; hatching
eggs hurt bystanders only after the start-up.
*/
int start_done; /* 19:1486 */

/*
The data directory text, a far pointer: pushed as the %s argument of the
opener open_game_file (2:3499).
*/
char* data_dir; /* 19:1482 */

/*
Sets the number of entries of the three command tables above: 82 player
commands (cmd_count), 22 spells (spell_count) and 16 sysop commands
(sysop_cmd_count). The loops that walk the tables read these counts: for the
player commands they match what a player types against the names (2:0033) and
copy the message texts into the names (2:12F1).  It is called once, as the
very first step of the MutantLink start-up routine (mutantlink_init, at
3:000B), before that routine opens the link files.
Original address: 9:09A4.
*/
void set_command_table_sizes(void) /* set the sizes of the command tables  */
{
  cmd_count = 82;
  spell_count = 22;
  sysop_cmd_count = 16;
}
