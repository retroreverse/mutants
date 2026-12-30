/* MUTANTS.C: recovered functions find_command_by_name .. strip_line_endings in target order. */
#define mutants_input nt_input_declaration
#define mutants_module nt_port_mutants_module
#include "nt_port.h"
#undef mutants_input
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

/* 0x00410798  find_command_by_name */
#include "nt_port.h"
#include "messages.h"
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
 * Finds a word the player typed among the command names of the player command
 * table (cmd_tab, 30 bytes to an entry, cmd_count entries). A word longer
 * than two letters may be shortened (SAMETO compares only as many letters as
 * were typed); a short word must match the name exactly (SAMEAS). Returns the
 * entry number, or -1 when no command has that name.
 * Original address: 0x00410798.
 */

int find_command_by_name(            
                         char* word)
{
  int i; 

  for (i = 0; cmd_count > i; i++) {
    if (strlen(word) > 2 && sameto(word, cmd_tab[i].name)) {
      return (i);
    }
    if (sameas(word, cmd_tab[i].name)) {
      return (i);
    }
  }
  return (-1);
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

/* 0x00410801  init__mutants */
#define utility_text_buffer utility_text_buffer__5_1
#define text_mjwmut_mdf text_mjwmut_mdf__5_1
#include "nt_port.h"
#include "messages.h"
extern char text_mjwmut_mdf[];
extern char text_mjwmutx_mcv[];
extern char text_mjwmutr_dat[];
extern char text_mjwmuts_dat[];
extern char text_mjwmutpl_dat[];
extern char text_mjwmutlo_dat[];
extern char text_mjwmuthi_dat[];
extern char text_mjwmuti_dat[];
extern char text_mjwmutm_dat[];
extern char text_no_monsters_on_file[];
extern char text_cannot_find_first_monster_record[];
extern char text_no_items_on_file[];
extern char text_cannot_find_first_item_record[];
extern char text_rb[];
extern char text_mutants_cannot_find_mutmap_ixx[];
extern char text_character_character_character_3[];
extern short utility_text_buffer[];
extern char map_input_line[], text_mjwmut_ixx[], text_mutants_4_00[], text_55394939[];
void set_command_table_sizes(void);
void registration_status(char *,int,int,int,int,char *,char *);
/* Pin the layout used by the grouped byte offsets below. */
typedef char nt_level_stride_check[sizeof(struct mutlevel) == 360 ? 1 : -1];
typedef char nt_level_rows_check[
    sizeof(level_tab[0].points_needed) == 40 &&
    sizeof(level_tab[0].gain[0]) == 40 ? 1 : -1];
#undef utility_text_buffer
#undef text_mjwmut_mdf
typedef long T51_absbtv(void);
#define absbtv (*(T51_absbtv *)dfaAbs)
typedef char* T52_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T52_article_for_word_call *)article_for_word)
typedef void T53_clsbtv(BTVFILE *);
#define clsbtv (*(T53_clsbtv *)dfaClose)
typedef int T54_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T54_daily_demo_and_reset *)count_demo_logon)
typedef void T55_delbtv(void);
#define delbtv (*(T55_delbtv *)dfaDelete)
typedef short T56_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T56_dfa_anp *)dfaAcqNPLock)
typedef void T57_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T57_dfa_gab *)dfaGetAbsLock)
typedef short T58_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T58_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T59_dfa_open(const char *,short,int);
#define dfa_open (*(T59_dfa_open *)dfaOpen)
typedef void T60_dfa_update_v(void *,int);
#define dfa_update_v (*(T60_dfa_update_v *)dfaUpdateV)
typedef int T61_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T61_find_spell_by_name_call *)find_spell_by_name)
extern char nt_data_419c24[];
typedef unsigned char T62_spell_table_view[64];
#define spell_table_view ((T62_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T63_empty_utility_text;
#define empty_utility_text ((T63_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T64_decimal_number_format_view;
#define decimal_number_format_view ((T64_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T65_unowned_shop_text;
#define unowned_shop_text ((T65_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T66_item_count_view;
#define item_count_view (*(T66_item_count_view *)((char *)&poll_user + -4))
typedef struct player_spell_view *T67_current_player_view;
#define current_player_view (*(T67_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T68_item_table_view;
#define item_table_view (*(T68_item_table_view *)((char *)&monster_table + -4))
typedef char T69_shop_key_view;
#define shop_key_view ((T69_shop_key_view *)((char *)&shop_buf + 0))
typedef char T70_shop_owner_view;
#define shop_owner_view ((T70_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T71_shop_markup_view;
#define shop_markup_view (*(T71_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T72_shop_markdown_view;
#define shop_markdown_view (*(T72_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T73_default_markup_view;
#define default_markup_view (*(T73_default_markup_view *)((char *)option_val + 16))
typedef int T74_default_markdown_view;
#define default_markdown_view (*(T74_default_markdown_view *)((char *)option_val + 20))
typedef int T75_shop_file_view;
#define shop_file_view (*(T75_shop_file_view *)((char *)&linkhd_file + -4))
typedef short T76_utility_text_buffer;
#define utility_text_buffer ((T76_utility_text_buffer *)((char *)year_key + 0))
typedef char * T77_getmsg(int);
#define getmsg (*(T77_getmsg *)getMsgBlk)
typedef void T78_insbtv(void *);
#define insbtv (*(T78_insbtv *)dfaInsert)
typedef long T79_item_rating_call(int item, int amount);
#define item_rating_call (*(T79_item_rating_call *)item_rating)
typedef long T80_lrand(void);
#define lrand (*(T80_lrand *)_lrand)
typedef int T81_master_year;
#define master_year (*(T81_master_year *)((char *)year_key + 4))
typedef void *T82_note_file;
#define note_file (*(T82_note_file *)((char *)&linkhd_file + 0))
typedef short T83_qnpbtv(int);
#define qnpbtv (*(T83_qnpbtv *)dfaQueryNP)
typedef short T84_qrybtv(const void *,int,int);
#define qrybtv (*(T84_qrybtv *)dfaQuery)
typedef void T85_setbtv(BTVFILE *);
#define setbtv (*(T85_setbtv *)dfaSetBlk)
typedef int T86_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T86_shop_price_percent_call *)shop_price_percent)
typedef char* T87_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T87_signed_two_digits_call *)signed_two_digits)
extern char nt_data_41b440[];
typedef char T88_text_mjwmut_mdf;
#define text_mjwmut_mdf ((T88_text_mjwmut_mdf *)((char *)nt_data_41b440 + 0))
typedef char * T89_room_key_text_call(int,int,int);
#define room_key_text_call (*(T89_room_key_text_call *)room_key_text)
typedef void * T90_memset_call(void *,int,unsigned);
#define memset_call (*(T90_memset_call *)memset)
typedef void * T91_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T91_strncpy_call *)strncpy)
typedef int T92_toupper_call(int);
#define toupper_call (*(T92_toupper_call *)toupper)
typedef void * T93_strcpy_call(void *,const void *);
#define strcpy_call (*(T93_strcpy_call *)strcpy)
typedef short T94_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T94_dfa_query_call *)dfaQuery)
typedef void T95_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T95_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T96_dfa_set_block_call(int);
#define dfa_set_block_call (*(T96_dfa_set_block_call *)dfaSetBlk)
typedef int T97_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T97_dfa_absolute_position_call *)dfaAbs)
typedef void T98_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T98_show_console_status_call *)shocst)
typedef short T99_same_as_call(const void *,const void *);
#define same_as_call (*(T99_same_as_call *)sameas)
typedef short T100_same_in_call(const void *,const void *);
#define same_in_call (*(T100_same_in_call *)sameto)
typedef char * T101_format_text_call(const char *,...);
#define format_text_call (*(T101_format_text_call *)spr)
typedef void T102_updbtv(void *);
#define updbtv (*(T102_updbtv *)dfaUpdate)
/*
 * The start-up routine of the module (the only exported function). It
 * registers the module, reads every option of the message file into the
 * shared tables, opens the seven Btrieve files, loads the monster and item
 * files into memory, builds the map of the years from MJWMUT.IXX and finally
 * starts the game's timers.
 * Original address: 0x00410801.
 */
void init__mutants(void)
{
  struct mutlevel (*nt_storage_level_tab)[5] = &level_tab;

  FILE *fp;
  long key;
  int pos;
  int work;
  int a;
  int b;
  int size, i, n, done, count, g;
  struct mutm_rec mon;  
  struct muti_rec item; 

  /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  (void)&fp; (void)&work;
  progress_mark = -1;
  stzcpy(mutants_module.descrp, gmdnam(text_mjwmut_mdf), 25);
  module_num = register_module(&mutants_module); 
  srand((unsigned)time(NULL));
  set_command_table_sizes();
  msg_file = opnmsg(text_mjwmutx_mcv);
  setmbk(msg_file);

  
  option_val[0] = numopt(23, 100, 9999);
  *(long*)&option_val[3] = lngopt(25, option_min, option_max);
  *(long*)&option_val[2] = lngopt(26, option_min, option_max);
  option_val[4] = numopt(27, -1000, 1000);
  option_val[5] = numopt(28, -1000, 1000);
  option_val[7] = numopt(24, 0, 50);
  option_val[26] = numopt(43, 0, 32000);
  option_val[8] = 1;
  option_val[9] = numopt(29, 0, 1000);
  option_val[12] = numopt(30, 0, 100);
  *(long*)&option_val[18] = lngopt(34, option_min, option_max);
  *(long*)&option_val[19] = lngopt(36, option_min, option_max);
  option_val[21] = ynopt(35);
  option_val[20] = ynopt(22);
  option_val[27] = 0;
  option_val[23] = numopt(32, 0, 100);
  *(long*)&option_val[24] = lngopt(33, option_min, option_max);
  option_val[25] = numopt(37, 0, 600);
  *(long*)&option_val[28] = lngopt(42, 0L, 1000000L);
  option_val[29] = numopt(44, 0, 1000);
  option_val[30] = numopt(41, 0, 10000);
  option_val[31] = ynopt(45);
  option_val[32] = numopt(46, 1, 1440);
  master_year = numopt(38, 1, 79);
  master_x = numopt(39, -99, 99);
  master_y = numopt(40, -99, 99);
  option_val[11] = numopt(31, 1, 20);
  data_dir = stgopt(21);

  
  room_file = open_game_file(text_mjwmutr_dat, 150);
  shop_file = open_game_file(text_mjwmuts_dat, 144);
  player_file = open_game_file(text_mjwmutpl_dat, 380);
  note_file = open_game_file(text_mjwmutlo_dat, 136);
  high_file = open_game_file(text_mjwmuthi_dat, 48);
  item_file = open_game_file(text_mjwmuti_dat, 44);
  monster_file = open_game_file(text_mjwmutm_dat, 124);

  


  line_count = nterms;
  slot_count = line_count + option_val[0];
  clock_monster = line_count;
  attack_list = alczer(option_val[0] * 4);
  attack_count = 0;
  attack_index = 0;
  attack_wait = 0L;

  



  player_block_size = 172;
  i = (unsigned)(slot_count + 1) / player_block_size;
  if ((unsigned)(slot_count + 1) % player_block_size) {
    i++;
  }
  player_blocks = alcmem(i * 4);
  for (n = 0; n < i; n++) {
    player_blocks[n] = alczer(player_block_size * 380);
  }

  


  year_block_size = 27;
  i = (unsigned)81 / year_block_size;
  if ((unsigned)81 % year_block_size) {
    i++;
  }
  year_blocks = alcmem(i * 4);
  for (n = 0; n < i; n++) {
    year_blocks[n] = alczer(year_block_size * 2404);
  }
  for (n = 0; n < 80; n++) {
    for (i = 0; i < 200; i++) {
      find_year_record(n)->users[i] = -998;
    }
    find_year_record(n)->count = 0;
  }

  

  setbtv(room_file);
  for (n = 0; n < 80; n++) {
    utility_text_buffer[0] = n;
    utility_text_buffer[1] = 9999;
    if (qrybtv(utility_text_buffer, 3, 60)) { gabbtv(&room_buf, absbtv(), 3); }
    first_room_key[n] = (short)room_buf.key2;
  }
  for (n = 0; slot_count > n; n++) {
    find_user_record(n)->state = 0;
    find_user_record(n)->screen_step = 0;
  }
  
  map_grids = alcmem(size = (nterms + 1) * 100);
  setmem(map_grids, size, 0);
  bait_list = alcmem(size = (nterms + 1) * 4);
  setmem(bait_list, size, 0);
  setbtv(room_file);
  mutdata_v2bd9 = 0;
  look_ahead = 0;
  option_val[6] = 0;

  
  setbtv(monster_file);
  if (qrybtv(NULL, 0, 63)) {
    gabbtv(&mon, absbtv(), 0);
  } else {
    catastro(text_no_monsters_on_file);
  }
  monster_count = (int)mon.key0;
  monster_count++;
  monster_table = alcmem(size = (monster_count + 1) * 124);
  setmem(monster_table, size, 0);
  key = 0L;
  if (qrybtv(&key, 0, 55)) {
    i = 0;
    do {
      gabbtv(&monster_table[i], absbtv(), 0);
      i++;
    } while (qnpbtv(56));
  } else {
    catastro(text_cannot_find_first_monster_record);
  }

  
  setbtv(item_file);
  if (qrybtv(NULL, 0, 63)) {
    gabbtv(&item, absbtv(), 0);
  } else {
    catastro(text_no_items_on_file);
  }
  item_count = (int)item.key0;
  item_count++;
  item_table = alcmem(size = item_count * 44);
  setmem(item_table, size, 0);
  key = 0L;
  if (qrybtv(&key, 0, 55)) {
    i = 0;
    do {
      gabbtv(&item_table[i], absbtv(), 0);
      i++;
    } while (qnpbtv(56));
  } else {
    catastro(text_cannot_find_first_item_record);
  }

  



  count = 0;
  for (i = 0; item_count > i; i++) {
    if (item_table[i].item_type == 7) {
      regen_items[count] = i;
      regen_items[count + 100] = item_table[i].statistic;
      count++;
    }
  }
  regen_items[200] = count;
  hatch_slice = 1;
  start_done = 0;

  
  if ((fp = fopen(text_mjwmut_ixx, text_rb)) == NULL) {
    catastro(text_mutants_cannot_find_mutmap_ixx);
    return;
  }
  done = 0;
  for (n = 0; n < 80; n++) {
    map_rows[n].xs = alcmem(600);
    map_rows[n].ys = alcmem(600);
    map_rows[n].count = 0;
    for (;;) {
      if (fgets(map_input_line, 80, fp) == NULL) {
        done = 1;
        break;
      }
      

      work = (int)atol(
          spr(text_character_character_character_3, map_input_line[6], map_input_line[7], map_input_line[8]));
      if (work != n) {
        break;
      }
      map_rows[n].xs[map_rows[n].count] =
          (int)atol(spr(text_character_character_character_3, map_input_line[0], map_input_line[1], map_input_line[2]));
      map_rows[n].ys[map_rows[n].count] =
          (int)atol(spr(text_character_character_character_3, map_input_line[3], map_input_line[4], map_input_line[5]));
      map_rows[n].count++;
      if (map_rows[n].count > 148) {
        map_rows[n].count--;
      }
    }
    if (done) {
      n = 80;
    }
  }
  fclose(fp);

  
  pos = master_year;
  for (n = line_count; slot_count > n; n++) {
    i = (int)(random(map_rows[pos].count));
    a = map_rows[pos].xs[i];
    b = map_rows[pos].ys[i];
    work = pos;
    i = reserve_year_list_slot(work);
    find_year_record(work)->xs[i] = a;
    find_year_record(work)->ys[i] = b;
    find_year_record(work)->users[i] = n;
    hatch_monster(room_key_text(a, b, work), n);
    pos++;
    if (pos > 79) {
      pos = 0;
    }
  }
  for (n = 0; n < 80; n++) {
    galfree(map_rows[n].xs);
    galfree(map_rows[n].ys);
  }

  
  init_rip();
  ion_upkeep_timer();
  user_status_timer();
  item_restock_timer();
  monster_bait_timer();
  credit_playing_users();
  poll_user = -1;
  clock_wait = 0;
  monster_tune_pace();
  start_done = 1;
  if (option_val[31] != 0) {
    challenge_timer();
  }
  rtkick(1, monster_hatch_timer);

  
  for (i = 0; i < 5; i++) {
    stzcpy(class_tab[i].title, getmsg(i + 66), 26);
    class_tab[i].strength = numopt(i * 9 + 71, 1, 1000);
    class_tab[i].intelligence = numopt(i * 9 + 72, 1, 1000);
    class_tab[i].wisdom = numopt(i * 9 + 73, 1, 1000);
    class_tab[i].dexterity = numopt(i * 9 + 74, 1, 1000);
    class_tab[i].constitution = numopt(i * 9 + 75, 1, 1000);
    class_tab[i].charisma = numopt(i * 9 + 76, 1, 1000);
    class_tab[i].hit_points = numopt(i * 9 + 77, 1, 1000);
    class_tab[i].heal_cost = numopt(i * 9 + 78, 1, 32000);
    class_tab[i].ion_use = numopt(i * 9 + 79, 1, 32000);
    if (ynopt(class_option[9][i]) == 0) {
      class_tab[i].steal_level = -1;
    } else {
      class_tab[i].steal_level = numopt(class_option[9][i] + 1, 1, 99);
    }
    class_tab[i].level_kill_exempt = ynopt(class_option[9][i] + 2);
    class_tab[i].resurrect_cost = lngopt(class_option[9][i] + 3, 0L, 10000000L);
  }

  
  /* Nine 40-byte rows form each 360-byte class record. Keep byte
     offsets in eight-byte units to retain BC5's address grouping.
     The base points at the complete five-class table. */
  for (g = 0; g < 5; g++) {
    for (i = 0; i < 10; i++) {
      (*nt_storage_level_tab)[g].points_needed[i] =
          lngopt(class_option[0][g] + i, 0L, 10000000L);
      ((int *)((char *)nt_storage_level_tab + (g * 45 + 5) * 8))[i] = numopt(class_option[1][g] + i, 0, 99);
      ((int *)((char *)nt_storage_level_tab + (g * 45 + 10) * 8))[i] = numopt(class_option[2][g] + i, 0, 99);
      ((int *)((char *)nt_storage_level_tab + (g * 45 + 15) * 8))[i] = numopt(class_option[3][g] + i, 0, 99);
      ((int *)((char *)nt_storage_level_tab + (g * 45 + 20) * 8))[i] = numopt(class_option[4][g] + i, 0, 99);
      ((int *)((char *)nt_storage_level_tab + (g * 45 + 25) * 8))[i] = numopt(class_option[5][g] + i, 0, 99);
      ((int *)((char *)nt_storage_level_tab + (g * 45 + 30) * 8))[i] = numopt(class_option[6][g] + i, 0, 99);
      ((int *)((char *)nt_storage_level_tab + (g * 45 + 35) * 8))[i] = numopt(class_option[7][g] + i, 0, 99);
      ((int *)((char *)nt_storage_level_tab + (g * 45 + 40) * 8))[i] = numopt(class_option[8][g] + i, -1, 99);
    }
  }

  
  for (g = 0; spell_count > g; g++) {
    stzcpy(spell_tab[g].name, getmsg(g * 5 + 586), 30);
    spell_tab[g].memorize_time = numopt(g * 5 + 587, 0, 1000);
    spell_tab[g].cast_cost = lngopt(g * 5 + 588, 0L, 10000000L);
    spell_tab[g].upkeep = lngopt(g * 5 + 589, 0L, 10000000L);
    spell_tab[g].item_needed = numopt(g * 5 + 590, -1, 1000);
  }

  
  for (g = 0; cmd_count > g; g++) {
    stzcpy(cmd_tab[g].name, getmsg(g + 696), 20);
  }
  registration_status(text_mutants_4_00,5,4,5,14059,text_55394939,stgopt(1));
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
#undef utility_text_buffer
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
#undef text_mjwmut_mdf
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

/* 0x004116D5  mutants_logon */
#include "nt_port.h"
#include "messages.h"
extern char text_1_36m_2[];
typedef long T103_absbtv(void);
#define absbtv (*(T103_absbtv *)dfaAbs)
typedef char* T104_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T104_article_for_word_call *)article_for_word)
typedef void T105_clsbtv(BTVFILE *);
#define clsbtv (*(T105_clsbtv *)dfaClose)
typedef int T106_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T106_daily_demo_and_reset *)count_demo_logon)
typedef void T107_delbtv(void);
#define delbtv (*(T107_delbtv *)dfaDelete)
typedef short T108_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T108_dfa_anp *)dfaAcqNPLock)
typedef void T109_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T109_dfa_gab *)dfaGetAbsLock)
typedef short T110_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T110_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T111_dfa_open(const char *,short,int);
#define dfa_open (*(T111_dfa_open *)dfaOpen)
typedef void T112_dfa_update_v(void *,int);
#define dfa_update_v (*(T112_dfa_update_v *)dfaUpdateV)
typedef int T113_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T113_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T114_spell_table_view[64];
#define spell_table_view ((T114_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T115_empty_utility_text;
#define empty_utility_text ((T115_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T116_decimal_number_format_view;
#define decimal_number_format_view ((T116_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T117_unowned_shop_text;
#define unowned_shop_text ((T117_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T118_item_count_view;
#define item_count_view (*(T118_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T119_current_player_view;
#define current_player_view (*(T119_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T120_item_table_view;
#define item_table_view (*(T120_item_table_view *)((char *)&item_table + 0))
typedef char T121_shop_key_view;
#define shop_key_view ((T121_shop_key_view *)((char *)&shop_buf + 0))
typedef char T122_shop_owner_view;
#define shop_owner_view ((T122_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T123_shop_markup_view;
#define shop_markup_view (*(T123_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T124_shop_markdown_view;
#define shop_markdown_view (*(T124_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T125_default_markup_view;
#define default_markup_view (*(T125_default_markup_view *)((char *)option_val + 16))
typedef int T126_default_markdown_view;
#define default_markdown_view (*(T126_default_markdown_view *)((char *)option_val + 20))
typedef int T127_shop_file_view;
#define shop_file_view (*(T127_shop_file_view *)((char *)&shop_file + 0))
typedef char * T128_getmsg(int);
#define getmsg (*(T128_getmsg *)getMsgBlk)
typedef void T129_insbtv(void *);
#define insbtv (*(T129_insbtv *)dfaInsert)
typedef long T130_item_rating_call(int item, int amount);
#define item_rating_call (*(T130_item_rating_call *)item_rating)
typedef long T131_lrand(void);
#define lrand (*(T131_lrand *)_lrand)
typedef int T132_master_year;
#define master_year (*(T132_master_year *)((char *)year_key + 4))
typedef void *T133_note_file;
#define note_file (*(T133_note_file *)((char *)&linkhd_file + 0))
typedef short T134_qnpbtv(int);
#define qnpbtv (*(T134_qnpbtv *)dfaQueryNP)
typedef short T135_qrybtv(const void *,int,int);
#define qrybtv (*(T135_qrybtv *)dfaQuery)
typedef void T136_setbtv(BTVFILE *);
#define setbtv (*(T136_setbtv *)dfaSetBlk)
typedef int T137_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T137_shop_price_percent_call *)shop_price_percent)
typedef char* T138_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T138_signed_two_digits_call *)signed_two_digits)
typedef char * T139_room_key_text_call(int,int,int);
#define room_key_text_call (*(T139_room_key_text_call *)room_key_text)
typedef void * T140_memset_call(void *,int,unsigned);
#define memset_call (*(T140_memset_call *)memset)
typedef void * T141_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T141_strncpy_call *)strncpy)
typedef int T142_toupper_call(int);
#define toupper_call (*(T142_toupper_call *)toupper)
typedef void * T143_strcpy_call(void *,const void *);
#define strcpy_call (*(T143_strcpy_call *)strcpy)
typedef short T144_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T144_dfa_query_call *)dfaQuery)
typedef void T145_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T145_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T146_dfa_set_block_call(int);
#define dfa_set_block_call (*(T146_dfa_set_block_call *)dfaSetBlk)
typedef int T147_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T147_dfa_absolute_position_call *)dfaAbs)
typedef void T148_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T148_show_console_status_call *)shocst)
typedef short T149_same_as_call(const void *,const void *);
#define same_as_call (*(T149_same_as_call *)sameas)
typedef short T150_same_in_call(const void *,const void *);
#define same_in_call (*(T150_same_in_call *)sameto)
typedef char * T151_format_text_call(const char *,...);
#define format_text_call (*(T151_format_text_call *)spr)
typedef void T152_updbtv(void *);
#define updbtv (*(T152_updbtv *)dfaUpdate)
/*
 * The logon supplemental routine of the module (the lonrou entry of the
 * module block, called when a user logs on). When the shown-on-logon flag of
 * the message file table is set it selects the message file of the module,
 * prints the logon message with a colour prefix, adds the line about the
 * newest MutantLink user (show_newest_link_user) when the registration state
 * opens the MutantLink, and sends the text to the user. It always turns
 * RIPscrip off for the user and returns 0.
 * Original address: 0x004116D5.
 */
