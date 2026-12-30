/* MUTDATA.C: recovered functions set_command_table_sizes .. set_command_table_sizes in target order. */
#define mutants_module nt_port_mutants_module
#include "nt_port.h"
#undef mutants_module
#include "messages.h"
#include "mutants_nt.h"
struct nt_module {
  /* +0x00 */ char descrp[28];
  /* +0x1C */ void *callbacks[9];
};
extern struct nt_module mutants_module;
unsigned char *article_for_word(unsigned char *text,int lower);
unsigned char *signed_two_digits(int value);
int shop_price_percent(int which);
int item_rating(int which,int level);
int find_spell_by_name(unsigned char *name);
void dfaAbs();
void dfaClose();
void count_demo_logon();
void dfaDelete();
void dfaAcqNPLock();
void dfaGetAbsLock();
void dfaAcqLock();
void dfaOpen();
void dfaUpdateV();
void getMsgBlk();
void dfaInsert();
void _lrand();
void dfaQueryNP();
void dfaQuery();
void dfaSetBlk();
void dfaUpdate();

/* 0x00401120  set_command_table_sizes */
#include "nt_port.h"
typedef long T1_absbtv(void);
#define absbtv (*(T1_absbtv *)dfaAbs)
typedef char* T2_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2_article_for_word_call *)article_for_word)
typedef void T3_clsbtv(BTVFILE *);
#define clsbtv (*(T3_clsbtv *)dfaClose)
typedef int T4_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T4_daily_demo_and_reset *)count_demo_logon)
typedef void T5_delbtv(void);
#define delbtv (*(T5_delbtv *)dfaDelete)
typedef short T6_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T6_dfa_anp *)dfaAcqNPLock)
typedef void T7_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T7_dfa_gab *)dfaGetAbsLock)
typedef short T8_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T8_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T9_dfa_open(const char *,short,int);
#define dfa_open (*(T9_dfa_open *)dfaOpen)
typedef void T10_dfa_update_v(void *,int);
#define dfa_update_v (*(T10_dfa_update_v *)dfaUpdateV)
typedef int T11_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T11_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T12_spell_table_view[64];
#define spell_table_view ((T12_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T13_empty_utility_text;
#define empty_utility_text ((T13_empty_utility_text *)((char *)article_vowels + 5))
extern char text_number[];
typedef unsigned char T14_decimal_number_format_view;
#define decimal_number_format_view ((T14_decimal_number_format_view *)((char *)text_number + 0))
extern char text_village_shop[];
typedef unsigned char T15_unowned_shop_text;
#define unowned_shop_text ((T15_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T16_item_count_view;
#define item_count_view (*(T16_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T17_current_player_view;
#define current_player_view (*(T17_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T18_item_table_view;
#define item_table_view (*(T18_item_table_view *)((char *)&item_table + 0))
typedef char T19_shop_key_view;
#define shop_key_view ((T19_shop_key_view *)((char *)&shop_buf + 0))
typedef char T20_shop_owner_view;
#define shop_owner_view ((T20_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T21_shop_markup_view;
#define shop_markup_view (*(T21_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T22_shop_markdown_view;
#define shop_markdown_view (*(T22_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T23_default_markup_view;
#define default_markup_view (*(T23_default_markup_view *)((char *)option_val + 16))
typedef int T24_default_markdown_view;
#define default_markdown_view (*(T24_default_markdown_view *)((char *)option_val + 20))
typedef int T25_shop_file_view;
#define shop_file_view (*(T25_shop_file_view *)((char *)&shop_file + 0))
typedef char * T26_getmsg(int);
#define getmsg (*(T26_getmsg *)getMsgBlk)
typedef void T27_insbtv(void *);
#define insbtv (*(T27_insbtv *)dfaInsert)
typedef long T28_item_rating_call(int item, int amount);
#define item_rating_call (*(T28_item_rating_call *)item_rating)
typedef long T29_lrand(void);
#define lrand (*(T29_lrand *)_lrand)
typedef int T30_master_year;
#define master_year (*(T30_master_year *)((char *)year_key + 4))
typedef void *T31_note_file;
#define note_file (*(T31_note_file *)((char *)&linkhd_file + 0))
typedef short T32_qnpbtv(int);
#define qnpbtv (*(T32_qnpbtv *)dfaQueryNP)
typedef short T33_qrybtv(const void *,int,int);
#define qrybtv (*(T33_qrybtv *)dfaQuery)
typedef void T34_setbtv(BTVFILE *);
#define setbtv (*(T34_setbtv *)dfaSetBlk)
typedef int T35_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T35_shop_price_percent_call *)shop_price_percent)
typedef char* T36_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T36_signed_two_digits_call *)signed_two_digits)
typedef char * T37_room_key_text_call(int,int,int);
#define room_key_text_call (*(T37_room_key_text_call *)room_key_text)
typedef void * T38_memset_call(void *,int,unsigned);
#define memset_call (*(T38_memset_call *)memset)
typedef void * T39_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T39_strncpy_call *)strncpy)
typedef int T40_toupper_call(int);
#define toupper_call (*(T40_toupper_call *)toupper)
typedef void * T41_strcpy_call(void *,const void *);
#define strcpy_call (*(T41_strcpy_call *)strcpy)
typedef short T42_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T42_dfa_query_call *)dfaQuery)
typedef void T43_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T43_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T44_dfa_set_block_call(int);
#define dfa_set_block_call (*(T44_dfa_set_block_call *)dfaSetBlk)
typedef int T45_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T45_dfa_absolute_position_call *)dfaAbs)
typedef void T46_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T46_show_console_status_call *)shocst)
typedef short T47_same_as_call(const void *,const void *);
#define same_as_call (*(T47_same_as_call *)sameas)
typedef short T48_same_in_call(const void *,const void *);
#define same_in_call (*(T48_same_in_call *)sameto)
typedef char * T49_format_text_call(const char *,...);
#define format_text_call (*(T49_format_text_call *)spr)
typedef void T50_updbtv(void *);
#define updbtv (*(T50_updbtv *)dfaUpdate)
/*
 * Sets the number of entries of the three command tables above: 82 player
 * commands (cmd_count), 22 spells (spell_count) and 16 sysop commands
 * (sysop_cmd_count). The loops that walk the tables read these counts: for
 * the player commands they match what a player types against the names
 * (2:0033) and copy the message texts into the names (2:12F1). It is called
 * once, as the very first step of the MutantLink start-up routine
 * (mutantlink_init, at 3:000B), before that routine opens the link files.
 * Original address: 0x00401120.
 */