int mutants_logon(void)
{
  
  if (option_val[20] != 0) {
    setmbk(msg_file);
    prfmsg(LOGON, text_1_36m_2);

    outprf(usrnum);
  }
  turn_rip_off();
  return (0);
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

/* 0x00411711  mutants_hangup */
#include "nt_port.h"
#include "messages.h"
typedef long T153_absbtv(void);
#define absbtv (*(T153_absbtv *)dfaAbs)
typedef char* T154_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T154_article_for_word_call *)article_for_word)
typedef void T155_clsbtv(BTVFILE *);
#define clsbtv (*(T155_clsbtv *)dfaClose)
typedef int T156_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T156_daily_demo_and_reset *)count_demo_logon)
typedef void T157_delbtv(void);
#define delbtv (*(T157_delbtv *)dfaDelete)
typedef short T158_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T158_dfa_anp *)dfaAcqNPLock)
typedef void T159_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T159_dfa_gab *)dfaGetAbsLock)
typedef short T160_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T160_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T161_dfa_open(const char *,short,int);
#define dfa_open (*(T161_dfa_open *)dfaOpen)
typedef void T162_dfa_update_v(void *,int);
#define dfa_update_v (*(T162_dfa_update_v *)dfaUpdateV)
typedef int T163_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T163_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T164_spell_table_view[64];
#define spell_table_view ((T164_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T165_empty_utility_text;
#define empty_utility_text ((T165_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T166_decimal_number_format_view;
#define decimal_number_format_view ((T166_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T167_unowned_shop_text;
#define unowned_shop_text ((T167_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T168_item_count_view;
#define item_count_view (*(T168_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T169_current_player_view;
#define current_player_view (*(T169_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T170_item_table_view;
#define item_table_view (*(T170_item_table_view *)((char *)&item_table + 0))
typedef char T171_shop_key_view;
#define shop_key_view ((T171_shop_key_view *)((char *)&shop_buf + 0))
typedef char T172_shop_owner_view;
#define shop_owner_view ((T172_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T173_shop_markup_view;
#define shop_markup_view (*(T173_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T174_shop_markdown_view;
#define shop_markdown_view (*(T174_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T175_default_markup_view;
#define default_markup_view (*(T175_default_markup_view *)((char *)option_val + 16))
typedef int T176_default_markdown_view;
#define default_markdown_view (*(T176_default_markdown_view *)((char *)option_val + 20))
typedef int T177_shop_file_view;
#define shop_file_view (*(T177_shop_file_view *)((char *)&shop_file + 0))
typedef char * T178_getmsg(int);
#define getmsg (*(T178_getmsg *)getMsgBlk)
typedef void T179_insbtv(void *);
#define insbtv (*(T179_insbtv *)dfaInsert)
typedef long T180_item_rating_call(int item, int amount);
#define item_rating_call (*(T180_item_rating_call *)item_rating)
typedef long T181_lrand(void);
#define lrand (*(T181_lrand *)_lrand)
typedef int T182_master_year;
#define master_year (*(T182_master_year *)((char *)year_key + 4))
typedef void *T183_note_file;
#define note_file (*(T183_note_file *)((char *)&linkhd_file + 0))
typedef short T184_qnpbtv(int);
#define qnpbtv (*(T184_qnpbtv *)dfaQueryNP)
typedef short T185_qrybtv(const void *,int,int);
#define qrybtv (*(T185_qrybtv *)dfaQuery)
typedef void T186_setbtv(BTVFILE *);
#define setbtv (*(T186_setbtv *)dfaSetBlk)
typedef int T187_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T187_shop_price_percent_call *)shop_price_percent)
typedef char* T188_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T188_signed_two_digits_call *)signed_two_digits)
typedef char * T189_room_key_text_call(int,int,int);
#define room_key_text_call (*(T189_room_key_text_call *)room_key_text)
typedef void * T190_memset_call(void *,int,unsigned);
#define memset_call (*(T190_memset_call *)memset)
typedef void * T191_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T191_strncpy_call *)strncpy)
typedef int T192_toupper_call(int);
#define toupper_call (*(T192_toupper_call *)toupper)
typedef void * T193_strcpy_call(void *,const void *);
#define strcpy_call (*(T193_strcpy_call *)strcpy)
typedef short T194_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T194_dfa_query_call *)dfaQuery)
typedef void T195_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T195_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T196_dfa_set_block_call(int);
#define dfa_set_block_call (*(T196_dfa_set_block_call *)dfaSetBlk)
typedef int T197_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T197_dfa_absolute_position_call *)dfaAbs)
typedef void T198_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T198_show_console_status_call *)shocst)
typedef short T199_same_as_call(const void *,const void *);
#define same_as_call (*(T199_same_as_call *)sameas)
typedef short T200_same_in_call(const void *,const void *);
#define same_in_call (*(T200_same_in_call *)sameto)
typedef char * T201_format_text_call(const char *,...);
#define format_text_call (*(T201_format_text_call *)spr)
typedef void T202_updbtv(void *);
#define updbtv (*(T202_updbtv *)dfaUpdate)
/*
 * The hangup routine of the module (the huprou entry, called when a user
 * drops carrier or logs off). The user of a player who was in the game is
 * saved: a battle that was still on is punished, the record is written and
 * the prompt character is reset. When the user was the one who runs the
 * polling routine, polling is stopped and handed to the next user in the
 * game, if any.
 * Original address: 0x00411711.
 */

void mutants_hangup(void)
{
  int i; 

  progress_mark = 30; 
  cur_plr = find_user_record(usrnum);
  
  if (cur_plr->state == 2) {
    cur_user = usrnum;
    cur_plr->state = 0;
    
    if (cur_plr->fight_time > 0 && kilipg == 0) {
      punish_battle_exit();
    }
    save_player_record();
    btupmt(cur_user, 0);
    
    if (poll_user == usrnum) {
      stop_polling(usrnum);
      poll_user = -1; 
      progress_mark = 32;
      for (i = 0; i < nterms; i++) {
        if (usrnum != i && find_user_record(i)->state == 2) {
          poll_user = i;
          begin_polling(i, monster_clock_timer);
          i = nterms;
        }
      }
    }
  }
  cur_plr->state = -1; 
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

/* 0x00411816  mutants_midnight_cleanup */
#include "nt_port.h"
#include "messages.h"
extern char text_mutants_cleanup[];
extern char text_village_shop_4[];
extern char text_for_sale_3[];
extern char text_power_of_sale_number[];
extern char text_one_of_your_stores_could_not_meet_its_tax[];
extern char text_your_text_has_been_buried_and_layed_to_rest[];
extern char text_mutants_cleanup_done[];
typedef long T203_absbtv(void);
#define absbtv (*(T203_absbtv *)dfaAbs)
typedef char* T204_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T204_article_for_word_call *)article_for_word)
typedef void T205_clsbtv(BTVFILE *);
#define clsbtv (*(T205_clsbtv *)dfaClose)
typedef int T206_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T206_daily_demo_and_reset *)count_demo_logon)
typedef void T207_delbtv(void);
#define delbtv (*(T207_delbtv *)dfaDelete)
typedef short T208_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T208_dfa_anp *)dfaAcqNPLock)
typedef void T209_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T209_dfa_gab *)dfaGetAbsLock)
typedef short T210_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T210_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T211_dfa_open(const char *,short,int);
#define dfa_open (*(T211_dfa_open *)dfaOpen)
typedef void T212_dfa_update_v(void *,int);
#define dfa_update_v (*(T212_dfa_update_v *)dfaUpdateV)
typedef int T213_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T213_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T214_spell_table_view[64];
#define spell_table_view ((T214_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T215_empty_utility_text;
#define empty_utility_text ((T215_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T216_decimal_number_format_view;
#define decimal_number_format_view ((T216_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T217_unowned_shop_text;
#define unowned_shop_text ((T217_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T218_item_count_view;
#define item_count_view (*(T218_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T219_current_player_view;
#define current_player_view (*(T219_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T220_item_table_view;
#define item_table_view (*(T220_item_table_view *)((char *)&item_table + 0))
typedef char T221_shop_key_view;
#define shop_key_view ((T221_shop_key_view *)((char *)&lo_buf + -144))
typedef char T222_shop_owner_view;
#define shop_owner_view ((T222_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T223_shop_markup_view;
#define shop_markup_view (*(T223_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T224_shop_markdown_view;
#define shop_markdown_view (*(T224_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T225_default_markup_view;
#define default_markup_view (*(T225_default_markup_view *)((char *)option_val + 16))
typedef int T226_default_markdown_view;
#define default_markdown_view (*(T226_default_markdown_view *)((char *)option_val + 20))
typedef int T227_shop_file_view;
#define shop_file_view (*(T227_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T228_getmsg(int);
#define getmsg (*(T228_getmsg *)getMsgBlk)
typedef void T229_insbtv(void *);
#define insbtv (*(T229_insbtv *)dfaInsert)
typedef long T230_item_rating_call(int item, int amount);
#define item_rating_call (*(T230_item_rating_call *)item_rating)
typedef long T231_lrand(void);
#define lrand (*(T231_lrand *)_lrand)
typedef int T232_master_year;
#define master_year (*(T232_master_year *)((char *)year_key + 4))
typedef void *T233_note_file;
#define note_file (*(T233_note_file *)((char *)&linkhd_file + 0))
typedef short T234_qnpbtv(int);
#define qnpbtv (*(T234_qnpbtv *)dfaQueryNP)
typedef short T235_qrybtv(const void *,int,int);
#define qrybtv (*(T235_qrybtv *)dfaQuery)
typedef void T236_setbtv(BTVFILE *);
#define setbtv (*(T236_setbtv *)dfaSetBlk)
typedef int T237_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T237_shop_price_percent_call *)shop_price_percent)
typedef char* T238_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T238_signed_two_digits_call *)signed_two_digits)
typedef char * T239_room_key_text_call(int,int,int);
#define room_key_text_call (*(T239_room_key_text_call *)room_key_text)
typedef void * T240_memset_call(void *,int,unsigned);
#define memset_call (*(T240_memset_call *)memset)
typedef void * T241_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T241_strncpy_call *)strncpy)
typedef int T242_toupper_call(int);
#define toupper_call (*(T242_toupper_call *)toupper)
typedef void * T243_strcpy_call(void *,const void *);
#define strcpy_call (*(T243_strcpy_call *)strcpy)
typedef short T244_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T244_dfa_query_call *)dfaQuery)
typedef void T245_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T245_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T246_dfa_set_block_call(int);
#define dfa_set_block_call (*(T246_dfa_set_block_call *)dfaSetBlk)
typedef int T247_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T247_dfa_absolute_position_call *)dfaAbs)
typedef void T248_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T248_show_console_status_call *)shocst)
typedef short T249_same_as_call(const void *,const void *);
#define same_as_call (*(T249_same_as_call *)sameas)
typedef short T250_same_in_call(const void *,const void *);
#define same_in_call (*(T250_same_in_call *)sameto)
typedef char * T251_format_text_call(const char *,...);
#define format_text_call (*(T251_format_text_call *)spr)
typedef void T252_updbtv(void *);
#define updbtv (*(T252_updbtv *)dfaUpdate)
/*
 * The midnight clean-up routine of the module (the mcurou entry). It first
 * runs the daily routine of the demo and game files (daily_demo_and_reset);
 * when that routine reset the game, nothing more is done. Otherwise it goes
 * through three files.
 * Original address: 0x00411816.
 */
void mutants_midnight_cleanup(void)
{
  int n;              
  int i;              
  unsigned long exp;  
  unsigned long bank; 
  char year[4];       
  char msg[100];      
  char name[30];      

  option_val[6] = 1;
  usrnum = -1;
  daily_demo_and_reset();
  {
    shocst(text_mutants_cleanup, text_mutants_cleanup);
    
    setbtv(shop_file);
    if (qrybtv(NULL, 0, 62)) {
      do {
        gabbtv(&shop_buf, absbtv(), 0);
        

        if (sameas(shop_buf.key1, text_village_shop_4)) {
          for (i = 0; i < 20; i++) {
            shop_buf.items[i] = -1;
            shop_buf.item_extra[i] = -1;
          }
          


          shop_buf.safe_riblets = 99999999L;
          shop_buf.security_ions = 9999999L;
          updbtv(&shop_buf);
        }
        

        else if (!sameas(shop_buf.key1, text_for_sale_3)) {
          shop_buf.safe_riblets -= shop_buf.tax_rate;
          if (shop_buf.safe_riblets < 0) {
            
            shop_buf.safe_riblets = 0;
            
            setmem(year, 4, 0);
            usrnum = -1;
            year[0] = room_buf.key0[7];
            year[1] = room_buf.key0[8];
            n = atol(year) + 1;
            strncpy(name, shop_buf.key1, 30);
            strncpy(shop_buf.key1, text_for_sale_3, 30);
            setbtv(shop_file);
            updbtv(&shop_buf);
            if (read_room_by_key(shop_buf.key0)) {
              



              room_buf.sale_state = 2;
              setmem(room_buf.street, 50, 0);
              sprintf(room_buf.street, text_power_of_sale_number,
                      *(long*)&option_val[2] * n);
              setmem(room_buf.allowed_name, 10, 0);
              save_room_record();
              tell_player_or_store(name,
                                   text_one_of_your_stores_could_not_meet_its_tax,
                                   0L);
            }
          } else { updbtv(&shop_buf); }
        }
        setbtv(shop_file);
      } while (qnpbtv(56));
    }
    
    setbtv(player_file);
    if (qrybtv(NULL, 0, 62)) {
      do {
        gabbtv(&spare_plr, absbtv(), 0);
        

        if (spare_plr.dead_nights > -1) {
          spare_plr.dead_nights = spare_plr.dead_nights - 1;
          if (spare_plr.dead_nights == 0) {
            build_new_character(spare_plr.class_num);
            updbtv(&spare_plr);
            setmem(msg, 100, 0);
            sprintf(msg,
                    text_your_text_has_been_buried_and_layed_to_rest,
                    class_tab[spare_plr.class_num].title);
            tell_player_or_store(spare_plr.key0, msg, 0L);
          } else {
            updbtv(&spare_plr);
          }
        }
        

        if (spare_plr.class_num == 0) {
          setbtv(high_file);
          if (qrybtv(&spare_plr, 0, 55) == 0) {
            strncpy(hi_buf.key0, spare_plr.key0, 30);
            hi_buf.key1 = 0;
            hi_buf.net_worth = 0;
            *(short *)&hi_buf.disqualified = 0;
            setmem((char *)&hi_buf.disqualified + 2, 6, 0);
            insbtv(&hi_buf);
          }
          exp = 0;
          bank = 0;
        }
        


        exp = exp + spare_plr.experience;
        bank = bank + spare_plr.riblets;
        if (spare_plr.class_num == 4) {
          setbtv(high_file);
          if (qrybtv(&spare_plr, 0, 55)) {
            gabbtv(&hi_buf, absbtv(), 0);
            hi_buf.key1 = exp;
            hi_buf.net_worth = bank;
            updbtv(&hi_buf);
          }
        }
        setbtv(player_file);
      } while (qnpbtv(56));
    }
    
    setbtv(shop_file);
    if (qrybtv(NULL, 0, 62)) {
      do {
        gabbtv(&shop_buf, absbtv(), 0);
        setbtv(high_file);
        if (qrybtv(shop_buf.key1, 0, 55)) {
          gabbtv(&hi_buf, absbtv(), 0);
          hi_buf.net_worth = hi_buf.net_worth + shop_buf.safe_riblets;
          updbtv(&hi_buf);
        }
        setbtv(shop_file);
      } while (qnpbtv(56));
    }
    option_val[6] = 0;
  }
  shocst(text_mutants_cleanup_done, text_mutants_cleanup_done);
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

/* 0x00411C8E  mutants_delete_account */
#include "nt_port.h"
#include "messages.h"
typedef long T253_absbtv(void);
#define absbtv (*(T253_absbtv *)dfaAbs)
typedef char* T254_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T254_article_for_word_call *)article_for_word)
typedef void T255_clsbtv(BTVFILE *);
#define clsbtv (*(T255_clsbtv *)dfaClose)
typedef int T256_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T256_daily_demo_and_reset *)count_demo_logon)
typedef void T257_delbtv(void);
#define delbtv (*(T257_delbtv *)dfaDelete)
typedef short T258_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T258_dfa_anp *)dfaAcqNPLock)
typedef void T259_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T259_dfa_gab *)dfaGetAbsLock)
typedef short T260_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T260_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T261_dfa_open(const char *,short,int);
#define dfa_open (*(T261_dfa_open *)dfaOpen)
typedef void T262_dfa_update_v(void *,int);
#define dfa_update_v (*(T262_dfa_update_v *)dfaUpdateV)
typedef int T263_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T263_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T264_spell_table_view[64];
#define spell_table_view ((T264_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T265_empty_utility_text;
#define empty_utility_text ((T265_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T266_decimal_number_format_view;
#define decimal_number_format_view ((T266_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T267_unowned_shop_text;
#define unowned_shop_text ((T267_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T268_item_count_view;
#define item_count_view (*(T268_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T269_current_player_view;
#define current_player_view (*(T269_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T270_item_table_view;
#define item_table_view (*(T270_item_table_view *)((char *)&item_table + 0))
typedef char T271_shop_key_view;
#define shop_key_view ((T271_shop_key_view *)((char *)&lo_buf + -144))
typedef char T272_shop_owner_view;
#define shop_owner_view ((T272_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T273_shop_markup_view;
#define shop_markup_view (*(T273_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T274_shop_markdown_view;
#define shop_markdown_view (*(T274_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T275_default_markup_view;
#define default_markup_view (*(T275_default_markup_view *)((char *)option_val + 16))
typedef int T276_default_markdown_view;
#define default_markdown_view (*(T276_default_markdown_view *)((char *)option_val + 20))
typedef int T277_shop_file_view;
#define shop_file_view (*(T277_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T278_getmsg(int);
#define getmsg (*(T278_getmsg *)getMsgBlk)
typedef void T279_insbtv(void *);
#define insbtv (*(T279_insbtv *)dfaInsert)
typedef long T280_item_rating_call(int item, int amount);
#define item_rating_call (*(T280_item_rating_call *)item_rating)
typedef long T281_lrand(void);
#define lrand (*(T281_lrand *)_lrand)
typedef int T282_master_year;
#define master_year (*(T282_master_year *)((char *)year_key + 4))
typedef void *T283_note_file;
#define note_file (*(T283_note_file *)((char *)&linkhd_file + 0))
typedef short T284_qnpbtv(int);
#define qnpbtv (*(T284_qnpbtv *)dfaQueryNP)
typedef short T285_qrybtv(const void *,int,int);
#define qrybtv (*(T285_qrybtv *)dfaQuery)
typedef void T286_setbtv(BTVFILE *);
#define setbtv (*(T286_setbtv *)dfaSetBlk)
typedef int T287_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T287_shop_price_percent_call *)shop_price_percent)
typedef char* T288_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T288_signed_two_digits_call *)signed_two_digits)
typedef char * T289_room_key_text_call(int,int,int);
#define room_key_text_call (*(T289_room_key_text_call *)room_key_text)
typedef void * T290_memset_call(void *,int,unsigned);
#define memset_call (*(T290_memset_call *)memset)
typedef void * T291_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T291_strncpy_call *)strncpy)
typedef int T292_toupper_call(int);
#define toupper_call (*(T292_toupper_call *)toupper)
typedef void * T293_strcpy_call(void *,const void *);
#define strcpy_call (*(T293_strcpy_call *)strcpy)
typedef short T294_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T294_dfa_query_call *)dfaQuery)
typedef void T295_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T295_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T296_dfa_set_block_call(int);
#define dfa_set_block_call (*(T296_dfa_set_block_call *)dfaSetBlk)
typedef int T297_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T297_dfa_absolute_position_call *)dfaAbs)
typedef void T298_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T298_show_console_status_call *)shocst)
typedef short T299_same_as_call(const void *,const void *);
#define same_as_call (*(T299_same_as_call *)sameas)
typedef short T300_same_in_call(const void *,const void *);
#define same_in_call (*(T300_same_in_call *)sameto)
typedef char * T301_format_text_call(const char *,...);
#define format_text_call (*(T301_format_text_call *)spr)
typedef void T302_updbtv(void *);
#define updbtv (*(T302_updbtv *)dfaUpdate)
/*
 * The delete-account routine of the module (the dlarou entry, called with the
 * id of the account that is being deleted). It removes every record of that
 * account from the files that hold one: the high score file (lo_buf) and the
 * player file by their name key, the high score file again by the id, and the
 * shop owner is cleared from the shops the player owned .
 * Original address: 0x00411C8E.
 */

void
mutants_delete_account(              
                       char* userid)
{
  char key[30];         
  struct mutpl_rec rec; 

  setmem(key, 30, 0);
  strcpy(key, userid);
  
  setbtv(note_file);
  if (qrybtv(key, 0, 55)) {
    do {
      gabbtv(&lo_buf, absbtv(), 0);
      if (!sameas(key, lo_buf.key0)) {
        break;
      }
      delbtv();
    } while (qnpbtv(56));
  }
  
  setbtv(player_file);
  if (qrybtv(key, 0, 55)) {
    do {
      gabbtv(&rec, absbtv(), 0);
      if (!sameas(key, rec.key0)) {
        break;
      }
      delbtv();
    } while (qnpbtv(56));
  }
  
  setbtv(high_file);
  if (qrybtv(userid, 0, 55)) {
    do {
      gabbtv(&hi_buf, absbtv(), 0);
      if (!sameas(userid, hi_buf.key0)) {
        break;
      }
      delbtv();
    } while (qnpbtv(56));
  }
  
  setbtv(shop_file);
  if (qrybtv(key, 1, 55)) {
    do {
      gabbtv(&shop_buf, absbtv(), 1);
      if (!sameas(key, shop_buf.key1)) {
        break;
      }
      shop_buf.safe_riblets = 0;
      updbtv(&shop_buf);
    } while (qnpbtv(56));
  }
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

/* 0x00411E49  mutants_shutdown */
#include "nt_port.h"
#include "messages.h"
typedef long T303_absbtv(void);
#define absbtv (*(T303_absbtv *)dfaAbs)
typedef char* T304_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T304_article_for_word_call *)article_for_word)
typedef void T305_clsbtv(BTVFILE *);
#define clsbtv (*(T305_clsbtv *)dfaClose)
typedef int T306_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T306_daily_demo_and_reset *)count_demo_logon)
typedef void T307_delbtv(void);
#define delbtv (*(T307_delbtv *)dfaDelete)
typedef short T308_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T308_dfa_anp *)dfaAcqNPLock)
typedef void T309_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T309_dfa_gab *)dfaGetAbsLock)
typedef short T310_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T310_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T311_dfa_open(const char *,short,int);
#define dfa_open (*(T311_dfa_open *)dfaOpen)
typedef void T312_dfa_update_v(void *,int);
#define dfa_update_v (*(T312_dfa_update_v *)dfaUpdateV)
typedef int T313_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T313_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T314_spell_table_view[64];
#define spell_table_view ((T314_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T315_empty_utility_text;
#define empty_utility_text ((T315_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T316_decimal_number_format_view;
#define decimal_number_format_view ((T316_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T317_unowned_shop_text;
#define unowned_shop_text ((T317_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T318_item_count_view;
#define item_count_view (*(T318_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T319_current_player_view;
#define current_player_view (*(T319_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T320_item_table_view;
#define item_table_view (*(T320_item_table_view *)((char *)&item_table + 0))
typedef char T321_shop_key_view;
#define shop_key_view ((T321_shop_key_view *)((char *)&shop_buf + 0))
typedef char T322_shop_owner_view;
#define shop_owner_view ((T322_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T323_shop_markup_view;
#define shop_markup_view (*(T323_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T324_shop_markdown_view;
#define shop_markdown_view (*(T324_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T325_default_markup_view;
#define default_markup_view (*(T325_default_markup_view *)((char *)option_val + 16))
typedef int T326_default_markdown_view;
#define default_markdown_view (*(T326_default_markdown_view *)((char *)option_val + 20))
typedef int T327_shop_file_view;
#define shop_file_view (*(T327_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T328_getmsg(int);
#define getmsg (*(T328_getmsg *)getMsgBlk)
typedef void T329_insbtv(void *);
#define insbtv (*(T329_insbtv *)dfaInsert)
typedef long T330_item_rating_call(int item, int amount);
#define item_rating_call (*(T330_item_rating_call *)item_rating)
typedef long T331_lrand(void);
#define lrand (*(T331_lrand *)_lrand)
typedef int T332_master_year;
#define master_year (*(T332_master_year *)((char *)year_key + 4))
typedef void *T333_note_file;
#define note_file (*(T333_note_file *)((char *)&linkhd_file + 0))
typedef short T334_qnpbtv(int);
#define qnpbtv (*(T334_qnpbtv *)dfaQueryNP)
typedef short T335_qrybtv(const void *,int,int);
#define qrybtv (*(T335_qrybtv *)dfaQuery)
typedef void T336_setbtv(BTVFILE *);
#define setbtv (*(T336_setbtv *)dfaSetBlk)
typedef int T337_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T337_shop_price_percent_call *)shop_price_percent)
typedef char* T338_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T338_signed_two_digits_call *)signed_two_digits)
typedef char * T339_room_key_text_call(int,int,int);
#define room_key_text_call (*(T339_room_key_text_call *)room_key_text)
typedef void * T340_memset_call(void *,int,unsigned);
#define memset_call (*(T340_memset_call *)memset)
typedef void * T341_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T341_strncpy_call *)strncpy)
typedef int T342_toupper_call(int);
#define toupper_call (*(T342_toupper_call *)toupper)
typedef void * T343_strcpy_call(void *,const void *);
#define strcpy_call (*(T343_strcpy_call *)strcpy)
typedef short T344_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T344_dfa_query_call *)dfaQuery)
typedef void T345_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T345_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T346_dfa_set_block_call(int);
#define dfa_set_block_call (*(T346_dfa_set_block_call *)dfaSetBlk)
typedef int T347_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T347_dfa_absolute_position_call *)dfaAbs)
typedef void T348_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T348_show_console_status_call *)shocst)
typedef short T349_same_as_call(const void *,const void *);
#define same_as_call (*(T349_same_as_call *)sameas)
typedef short T350_same_in_call(const void *,const void *);
#define same_in_call (*(T350_same_in_call *)sameto)
typedef char * T351_format_text_call(const char *,...);
#define format_text_call (*(T351_format_text_call *)spr)
typedef void T352_updbtv(void *);
#define updbtv (*(T352_updbtv *)dfaUpdate)
/*
 * The finish-up routine of the module (the finrou entry, called when the
 * system shuts down). It closes the Btrieve files and the message file. The
 * game files are closed only when the start-up reached its last stage (the
 * stage word option_val[8] is below 2); the two files that the other stage
 * also uses are always closed.
 * Original address: 0x00411E49.
 */