void set_command_table_sizes(void) {
 cmd_count=82;spell_count=22;sysop_cmd_count=16;
}
#undef absbtv
#undef article_for_word_call
#undef clsbtv
#undef daily_demo_and_reset
#undef delbtv
#undef dfa_anp
#undef dfa_gab
#undef dfa_obt
#undef dfa_open
#undef dfa_update_v
#undef find_spell_by_name_call
#undef spell_table_view
#undef empty_utility_text
#undef decimal_number_format_view
#undef unowned_shop_text
#undef item_count_view
#undef current_player_view
#undef item_table_view
#undef shop_key_view
#undef shop_owner_view
#undef shop_markup_view
#undef shop_markdown_view
#undef default_markup_view
#undef default_markdown_view
#undef shop_file_view
#undef getmsg
#undef insbtv
#undef item_rating_call
#undef lrand
#undef master_year
#undef note_file
#undef qnpbtv
#undef qrybtv
#undef setbtv
#undef shop_price_percent_call
#undef signed_two_digits_call
#undef room_key_text_call
#undef memset_call
#undef strncpy_call
#undef toupper_call
#undef strcpy_call
#undef dfa_query_call
#undef dfa_get_absolute_lock_call
#undef dfa_set_block_call
#undef dfa_absolute_position_call
#undef show_console_status_call
#undef same_as_call
#undef same_in_call
#undef format_text_call
#undef updbtv

/* The data of the unit, written from the archived image. */
extern char nt_data_419c24[];
extern char nt_data_419c2a[];
extern char nt_data_419c30[];
extern char nt_data_419c35[];