void mutants_shutdown(void)
{

    clsbtv(player_file);
    clsbtv(room_file);
    clsbtv(shop_file);
    clsbtv(note_file);
    clsbtv(high_file);


  clsbtv(monster_file);
  clsbtv(item_file);
  clsmsg(msg_file);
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

/* 0x00411EAA  mutants_input */
#define text_terminator_49 text_terminator_49__5_7
#define text_x text_x__5_7
#include "messages.h"
extern char text_terminator_49[];
extern char text_x[];
extern char text_bury[];
extern char text_text_text_has_just_arrived_into_this_world_2[];
#undef text_terminator_49
#undef text_x
typedef long T353_absbtv(void);
#define absbtv (*(T353_absbtv *)dfaAbs)
typedef char* T354_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T354_article_for_word_call *)article_for_word)
typedef void T355_clsbtv(BTVFILE *);
#define clsbtv (*(T355_clsbtv *)dfaClose)
typedef int T356_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T356_daily_demo_and_reset *)count_demo_logon)
typedef void T357_delbtv(void);
#define delbtv (*(T357_delbtv *)dfaDelete)
typedef short T358_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T358_dfa_anp *)dfaAcqNPLock)
typedef void T359_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T359_dfa_gab *)dfaGetAbsLock)
typedef short T360_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T360_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T361_dfa_open(const char *,short,int);
#define dfa_open (*(T361_dfa_open *)dfaOpen)
typedef void T362_dfa_update_v(void *,int);
#define dfa_update_v (*(T362_dfa_update_v *)dfaUpdateV)
typedef int T363_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T363_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T364_spell_table_view[64];
#define spell_table_view ((T364_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T365_empty_utility_text;
#define empty_utility_text ((T365_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T366_decimal_number_format_view;
#define decimal_number_format_view ((T366_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T367_unowned_shop_text;
#define unowned_shop_text ((T367_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T368_item_count_view;
#define item_count_view (*(T368_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T369_current_player_view;
#define current_player_view (*(T369_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T370_item_table_view;
#define item_table_view (*(T370_item_table_view *)((char *)&item_table + 0))
typedef char T371_shop_key_view;
#define shop_key_view ((T371_shop_key_view *)((char *)&shop_buf + 0))
typedef char T372_shop_owner_view;
#define shop_owner_view ((T372_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T373_shop_markup_view;
#define shop_markup_view (*(T373_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T374_shop_markdown_view;
#define shop_markdown_view (*(T374_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T375_default_markup_view;
#define default_markup_view (*(T375_default_markup_view *)((char *)option_val + 16))
typedef int T376_default_markdown_view;
#define default_markdown_view (*(T376_default_markdown_view *)((char *)option_val + 20))
typedef int T377_shop_file_view;
#define shop_file_view (*(T377_shop_file_view *)((char *)&shop_file + 0))
typedef char * T378_getmsg(int);
#define getmsg (*(T378_getmsg *)getMsgBlk)
typedef void T379_insbtv(void *);
#define insbtv (*(T379_insbtv *)dfaInsert)
typedef long T380_item_rating_call(int item, int amount);
#define item_rating_call (*(T380_item_rating_call *)item_rating)
typedef long T381_lrand(void);
#define lrand (*(T381_lrand *)_lrand)
typedef int T382_master_year;
#define master_year (*(T382_master_year *)((char *)year_key + 4))
typedef void *T383_note_file;
#define note_file (*(T383_note_file *)((char *)&linkhd_file + 0))
typedef short T384_qnpbtv(int);
#define qnpbtv (*(T384_qnpbtv *)dfaQueryNP)
typedef short T385_qrybtv(const void *,int,int);
#define qrybtv (*(T385_qrybtv *)dfaQuery)
typedef void T386_setbtv(BTVFILE *);
#define setbtv (*(T386_setbtv *)dfaSetBlk)
typedef int T387_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T387_shop_price_percent_call *)shop_price_percent)
typedef char* T388_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T388_signed_two_digits_call *)signed_two_digits)
typedef char T389_text_terminator_49;
#define text_terminator_49 ((T389_text_terminator_49 *)((char *)nt_data_41b440 + 10))
extern char text_mjwmut_ixx[];
typedef char T390_text_x;
#define text_x ((T390_text_x *)((char *)text_mjwmut_ixx + 9))
typedef char * T391_room_key_text_call(int,int,int);
#define room_key_text_call (*(T391_room_key_text_call *)room_key_text)
typedef void * T392_memset_call(void *,int,unsigned);
#define memset_call (*(T392_memset_call *)memset)
typedef void * T393_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T393_strncpy_call *)strncpy)
typedef int T394_toupper_call(int);
#define toupper_call (*(T394_toupper_call *)toupper)
typedef void * T395_strcpy_call(void *,const void *);
#define strcpy_call (*(T395_strcpy_call *)strcpy)
typedef short T396_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T396_dfa_query_call *)dfaQuery)
typedef void T397_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T397_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T398_dfa_set_block_call(int);
#define dfa_set_block_call (*(T398_dfa_set_block_call *)dfaSetBlk)
typedef int T399_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T399_dfa_absolute_position_call *)dfaAbs)
typedef void T400_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T400_show_console_status_call *)shocst)
typedef short T401_same_as_call(const void *,const void *);
#define same_as_call (*(T401_same_as_call *)sameas)
typedef short T402_same_in_call(const void *,const void *);
#define same_in_call (*(T402_same_in_call *)sameto)
typedef char * T403_format_text_call(const char *,...);
#define format_text_call (*(T403_format_text_call *)spr)
typedef void T404_updbtv(void *);
#define updbtv (*(T404_updbtv *)dfaUpdate)
/*
 * The input state machine of the module (the sttrou entry of the module
 * block): the kernel calls it with the words the user typed. It first copies
 * up to twenty of the words into the argument table (word_buf, twenty rows of
 * 200 bytes, each word in lower case), or one empty word when there are none,
 * and then branches on the substate of the user. Substate 0 is the first menu
 * after the greeting, 1 the same menu again, 2 and 3 the choice of a
 * character (a number from 1 to 5 plays that character of the account, "x"
 * leaves, "bury" removes one), 5 to 8 the sysop screen, the activation prompt
 * and the sum check of the registration area.
 * Original address: 0x00411EAA.
 */
short mutants_input(void)
{
  char name[30];  
  char text[256]; 
  int i;
  int j;

  progress_mark = 33; 
  cur_plr = find_user_record(usrnum);
  cur_user = usrnum; 
  num_words = margc; 
  if (margc > 0) {
    if (num_words > 20) {
      num_words = 20;
    }
    for (i = 0; i < 20; i++) {
      setmem(&word_buf[i * 200], 200, 0);
    }
    
    for (i = 0; i < num_words; i++) {
      for (j = 0; strlen(margv[i]) > j; j++) {
        word_buf[i * 200 + j] = tolower(margv[i][j]);
      }
      word_buf[i * 200 + (int)strlen(margv[i])] = 0;
    }
  } else {
    strncpy(word_buf, text_terminator_49, 1);
  }
  
  switch (usrptr->substt) {
    case 0:
      
      cur_plr->state = 1; 
      if (rip_is_on()) {
        draw_rip_main_menu();
      } else {
        send_game_message(usrnum, WELCOME, version_text);
      }
      main_menu_choice();
      usrptr->substt = cur_plr->state;
      if (toupper(margv[0][0]) == 'X') {
        send_rip_reset_windows();
        send_rip_kill_fields();
        return (0);
      }
      break;
    case 1:
      
      main_menu_choice();
      usrptr->substt = cur_plr->state;
      if (toupper(margv[0][0]) == 'X') {
        send_rip_reset_windows();
        return (0);
      }
      break;
    case 2:
      

      if (find_user_record(usrnum)->state != 3) {
        run_game_command();
      }
      progress_mark = 34;
      if (find_user_record(usrnum)->state == 3) {
        draw_rip_character_menu();
        list_account_players();
      }
      progress_mark = 35;
      usrptr->substt = find_user_record(usrnum)->state;
      break;
    case 3:
      
      if (sameas(margv[0], text_x)) {
        btupmt(usrnum, 0);
        if (rip_is_on()) {
          draw_rip_main_menu();
        }
        send_game_message(cur_user, PROMPTW);
        cur_plr->state = 1;
      } else if (sameas(margv[0], text_bury)) {
        bury_character();
      } else if ((int)atol(margv[0]) < 1 || (int)atol(margv[0]) > 5) {
        if (margv[0][0] == '?') {
          list_account_players();
        } else {
          send_game_message(usrnum, CLASEL);
        }
      } else {
        

        setmem(name, 30, 0);
        strcpy(name, uacoff(usrnum));
        setbtv(player_file);
        if (qrybtv(name, 0, 55)) {
          i = 0;
          do {
            i++;
            gabbtv(cur_plr, absbtv(), 0);
            if (!anpbtv(0, 6)) {
              break;
            }
          } while ((int)atol(margv[0]) > i);
        }
        num_words = 1;
        
        if (cur_plr->dead_nights == -1) {
          
          resetrip_command();
          btupmt(usrnum, 62);
          start_player_session();
          init_user_map_grid();
          prfmsg(STARTR);
          outprf(usrnum);
          deliver_stored_notes();
          if (poll_user == -1) {
            begin_polling(usrnum, monster_clock_timer);
            poll_user = usrnum;
          }
          look_around();
          show_red_message(MAPP, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->state = 2;
          setmem(text, 255, 0);
          sprintf(text, text_text_text_has_just_arrived_into_this_world_2,
                  class_tab[cur_plr->class_num].title, cur_plr);
          send_telepathic_blurb(text);
          cur_plr->just_arrived = 0;
        } else {
          send_game_message(cur_user, HRESS);
          list_account_players();
          cur_plr->state = 3;
        }
      }
      break;
    case 8:
      check_sum_answer();
      break;
  }
  
  usrptr->substt = cur_plr->state;
  return (1);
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
#undef text_terminator_49
#undef text_x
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

/* 0x00412405  main_menu_choice */
#include "nt_port.h"
#include "messages.h"
extern char text_sorry_this_demo_has_expired[];
extern char text_please_tell_your_sysop_how_much_you_enjoy_mutants[];
extern char text_and_ask_him_her_to_register_this_great_game[];
extern int registration_result;
typedef long T405_absbtv(void);
#define absbtv (*(T405_absbtv *)dfaAbs)
typedef char* T406_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T406_article_for_word_call *)article_for_word)
typedef void T407_clsbtv(BTVFILE *);
#define clsbtv (*(T407_clsbtv *)dfaClose)
typedef int T408_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T408_daily_demo_and_reset *)count_demo_logon)
typedef void T409_delbtv(void);
#define delbtv (*(T409_delbtv *)dfaDelete)
typedef short T410_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T410_dfa_anp *)dfaAcqNPLock)
typedef void T411_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T411_dfa_gab *)dfaGetAbsLock)
typedef short T412_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T412_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T413_dfa_open(const char *,short,int);
#define dfa_open (*(T413_dfa_open *)dfaOpen)
typedef void T414_dfa_update_v(void *,int);
#define dfa_update_v (*(T414_dfa_update_v *)dfaUpdateV)
typedef int T415_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T415_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T416_spell_table_view[64];
#define spell_table_view ((T416_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T417_empty_utility_text;
#define empty_utility_text ((T417_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T418_decimal_number_format_view;
#define decimal_number_format_view ((T418_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T419_unowned_shop_text;
#define unowned_shop_text ((T419_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T420_item_count_view;
#define item_count_view (*(T420_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T421_current_player_view;
#define current_player_view (*(T421_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T422_item_table_view;
#define item_table_view (*(T422_item_table_view *)((char *)&item_table + 0))
typedef char T423_shop_key_view;
#define shop_key_view ((T423_shop_key_view *)((char *)&shop_buf + 0))
typedef char T424_shop_owner_view;
#define shop_owner_view ((T424_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T425_shop_markup_view;
#define shop_markup_view (*(T425_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T426_shop_markdown_view;
#define shop_markdown_view (*(T426_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T427_default_markup_view;
#define default_markup_view (*(T427_default_markup_view *)((char *)option_val + 16))
typedef int T428_default_markdown_view;
#define default_markdown_view (*(T428_default_markdown_view *)((char *)option_val + 20))
typedef int T429_shop_file_view;
#define shop_file_view (*(T429_shop_file_view *)((char *)&shop_file + 0))
typedef char * T430_getmsg(int);
#define getmsg (*(T430_getmsg *)getMsgBlk)
typedef void T431_insbtv(void *);
#define insbtv (*(T431_insbtv *)dfaInsert)
typedef long T432_item_rating_call(int item, int amount);
#define item_rating_call (*(T432_item_rating_call *)item_rating)
typedef long T433_lrand(void);
#define lrand (*(T433_lrand *)_lrand)
typedef int T434_master_year;
#define master_year (*(T434_master_year *)((char *)year_key + 4))
typedef void *T435_note_file;
#define note_file (*(T435_note_file *)((char *)&linkhd_file + 0))
typedef short T436_qnpbtv(int);
#define qnpbtv (*(T436_qnpbtv *)dfaQueryNP)
typedef short T437_qrybtv(const void *,int,int);
#define qrybtv (*(T437_qrybtv *)dfaQuery)
typedef void T438_setbtv(BTVFILE *);
#define setbtv (*(T438_setbtv *)dfaSetBlk)
typedef int T439_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T439_shop_price_percent_call *)shop_price_percent)
typedef char* T440_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T440_signed_two_digits_call *)signed_two_digits)
typedef char * T441_room_key_text_call(int,int,int);
#define room_key_text_call (*(T441_room_key_text_call *)room_key_text)
typedef void * T442_memset_call(void *,int,unsigned);
#define memset_call (*(T442_memset_call *)memset)
typedef void * T443_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T443_strncpy_call *)strncpy)
typedef int T444_toupper_call(int);
#define toupper_call (*(T444_toupper_call *)toupper)
typedef void * T445_strcpy_call(void *,const void *);
#define strcpy_call (*(T445_strcpy_call *)strcpy)
typedef short T446_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T446_dfa_query_call *)dfaQuery)
typedef void T447_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T447_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T448_dfa_set_block_call(int);
#define dfa_set_block_call (*(T448_dfa_set_block_call *)dfaSetBlk)
typedef int T449_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T449_dfa_absolute_position_call *)dfaAbs)
typedef void T450_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T450_show_console_status_call *)shocst)
typedef short T451_same_as_call(const void *,const void *);
#define same_as_call (*(T451_same_as_call *)sameas)
typedef short T452_same_in_call(const void *,const void *);
#define same_in_call (*(T452_same_in_call *)sameto)
typedef char * T453_format_text_call(const char *,...);
#define format_text_call (*(T453_format_text_call *)spr)
typedef void T454_updbtv(void *);
#define updbtv (*(T454_updbtv *)dfaUpdate)
/*
 * The first menu of the module, called for the substates 0 and 1 (the choice
 * is the first letter of the first word, in upper case): P plays (only when
 * the registration state allows play; otherwise the demo-ended notice is
 * shown), I shows the information text, H the high scores, W the news, S the
 * sysop screen (only for the first registered key), X leaves the module and
 * "?" shows the menu again. Registration area: the tests of the registration
 * state and the demo-ended message are written as the original has them.
 * Original address: 0x00412405.
 */
void main_menu_choice(void)
{
  char name[30]; 

  setmbk(msg_file);
  switch (toupper(word_buf[0])) {
    case 'P':
      

      cur_plr->sum_wrong = 0;
      if (registration_result != 3) {
        
        setmem(name, 30, 0);
        strcpy(name, uacoff(usrnum));
        setbtv(player_file);
        if (!qrybtv(name, 0, 55)) {
          create_account_characters();
        }
        draw_rip_character_menu();
        list_account_players();
        cur_plr->state = 3;
      } else {
        
        prf(text_sorry_this_demo_has_expired);
        prf(text_please_tell_your_sysop_how_much_you_enjoy_mutants);
        prf(text_and_ask_him_her_to_register_this_great_game);
        outprf(usrnum);
      }
      break;
    case 'I':
      show_information_text();
      break;
    case 'H':
      show_high_scores();
      break;
    case 'X':
      
      prfmsg(ENDR);
      outprf(usrnum);
      btupmt(usrnum, 0);
      cur_plr->state = 0;
      usrptr->substt = 0;
      break;
    case '?':
      
      send_game_message(usrnum, WELCOME, version_text);
      send_game_message(usrnum, PROMPTW);
      break;
    default:
      send_game_message(usrnum, PROMPTW);
  }
  
  usrptr->substt = cur_plr->state;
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

/* 0x004125CF  show_information_text */
#include "nt_port.h"
#include "messages.h"
typedef long T455_absbtv(void);
#define absbtv (*(T455_absbtv *)dfaAbs)
typedef char* T456_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T456_article_for_word_call *)article_for_word)
typedef void T457_clsbtv(BTVFILE *);
#define clsbtv (*(T457_clsbtv *)dfaClose)
typedef int T458_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T458_daily_demo_and_reset *)count_demo_logon)
typedef void T459_delbtv(void);
#define delbtv (*(T459_delbtv *)dfaDelete)
typedef short T460_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T460_dfa_anp *)dfaAcqNPLock)
typedef void T461_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T461_dfa_gab *)dfaGetAbsLock)
typedef short T462_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T462_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T463_dfa_open(const char *,short,int);
#define dfa_open (*(T463_dfa_open *)dfaOpen)
typedef void T464_dfa_update_v(void *,int);
#define dfa_update_v (*(T464_dfa_update_v *)dfaUpdateV)
typedef int T465_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T465_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T466_spell_table_view[64];
#define spell_table_view ((T466_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T467_empty_utility_text;
#define empty_utility_text ((T467_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T468_decimal_number_format_view;
#define decimal_number_format_view ((T468_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T469_unowned_shop_text;
#define unowned_shop_text ((T469_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T470_item_count_view;
#define item_count_view (*(T470_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T471_current_player_view;
#define current_player_view (*(T471_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T472_item_table_view;
#define item_table_view (*(T472_item_table_view *)((char *)&item_table + 0))
typedef char T473_shop_key_view;
#define shop_key_view ((T473_shop_key_view *)((char *)&shop_buf + 0))
typedef char T474_shop_owner_view;
#define shop_owner_view ((T474_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T475_shop_markup_view;
#define shop_markup_view (*(T475_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T476_shop_markdown_view;
#define shop_markdown_view (*(T476_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T477_default_markup_view;
#define default_markup_view (*(T477_default_markup_view *)((char *)option_val + 16))
typedef int T478_default_markdown_view;
#define default_markdown_view (*(T478_default_markdown_view *)((char *)option_val + 20))
typedef int T479_shop_file_view;
#define shop_file_view (*(T479_shop_file_view *)((char *)&shop_file + 0))
typedef char * T480_getmsg(int);
#define getmsg (*(T480_getmsg *)getMsgBlk)
typedef void T481_insbtv(void *);
#define insbtv (*(T481_insbtv *)dfaInsert)
typedef long T482_item_rating_call(int item, int amount);
#define item_rating_call (*(T482_item_rating_call *)item_rating)
typedef long T483_lrand(void);
#define lrand (*(T483_lrand *)_lrand)
typedef int T484_master_year;
#define master_year (*(T484_master_year *)((char *)year_key + 4))
typedef void *T485_note_file;
#define note_file (*(T485_note_file *)((char *)&linkhd_file + 0))
typedef short T486_qnpbtv(int);
#define qnpbtv (*(T486_qnpbtv *)dfaQueryNP)
typedef short T487_qrybtv(const void *,int,int);
#define qrybtv (*(T487_qrybtv *)dfaQuery)
typedef void T488_setbtv(BTVFILE *);
#define setbtv (*(T488_setbtv *)dfaSetBlk)
typedef int T489_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T489_shop_price_percent_call *)shop_price_percent)
typedef char* T490_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T490_signed_two_digits_call *)signed_two_digits)
typedef char * T491_room_key_text_call(int,int,int);
#define room_key_text_call (*(T491_room_key_text_call *)room_key_text)
typedef void * T492_memset_call(void *,int,unsigned);
#define memset_call (*(T492_memset_call *)memset)
typedef void * T493_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T493_strncpy_call *)strncpy)
typedef int T494_toupper_call(int);
#define toupper_call (*(T494_toupper_call *)toupper)
typedef void * T495_strcpy_call(void *,const void *);
#define strcpy_call (*(T495_strcpy_call *)strcpy)
typedef short T496_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T496_dfa_query_call *)dfaQuery)
typedef void T497_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T497_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T498_dfa_set_block_call(int);
#define dfa_set_block_call (*(T498_dfa_set_block_call *)dfaSetBlk)
typedef int T499_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T499_dfa_absolute_position_call *)dfaAbs)
typedef void T500_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T500_show_console_status_call *)shocst)
typedef short T501_same_as_call(const void *,const void *);
#define same_as_call (*(T501_same_as_call *)sameas)
typedef short T502_same_in_call(const void *,const void *);
#define same_in_call (*(T502_same_in_call *)sameto)
typedef char * T503_format_text_call(const char *,...);
#define format_text_call (*(T503_format_text_call *)spr)
typedef void T504_updbtv(void *);
#define updbtv (*(T504_updbtv *)dfaUpdate)
/*
 * The information text of the first menu: two messages of the message file,
 * sent to the user.
 * Original address: 0x004125CF.
 */

void show_information_text(void)
{
  prfmsg(INFO);
  prfmsg(INFO2);
  outprf(usrnum);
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

/* 0x004125F3  run_game_command */
#include "nt_port.h"
extern int registration_result;
#include "messages.h"
extern char text_last[];
extern char text_hey_you_re_dead_2[];
extern char text_whoops_since_this_is_only_a_demo_you_can[];
extern char text_a_maximum_of_400000_points_please_ask_your_sysop[];
extern char text_register_this_great_game_so_that_you_d_be[];
extern char text_the_full_benifits_of_the_real_mutants[];
extern char text_text_11[];
extern char text_1_37m_2[];
typedef long T505_absbtv(void);
#define absbtv (*(T505_absbtv *)dfaAbs)
typedef char* T506_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T506_article_for_word_call *)article_for_word)
typedef void T507_clsbtv(BTVFILE *);
#define clsbtv (*(T507_clsbtv *)dfaClose)
typedef int T508_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T508_daily_demo_and_reset *)count_demo_logon)
typedef void T509_delbtv(void);
#define delbtv (*(T509_delbtv *)dfaDelete)
typedef short T510_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T510_dfa_anp *)dfaAcqNPLock)
typedef void T511_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T511_dfa_gab *)dfaGetAbsLock)
typedef short T512_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T512_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T513_dfa_open(const char *,short,int);
#define dfa_open (*(T513_dfa_open *)dfaOpen)
typedef void T514_dfa_update_v(void *,int);
#define dfa_update_v (*(T514_dfa_update_v *)dfaUpdateV)
typedef int T515_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T515_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T516_spell_table_view[64];
#define spell_table_view ((T516_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T517_empty_utility_text;
#define empty_utility_text ((T517_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T518_decimal_number_format_view;
#define decimal_number_format_view ((T518_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T519_unowned_shop_text;
#define unowned_shop_text ((T519_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T520_item_count_view;
#define item_count_view (*(T520_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T521_current_player_view;
#define current_player_view (*(T521_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T522_item_table_view;
#define item_table_view (*(T522_item_table_view *)((char *)&item_table + 0))
typedef char T523_shop_key_view;
#define shop_key_view ((T523_shop_key_view *)((char *)&shop_buf + 0))
typedef char T524_shop_owner_view;
#define shop_owner_view ((T524_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T525_shop_markup_view;
#define shop_markup_view (*(T525_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T526_shop_markdown_view;
#define shop_markdown_view (*(T526_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T527_default_markup_view;
#define default_markup_view (*(T527_default_markup_view *)((char *)option_val + 16))
typedef int T528_default_markdown_view;
#define default_markdown_view (*(T528_default_markdown_view *)((char *)option_val + 20))
typedef int T529_shop_file_view;
#define shop_file_view (*(T529_shop_file_view *)((char *)&shop_file + 0))
typedef char * T530_getmsg(int);
#define getmsg (*(T530_getmsg *)getMsgBlk)
typedef void T531_insbtv(void *);
#define insbtv (*(T531_insbtv *)dfaInsert)
typedef long T532_item_rating_call(int item, int amount);
#define item_rating_call (*(T532_item_rating_call *)item_rating)
typedef long T533_lrand(void);
#define lrand (*(T533_lrand *)_lrand)
typedef int T534_master_year;
#define master_year (*(T534_master_year *)((char *)year_key + 4))
typedef void *T535_note_file;
#define note_file (*(T535_note_file *)((char *)&linkhd_file + 0))
typedef short T536_qnpbtv(int);
#define qnpbtv (*(T536_qnpbtv *)dfaQueryNP)
typedef short T537_qrybtv(const void *,int,int);
#define qrybtv (*(T537_qrybtv *)dfaQuery)
typedef void T538_setbtv(BTVFILE *);
#define setbtv (*(T538_setbtv *)dfaSetBlk)
typedef int T539_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T539_shop_price_percent_call *)shop_price_percent)
typedef char* T540_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T540_signed_two_digits_call *)signed_two_digits)
typedef char * T541_room_key_text_call(int,int,int);
#define room_key_text_call (*(T541_room_key_text_call *)room_key_text)
typedef void * T542_memset_call(void *,int,unsigned);
#define memset_call (*(T542_memset_call *)memset)
typedef void * T543_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T543_strncpy_call *)strncpy)
typedef int T544_toupper_call(int);
#define toupper_call (*(T544_toupper_call *)toupper)
typedef void * T545_strcpy_call(void *,const void *);
#define strcpy_call (*(T545_strcpy_call *)strcpy)
typedef short T546_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T546_dfa_query_call *)dfaQuery)
typedef void T547_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T547_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T548_dfa_set_block_call(int);
#define dfa_set_block_call (*(T548_dfa_set_block_call *)dfaSetBlk)
typedef int T549_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T549_dfa_absolute_position_call *)dfaAbs)
typedef void T550_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T550_show_console_status_call *)shocst)
typedef short T551_same_as_call(const void *,const void *);
#define same_as_call (*(T551_same_as_call *)sameas)
typedef short T552_same_in_call(const void *,const void *);
#define same_in_call (*(T552_same_in_call *)sameto)
typedef char * T553_format_text_call(const char *,...);
#define format_text_call (*(T553_format_text_call *)spr)
typedef void T554_updbtv(void *);
#define updbtv (*(T554_updbtv *)dfaUpdate)
/*
 * The command line of a player in the game (substate 2): the words typed are
 * kept in the argument table, the first word is looked up in the command
 * table (cmd_tab), and the routine of the command runs when the player may
 * use it (a command that needs the key 2 is refused to a user without it when
 * its first flag is 1, and a dead player is told so). An unknown word is
 * answered with its "-ing" form; the player's own record keeps the last three
 * words typed and their number , and the word "last" brings them back. After
 * the command the monitor of the user runs when the player is in the game,
 * and a demonstration copy stops the player at a score ceiling.
 * Original address: 0x004125F3.
 */
void run_game_command(void)
{
  struct mutcmd_user* cmd; 
  int idx;                 
  int n;                   
  int i;

  n = num_words;
  if (n > 3) {
    n = 3;
  }
  if (sameas(word_buf, text_last) == 0) {
    
    for (i = 0; i < n; i++) {
      strncpy(cur_plr->last_args[i], &word_buf[i * 200], 20);
      cur_plr->last_args[i][19] = 0;
      cur_plr->last_argc = num_words;
    }
    for (i = n; i < 3; i++) {
      setmem(cur_plr->last_args[i], 20, 0);
    }
  } else {
    
    for (i = 0; i < 3; i++) {
      strncpy(&word_buf[i * 200], cur_plr->last_args[i], 20);
      word_buf[i * 200 + 19] = 0;
      num_words = cur_plr->last_argc;
    }
  }
  if ((idx = find_command_by_name(word_buf)) > -1) {
    cmd = &cmd_tab[idx];
    cmd_help_msg = cmd->help_msg; 
    setmbk(msg_file);
    if (!hasmkey(2) && cmd->needs_key == 1) {
      send_game_message(cur_user, ONLYLIVE);
    } else if (cur_plr->hit_points < 1) {
      prf(text_hey_you_re_dead_2);
      outprf(usrnum);
    } else {
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
      (*cmd->routine)();
    }
  } else {
    if (num_words == 1) {
      
      send_game_message(cur_user, ACTION, ing_form_of_word(word_buf));
      show_red_message(ACTION2, cur_plr, ing_form_of_word(word_buf));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
    } else {
      send_game_message(cur_user, HELPPR);
    }
  }
  progress_mark = 36;
  if (num_words > 0 && find_user_record(usrnum)->state == 2) {
    cur_user = usrnum;
    run_user_monsters(cur_user);
  }
  cur_user = usrnum;
  progress_mark = 37;
  cur_plr = find_user_record(usrnum);
  
  if ((registration_result == 2) && (long)cur_plr->experience > 400000L) {
    prf(text_whoops_since_this_is_only_a_demo_you_can);
    prf(text_a_maximum_of_400000_points_please_ask_your_sysop);
    prf(text_register_this_great_game_so_that_you_d_be);
    prf(text_the_full_benifits_of_the_real_mutants);
    outprf(usrnum);
    cur_plr->experience = 400000L;
  }
  prf(text_text_11, text_1_37m_2);
  outprf(usrnum);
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

/* 0x00412908  draw_rip_main_menu */
#define menu_text_base menu_text_base__5_11
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_2[];
extern char text_terminator[];
extern char text_mutants_v3_10a[];
extern char text_c_1991_94_majorware_inc[];
extern char text_play_mutants[];
extern char text_p[];
extern char text_information[];
extern char text_i_m[];
extern char text_high_scores[];
extern char text_h_m[];
extern char text_mutantlink[];
extern char text_s_m[];
extern char text_whats_new[];
extern char text_w_m[];
extern char text_exit[];
extern char text_x_m[];
extern char menu_text_base[];
#undef menu_text_base
typedef long T555_absbtv(void);
#define absbtv (*(T555_absbtv *)dfaAbs)
typedef char* T556_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T556_article_for_word_call *)article_for_word)
typedef void T557_clsbtv(BTVFILE *);
#define clsbtv (*(T557_clsbtv *)dfaClose)
typedef int T558_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T558_daily_demo_and_reset *)count_demo_logon)
typedef void T559_delbtv(void);
#define delbtv (*(T559_delbtv *)dfaDelete)
typedef short T560_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T560_dfa_anp *)dfaAcqNPLock)
typedef void T561_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T561_dfa_gab *)dfaGetAbsLock)
typedef short T562_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T562_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T563_dfa_open(const char *,short,int);
#define dfa_open (*(T563_dfa_open *)dfaOpen)
typedef void T564_dfa_update_v(void *,int);
#define dfa_update_v (*(T564_dfa_update_v *)dfaUpdateV)
typedef int T565_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T565_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T566_spell_table_view[64];
#define spell_table_view ((T566_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T567_empty_utility_text;
#define empty_utility_text ((T567_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T568_decimal_number_format_view;
#define decimal_number_format_view ((T568_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T569_unowned_shop_text;
#define unowned_shop_text ((T569_unowned_shop_text *)((char *)text_village_shop + 0))
typedef char T570_menu_text_base;
#define menu_text_base ((T570_menu_text_base *)((char *)nt_data_41b440 + 0))
typedef int T571_item_count_view;
#define item_count_view (*(T571_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T572_current_player_view;
#define current_player_view (*(T572_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T573_item_table_view;
#define item_table_view (*(T573_item_table_view *)((char *)&item_table + 0))
typedef char T574_shop_key_view;
#define shop_key_view ((T574_shop_key_view *)((char *)&shop_buf + 0))
typedef char T575_shop_owner_view;
#define shop_owner_view ((T575_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T576_shop_markup_view;
#define shop_markup_view (*(T576_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T577_shop_markdown_view;
#define shop_markdown_view (*(T577_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T578_default_markup_view;
#define default_markup_view (*(T578_default_markup_view *)((char *)option_val + 16))
typedef int T579_default_markdown_view;
#define default_markdown_view (*(T579_default_markdown_view *)((char *)option_val + 20))
typedef int T580_shop_file_view;
#define shop_file_view (*(T580_shop_file_view *)((char *)&shop_file + 0))
typedef char * T581_getmsg(int);
#define getmsg (*(T581_getmsg *)getMsgBlk)
typedef void T582_insbtv(void *);
#define insbtv (*(T582_insbtv *)dfaInsert)
typedef long T583_item_rating_call(int item, int amount);
#define item_rating_call (*(T583_item_rating_call *)item_rating)
typedef long T584_lrand(void);
#define lrand (*(T584_lrand *)_lrand)
typedef int T585_master_year;
#define master_year (*(T585_master_year *)((char *)year_key + 4))
typedef void *T586_note_file;
#define note_file (*(T586_note_file *)((char *)&linkhd_file + 0))
typedef short T587_qnpbtv(int);
#define qnpbtv (*(T587_qnpbtv *)dfaQueryNP)
typedef short T588_qrybtv(const void *,int,int);
#define qrybtv (*(T588_qrybtv *)dfaQuery)
typedef void T589_setbtv(BTVFILE *);
#define setbtv (*(T589_setbtv *)dfaSetBlk)
typedef int T590_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T590_shop_price_percent_call *)shop_price_percent)
typedef char* T591_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T591_signed_two_digits_call *)signed_two_digits)
typedef char * T592_room_key_text_call(int,int,int);
#define room_key_text_call (*(T592_room_key_text_call *)room_key_text)
typedef void * T593_memset_call(void *,int,unsigned);
#define memset_call (*(T593_memset_call *)memset)
typedef void * T594_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T594_strncpy_call *)strncpy)
typedef int T595_toupper_call(int);
#define toupper_call (*(T595_toupper_call *)toupper)
typedef void * T596_strcpy_call(void *,const void *);
#define strcpy_call (*(T596_strcpy_call *)strcpy)
typedef short T597_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T597_dfa_query_call *)dfaQuery)
typedef void T598_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T598_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T599_dfa_set_block_call(int);
#define dfa_set_block_call (*(T599_dfa_set_block_call *)dfaSetBlk)
typedef int T600_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T600_dfa_absolute_position_call *)dfaAbs)
typedef void T601_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T601_show_console_status_call *)shocst)
typedef short T602_same_as_call(const void *,const void *);
#define same_as_call (*(T602_same_as_call *)sameas)
typedef short T603_same_in_call(const void *,const void *);
#define same_in_call (*(T603_same_in_call *)sameto)
typedef char * T604_format_text_call(const char *,...);
#define format_text_call (*(T604_format_text_call *)spr)
typedef void T605_updbtv(void *);
#define updbtv (*(T605_updbtv *)dfaUpdate)
/*
 * Draws the first menu of the module for a user whose terminal speaks RIP
 * (Remote Imaging Protocol): the title bar with the name and the copyright
 * line of the game, and six buttons, each sending a letter and a return to
 * the input routine (P play, I information, H high scores, S the MutantLink
 * screen, W what's new, X exit).
 * Original address: 0x00412908.
 */