unsigned char nt_data_4180c8[4] = {0};
int clock_turns = 0;
int dir_dx[4] = {0, 0, 1, -1};
int dir_dy[4] = {1, -1, 0, 0};
int dir_dyear[4] = {0};
char version_text[] = "v4.00";
char *dir_names[4] = {nt_data_419c24, nt_data_419c2a, nt_data_419c30, nt_data_419c35};
struct mutcmd_sysop sysop_tab[16] = {
    {3, "trade", sys_trade, 1238},
    {4, "maint", sys_maint, 1239},
    {5, "dark", sys_dark, 1240},
    {6, "gate", sys_gate, 1241},
    {7, "item", sys_item, 1242},
    {8, "spell", sys_spell, 1243},
    {9, "barr", sys_barr, 1244},
    {10, "edit", sys_edit, 1245},
    {11, "report", sys_report, 1246},
    {12, "kill", sys_kill, 1247},
    {13, "walk", sys_walk, 1249},
    {14, "sale", sys_sale, 1248},
    {15, "reset", sys_reset, 1250},
    {16, "desc", sys_desc, 1288},
    {17, "renew", sys_renew, 1289},
    {18, "boost", sys_boost, 1298}
};
struct mutcmd_user cmd_tab[82] = {
    {"?", show_help, 0, 0, -1},
    {"appraise", appraise_item, 0, 0, 1176},
    {"attack", attack_target, 0, 0, -1},
    {"blurb", toggle_blurbs, 0, 0, 1218},
    {"buy", buy_item, 0, 0, 1177},
    {"cast", cast_spell, 0, 0, 1178},
    {"check", attack_target, 0, 0, -1},
    {"close", close_door, 0, 0, 1198},
    {"combat", start_combat, 1, 0, 1179},
    {"convert", convert_item, 1, 0, 1180},
    {"cure", cure_poison, 0, 0, 1278},
    {"deaf", toggle_deaf, 0, 0, 1219},
    {"deposit", deposit_takings, 0, 0, 1181},
    {"dispell", end_spell, 0, 0, 1182},
    {"drink", drink_potion, 0, 0, 1183},
    {"drop", drop_item, 0, 0, 1150},
    {"e", move_player, 0, 0, -1},
    {"east", move_player, 0, 0, -1},
    {"exit", quit_game, 0, 0, -1},
    {"fix", fix_item, 0, 0, 1184},
    {"get", get_item, 1, 0, 1185},
    {"give", give_gold, 0, 0, 1274},
    {"heal", heal_spell, 1, 0, 1186},
    {"help", show_help, 0, 0, -1},
    {"high", show_high_scores, 0, 0, -1},
    {"hit", attack_target, 0, 0, -1},
    {"inv", list_inventory, 0, 0, 1187},
    {"items", list_room_items, 0, 0, 1188},
    {"jab", attack_target, 0, 0, -1},
    {"kick", attack_target, 0, 0, -1},
    {"list", list_known_spells, 0, 0, 1189},
    {"lock", lock_door, 0, 0, 1190},
    {"look", look_around, 0, 0, 1192},
    {"map", show_map, 0, 0, 1193},
    {"markdown", set_markdown_rate, 0, 0, 1194},
    {"markup", set_markup_rate, 0, 0, 1195},
    {"memorize", memorize_spell, 0, 0, 1196},
    {"n", move_player, 0, 0, -1},
    {"north", move_player, 0, 0, -1},
    {"open", open_door, 0, 0, 1197},
    {"point", point_staff, 0, 0, 1199},
    {"punch", attack_target, 0, 0, -1},
    {"quit", quit_game, 0, 0, -1},
    {"read", read_scroll, 0, 0, 1200},
    {"remove", remove_armour, 0, 0, 1201},
    {"report", report_store, 0, 0, 1202},
    {"resetrip", resetrip_command, 0, 0, -1},
    {"ressurect", resurrect_character, 0, 0, 1204},
    {"rip", rip_command, 0, 0, 1264},
    {"s", move_player, 0, 0, -1},
    {"say", speak_to_room, 1, 0, -1},
    {"scan", scan_year_slots, 0, 0, -1},
    {"score", show_score, 0, 0, 1203},
    {"scratch", attack_target, 0, 0, -1},
    {"scream", speak_to_room, 1, 0, -1},
    {"secure", secure_shop_ions, 0, 0, 1147},
    {"sell", sell_item, 0, 0, 1205},
    {"shout", speak_to_room, 1, 0, -1},
    {"sign", post_shop_sign, 0, 0, 1208},
    {"sing", speak_to_room, 1, 0, -1},
    {"slap", attack_target, 0, 0, -1},
    {"south", move_player, 0, 0, -1},
    {"stat", show_status_screen, 0, 0, 1209},
    {"steal", steal_item_or_cash, 0, 0, 1143},
    {"stock", stock_store, 0, 0, 1210},
    {"stores", list_own_stores, 0, 0, 1141},
    {"sys", sys_command, 0, 1, -1},
    {"take", get_item, 1, 0, -1},
    {"telepath", telepath_message, 1, 0, -1},
    {"throw", throw_item, 0, 0, 1211},
    {"travel", time_travel, 0, 0, 1191},
    {"unlock", unlock_door, 0, 0, 1212},
    {"unsecure", unsecure_shop_ions, 0, 0, 1148},
    {"unstock", unstock_item, 0, 0, 1213},
    {"w", move_player, 0, 0, -1},
    {"wear", wear_armour, 0, 0, 1214},
    {"west", move_player, 0, 0, -1},
    {"who", scan_place_occupants, 0, 0, 1215},
    {"wield", wield_item, 1, 0, 1216},
    {"withdrawl", withdraw_takings, 0, 0, 1217},
    {"x", quit_game, 0, 0, -1},
    {"yell", speak_to_room, 1, 0, -1}
};
struct mutclass class_tab[5] = {
    {" ", 15, 9, 8, 14, 15, 16, 18, 200, 250, 0, 0, 0},
    {" ", 20, 12, 13, 17, 17, 14, 30, 750, 150, 0, 0, 0},
    {" ", 14, 17, 17, 13, 14, 15, 23, 1000, 150, 0, 0, 0},
    {" ", 23, 12, 14, 20, 19, 9, 40, 750, 200, 0, 0, 0},
    {" ", 18, 23, 20, 16, 15, 20, 28, 1200, 250, 0, 0, 0}
};
struct mutlevel level_tab[5] = {
    {{30000, 100000L, 210000L, 340000L, 540000L, 700000L, 930000L, 1900000L, 2100000L, 3000000L}, {{2, 2, 3, 3, 3, 4, 4, 4, 5, 6}, {2, 3, 3, 3, 4, 4, 4, 4, 4, 5}, {2, 2, 2, 2, 2, 3, 3, 3, 3, 4}, {2, 3, 4, 5, 6, 7, 8, 9, 10, 11}, {3, 3, 4, 4, 6, 7, 7, 8, 8, 9}, {2, 2, 2, 2, 2, 3, 3, 3, 3, 4}, {3, 3, 4, 5, 6, 7, 8, 8, 8, 9}, {-1, -1, 4, 3, 21, -1, 5, 6, 8, -1}}},
    {{40000L, 80000L, 170000L, 290000L, 410000L, 650000L, 890000L, 1100000L, 2300000L, 5400000L}, {{1, 1, 2, 3, 3, 3, 4, 4, 5, 5}, {1, 1, 1, 2, 2, 2, 3, 3, 3, 4}, {1, 1, 3, 3, 4, 4, 5, 5, 6, 6}, {3, 3, 3, 4, 4, 4, 5, 5, 5, 6}, {4, 4, 5, 5, 6, 6, 6, 7, 7, 7}, {2, 2, 2, 2, 2, 2, 3, 3, 3, 3}, {1, 2, 3, 3, 3, 3, 3, 4, 4, 4}, {-1, 6, -1, -1, 13, -1, 20, -1, 10, -1}}},
    {{40000L, 90000L, 190000L, 310000L, 560000L, 780000L, 1300000L, 2100000L, 3350000L, 4800000L}, {{1, 1, 1, 2, 2, 2, 2, 2, 2, 2}, {3, 3, 4, 5, 6, 6, 6, 7, 7, 7}, {2, 2, 3, 3, 4, 4, 5, 5, 6, 7}, {1, 1, 1, 2, 2, 2, 2, 2, 3, 3}, {1, 1, 1, 2, 2, 2, 2, 3, 3, 3}, {5, 6, 7, 8, 9, 10, 10, 10, 11, 12}, {1, 2, 2, 2, 3, 3, 3, 4, 4, 4}, {1, 0, 3, 11, 12, 4, 7, 2, 5, 17}}},
    {{50000L, 130000L, 320000L, 510000L, 860000L, 1150000L, 2100000L, 3250000L, 4990000L, 5400000L}, {{8, 8, 9, 10, 12, 15, 18, 20, 22, 25}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, {3, 5, 7, 8, 10, 12, 12, 15, 18, 20}, {3, 4, 6, 8, 10, 11, 13, 15, 18, 20}, {1, 1, 1, 1, 1, 1, 1, 1, 1, 1}, {4, 5, 5, 6, 7, 8, 8, 10, 10, 11}, {1, -1, -1, 19, -1, -1, 16, -1, 14, -1}}},
    {{40000L, 90000L, 400000L, 1120000L, 1650000L, 2400000L, 3250000L, 4000000L, 5200000L, 6000000L}, {{3, 3, 3, 4, 4, 4, 4, 4, 4, 5}, {6, 6, 7, 7, 8, 8, 8, 9, 9, 9}, {5, 6, 6, 7, 7, 8, 8, 9, 9, 10}, {1, 2, 3, 3, 3, 3, 4, 5, 5, 5}, {2, 3, 4, 4, 4, 5, 5, 5, 5, 6}, {3, 3, 4, 4, 5, 5, 5, 5, 6, 7}, {2, 3, 4, 5, 5, 5, 6, 6, 7, 7}, {0, 1, 2, 5, 4, 6, 9, 15, 17, 18}}}
};
struct mutcmd_spell spell_tab[22] = {
    {"Light", 30, 1, spell_light, end_spell_light, 7000, 500, -1, 1156},
    {"Dispell Magic", 30, 1, spell_dispell_magic, 0, 10000, 0, -1, 1157},
    {"Search", 30, 2, spell_search, 0, 10000, 0, -1, 1158},
    {"Darkness", 60, 1, spell_darkness, 0, 13000, 0, -1, 1159},
    {"Invisibility", 60, 1, spell_invisibility, end_spell_invisibility, 10000, 1000, -1, 1152},
    {"Find", 30, 2, spell_find, 0, 5000, 0, -1, 1171},
    {"Hide", 30, 1, spell_hide, end_spell_hide, 15000, 1500, -1, 1172},
    {"Write", 60, 2, spell_write, 0, 100000L, 0, -1, 1153},
    {"Area Lock", 240, 1, spell_area_lock, 0, 200000L, 0, 0, 1164},
    {"Wall of ice", 120, 2, spell_wall_of_ice, 0, 50000L, 0, -1, 1160},
    {"Ion Force Field", 240, 2, spell_ion_force_field, 0, 400000L, 0, 1, 1161},
    {"Summon Creature", 240, 2, spell_summon_creature, 0, 250000L, 0, -1, 1162},
    {"Command Creature", 60, 2, spell_command_creature, 0, 2000, 0, -1, 1163},
    {"Poison Bolt", 120, 2, spell_poison_bolt, 0, 30000, 0, -1, 1173},
    {"Clone", 120, 2, spell_clone, 0, 100000L, 0, 64, 1154},
    {"Enchantment", 120, 2, spell_enchantment, 0, 100000L, 0, 509, 1155},
    {"Magical Dexterity", 120, 1, spell_magical_dexterity, end_spell_dexterity, 10000, 2000, -1, 1165},
    {"Lightning Bolt", 240, 2, spell_lightning_bolt, 0, 25000, 0, -1, 1166},
    {"Meteor Swarm", 240, 1, spell_meteor_swarm, 0, 100000L, 0, -1, 1167},
    {"Hercules Strength", 120, 1, spell_hercules_strength, end_spell_strength, 10000, 2000, 258, 1168},
    {"Cure Poison", 40, 2, spell_cure_poison, 0, 20000, 0, -1, 1169},
    {"Pick Lock", 50, 2, spell_pick_lock, 0, 10000, 0, 0, 1170}
};
char nt_data_419c24[] = "north";
char nt_data_419c2a[] = "south";
char nt_data_419c30[] = "east";
char nt_data_419c35[7] = "west";