void draw_rip_main_menu(void)
{
  
  prf((menu_text_base + 545));
  outprf(usrnum);
  send_rip_reset_windows();
  send_rip_kill_fields();
  
  send_rip_text_window(2, 1, 83, 24, 1);
  send_rip_bar(0, 0, 625, 220);
  send_rip_color(7);
  
  send_rip_button_style(1, 7);
  send_rip_button(3, 230, 625, 320, (menu_text_base + 10), (menu_text_base + 10));
  
  send_rip_move(320, 230);
  send_rip_font_style(3, 0, 4);
  send_rip_color(4);
  send_rip_text((menu_text_base + 888));
  send_rip_font_style(3, 0, 2);
  send_rip_move(320, 270);
  send_rip_text((menu_text_base + 904));
  
  send_rip_button_style(0, 8);
  send_rip_button(10, 240, 0, 0, (menu_text_base + 931), (menu_text_base + 945));
  send_rip_button(10, 265, 0, 0, (menu_text_base + 949), (menu_text_base + 961));
  send_rip_button(10, 290, 0, 0, (menu_text_base + 965), (menu_text_base + 977));
  send_rip_button(140, 240, 0, 0, (menu_text_base + 981), (menu_text_base + 992));
  send_rip_button(140, 265, 0, 0, (menu_text_base + 996), (menu_text_base + 1007));
  send_rip_button(140, 290, 0, 0, (menu_text_base + 1011), (menu_text_base + 1016));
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
#undef menu_text_base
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

/* 0x00412ACF  resetrip_command */
#define menu_text_base menu_text_base__5_12
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_2[];
extern char text_terminator[];
extern char text_inventory[];
extern char text_inv_m[];
extern char text_items_2[];
extern char text_ite_m[];
extern char text_who_s_around[];
extern char text_who_m[];
extern char text_stat[];
extern char text_sta_m[];
extern char text_get_item[];
extern char text_get[];
extern char text_point_staff[];
extern char text_point[];
extern char text_combat_2[];
extern char text_combat_3[];
extern char text_wield_item[];
extern char text_wield[];
extern char text_heal_yourself[];
extern char text_heal_m[];
extern char text_look[];
extern char text_look_m[];
extern char text_travel[];
extern char text_travel_2[];
extern char text_convert[];
extern char text_convert_2[];
extern char text_east_3[];
extern char text_east_4[];
extern char text_north_4[];
extern char text_north_5[];
extern char text_south_3[];
extern char text_south_4[];
extern char text_west_3[];
extern char text_west_4[];
extern char text_repeat_cmd[];
extern char text_last_m[];
extern char text_1[];
extern char text_2[];
extern char text_3[];
extern char text_4[];
extern char text_5[];
extern char text_6[];
extern char text_7[];
extern char text_8[];
extern char text_9[];
extern char text_e[];
extern char text_m[];
extern char text_0_2[];
extern char text_n[];
extern char text_n_m[];
extern char text_w[];
extern char text_w_m[];
extern char text_e_m[];
extern char text_s[];
extern char text_s_m[];
extern char text_r[];
extern char text_resetrip_m[];
extern char text_x_2[];
extern char text_x_m[];
extern char text_o[];
extern char text_rip_off_m[];
extern char text_smf[];
extern char menu_text_base[];
#undef menu_text_base
typedef long T606_absbtv(void);
#define absbtv (*(T606_absbtv *)dfaAbs)
typedef char* T607_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T607_article_for_word_call *)article_for_word)
typedef void T608_clsbtv(BTVFILE *);
#define clsbtv (*(T608_clsbtv *)dfaClose)
typedef int T609_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T609_daily_demo_and_reset *)count_demo_logon)
typedef void T610_delbtv(void);
#define delbtv (*(T610_delbtv *)dfaDelete)
typedef short T611_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T611_dfa_anp *)dfaAcqNPLock)
typedef void T612_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T612_dfa_gab *)dfaGetAbsLock)
typedef short T613_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T613_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T614_dfa_open(const char *,short,int);
#define dfa_open (*(T614_dfa_open *)dfaOpen)
typedef void T615_dfa_update_v(void *,int);
#define dfa_update_v (*(T615_dfa_update_v *)dfaUpdateV)
typedef int T616_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T616_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T617_spell_table_view[64];
#define spell_table_view ((T617_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T618_empty_utility_text;
#define empty_utility_text ((T618_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T619_decimal_number_format_view;
#define decimal_number_format_view ((T619_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T620_unowned_shop_text;
#define unowned_shop_text ((T620_unowned_shop_text *)((char *)text_village_shop + 0))
typedef char T621_menu_text_base;
#define menu_text_base ((T621_menu_text_base *)((char *)nt_data_41b440 + 0))
typedef int T622_item_count_view;
#define item_count_view (*(T622_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T623_current_player_view;
#define current_player_view (*(T623_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T624_item_table_view;
#define item_table_view (*(T624_item_table_view *)((char *)&item_table + 0))
typedef char T625_shop_key_view;
#define shop_key_view ((T625_shop_key_view *)((char *)&shop_buf + 0))
typedef char T626_shop_owner_view;
#define shop_owner_view ((T626_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T627_shop_markup_view;
#define shop_markup_view (*(T627_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T628_shop_markdown_view;
#define shop_markdown_view (*(T628_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T629_default_markup_view;
#define default_markup_view (*(T629_default_markup_view *)((char *)option_val + 16))
typedef int T630_default_markdown_view;
#define default_markdown_view (*(T630_default_markdown_view *)((char *)option_val + 20))
typedef int T631_shop_file_view;
#define shop_file_view (*(T631_shop_file_view *)((char *)&shop_file + 0))
typedef char * T632_getmsg(int);
#define getmsg (*(T632_getmsg *)getMsgBlk)
typedef void T633_insbtv(void *);
#define insbtv (*(T633_insbtv *)dfaInsert)
typedef long T634_item_rating_call(int item, int amount);
#define item_rating_call (*(T634_item_rating_call *)item_rating)
typedef long T635_lrand(void);
#define lrand (*(T635_lrand *)_lrand)
typedef int T636_master_year;
#define master_year (*(T636_master_year *)((char *)year_key + 4))
typedef void *T637_note_file;
#define note_file (*(T637_note_file *)((char *)&linkhd_file + 0))
typedef short T638_qnpbtv(int);
#define qnpbtv (*(T638_qnpbtv *)dfaQueryNP)
typedef short T639_qrybtv(const void *,int,int);
#define qrybtv (*(T639_qrybtv *)dfaQuery)
typedef void T640_setbtv(BTVFILE *);
#define setbtv (*(T640_setbtv *)dfaSetBlk)
typedef int T641_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T641_shop_price_percent_call *)shop_price_percent)
typedef char* T642_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T642_signed_two_digits_call *)signed_two_digits)
typedef char * T643_room_key_text_call(int,int,int);
#define room_key_text_call (*(T643_room_key_text_call *)room_key_text)
typedef void * T644_memset_call(void *,int,unsigned);
#define memset_call (*(T644_memset_call *)memset)
typedef void * T645_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T645_strncpy_call *)strncpy)
typedef int T646_toupper_call(int);
#define toupper_call (*(T646_toupper_call *)toupper)
typedef void * T647_strcpy_call(void *,const void *);
#define strcpy_call (*(T647_strcpy_call *)strcpy)
typedef short T648_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T648_dfa_query_call *)dfaQuery)
typedef void T649_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T649_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T650_dfa_set_block_call(int);
#define dfa_set_block_call (*(T650_dfa_set_block_call *)dfaSetBlk)
typedef int T651_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T651_dfa_absolute_position_call *)dfaAbs)
typedef void T652_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T652_show_console_status_call *)shocst)
typedef short T653_same_as_call(const void *,const void *);
#define same_as_call (*(T653_same_as_call *)sameas)
typedef short T654_same_in_call(const void *,const void *);
#define same_in_call (*(T654_same_in_call *)sameto)
typedef char * T655_format_text_call(const char *,...);
#define format_text_call (*(T655_format_text_call *)spr)
typedef void T656_updbtv(void *);
#define updbtv (*(T656_updbtv *)dfaUpdate)
/*
 * Draws the game screen for a RIP user: the buttons for the commands of the
 * game (inventory, items, who is around, stat, get, point, combat, wield,
 * heal, look, travel, convert, the four directions and a repeat of the last
 * command), a keypad of the digits 1 to 9 and 0 with a return key, the
 * direction keys N, W, E, S and the three buttons RESETRIP, X (exit) and RIP
 * OFF. It ends by asking the terminal for its fields ("$SMF$") and clears the
 * list of menu buttons.
 * Original address: 0x00412ACF.
 */
void resetrip_command(void)
{
  
  prf((menu_text_base + 545));
  outprf(usrnum);
  send_rip_reset_windows();
  send_rip_kill_fields();
  send_rip_text_window(2, 1, 70, 24, 1);
  send_rip_bar(0, 0, 505, 220);
  send_rip_color(7);
  send_rip_button_style(1, 7);
  send_rip_button(3, 230, 625, 320, (menu_text_base + 10), (menu_text_base + 10));
  

  send_rip_button_style(0, 8);
  send_rip_button(5, 235, 0, 0, (menu_text_base + 1020), (menu_text_base + 1030));
  send_rip_button(5, 255, 0, 0, (menu_text_base + 1036), (menu_text_base + 1042));
  send_rip_button(5, 275, 0, 0, (menu_text_base + 1048), (menu_text_base + 1061));
  send_rip_button(5, 295, 0, 0, (menu_text_base + 1067), (menu_text_base + 1072));
  send_rip_button(125, 235, 0, 0, (menu_text_base + 1078), (menu_text_base + 1087));
  send_rip_button(125, 255, 0, 0, (menu_text_base + 1092), (menu_text_base + 1104));
  send_rip_button(125, 275, 0, 0, (menu_text_base + 1111), (menu_text_base + 1118));
  send_rip_button(125, 295, 0, 0, (menu_text_base + 1126), (menu_text_base + 1137));
  send_rip_button(245, 235, 0, 0, (menu_text_base + 1144), (menu_text_base + 1158));
  send_rip_button(245, 255, 0, 0, (menu_text_base + 1165), (menu_text_base + 1170));
  send_rip_button(245, 275, 0, 0, (menu_text_base + 1177), (menu_text_base + 1184));
  send_rip_button(245, 295, 0, 0, (menu_text_base + 1192), (menu_text_base + 1200));
  send_rip_button(365, 235, 0, 0, (menu_text_base + 1209), (menu_text_base + 1214));
  send_rip_button(365, 255, 0, 0, (menu_text_base + 1220), (menu_text_base + 1226));
  send_rip_button(365, 275, 0, 0, (menu_text_base + 1233), (menu_text_base + 1239));
  send_rip_button(365, 295, 0, 0, (menu_text_base + 1246), (menu_text_base + 1251));
  send_rip_button(510, 200, 0, 0, (menu_text_base + 1257), (menu_text_base + 1268));
  
  send_rip_button_style(2, 7);
  send_rip_button(490, 238, 0, 0, (menu_text_base + 1275), (menu_text_base + 1275));
  send_rip_button(510, 238, 0, 0, (menu_text_base + 1277), (menu_text_base + 1277));
  send_rip_button(530, 238, 0, 0, (menu_text_base + 1279), (menu_text_base + 1279));
  send_rip_button(490, 258, 0, 0, (menu_text_base + 1281), (menu_text_base + 1281));
  send_rip_button(510, 258, 0, 0, (menu_text_base + 1283), (menu_text_base + 1283));
  send_rip_button(530, 258, 0, 0, (menu_text_base + 1285), (menu_text_base + 1285));
  send_rip_button(490, 278, 0, 0, (menu_text_base + 1287), (menu_text_base + 1287));
  send_rip_button(510, 278, 0, 0, (menu_text_base + 1289), (menu_text_base + 1289));
  send_rip_button(530, 278, 0, 0, (menu_text_base + 284), (menu_text_base + 284));
  send_rip_button(490, 298, 0, 0, (menu_text_base + 128), (menu_text_base + 946));
  send_rip_button(510, 298, 0, 0, (menu_text_base + 275), (menu_text_base + 275));
  send_rip_button(530, 298, 0, 0, (menu_text_base + 128), (menu_text_base + 946));
  
  send_rip_button(575, 238, 0, 0, (menu_text_base + 1291), (menu_text_base + 1293));
  send_rip_button(555, 258, 0, 0, (menu_text_base + 1297), (menu_text_base + 1007));
  send_rip_button(595, 258, 0, 0, (menu_text_base + 128), (menu_text_base + 1044));
  send_rip_button(575, 278, 0, 0, (menu_text_base + 1299), (menu_text_base + 992));
  
  send_rip_button_style(2, 4);
  send_rip_button(610, 305, 0, 0, (menu_text_base + 1301), (menu_text_base + 1303));
  send_rip_button(590, 305, 0, 0, (menu_text_base + 254), (menu_text_base + 1016));
  send_rip_button(570, 305, 0, 0, (menu_text_base + 1314), (menu_text_base + 1316));
  
  send_rip_button_style(0, 8);
  send_rip_query((menu_text_base + 1326));
  clear_menu_buttons();
  blank_menu_buttons();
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
#undef menu_text_base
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

/* 0x00413098  echo_repeat_command */
#define menu_text_base menu_text_base__5_13
#include "nt_port.h"
#include "messages.h"
extern char text_repeat_command[];
extern char text_text_2[];
extern char text_terminator_2[];
extern char menu_text_base[];
#undef menu_text_base
typedef long T657_absbtv(void);
#define absbtv (*(T657_absbtv *)dfaAbs)
typedef char* T658_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T658_article_for_word_call *)article_for_word)
typedef void T659_clsbtv(BTVFILE *);
#define clsbtv (*(T659_clsbtv *)dfaClose)
typedef int T660_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T660_daily_demo_and_reset *)count_demo_logon)
typedef void T661_delbtv(void);
#define delbtv (*(T661_delbtv *)dfaDelete)
typedef short T662_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T662_dfa_anp *)dfaAcqNPLock)
typedef void T663_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T663_dfa_gab *)dfaGetAbsLock)
typedef short T664_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T664_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T665_dfa_open(const char *,short,int);
#define dfa_open (*(T665_dfa_open *)dfaOpen)
typedef void T666_dfa_update_v(void *,int);
#define dfa_update_v (*(T666_dfa_update_v *)dfaUpdateV)
typedef int T667_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T667_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T668_spell_table_view[64];
#define spell_table_view ((T668_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T669_empty_utility_text;
#define empty_utility_text ((T669_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T670_decimal_number_format_view;
#define decimal_number_format_view ((T670_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T671_unowned_shop_text;
#define unowned_shop_text ((T671_unowned_shop_text *)((char *)text_village_shop + 0))
typedef char T672_menu_text_base;
#define menu_text_base ((T672_menu_text_base *)((char *)nt_data_41b440 + 0))
typedef int T673_item_count_view;
#define item_count_view (*(T673_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T674_current_player_view;
#define current_player_view (*(T674_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T675_item_table_view;
#define item_table_view (*(T675_item_table_view *)((char *)&item_table + 0))
typedef char T676_shop_key_view;
#define shop_key_view ((T676_shop_key_view *)((char *)&shop_buf + 0))
typedef char T677_shop_owner_view;
#define shop_owner_view ((T677_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T678_shop_markup_view;
#define shop_markup_view (*(T678_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T679_shop_markdown_view;
#define shop_markdown_view (*(T679_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T680_default_markup_view;
#define default_markup_view (*(T680_default_markup_view *)((char *)option_val + 16))
typedef int T681_default_markdown_view;
#define default_markdown_view (*(T681_default_markdown_view *)((char *)option_val + 20))
typedef int T682_shop_file_view;
#define shop_file_view (*(T682_shop_file_view *)((char *)&shop_file + 0))
typedef char * T683_getmsg(int);
#define getmsg (*(T683_getmsg *)getMsgBlk)
typedef void T684_insbtv(void *);
#define insbtv (*(T684_insbtv *)dfaInsert)
typedef long T685_item_rating_call(int item, int amount);
#define item_rating_call (*(T685_item_rating_call *)item_rating)
typedef long T686_lrand(void);
#define lrand (*(T686_lrand *)_lrand)
typedef int T687_master_year;
#define master_year (*(T687_master_year *)((char *)year_key + 4))
typedef void *T688_note_file;
#define note_file (*(T688_note_file *)((char *)&linkhd_file + 0))
typedef short T689_qnpbtv(int);
#define qnpbtv (*(T689_qnpbtv *)dfaQueryNP)
typedef short T690_qrybtv(const void *,int,int);
#define qrybtv (*(T690_qrybtv *)dfaQuery)
typedef void T691_setbtv(BTVFILE *);
#define setbtv (*(T691_setbtv *)dfaSetBlk)
typedef int T692_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T692_shop_price_percent_call *)shop_price_percent)
typedef char* T693_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T693_signed_two_digits_call *)signed_two_digits)
typedef char * T694_room_key_text_call(int,int,int);
#define room_key_text_call (*(T694_room_key_text_call *)room_key_text)
typedef void * T695_memset_call(void *,int,unsigned);
#define memset_call (*(T695_memset_call *)memset)
typedef void * T696_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T696_strncpy_call *)strncpy)
typedef int T697_toupper_call(int);
#define toupper_call (*(T697_toupper_call *)toupper)
typedef void * T698_strcpy_call(void *,const void *);
#define strcpy_call (*(T698_strcpy_call *)strcpy)
typedef short T699_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T699_dfa_query_call *)dfaQuery)
typedef void T700_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T700_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T701_dfa_set_block_call(int);
#define dfa_set_block_call (*(T701_dfa_set_block_call *)dfaSetBlk)
typedef int T702_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T702_dfa_absolute_position_call *)dfaAbs)
typedef void T703_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T703_show_console_status_call *)shocst)
typedef short T704_same_as_call(const void *,const void *);
#define same_as_call (*(T704_same_as_call *)sameas)
typedef short T705_same_in_call(const void *,const void *);
#define same_in_call (*(T705_same_in_call *)sameto)
typedef char * T706_format_text_call(const char *,...);
#define format_text_call (*(T706_format_text_call *)spr)
typedef void T707_updbtv(void *);
#define updbtv (*(T707_updbtv *)dfaUpdate)
/*
 * Shows the user the last command the user typed and tells the other players
 * in the room .
 * Original address: 0x00413098.
 */
void echo_repeat_command(void)
{
  int i;

  prf((menu_text_base + 1332));
  for (i = 0; i < 3; i++) {
    prf((menu_text_base + 1349), cur_plr->last_args[i]);
  }
  prf((menu_text_base + 545));
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, -1, 0);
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
#undef menu_text_base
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

/* 0x0041311A  draw_rip_character_menu */
#define menu_text_base menu_text_base__5_14
#include "nt_port.h"
#include "messages.h"
extern char text_terminator[];
extern char text_select[];
extern char text_bury_2[];
extern char text_thief[];
extern char text_1_m[];
extern char text_priest[];
extern char text_2_m[];
extern char text_wizard[];
extern char text_3_m[];
extern char text_warrior[];
extern char text_4_m[];
extern char text_mage[];
extern char text_5_m[];
extern char text_redisplay[];
extern char text_m_2[];
extern char text_bury_thief[];
extern char text_bury_1_m_m[];
extern char text_bury_priest[];
extern char text_bury_2_m_m[];
extern char text_bury_wizard[];
extern char text_bury_3_m_m[];
extern char text_bury_warrior[];
extern char text_bury_4_m_m[];
extern char text_bury_mage[];
extern char text_bury_5_m[];
extern char text_exit[];
extern char text_x_m[];
extern char menu_text_base[];
#undef menu_text_base
typedef long T708_absbtv(void);
#define absbtv (*(T708_absbtv *)dfaAbs)
typedef char* T709_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T709_article_for_word_call *)article_for_word)
typedef void T710_clsbtv(BTVFILE *);
#define clsbtv (*(T710_clsbtv *)dfaClose)
typedef int T711_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T711_daily_demo_and_reset *)count_demo_logon)
typedef void T712_delbtv(void);
#define delbtv (*(T712_delbtv *)dfaDelete)
typedef short T713_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T713_dfa_anp *)dfaAcqNPLock)
typedef void T714_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T714_dfa_gab *)dfaGetAbsLock)
typedef short T715_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T715_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T716_dfa_open(const char *,short,int);
#define dfa_open (*(T716_dfa_open *)dfaOpen)
typedef void T717_dfa_update_v(void *,int);
#define dfa_update_v (*(T717_dfa_update_v *)dfaUpdateV)
typedef int T718_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T718_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T719_spell_table_view[64];
#define spell_table_view ((T719_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T720_empty_utility_text;
#define empty_utility_text ((T720_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T721_decimal_number_format_view;
#define decimal_number_format_view ((T721_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T722_unowned_shop_text;
#define unowned_shop_text ((T722_unowned_shop_text *)((char *)text_village_shop + 0))
typedef char T723_menu_text_base;
#define menu_text_base ((T723_menu_text_base *)((char *)nt_data_41b440 + 0))
typedef int T724_item_count_view;
#define item_count_view (*(T724_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T725_current_player_view;
#define current_player_view (*(T725_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T726_item_table_view;
#define item_table_view (*(T726_item_table_view *)((char *)&item_table + 0))
typedef char T727_shop_key_view;
#define shop_key_view ((T727_shop_key_view *)((char *)&shop_buf + 0))
typedef char T728_shop_owner_view;
#define shop_owner_view ((T728_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T729_shop_markup_view;
#define shop_markup_view (*(T729_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T730_shop_markdown_view;
#define shop_markdown_view (*(T730_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T731_default_markup_view;
#define default_markup_view (*(T731_default_markup_view *)((char *)option_val + 16))
typedef int T732_default_markdown_view;
#define default_markdown_view (*(T732_default_markdown_view *)((char *)option_val + 20))
typedef int T733_shop_file_view;
#define shop_file_view (*(T733_shop_file_view *)((char *)&shop_file + 0))
typedef char * T734_getmsg(int);
#define getmsg (*(T734_getmsg *)getMsgBlk)
typedef void T735_insbtv(void *);
#define insbtv (*(T735_insbtv *)dfaInsert)
typedef long T736_item_rating_call(int item, int amount);
#define item_rating_call (*(T736_item_rating_call *)item_rating)
typedef long T737_lrand(void);
#define lrand (*(T737_lrand *)_lrand)
typedef int T738_master_year;
#define master_year (*(T738_master_year *)((char *)year_key + 4))
typedef void *T739_note_file;
#define note_file (*(T739_note_file *)((char *)&linkhd_file + 0))
typedef short T740_qnpbtv(int);
#define qnpbtv (*(T740_qnpbtv *)dfaQueryNP)
typedef short T741_qrybtv(const void *,int,int);
#define qrybtv (*(T741_qrybtv *)dfaQuery)
typedef void T742_setbtv(BTVFILE *);
#define setbtv (*(T742_setbtv *)dfaSetBlk)
typedef int T743_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T743_shop_price_percent_call *)shop_price_percent)
typedef char* T744_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T744_signed_two_digits_call *)signed_two_digits)
typedef char * T745_room_key_text_call(int,int,int);
#define room_key_text_call (*(T745_room_key_text_call *)room_key_text)
typedef void * T746_memset_call(void *,int,unsigned);
#define memset_call (*(T746_memset_call *)memset)
typedef void * T747_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T747_strncpy_call *)strncpy)
typedef int T748_toupper_call(int);
#define toupper_call (*(T748_toupper_call *)toupper)
typedef void * T749_strcpy_call(void *,const void *);
#define strcpy_call (*(T749_strcpy_call *)strcpy)
typedef short T750_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T750_dfa_query_call *)dfaQuery)
typedef void T751_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T751_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T752_dfa_set_block_call(int);
#define dfa_set_block_call (*(T752_dfa_set_block_call *)dfaSetBlk)
typedef int T753_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T753_dfa_absolute_position_call *)dfaAbs)
typedef void T754_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T754_show_console_status_call *)shocst)
typedef short T755_same_as_call(const void *,const void *);
#define same_as_call (*(T755_same_as_call *)sameas)
typedef short T756_same_in_call(const void *,const void *);
#define same_in_call (*(T756_same_in_call *)sameto)
typedef char * T757_format_text_call(const char *,...);
#define format_text_call (*(T757_format_text_call *)spr)
typedef void T758_updbtv(void *);
#define updbtv (*(T758_updbtv *)dfaUpdate)
/*
 * Draws the screen for choosing a character of the account for a RIP user:
 * "Select" with the five characters (Thief, Priest, Wizard, Warrior, Mage; a
 * button sends the number 1 to 5), "Redisplay", "Bury" with a button for each
 * character (bury n) and Exit.
 * Original address: 0x0041311A.
 */
void draw_rip_character_menu(void)
{
  

  send_rip_reset_windows();
  send_rip_kill_fields();
  send_rip_text_window(2, 1, 70, 24, 1);
  send_rip_bar(0, 0, 505, 220);
  
  send_rip_button_style(1, 7);
  send_rip_button(3, 230, 625, 320, (menu_text_base + 10), (menu_text_base + 10));
  
  send_rip_move(13, 235);
  send_rip_font_style(0, 0, 0);
  send_rip_color(4);
  send_rip_text((menu_text_base + 1353));
  send_rip_move(283, 235);
  send_rip_text((menu_text_base + 1360));
  

  send_rip_button_style(0, 8);
  send_rip_button(10, 250, 0, 0, (menu_text_base + 1365), (menu_text_base + 1371));
  send_rip_button(10, 272, 0, 0, (menu_text_base + 1375), (menu_text_base + 1382));
  send_rip_button(10, 294, 0, 0, (menu_text_base + 1386), (menu_text_base + 1393));
  send_rip_button(130, 250, 0, 0, (menu_text_base + 1397), (menu_text_base + 1405));
  send_rip_button(130, 272, 0, 0, (menu_text_base + 1409), (menu_text_base + 1414));
  send_rip_button(130, 294, 0, 0, (menu_text_base + 1418), (menu_text_base + 1428));
  
  send_rip_button(280, 250, 0, 0, (menu_text_base + 1432), (menu_text_base + 1443));
  send_rip_button(280, 272, 0, 0, (menu_text_base + 1455), (menu_text_base + 1467));
  send_rip_button(280, 294, 0, 0, (menu_text_base + 1479), (menu_text_base + 1491));
  send_rip_button(400, 250, 0, 0, (menu_text_base + 1503), (menu_text_base + 1516));
  send_rip_button(400, 272, 0, 0, (menu_text_base + 1528), (menu_text_base + 1538));
  send_rip_button(400, 294, 0, 0, (menu_text_base + 1011), (menu_text_base + 1016));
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
#undef menu_text_base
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

/* 0x00413385  rip_command */
#include "nt_port.h"
#include "messages.h"
extern char text_type_rip_on_to_return_to_rip_mode[];
typedef long T759_absbtv(void);
#define absbtv (*(T759_absbtv *)dfaAbs)
typedef char* T760_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T760_article_for_word_call *)article_for_word)
typedef void T761_clsbtv(BTVFILE *);
#define clsbtv (*(T761_clsbtv *)dfaClose)
typedef int T762_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T762_daily_demo_and_reset *)count_demo_logon)
typedef void T763_delbtv(void);
#define delbtv (*(T763_delbtv *)dfaDelete)
typedef short T764_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T764_dfa_anp *)dfaAcqNPLock)
typedef void T765_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T765_dfa_gab *)dfaGetAbsLock)
typedef short T766_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T766_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T767_dfa_open(const char *,short,int);
#define dfa_open (*(T767_dfa_open *)dfaOpen)
typedef void T768_dfa_update_v(void *,int);
#define dfa_update_v (*(T768_dfa_update_v *)dfaUpdateV)
typedef int T769_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T769_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T770_spell_table_view[64];
#define spell_table_view ((T770_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T771_empty_utility_text;
#define empty_utility_text ((T771_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T772_decimal_number_format_view;
#define decimal_number_format_view ((T772_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T773_unowned_shop_text;
#define unowned_shop_text ((T773_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T774_item_count_view;
#define item_count_view (*(T774_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T775_current_player_view;
#define current_player_view (*(T775_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T776_item_table_view;
#define item_table_view (*(T776_item_table_view *)((char *)&item_table + 0))
typedef char T777_shop_key_view;
#define shop_key_view ((T777_shop_key_view *)((char *)&shop_buf + 0))
typedef char T778_shop_owner_view;
#define shop_owner_view ((T778_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T779_shop_markup_view;
#define shop_markup_view (*(T779_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T780_shop_markdown_view;
#define shop_markdown_view (*(T780_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T781_default_markup_view;
#define default_markup_view (*(T781_default_markup_view *)((char *)option_val + 16))
typedef int T782_default_markdown_view;
#define default_markdown_view (*(T782_default_markdown_view *)((char *)option_val + 20))
typedef int T783_shop_file_view;
#define shop_file_view (*(T783_shop_file_view *)((char *)&shop_file + 0))
typedef char * T784_getmsg(int);
#define getmsg (*(T784_getmsg *)getMsgBlk)
typedef void T785_insbtv(void *);
#define insbtv (*(T785_insbtv *)dfaInsert)
typedef long T786_item_rating_call(int item, int amount);
#define item_rating_call (*(T786_item_rating_call *)item_rating)
typedef long T787_lrand(void);
#define lrand (*(T787_lrand *)_lrand)
typedef int T788_master_year;
#define master_year (*(T788_master_year *)((char *)year_key + 4))
typedef void *T789_note_file;
#define note_file (*(T789_note_file *)((char *)&linkhd_file + 0))
typedef short T790_qnpbtv(int);
#define qnpbtv (*(T790_qnpbtv *)dfaQueryNP)
typedef short T791_qrybtv(const void *,int,int);
#define qrybtv (*(T791_qrybtv *)dfaQuery)
typedef void T792_setbtv(BTVFILE *);
#define setbtv (*(T792_setbtv *)dfaSetBlk)
typedef int T793_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T793_shop_price_percent_call *)shop_price_percent)
typedef char* T794_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T794_signed_two_digits_call *)signed_two_digits)
typedef char * T795_room_key_text_call(int,int,int);
#define room_key_text_call (*(T795_room_key_text_call *)room_key_text)
typedef void * T796_memset_call(void *,int,unsigned);
#define memset_call (*(T796_memset_call *)memset)
typedef void * T797_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T797_strncpy_call *)strncpy)
typedef int T798_toupper_call(int);
#define toupper_call (*(T798_toupper_call *)toupper)
typedef void * T799_strcpy_call(void *,const void *);
#define strcpy_call (*(T799_strcpy_call *)strcpy)
typedef short T800_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T800_dfa_query_call *)dfaQuery)
typedef void T801_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T801_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T802_dfa_set_block_call(int);
#define dfa_set_block_call (*(T802_dfa_set_block_call *)dfaSetBlk)
typedef int T803_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T803_dfa_absolute_position_call *)dfaAbs)
typedef void T804_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T804_show_console_status_call *)shocst)
typedef short T805_same_as_call(const void *,const void *);
#define same_as_call (*(T805_same_as_call *)sameas)
typedef short T806_same_in_call(const void *,const void *);
#define same_in_call (*(T806_same_in_call *)sameto)
typedef char * T807_format_text_call(const char *,...);
#define format_text_call (*(T807_format_text_call *)spr)
typedef void T808_updbtv(void *);
#define updbtv (*(T808_updbtv *)dfaUpdate)
/*
 * The command RIP typed with a second word: "rip n" (switch RIP on and draw
 * the game screen) or "rip f" (leave RIP and tell the user to type RIP ON to
 * return). Any other word, or no word, goes to the game's own command
 * handler.
 * Original address: 0x00413385.
 */
void rip_command(void)
{
  
  if (cur_user <= nterms - 1) {
    
    if (margc < 2) {
      show_help();
    } else {
      if (cur_user < nterms) {
        switch (toupper(margv[1][1])) {
          
          case 'N':
            rip_on_for_user[cur_user] = 1;
            resetrip_command();
            break;
          

          case 'F':
            send_rip_reset_windows();
            prf(text_type_rip_on_to_return_to_rip_mode);
            outprf(usrnum);
            rip_on_for_user[cur_user] = 0;
            break;
          
          default:
            show_help();
            break;
        }
      }
    }
  }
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

/* 0x00413422  open_game_file */
#include "nt_port.h"
#include "messages.h"
extern char text_text_text_9[];
typedef long T809_absbtv(void);
#define absbtv (*(T809_absbtv *)dfaAbs)
typedef char* T810_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T810_article_for_word_call *)article_for_word)
typedef void T811_clsbtv(BTVFILE *);
#define clsbtv (*(T811_clsbtv *)dfaClose)
typedef int T812_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T812_daily_demo_and_reset *)count_demo_logon)
typedef void T813_delbtv(void);
#define delbtv (*(T813_delbtv *)dfaDelete)
typedef short T814_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T814_dfa_anp *)dfaAcqNPLock)
typedef void T815_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T815_dfa_gab *)dfaGetAbsLock)
typedef short T816_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T816_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T817_dfa_open(const char *,short,int);
#define dfa_open (*(T817_dfa_open *)dfaOpen)
typedef void T818_dfa_update_v(void *,int);
#define dfa_update_v (*(T818_dfa_update_v *)dfaUpdateV)
typedef int T819_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T819_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T820_spell_table_view[64];
#define spell_table_view ((T820_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T821_empty_utility_text;
#define empty_utility_text ((T821_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T822_decimal_number_format_view;
#define decimal_number_format_view ((T822_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T823_unowned_shop_text;
#define unowned_shop_text ((T823_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T824_item_count_view;
#define item_count_view (*(T824_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T825_current_player_view;
#define current_player_view (*(T825_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T826_item_table_view;
#define item_table_view (*(T826_item_table_view *)((char *)&item_table + 0))
typedef char T827_shop_key_view;
#define shop_key_view ((T827_shop_key_view *)((char *)&shop_buf + 0))
typedef char T828_shop_owner_view;
#define shop_owner_view ((T828_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T829_shop_markup_view;
#define shop_markup_view (*(T829_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T830_shop_markdown_view;
#define shop_markdown_view (*(T830_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T831_default_markup_view;
#define default_markup_view (*(T831_default_markup_view *)((char *)option_val + 16))
typedef int T832_default_markdown_view;
#define default_markdown_view (*(T832_default_markdown_view *)((char *)option_val + 20))
typedef int T833_shop_file_view;
#define shop_file_view (*(T833_shop_file_view *)((char *)&shop_file + 0))
typedef char * T834_getmsg(int);
#define getmsg (*(T834_getmsg *)getMsgBlk)
typedef void T835_insbtv(void *);
#define insbtv (*(T835_insbtv *)dfaInsert)
typedef long T836_item_rating_call(int item, int amount);
#define item_rating_call (*(T836_item_rating_call *)item_rating)
typedef long T837_lrand(void);
#define lrand (*(T837_lrand *)_lrand)
typedef int T838_master_year;
#define master_year (*(T838_master_year *)((char *)year_key + 4))
typedef void *T839_note_file;
#define note_file (*(T839_note_file *)((char *)&linkhd_file + 0))
typedef short T840_qnpbtv(int);
#define qnpbtv (*(T840_qnpbtv *)dfaQueryNP)
typedef short T841_qrybtv(const void *,int,int);
#define qrybtv (*(T841_qrybtv *)dfaQuery)
typedef void T842_setbtv(BTVFILE *);
#define setbtv (*(T842_setbtv *)dfaSetBlk)
typedef int T843_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T843_shop_price_percent_call *)shop_price_percent)
typedef char* T844_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T844_signed_two_digits_call *)signed_two_digits)
typedef char * T845_room_key_text_call(int,int,int);
#define room_key_text_call (*(T845_room_key_text_call *)room_key_text)
typedef void * T846_memset_call(void *,int,unsigned);
#define memset_call (*(T846_memset_call *)memset)
typedef void * T847_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T847_strncpy_call *)strncpy)
typedef int T848_toupper_call(int);
#define toupper_call (*(T848_toupper_call *)toupper)
typedef void * T849_strcpy_call(void *,const void *);
#define strcpy_call (*(T849_strcpy_call *)strcpy)
typedef short T850_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T850_dfa_query_call *)dfaQuery)
typedef void T851_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T851_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T852_dfa_set_block_call(int);
#define dfa_set_block_call (*(T852_dfa_set_block_call *)dfaSetBlk)
typedef int T853_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T853_dfa_absolute_position_call *)dfaAbs)
typedef void T854_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T854_show_console_status_call *)shocst)
typedef short T855_same_as_call(const void *,const void *);
#define same_as_call (*(T855_same_as_call *)sameas)
typedef short T856_same_in_call(const void *,const void *);
#define same_in_call (*(T856_same_in_call *)sameto)
typedef char * T857_format_text_call(const char *,...);
#define format_text_call (*(T857_format_text_call *)spr)
typedef void T858_updbtv(void *);
#define updbtv (*(T858_updbtv *)dfaUpdate)
/*
 * Opens one of the Btrieve files of the game: the file name is put after the
 * data directory (data_dir) with a backslash, and the file is opened with the
 * record length given.
 * Original address: 0x00413422.
 */
BTVFILE* open_game_file(            
                        char* name, 
                        int reclen)
{
  char path[100]; 

  sprintf(path, text_text_text_9, data_dir, name);
  return dfa_open(path,(short)reclen,0);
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

/* 0x00413459  strip_line_endings */
#include "nt_port.h"
typedef long T859_absbtv(void);
#define absbtv (*(T859_absbtv *)dfaAbs)
typedef char* T860_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T860_article_for_word_call *)article_for_word)
typedef void T861_clsbtv(BTVFILE *);
#define clsbtv (*(T861_clsbtv *)dfaClose)
typedef int T862_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T862_daily_demo_and_reset *)count_demo_logon)
typedef void T863_delbtv(void);
#define delbtv (*(T863_delbtv *)dfaDelete)
typedef short T864_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T864_dfa_anp *)dfaAcqNPLock)
typedef void T865_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T865_dfa_gab *)dfaGetAbsLock)
typedef short T866_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T866_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T867_dfa_open(const char *,short,int);
#define dfa_open (*(T867_dfa_open *)dfaOpen)
typedef void T868_dfa_update_v(void *,int);
#define dfa_update_v (*(T868_dfa_update_v *)dfaUpdateV)
typedef int T869_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T869_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T870_spell_table_view[64];
#define spell_table_view ((T870_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T871_empty_utility_text;
#define empty_utility_text ((T871_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T872_decimal_number_format_view;
#define decimal_number_format_view ((T872_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T873_unowned_shop_text;
#define unowned_shop_text ((T873_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T874_item_count_view;
#define item_count_view (*(T874_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T875_current_player_view;
#define current_player_view (*(T875_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T876_item_table_view;
#define item_table_view (*(T876_item_table_view *)((char *)&item_table + 0))
typedef char T877_shop_key_view;
#define shop_key_view ((T877_shop_key_view *)((char *)&shop_buf + 0))
typedef char T878_shop_owner_view;
#define shop_owner_view ((T878_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T879_shop_markup_view;
#define shop_markup_view (*(T879_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T880_shop_markdown_view;
#define shop_markdown_view (*(T880_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T881_default_markup_view;
#define default_markup_view (*(T881_default_markup_view *)((char *)option_val + 16))
typedef int T882_default_markdown_view;
#define default_markdown_view (*(T882_default_markdown_view *)((char *)option_val + 20))
typedef int T883_shop_file_view;
#define shop_file_view (*(T883_shop_file_view *)((char *)&shop_file + 0))
typedef char * T884_getmsg(int);
#define getmsg (*(T884_getmsg *)getMsgBlk)
typedef void T885_insbtv(void *);
#define insbtv (*(T885_insbtv *)dfaInsert)
typedef long T886_item_rating_call(int item, int amount);
#define item_rating_call (*(T886_item_rating_call *)item_rating)
typedef long T887_lrand(void);
#define lrand (*(T887_lrand *)_lrand)
typedef int T888_master_year;
#define master_year (*(T888_master_year *)((char *)year_key + 4))
typedef void *T889_note_file;
#define note_file (*(T889_note_file *)((char *)&linkhd_file + 0))
typedef short T890_qnpbtv(int);
#define qnpbtv (*(T890_qnpbtv *)dfaQueryNP)
typedef short T891_qrybtv(const void *,int,int);
#define qrybtv (*(T891_qrybtv *)dfaQuery)
typedef void T892_setbtv(BTVFILE *);
#define setbtv (*(T892_setbtv *)dfaSetBlk)
typedef int T893_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T893_shop_price_percent_call *)shop_price_percent)
typedef char* T894_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T894_signed_two_digits_call *)signed_two_digits)
typedef char * T895_room_key_text_call(int,int,int);
#define room_key_text_call (*(T895_room_key_text_call *)room_key_text)
typedef void * T896_memset_call(void *,int,unsigned);
#define memset_call (*(T896_memset_call *)memset)
typedef void * T897_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T897_strncpy_call *)strncpy)
typedef int T898_toupper_call(int);
#define toupper_call (*(T898_toupper_call *)toupper)
typedef void * T899_strcpy_call(void *,const void *);
#define strcpy_call (*(T899_strcpy_call *)strcpy)
typedef short T900_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T900_dfa_query_call *)dfaQuery)
typedef void T901_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T901_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T902_dfa_set_block_call(int);
#define dfa_set_block_call (*(T902_dfa_set_block_call *)dfaSetBlk)
typedef int T903_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T903_dfa_absolute_position_call *)dfaAbs)
typedef void T904_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T904_show_console_status_call *)shocst)
typedef short T905_same_as_call(const void *,const void *);
#define same_as_call (*(T905_same_as_call *)sameas)
typedef short T906_same_in_call(const void *,const void *);
#define same_in_call (*(T906_same_in_call *)sameto)
typedef char * T907_format_text_call(const char *,...);
#define format_text_call (*(T907_format_text_call *)spr)
typedef void T908_updbtv(void *);
#define updbtv (*(T908_updbtv *)dfaUpdate)
/*
 * Copy input_text into an 80-byte line, remove the first LF and CR, and
 * return the shared stripped-line buffer.
 * Original address: 0x00413459.
 */
char *strip_line_endings(char *input_text) {
 char line[80];char *p;
 stzcpy(line,input_text,80);
 if((p=strchr(line,10))!=NULL) *p=0;
 if((p=strchr(line,13))!=NULL) *p=0;
 stzcpy(stripped_line_buffer,line,80);(void)p;return stripped_line_buffer;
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
extern void dfsthn();

struct nt_module mutants_module = {"", {(void *)mutants_logon, (void *)mutants_input, (void *)dfsthn, 0, 0, (void *)mutants_hangup, (void *)mutants_midnight_cleanup, (void *)mutants_delete_account, (void *)mutants_shutdown}};
int class_option[10][5] = {
    {116, 210, 304, 398, 492},
    {126, 220, 314, 408, 502},
    {136, 230, 324, 418, 512},
    {146, 240, 334, 428, 522},
    {156, 250, 344, 438, 532},
    {166, 260, 354, 448, 542},
    {176, 270, 364, 458, 552},
    {186, 280, 374, 468, 562},
    {196, 290, 384, 478, 572},
    {206, 300, 394, 488, 582}
};
long option_min = -2147483647L;
long option_max = 2147483647L;
char nt_data_41b440[] = "MJWMUT.MDF";
char text_mjwmutx_mcv[] = "MJWMUTX.MCV";
char text_mjwmutr_dat[] = "MJWMUTR.DAT";
char text_mjwmuts_dat[] = "MJWMUTS.DAT";
char text_mjwmutpl_dat[] = "MJWMUTPL.DAT";
char text_mjwmutlo_dat[] = "MJWMUTLO.DAT";
char text_mjwmuthi_dat[] = "MJWMUTHI.DAT";
char text_mjwmuti_dat[] = "MJWMUTI.DAT";
char text_mjwmutm_dat[] = "MJWMUTM.DAT";
char text_no_monsters_on_file[] = "NO MONSTERS ON FILE";
char text_cannot_find_first_monster_record[] = "CANNOT FIND FIRST MONSTER RECORD";
char text_no_items_on_file[] = "NO ITEMS ON FILE";
char text_cannot_find_first_item_record[] = "CANNOT FIND FIRST ITEM RECORD";
char text_mjwmut_ixx[] = "mjwmut.ixx";
char text_rb[] = "rb";
char text_mutants_cannot_find_mutmap_ixx[] = "MUTANTS: Cannot find MUTMAP.IXX";
char text_character_character_character_3[8] = "%c%c%c";
char text_mutants_4_00[] = "Mutants 4.00";
char text_55394939[] = "55394939";
char text_1_36m_2[] = "\033[1;36m";
char text_mutants_cleanup[] = "Mutants Cleanup";
char text_village_shop_4[14] = "Village Shop";
char text_for_sale_3[] = "FOR SALE";
char text_power_of_sale_number[] = "POWER OF SALE $ %ld";
char text_one_of_your_stores_could_not_meet_its_tax[] = "One of your stores could not meet its tax commitments.";
char text_your_text_has_been_buried_and_layed_to_rest[] = "Your %s has been buried and layed to rest.";
char text_mutants_cleanup_done[] = "Mutants cleanup done!";
char text_bury[] = "BURY";
char text_text_text_has_just_arrived_into_this_world_2[] = "%s %s has just arrived into this world";
char text_sorry_this_demo_has_expired[] = "Sorry,this demo has expired!\r";
char text_please_tell_your_sysop_how_much_you_enjoy_mutants[] = "Please tell your SYSOP how much you enjoy MUTANTS!\r";
char text_and_ask_him_her_to_register_this_great_game[] = "and ask him/her to register this great game!\r";
char text_last[] = "last";
char text_hey_you_re_dead_2[] = "\r***\rHey! You're dead!\r\r";
char text_whoops_since_this_is_only_a_demo_you_can[] = "Whoops! Since this is only a demo,you can only have\r";
char text_a_maximum_of_400000_points_please_ask_your_sysop[] = "a maximum of 400000 points! Please ask your SYSOP to\r";
char text_register_this_great_game_so_that_you_d_be[] = "register this great game,so that you'd be able to get\r";
char text_the_full_benifits_of_the_real_mutants[] = "the full benifits of the real MUTANTS!\r";
char text_text_11[] = "%s";
char text_1_37m_2[] = "\033[1;37m";
char text_mutants_v3_10a[] = "Mutants! V3.10a";
char text_c_1991_94_majorware_inc[] = "(C) 1991-94 Majorware Inc.";
char text_play_mutants[] = "Play Mutants!";
char text_p[1] = "P";
char text_m[] = "^M";
char text_information[] = "Information";
char text_i_m[] = "I^M";
char text_high_scores[] = "High Scores";
char text_h_m[] = "H^M";
char text_mutantlink[] = "MutantLink";
char text_s_m[] = "S^M";
char text_whats_new[] = "Whats new?";
char text_w_m[] = "W^M";
char text_exit[] = "Exit";
char text_x_m[] = "X^M";
char text_inventory[] = "Inventory";
char text_inv_m[] = "INV^M";
char text_items_2[] = "Items";
char text_ite_m[] = "ITE^M";
char text_who_s_around[] = "Who's Around";
char text_who_m[] = "WHO^M";
char text_stat[] = "Stat";
char text_sta_m[] = "STA^M";
char text_get_item[] = "Get Item";
char text_get[] = "GET ";
char text_point_staff[] = "Point Staff";
char text_point[] = "POINT ";
char text_combat_2[] = "Combat";
char text_combat_3[] = "COMBAT ";
char text_wield_item[] = "Wield Item";
char text_wield[] = "WIELD ";
char text_heal_yourself[] = "Heal Yourself";
char text_heal_m[] = "HEAL^M";
char text_look[] = "Look";
char text_look_m[] = "LOOK^M";
char text_travel[] = "Travel";
char text_travel_2[] = "TRAVEL ";
char text_convert[] = "Convert";
char text_convert_2[] = "CONVERT ";
char text_east_3[] = "EAST";
char text_east_4[] = "EAST ";
char text_north_4[] = "NORTH";
char text_north_5[] = "NORTH ";
char text_south_3[] = "SOUTH";
char text_south_4[] = "SOUTH ";
char text_west_3[] = "WEST";
char text_west_4[] = "WEST ";
char text_repeat_cmd[] = "REPEAT CMD";
char text_last_m[] = "LAST^M";
char nt_data_41b93b[] = "1";
char nt_data_41b93d[] = "2";
char nt_data_41b93f[] = "3";
char nt_data_41b941[] = "4";
char text_5[] = "5";
char text_6[] = "6";
char text_7[] = "7";
char nt_data_41b949[] = "8";
char nt_data_41b94b[] = "N";
char text_n_m[] = "N^M";
char text_w[] = "W";
char nt_data_41b953[] = "S";
char nt_data_41b955[] = "R";
char text_resetrip_m[] = "RESETRIP^M";
char nt_data_41b962[] = "O";
char text_rip_off_m[] = "RIP OFF^M";
char text_smf[] = "$SMF$";
char text_repeat_command[] = "REPEAT COMMAND: ";
char nt_data_41b985[] = "%s ";
char text_select[] = "Select";
char text_bury_2[] = "Bury";
char text_thief[] = "Thief";
char text_1_m[] = "1^M";
char text_priest[] = "Priest";
char text_2_m[] = "2^M";
char text_wizard[] = "Wizard";
char text_3_m[] = "3^M";
char text_warrior[] = "Warrior";
char text_4_m[] = "4^M";
char text_mage[] = "Mage";
char text_5_m[] = "5^M";
char text_redisplay[] = "Redisplay";
char text_m_2[] = "?^M";
char text_bury_thief[] = "Bury Thief";
char text_bury_1_m_m[] = "bury 1^M?^M";
char text_bury_priest[] = "Bury Priest";
char text_bury_2_m_m[] = "bury 2^M?^M";
char text_bury_wizard[] = "Bury Wizard";
char text_bury_3_m_m[] = "bury 3^M?^M";
char text_bury_warrior[] = "Bury Warrior";
char text_bury_4_m_m[] = "bury 4^M?^M";
char text_bury_mage[] = "Bury Mage";
char text_bury_5_m[] = "bury 5^M";
char text_type_rip_on_to_return_to_rip_mode[] = "Type RIP ON to return to RIP MODE.\r";
char text_text_text_9[9] = "%s\\%s";
