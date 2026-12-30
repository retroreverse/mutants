/* MUTGAME.C: recovered functions move_player .. shop_sell_price in target order. */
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

/* 0x00407ECC  move_player */
#include "nt_port.h"
#include "messages.h"
extern char text_you_get_thrown_back[];
extern char text_a_magical_force_strikes_you_and_throws_you_back[];
extern char text_you_get_the_feeling_you_should_leave[];
extern char text_terminator_43[];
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
#define current_player_view (*(T17_current_player_view *)((char *)&spare_plr + -4))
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
 * The movement command: "n", "north", "e", "east", "s", "south", "w" and
 * "west" all run this routine, and the word the player typed (word_buf) tells
 * it which way to go. The direction number (0 to 3 for north, south, east and
 * west, from direction_from_word) indexes three tables of steps in the shared
 * data: x at dir_dx, y at dir_dy and the year at dir_dyear. Every position is
 * kept between -98 and 98 on the x and y axes.
 * Original address: 0x00407ECC.
 */
void move_player(void)
{
  int sign; 
  int dir;  

  
  if (cur_plr->option_bits & 0x40) {
    send_game_message(cur_user, ENCUMB2);
    return;
  }
  


  dir = direction_from_word(word_buf);
  sign = 1;
  if (dir == 1 || dir == 3) {
    sign = -1;
  }
  
  if (room_buf.exits[dir] == 0) {
    if (cur_plr->option_bits & 1) {
      if (cur_plr->x + dir_dx[dir] > 98 || cur_plr->x + dir_dx[dir] < -98 ||
          cur_plr->y + dir_dy[dir] > 98 || cur_plr->y + dir_dy[dir] < -98) {
        prf(text_you_get_thrown_back);
        flush_starred_output(cur_user);
        return;
      }
      
      open_exits_to_new_place(cur_plr->x + dir_dx[dir],
                              cur_plr->y + dir_dy[dir],
                              cur_plr->year + dir_dyear[dir]);
      cur_plr->x += dir_dx[dir];
      cur_plr->y += dir_dy[dir];
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
    } else {
      send_game_message(cur_user, BLOCK);
    }
  }
  
  else if (room_buf.exits[dir] == 1 || room_buf.exits[dir] == 10) {
    

    if (place_is_dark(0) == 0 && (cur_plr->option_bits & 4) == 0) {
      show_red_message(SOLEFT, cur_plr, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
    }
    
    cur_plr->x = cur_plr->x + dir_dx[dir];
    cur_plr->y = cur_plr->y + dir_dy[dir];
    cur_plr->year = cur_plr->year + dir_dyear[dir];
    
    if (cur_plr->x < -98 || cur_plr->x > 98 || cur_plr->y < -98 ||
        cur_plr->y > 98) {
      prf(text_you_get_thrown_back);
      flush_starred_output(cur_user);
      cur_plr->x = cur_plr->x - dir_dx[dir];
      cur_plr->y = cur_plr->y - dir_dy[dir];
      cur_plr->year = cur_plr->year - dir_dyear[dir];
      return;
    }
    
    if (read_room_by_key(
            room_key_text(cur_plr->x, cur_plr->y, cur_plr->year)) == 0) {
      cur_plr->x = cur_plr->x - dir_dx[dir];
      cur_plr->y = cur_plr->y - dir_dy[dir];
      cur_plr->year = cur_plr->year - dir_dyear[dir];
      if (cur_user < nterms && cur_user > -1) {
        prf(text_a_magical_force_strikes_you_and_throws_you_back);
        prf(text_you_get_the_feeling_you_should_leave);
        outprf(usrnum);
      }
      return;
    }
    
    if (place_is_dark(0) == 0) {
      announce_light_lit();
    }
    slide_map_grid(dir_dx[dir], dir_dy[dir]);
    if ((cur_plr->option_bits & 1) == 0 &&
        sameas(room_buf.allowed_name, text_terminator_43) == 0 &&
        sameas(cur_plr->key0, room_buf.allowed_name) == 0) {
      send_game_message(cur_user, STRUCK);
      cur_plr->x = cur_plr->x - dir_dx[dir];
      cur_plr->y = cur_plr->y - dir_dy[dir];
      cur_plr->year = cur_plr->year - dir_dyear[dir];
      slide_map_grid(-dir_dx[dir], -dir_dy[dir]);
      show_red_message(STRUCK2, cur_plr, dir_names[dir + sign]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      return;
    }
    
    if (place_is_dark(0) == 0 && (cur_plr->option_bits & 4) == 0) {
      show_red_message(ARRIVE, cur_plr, dir_names[dir + sign]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 3);
    } else {
      show_red_message(FOOTCL);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
    }
    
    if (cur_user < line_count) {
      look_around();
    }
  }
  
  else if (room_buf.exits[dir] == 2) {
    send_game_message(cur_user, CANWI);
  } else if (room_buf.exits[dir] > 10 && room_buf.exits[dir] < 20) {
    send_game_message(cur_user, CANDO);
  } else if (room_buf.exits[dir] > 19) {
    send_game_message(cur_user, CANFO);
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

/* 0x004083F9  show_map */
#define game_text_base game_text_base__4_1
#include "nt_port.h"
#include "messages.h"
extern char text_north_3[];
extern char text_y[];
extern char text_character_2[];
extern char text_terminator_2[];
extern char text_m_maintenance_shop_t_trading_center_roadway[];
extern char game_text_base[];
#undef game_text_base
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
typedef unsigned char T62_spell_table_view[64];
#define spell_table_view ((T62_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T63_empty_utility_text;
#define empty_utility_text ((T63_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T64_decimal_number_format_view;
#define decimal_number_format_view ((T64_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T65_unowned_shop_text;
#define unowned_shop_text ((T65_unowned_shop_text *)((char *)text_village_shop + 0))
extern char text_you_get_thrown_back[];
typedef char T66_game_text_base;
#define game_text_base ((T66_game_text_base *)((char *)text_you_get_thrown_back + 0))
typedef int T67_item_count_view;
#define item_count_view (*(T67_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T68_current_player_view;
#define current_player_view (*(T68_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T69_item_table_view;
#define item_table_view (*(T69_item_table_view *)((char *)&item_table + 0))
typedef char T70_shop_key_view;
#define shop_key_view ((T70_shop_key_view *)((char *)&shop_buf + 0))
typedef char T71_shop_owner_view;
#define shop_owner_view ((T71_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T72_shop_markup_view;
#define shop_markup_view (*(T72_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T73_shop_markdown_view;
#define shop_markdown_view (*(T73_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T74_default_markup_view;
#define default_markup_view (*(T74_default_markup_view *)((char *)option_val + 16))
typedef int T75_default_markdown_view;
#define default_markdown_view (*(T75_default_markdown_view *)((char *)option_val + 20))
typedef int T76_shop_file_view;
#define shop_file_view (*(T76_shop_file_view *)((char *)&shop_file + 0))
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
typedef char * T88_room_key_text_call(int,int,int);
#define room_key_text_call (*(T88_room_key_text_call *)room_key_text)
typedef void * T89_memset_call(void *,int,unsigned);
#define memset_call (*(T89_memset_call *)memset)
typedef void * T90_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T90_strncpy_call *)strncpy)
typedef int T91_toupper_call(int);
#define toupper_call (*(T91_toupper_call *)toupper)
typedef void * T92_strcpy_call(void *,const void *);
#define strcpy_call (*(T92_strcpy_call *)strcpy)
typedef short T93_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T93_dfa_query_call *)dfaQuery)
typedef void T94_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T94_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T95_dfa_set_block_call(int);
#define dfa_set_block_call (*(T95_dfa_set_block_call *)dfaSetBlk)
typedef int T96_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T96_dfa_absolute_position_call *)dfaAbs)
typedef void T97_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T97_show_console_status_call *)shocst)
typedef short T98_same_as_call(const void *,const void *);
#define same_as_call (*(T98_same_as_call *)sameas)
typedef short T99_same_in_call(const void *,const void *);
#define same_in_call (*(T99_same_in_call *)sameto)
typedef char * T100_format_text_call(const char *,...);
#define format_text_call (*(T100_format_text_call *)spr)
typedef void T101_updbtv(void *);
#define updbtv (*(T101_updbtv *)dfaUpdate)
/*
 * The "map" command: draws the player's small map of the places seen. The map
 * is a block of 9 by 9 characters kept per user (map_grids, ten text rows of
 * ten characters), shown with north at the top, the player at the centre
 * ("Y") and a key for the letters. Only a user number below the number of
 * players the map was allocated for (line_count) gets one.
 * Original address: 0x004083F9.
 */
void show_map(void)
{
  int col, row; 

  
  if (cur_user < line_count) {
    
    prf((game_text_base + 119));
    for (row = 0; row < 9; row++) {
      for (col = 0; col < 9; col++) {
        
        if (row == 4 && col == 4) {
          prf((game_text_base + 134));
        } else {
          prf((game_text_base + 137), (unsigned char)map_grids[cur_user][col][row]);
        }
      }
      prf((game_text_base + 20));
    }
    
    prf((game_text_base + 141));
    flush_starred_output(cur_user);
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
#undef game_text_base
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

/* 0x0040849C  quit_game */
#include "nt_port.h"
#include "messages.h"
extern char text_text_text_has_just_dematerialized_from_this_world[];
typedef long T102_absbtv(void);
#define absbtv (*(T102_absbtv *)dfaAbs)
typedef char* T103_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T103_article_for_word_call *)article_for_word)
typedef void T104_clsbtv(BTVFILE *);
#define clsbtv (*(T104_clsbtv *)dfaClose)
typedef int T105_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T105_daily_demo_and_reset *)count_demo_logon)
typedef void T106_delbtv(void);
#define delbtv (*(T106_delbtv *)dfaDelete)
typedef short T107_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T107_dfa_anp *)dfaAcqNPLock)
typedef void T108_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T108_dfa_gab *)dfaGetAbsLock)
typedef short T109_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T109_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T110_dfa_open(const char *,short,int);
#define dfa_open (*(T110_dfa_open *)dfaOpen)
typedef void T111_dfa_update_v(void *,int);
#define dfa_update_v (*(T111_dfa_update_v *)dfaUpdateV)
typedef int T112_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T112_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T113_spell_table_view[64];
#define spell_table_view ((T113_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T114_empty_utility_text;
#define empty_utility_text ((T114_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T115_decimal_number_format_view;
#define decimal_number_format_view ((T115_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T116_unowned_shop_text;
#define unowned_shop_text ((T116_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T117_item_count_view;
#define item_count_view (*(T117_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T118_current_player_view;
#define current_player_view (*(T118_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T119_item_table_view;
#define item_table_view (*(T119_item_table_view *)((char *)&item_table + 0))
typedef char T120_shop_key_view;
#define shop_key_view ((T120_shop_key_view *)((char *)&shop_buf + 0))
typedef char T121_shop_owner_view;
#define shop_owner_view ((T121_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T122_shop_markup_view;
#define shop_markup_view (*(T122_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T123_shop_markdown_view;
#define shop_markdown_view (*(T123_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T124_default_markup_view;
#define default_markup_view (*(T124_default_markup_view *)((char *)option_val + 16))
typedef int T125_default_markdown_view;
#define default_markdown_view (*(T125_default_markdown_view *)((char *)option_val + 20))
typedef int T126_shop_file_view;
#define shop_file_view (*(T126_shop_file_view *)((char *)&shop_file + 0))
typedef char * T127_getmsg(int);
#define getmsg (*(T127_getmsg *)getMsgBlk)
typedef void T128_insbtv(void *);
#define insbtv (*(T128_insbtv *)dfaInsert)
typedef long T129_item_rating_call(int item, int amount);
#define item_rating_call (*(T129_item_rating_call *)item_rating)
typedef long T130_lrand(void);
#define lrand (*(T130_lrand *)_lrand)
typedef int T131_master_year;
#define master_year (*(T131_master_year *)((char *)year_key + 4))
typedef void *T132_note_file;
#define note_file (*(T132_note_file *)((char *)&linkhd_file + 0))
typedef short T133_qnpbtv(int);
#define qnpbtv (*(T133_qnpbtv *)dfaQueryNP)
typedef short T134_qrybtv(const void *,int,int);
#define qrybtv (*(T134_qrybtv *)dfaQuery)
typedef void T135_setbtv(BTVFILE *);
#define setbtv (*(T135_setbtv *)dfaSetBlk)
typedef int T136_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T136_shop_price_percent_call *)shop_price_percent)
typedef char* T137_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T137_signed_two_digits_call *)signed_two_digits)
typedef char * T138_room_key_text_call(int,int,int);
#define room_key_text_call (*(T138_room_key_text_call *)room_key_text)
typedef void * T139_memset_call(void *,int,unsigned);
#define memset_call (*(T139_memset_call *)memset)
typedef void * T140_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T140_strncpy_call *)strncpy)
typedef int T141_toupper_call(int);
#define toupper_call (*(T141_toupper_call *)toupper)
typedef void * T142_strcpy_call(void *,const void *);
#define strcpy_call (*(T142_strcpy_call *)strcpy)
typedef short T143_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T143_dfa_query_call *)dfaQuery)
typedef void T144_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T144_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T145_dfa_set_block_call(int);
#define dfa_set_block_call (*(T145_dfa_set_block_call *)dfaSetBlk)
typedef int T146_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T146_dfa_absolute_position_call *)dfaAbs)
typedef void T147_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T147_show_console_status_call *)shocst)
typedef short T148_same_as_call(const void *,const void *);
#define same_as_call (*(T148_same_as_call *)sameas)
typedef short T149_same_in_call(const void *,const void *);
#define same_in_call (*(T149_same_in_call *)sameto)
typedef char * T150_format_text_call(const char *,...);
#define format_text_call (*(T150_format_text_call *)spr)
typedef void T151_updbtv(void *);
#define updbtv (*(T151_updbtv *)dfaUpdate)
/*
 * The "quit" and "exit" commands: the player leaves the game. Not allowed
 * while the character is in combat . When this user is the one that runs the
 * monster clock (poll_user) the clock is stopped and handed to the next user
 * who is in the game ; then the character is saved, put into state 3 (gone),
 * the user's menu state is set to 3 and everybody hears that the character
 * has dematerialized.
 * Original address: 0x0040849C.
 */
void quit_game(void)
{
  char text[256];
  int i;

  
  cur_user = usrnum;
  progress_mark = 39;
  cur_plr = find_user_record(cur_user);
  
  if (cur_plr->fight_time > 0) {
    send_game_message(cur_user, CNTINCOM);
    return;
  }
  

  if (usrnum == poll_user) {
    stop_polling(usrnum);
    poll_user = -1;
    progress_mark = 40;
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2 && usrnum != i) {
        poll_user = i;
        begin_polling(poll_user, monster_clock_timer);
        i = nterms;
      }
    }
  }
  
  btupmt(usrnum, 0);
  save_player_record();
  cur_plr->state = 3;
  usrptr->substt = 3;
  
  sprintf(text, text_text_text_has_just_dematerialized_from_this_world,
          class_tab[cur_plr->class_num].title, cur_plr);
  send_telepathic_blurb(text);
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

/* 0x004085E3  look_around */
#include "nt_port.h"
#include "messages.h"
extern char text_number_5[];
extern char text_the_text[];
extern char text_a_human[];
extern char text_text_text_4[];
extern char text_you_re_looking_text[];
typedef long T152_absbtv(void);
#define absbtv (*(T152_absbtv *)dfaAbs)
typedef char* T153_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T153_article_for_word_call *)article_for_word)
typedef void T154_clsbtv(BTVFILE *);
#define clsbtv (*(T154_clsbtv *)dfaClose)
typedef int T155_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T155_daily_demo_and_reset *)count_demo_logon)
typedef void T156_delbtv(void);
#define delbtv (*(T156_delbtv *)dfaDelete)
typedef short T157_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T157_dfa_anp *)dfaAcqNPLock)
typedef void T158_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T158_dfa_gab *)dfaGetAbsLock)
typedef short T159_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T159_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T160_dfa_open(const char *,short,int);
#define dfa_open (*(T160_dfa_open *)dfaOpen)
typedef void T161_dfa_update_v(void *,int);
#define dfa_update_v (*(T161_dfa_update_v *)dfaUpdateV)
typedef int T162_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T162_find_spell_by_name_call *)find_spell_by_name)
extern char nt_data_419c24[];
typedef unsigned char T163_spell_table_view[64];
#define spell_table_view ((T163_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T164_empty_utility_text;
#define empty_utility_text ((T164_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T165_decimal_number_format_view;
#define decimal_number_format_view ((T165_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T166_unowned_shop_text;
#define unowned_shop_text ((T166_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T167_item_count_view;
#define item_count_view (*(T167_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T168_current_player_view;
#define current_player_view (*(T168_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T169_item_table_view;
#define item_table_view (*(T169_item_table_view *)((char *)&monster_table + -4))
typedef char T170_shop_key_view;
#define shop_key_view ((T170_shop_key_view *)((char *)&shop_buf + 0))
typedef char T171_shop_owner_view;
#define shop_owner_view ((T171_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T172_shop_markup_view;
#define shop_markup_view (*(T172_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T173_shop_markdown_view;
#define shop_markdown_view (*(T173_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T174_default_markup_view;
#define default_markup_view (*(T174_default_markup_view *)((char *)option_val + 16))
typedef int T175_default_markdown_view;
#define default_markdown_view (*(T175_default_markdown_view *)((char *)option_val + 20))
typedef int T176_shop_file_view;
#define shop_file_view (*(T176_shop_file_view *)((char *)&shop_file + 0))
typedef char * T177_getmsg(int);
#define getmsg (*(T177_getmsg *)getMsgBlk)
typedef void T178_insbtv(void *);
#define insbtv (*(T178_insbtv *)dfaInsert)
typedef long T179_item_rating_call(int item, int amount);
#define item_rating_call (*(T179_item_rating_call *)item_rating)
typedef long T180_lrand(void);
#define lrand (*(T180_lrand *)_lrand)
typedef int T181_master_year;
#define master_year (*(T181_master_year *)((char *)year_key + 4))
typedef void *T182_note_file;
#define note_file (*(T182_note_file *)((char *)&linkhd_file + 0))
typedef short T183_qnpbtv(int);
#define qnpbtv (*(T183_qnpbtv *)dfaQueryNP)
typedef short T184_qrybtv(const void *,int,int);
#define qrybtv (*(T184_qrybtv *)dfaQuery)
typedef void T185_setbtv(BTVFILE *);
#define setbtv (*(T185_setbtv *)dfaSetBlk)
typedef int T186_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T186_shop_price_percent_call *)shop_price_percent)
typedef char* T187_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T187_signed_two_digits_call *)signed_two_digits)
typedef char * T188_room_key_text_call(int,int,int);
#define room_key_text_call (*(T188_room_key_text_call *)room_key_text)
typedef void * T189_memset_call(void *,int,unsigned);
#define memset_call (*(T189_memset_call *)memset)
typedef void * T190_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T190_strncpy_call *)strncpy)
typedef int T191_toupper_call(int);
#define toupper_call (*(T191_toupper_call *)toupper)
typedef void * T192_strcpy_call(void *,const void *);
#define strcpy_call (*(T192_strcpy_call *)strcpy)
typedef short T193_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T193_dfa_query_call *)dfaQuery)
typedef void T194_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T194_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T195_dfa_set_block_call(int);
#define dfa_set_block_call (*(T195_dfa_set_block_call *)dfaSetBlk)
typedef int T196_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T196_dfa_absolute_position_call *)dfaAbs)
typedef void T197_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T197_show_console_status_call *)shocst)
typedef short T198_same_as_call(const void *,const void *);
#define same_as_call (*(T198_same_as_call *)sameas)
typedef short T199_same_in_call(const void *,const void *);
#define same_in_call (*(T199_same_in_call *)sameto)
typedef char * T200_format_text_call(const char *,...);
#define format_text_call (*(T200_format_text_call *)spr)
typedef void T201_updbtv(void *);
#define updbtv (*(T201_updbtv *)dfaUpdate)
/*
 * The "look" command. What it shows depends on what the player typed after
 * the word (word_buf) and on the place: - a dark place (place_is_dark) only
 * gets the message TOODARK; - a user with the module's own word count
 * num_words equal to 1 gets the plain description of the place
 * (describe_place) and nothing more; - the name of a player or monster in the
 * place: that one is looked at (class and level, how hurt it is, and what it
 * carries in its first item slot); the others in the place see the player
 * look; - the name of something held (find_held_item, an item slot of the
 * player record): a weapon (item kind 0) or an armour (kind 2) is described
 * by its condition, a scroll-like kind 3 and a kind 1 (a creature's remains)
 * and a kind 5 (a spell) by their own message; the condition of a weapon or
 * armour above 100 means it is magical (condition minus 100 is its plus); - a
 * direction word: the player peeks into the next place, if there is one and
 * the way is an ordinary exit, by stepping there for the duration of the
 * description (look_ahead is set to 1 meanwhile), then stepping back; the
 * others see the look both ways.
 * Original address: 0x004085E3.
 */
void look_around(void)
{
  int who;  

  int dir;  
  int sign; 

  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
  } else {
    
    if (num_words == 1) {
      describe_place();
      return;
    }
    
    if ((who = find_player_here(&word_buf[200])) > -1) {
      progress_mark = 41;
      show_red_message(ULOOKA, cur_plr, find_user_record(who));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        who, cur_user, 0);
      send_game_message(who, LOOKU, cur_plr);
      

      if (who < line_count) {
        send_game_message(cur_user, ITSPL,
                          spr(text_number_5, find_user_record(who)->level),
                          class_tab[find_user_record(who)->class_num].title);
      } else {
        send_game_message(cur_user, ITSPL,
                          spr(text_number_5, find_user_record(who)->level),
                          monster_table[find_user_record(who)->class_num].key1);
      }
      
      if (find_user_record(who)->hit_points ==
          find_user_record(who)->max_hit_points) {
        send_game_message(cur_user, GOODHE, find_user_record(who));
      }
      

      else if (find_user_record(who)->max_hit_points -
                   (find_user_record(who)->max_hit_points / 4) <
               find_user_record(who)->hit_points) {
        send_game_message(cur_user, HEAL20, find_user_record(who));
      } else if (find_user_record(who)->max_hit_points -
                     find_user_record(who)->max_hit_points / 3 <
                 find_user_record(who)->hit_points) {
        send_game_message(cur_user, HEAL40, find_user_record(who));
      } else if (find_user_record(who)->max_hit_points -
                     (find_user_record(who)->max_hit_points / 2) <
                 find_user_record(who)->hit_points) {
        send_game_message(cur_user, HEAL60, find_user_record(who));
      } else {
        send_game_message(cur_user, HEAL80, find_user_record(who));
      }
      
      if (find_user_record(who)->items[0] > -1) {
        send_game_message(cur_user, PLCAR, find_user_record(who),
                          item_table[find_user_record(who)->items[0]].key1);
      }
    }
    
    else if (find_held_item(&word_buf[200], 2) > -1) {
      
      who = find_held_item(&word_buf[200], 2);
      
      if (item_table[cur_plr->items[who]].item_type == 3) {
        send_game_message(cur_user, STBL, item_table[cur_plr->items[who]].key1,
                          spr(text_number_5, cur_plr->item_extra[who]));
      }
      
      else if (item_table[cur_plr->items[who]].item_type == 0) {
        if (cur_plr->item_extra[who] > 100) {
          send_game_message(cur_user, MAGICAL,
                            item_table[cur_plr->items[who]].key1,
                            spr(text_number_5, cur_plr->item_extra[who] - 100),
                            item_table[cur_plr->items[who]].key1);
        } else {
          
          prf(text_the_text, item_table[cur_plr->items[who]].key1);
          if (cur_plr->item_extra[who] > 90) {
            show_red_message(VERSH);
          } else if (cur_plr->item_extra[who] > 70) {
            show_red_message(SOMSH);
          } else if (cur_plr->item_extra[who] > 50) {
            show_red_message(SOBAT);
          } else if (cur_plr->item_extra[who] > 30) {
            show_red_message(SOCHI);
          } else if (cur_plr->item_extra[who] > 10) {
            show_red_message(SODUL);
          } else {
            show_red_message(SOUSE);
          }
          flush_starred_output(cur_user);
        }
      }
      
      else if (item_table[cur_plr->items[who]].item_type == 2) {
        if (cur_plr->item_extra[who] > 100) {
          send_game_message(cur_user, MAGICAL,
                            item_table[cur_plr->items[who]].key1,
                            spr(text_number_5, cur_plr->item_extra[who] - 100),
                            item_table[cur_plr->items[who]].key1);
        } else {
          
          show_red_message(ARMIS);
          if (cur_plr->item_extra[who] > 90) {
            show_red_message(AREXC);
          } else if (cur_plr->item_extra[who] > 70) {
            show_red_message(ARGOO);
          } else if (cur_plr->item_extra[who] > 50) {
            show_red_message(ARBAT);
          } else if (cur_plr->item_extra[who] > 30) {
            show_red_message(ARCHI);
          } else if (cur_plr->item_extra[who] > 10) {
            show_red_message(ARDAM);
          } else {
            show_red_message(ARFAL);
          }
          flush_starred_output(cur_user);
        }
      }
      
      else if (item_table[cur_plr->items[who]].item_type == 1) {
        if (cur_plr->item_extra[who] == 111) {
          send_game_message(cur_user, BONES, text_a_human);
        } else {
          sprintf(
              msg_text, text_text_text_4,
              article_for_word_call(monster_table[cur_plr->item_extra[who]].key1, 1),
              monster_table[cur_plr->item_extra[who]].key1);
          send_game_message(cur_user, BONES, msg_text);
        }
      }
      
      else if (item_table[cur_plr->items[who]].item_type == 5) {
        send_game_message(
            cur_user, SCROLLID,
            article_for_word_call(spell_tab[cur_plr->item_extra[who]].name, 1),
            spell_tab[cur_plr->item_extra[who]].name);
      } else {
        send_game_message(cur_user, LOOKL,
                          item_table[cur_plr->items[who]].key1);
      }
    }
    
    else {
      dir = direction_from_word(&word_buf[200]);
      if (dir > -1) {
        sign = 1;
        if (dir == 1 || dir == 3) {
          sign = -1;
        }
        
        if (read_room_by_key(room_key_text(
                cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                cur_plr->year + dir_dyear[dir])) == 1 ) { if (
            (room_buf.exits[dir + sign] == 1 ||
             room_buf.exits[dir + sign] == 10)) {
          
          cur_plr->x = cur_plr->x + dir_dx[dir];
          cur_plr->y = cur_plr->y + dir_dy[dir];
          cur_plr->year = cur_plr->year + dir_dyear[dir];
          look_ahead = 1;
          prf(text_you_re_looking_text, dir_names[dir]);
          flush_starred_output(cur_user);
          describe_place();
          look_ahead = 0;
          show_red_message(PEER, cur_plr, dir_names[dir + sign]);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          
          cur_plr->x = cur_plr->x - dir_dx[dir];
          cur_plr->y = cur_plr->y - dir_dy[dir];
          cur_plr->year = cur_plr->year - dir_dyear[dir];
          show_red_message(LOOKT, cur_plr, dir_names[dir]);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
        } else {
          send_game_message(cur_user, CANSEE);
        } } else {
          send_game_message(cur_user, CANSEE);
        }
      } else {
        send_game_message(cur_user, CANSEEW, &word_buf[200]);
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

/* 0x00408E5F  describe_place */
#define game_text_base game_text_base__4_4
#include "nt_port.h"
#include "messages.h"
extern char text_text_text_3[];
extern char text_1_31m[];
extern char text_text[];
extern char text_text_compass_number_e_number_n[];
extern char text_1_32m[];
extern char text_text_text_text_open_gate[];
extern char text_1_33m[];
extern char text_1_36m[];
extern char text_text_text_text_wall_of_ice[];
extern char text_text_text_text_closed_gate[];
extern char text_text_text_text_ion_force_field[];
extern char text_text_text_text_area_continues[];
extern char game_text_base[];
#undef game_text_base
typedef long T202_absbtv(void);
#define absbtv (*(T202_absbtv *)dfaAbs)
typedef char* T203_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T203_article_for_word_call *)article_for_word)
typedef void T204_clsbtv(BTVFILE *);
#define clsbtv (*(T204_clsbtv *)dfaClose)
typedef int T205_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T205_daily_demo_and_reset *)count_demo_logon)
typedef void T206_delbtv(void);
#define delbtv (*(T206_delbtv *)dfaDelete)
typedef short T207_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T207_dfa_anp *)dfaAcqNPLock)
typedef void T208_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T208_dfa_gab *)dfaGetAbsLock)
typedef short T209_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T209_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T210_dfa_open(const char *,short,int);
#define dfa_open (*(T210_dfa_open *)dfaOpen)
typedef void T211_dfa_update_v(void *,int);
#define dfa_update_v (*(T211_dfa_update_v *)dfaUpdateV)
typedef int T212_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T212_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T213_spell_table_view[64];
#define spell_table_view ((T213_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T214_empty_utility_text;
#define empty_utility_text ((T214_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T215_decimal_number_format_view;
#define decimal_number_format_view ((T215_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T216_unowned_shop_text;
#define unowned_shop_text ((T216_unowned_shop_text *)((char *)text_village_shop + 0))
typedef char T217_game_text_base;
#define game_text_base ((T217_game_text_base *)((char *)text_you_get_thrown_back + 0))
typedef int T218_item_count_view;
#define item_count_view (*(T218_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T219_current_player_view;
#define current_player_view (*(T219_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T220_item_table_view;
#define item_table_view (*(T220_item_table_view *)((char *)&item_table + 0))
typedef char T221_shop_key_view;
#define shop_key_view ((T221_shop_key_view *)((char *)&shop_buf + 0))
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
#define shop_file_view (*(T227_shop_file_view *)((char *)&shop_file + 0))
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
 * The plain description of the player's place (used by "look" and by the look
 * in a direction): the street address of the room in red, the compass
 * position (x east, y north) in green, and for each of the four directions a
 * line with the direction name and what lies that way, from the exit word of
 * the room record : 10 open gate, 2 wall of ice, 11 to 19 closed gate, 20 and
 * above ion force field, 1 area continues. Then the others in the place and
 * the items on the floor are listed (list_room_items, scan_place_occupants).
 * Original address: 0x00408E5F.
 */
void describe_place(void)
{
  int i; 

  
  sprintf(msg_text, (game_text_base + 282), (game_text_base + 288), room_buf.street);
  prf((game_text_base + 257), msg_text);
  
  sprintf(msg_text, (game_text_base + 296), (game_text_base + 320), cur_plr->x,
          cur_plr->y);
  prf((game_text_base + 257), msg_text);
  
  for (i = 0; i < 4; i++) {
    if (room_buf.exits[i] == 10) {
      sprintf(msg_text, (game_text_base + 328), (game_text_base + 350), dir_names[i],
              (game_text_base + 358));
    } else if (room_buf.exits[i] == 2) {
      sprintf(msg_text, (game_text_base + 366), (game_text_base + 350), dir_names[i],
              (game_text_base + 358));
    } else if (room_buf.exits[i] > 10 && room_buf.exits[i] < 20) {
      sprintf(msg_text, (game_text_base + 390), (game_text_base + 350), dir_names[i],
              (game_text_base + 358));
    } else if (room_buf.exits[i] > 19) {
      sprintf(msg_text, (game_text_base + 414), (game_text_base + 350),
              dir_names[i], (game_text_base + 358));
    } else if (room_buf.exits[i] == 1) {
      sprintf(msg_text, (game_text_base + 442), (game_text_base + 350),
              dir_names[i], (game_text_base + 358));
    }
    if (room_buf.exits[i] > 0) {
      prf((game_text_base + 257), msg_text);
    }
  }
  
  flush_starred_output(cur_user);
  list_room_items();
  scan_place_occupants();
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
#undef game_text_base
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

/* 0x00409030  scan_place_occupants */
#define text_text_16 text_text_16__4_5
#define text_text_17 text_text_17__4_5
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_45[];
extern char text_who[];
extern char text_text_17[];
extern char text_terminator_44[];
extern char text_and[];
extern char text_are_here_with_you[];
extern char text_is_here[];
extern char text_to_the[];
extern char text_number_5[];
extern char text_terminator_46[];
extern char text_text_16[];
extern char text_text_s[];
extern char text_text_7[];
extern char text_text_8[];
#undef text_text_16
#undef text_text_17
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
#define current_player_view (*(T269_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T270_item_table_view;
#define item_table_view (*(T270_item_table_view *)((char *)&item_table + 0))
typedef char T271_shop_key_view;
#define shop_key_view ((T271_shop_key_view *)((char *)&shop_buf + 0))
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
#define shop_file_view (*(T277_shop_file_view *)((char *)&shop_file + 0))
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
extern char text_the_text[];
typedef char T289_text_text_16;
#define text_text_16 ((T289_text_text_16 *)((char *)text_the_text + 4))
extern char text_text_text_4[];
typedef char T290_text_text_17;
#define text_text_17 ((T290_text_text_17 *)((char *)text_text_text_4 + 2))
typedef char * T291_room_key_text_call(int,int,int);
#define room_key_text_call (*(T291_room_key_text_call *)room_key_text)
typedef void * T292_memset_call(void *,int,unsigned);
#define memset_call (*(T292_memset_call *)memset)
typedef void * T293_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T293_strncpy_call *)strncpy)
typedef int T294_toupper_call(int);
#define toupper_call (*(T294_toupper_call *)toupper)
typedef void * T295_strcpy_call(void *,const void *);
#define strcpy_call (*(T295_strcpy_call *)strcpy)
typedef short T296_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T296_dfa_query_call *)dfaQuery)
typedef void T297_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T297_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T298_dfa_set_block_call(int);
#define dfa_set_block_call (*(T298_dfa_set_block_call *)dfaSetBlk)
typedef int T299_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T299_dfa_absolute_position_call *)dfaAbs)
typedef void T300_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T300_show_console_status_call *)shocst)
typedef short T301_same_as_call(const void *,const void *);
#define same_as_call (*(T301_same_as_call *)sameas)
typedef short T302_same_in_call(const void *,const void *);
#define same_in_call (*(T302_same_in_call *)sameto)
typedef char * T303_format_text_call(const char *,...);
#define format_text_call (*(T303_format_text_call *)spr)
typedef void T304_updbtv(void *);
#define updbtv (*(T304_updbtv *)dfaUpdate)
/*
 * The scan of the place the player stands in (called when the player arrives
 * in a place and by the "who" command; word_buf holds the word typed). It
 * walks the user numbers of the player's year and sorts the others by the
 * state word +0xD6: - 2, in the same place : kept in a list of at most 99
 * numbers (users, and monsters, whose numbers lie above nterms); - -5 and -4
 * (an egg, -4 one that is hatching), in the same place: only counted; - 2,
 * one step north, south, east or west of the player, where the room record
 * has an ordinary exit that way : the direction name is added to a text, once
 * per direction (the "shadows"). It then prints "A, B and C are here with
 * you." (or "is here.") and, for the "who" command, makes the menu buttons
 * and shows or announces the look around; the shadows ("You see shadows to
 * the north, east."), and the eggs follow.
 * Original address: 0x00409030.
 */
void scan_place_occupants(void)
{
  int eggs;            
  int hatching;        
  int count;           
  int j;               
  int limit;           
  struct mutpl_rec* p; 
  int list[100];
  int seen[4];       
  char name[16];       
  char text[100];      
  int flag;            
  int i;               

  count = 0;
  eggs = 0;
  hatching = 0;
  setmem(text, 100, 0);
  for (i = 0; i < 4; i++) {
    seen[i] = 0;
  }
  limit = find_year_record(cur_plr->year)->count;
  for (i = 0; i < limit; i++) {
    if (count > 98) {
      break;
    }
    progress_mark = 42;
    p = find_user_record(find_year_record(cur_plr->year)->users[i]);
    i; i; i; i; i; i; i; 
    
    if (find_year_record(cur_plr->year)->users[i] != cur_user) {
      
      if (p->state == 2 || p->state == -5 || p->state == -4) {
        
        if ((p->option_bits & 4) == 0) {
          if (cur_plr->x == p->x && cur_plr->y == p->y) {
            
            if (p->state == 2) {
              list[count] = find_year_record(cur_plr->year)->users[i];
              count++;
            } else if (p->state == -5 || p->state == -4) {
              eggs++;
              if (p->state == -4) {
                hatching++;
              }
            }
          } else {
            
            for (j = 0; j < 4; j++) {
              if (seen[j] == 0 && room_buf.exits[j] > 0 &&
                  room_buf.exits[j] < 11 && p->x - dir_dx[j] == cur_plr->x &&
                  p->y - dir_dy[j] == cur_plr->y && p->state == 2) {
                strcat(text, dir_names[j]);
                strcat(text, text_terminator_45);
                seen[j] = 1;
              }
            }
          }
        }
      }
    }
  }
  if (count > 0) {
    
    if (sameas(word_buf, text_who) && cur_user < line_count) {
      clear_menu_buttons();
    }
    for (i = 0; i < count; i++) {
      if (count < 10 && sameas(word_buf, text_who) && cur_user < line_count) {
        progress_mark = 43;
        strncpy(name, find_user_record(list[i])->key0, 12);
        name[11] = 0;
        add_menu_button(name);
      }
      progress_mark = 44;
      prf(text_text_17, find_user_record(list[i]));
      if (count - 1 > i) {
        prf(text_terminator_45);
      } else {
        prf(text_terminator_44);
      }
      if (count - 2 == i && count > 1) {
        prf(text_and);
      }
    }
    if (count > 1) {
      prf(text_are_here_with_you);
    } else {
      prf(text_is_here);
    }
    flush_starred_output(cur_user);
  }
  if (sameas(word_buf, text_who)) {
    blank_menu_buttons();
    if (count == 0) {
      send_game_message(cur_user, LOONO);
    }
    show_red_message(LOOW, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
  
  if (text[0] != 0 && look_ahead == 0) {
    text[strlen(text) - 2] = 0;
    send_game_message(cur_user, SHADO, text_to_the, text);
  }
  
  if (eggs == 1) {
    if (hatching != 0) {
      send_game_message(cur_user, EGG1H);
    } else {
      send_game_message(cur_user, EGG1);
    }
  } else if (eggs > 1) {
    send_game_message(cur_user, EGGS, spr(text_number_5, eggs), spr(text_number_5, hatching));
  }
  
  if ((cur_plr->option_bits & 4) == 0) {
    flag = 0;
    if (num_words == 1 && count > 0) {
      for (i = 0; i < count; i++) {
        if (random_below(option_val[11]) == 0) {
          if (find_user_record(list[i])->opponent == -1 ||
              find_user_record(list[i])->opponent > nterms) {
            if (list[i] > nterms - 1) {
              flag = 1;
              add_to_attack_list(list[i]);
              find_user_record(list[i])->opponent = cur_user;
              if (i > 0) {
                prf(text_terminator_46);
              }
              prf(text_text_16, find_user_record(list[i]));
              prf(text_text_s, monster_table[find_user_record(list[i])->class_num]
                               .talk_verb);
              prf(text_text_7, monster_table[find_user_record(list[i])->class_num]
                              .battle_phrase);
              prf(text_text_8, cur_plr);
            }
          }
        }
      }
      if (flag == 1) {
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          -1, -1, 4);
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
#undef text_text_16
#undef text_text_17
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

/* 0x00409656  show_status_screen */
#define game_text_base game_text_base__4_6
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_2[];
extern char text_text_name_text_text_text[];
extern char text_1_36m[];
extern char text_1_33m[];
extern char text_text_exhaustion_text_number[];
extern char text_text_str_text_number_text_int_text_number_text[];
extern char text_text_dex_text_number_text_con_text_number_text[];
extern char text_text_hit_points_text_number_number[];
extern char text_text_poisoned[];
extern char text_1_31m[];
extern char text_text_exp_points_text_text_text_level_text_number[];
extern char text_number_2[];
extern char text_text_riblets_text_text[];
extern char text_text_ions_text_text[];
extern char text_text_wearing_armor[];
extern char text_text_text_6[];
extern char text_text_nothing[];
extern char text_text_armour_class_text_number[];
extern char text_text_ready_to_combat_text_text[];
extern char text_text_summoned_text_text[];
extern char text_text_ready_to_combat_text_no_one[];
extern char text_text_readied_spell_text[];
extern char text_text_year_a_d_text_number[];
extern char game_text_base[];
#undef game_text_base
typedef long T305_absbtv(void);
#define absbtv (*(T305_absbtv *)dfaAbs)
typedef char* T306_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T306_article_for_word_call *)article_for_word)
typedef void T307_clsbtv(BTVFILE *);
#define clsbtv (*(T307_clsbtv *)dfaClose)
typedef int T308_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T308_daily_demo_and_reset *)count_demo_logon)
typedef void T309_delbtv(void);
#define delbtv (*(T309_delbtv *)dfaDelete)
typedef short T310_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T310_dfa_anp *)dfaAcqNPLock)
typedef void T311_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T311_dfa_gab *)dfaGetAbsLock)
typedef short T312_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T312_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T313_dfa_open(const char *,short,int);
#define dfa_open (*(T313_dfa_open *)dfaOpen)
typedef void T314_dfa_update_v(void *,int);
#define dfa_update_v (*(T314_dfa_update_v *)dfaUpdateV)
typedef int T315_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T315_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T316_spell_table_view[64];
#define spell_table_view ((T316_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T317_empty_utility_text;
#define empty_utility_text ((T317_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T318_decimal_number_format_view;
#define decimal_number_format_view ((T318_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T319_unowned_shop_text;
#define unowned_shop_text ((T319_unowned_shop_text *)((char *)text_village_shop + 0))
typedef char T320_game_text_base;
#define game_text_base ((T320_game_text_base *)((char *)text_you_get_thrown_back + 0))
typedef int T321_item_count_view;
#define item_count_view (*(T321_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T322_current_player_view;
#define current_player_view (*(T322_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T323_item_table_view;
#define item_table_view (*(T323_item_table_view *)((char *)&monster_table + -4))
typedef char T324_shop_key_view;
#define shop_key_view ((T324_shop_key_view *)((char *)&shop_buf + 0))
typedef char T325_shop_owner_view;
#define shop_owner_view ((T325_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T326_shop_markup_view;
#define shop_markup_view (*(T326_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T327_shop_markdown_view;
#define shop_markdown_view (*(T327_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T328_default_markup_view;
#define default_markup_view (*(T328_default_markup_view *)((char *)option_val + 16))
typedef int T329_default_markdown_view;
#define default_markdown_view (*(T329_default_markdown_view *)((char *)option_val + 20))
typedef int T330_shop_file_view;
#define shop_file_view (*(T330_shop_file_view *)((char *)&shop_file + 0))
typedef char * T331_getmsg(int);
#define getmsg (*(T331_getmsg *)getMsgBlk)
typedef void T332_insbtv(void *);
#define insbtv (*(T332_insbtv *)dfaInsert)
typedef long T333_item_rating_call(int item, int amount);
#define item_rating_call (*(T333_item_rating_call *)item_rating)
typedef long T334_lrand(void);
#define lrand (*(T334_lrand *)_lrand)
typedef int T335_master_year;
#define master_year (*(T335_master_year *)((char *)year_key + 4))
typedef void *T336_note_file;
#define note_file (*(T336_note_file *)((char *)&linkhd_file + 0))
typedef short T337_qnpbtv(int);
#define qnpbtv (*(T337_qnpbtv *)dfaQueryNP)
typedef short T338_qrybtv(const void *,int,int);
#define qrybtv (*(T338_qrybtv *)dfaQuery)
typedef void T339_setbtv(BTVFILE *);
#define setbtv (*(T339_setbtv *)dfaSetBlk)
typedef int T340_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T340_shop_price_percent_call *)shop_price_percent)
typedef char* T341_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T341_signed_two_digits_call *)signed_two_digits)
typedef char * T342_room_key_text_call(int,int,int);
#define room_key_text_call (*(T342_room_key_text_call *)room_key_text)
typedef void * T343_memset_call(void *,int,unsigned);
#define memset_call (*(T343_memset_call *)memset)
typedef void * T344_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T344_strncpy_call *)strncpy)
typedef int T345_toupper_call(int);
#define toupper_call (*(T345_toupper_call *)toupper)
typedef void * T346_strcpy_call(void *,const void *);
#define strcpy_call (*(T346_strcpy_call *)strcpy)
typedef short T347_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T347_dfa_query_call *)dfaQuery)
typedef void T348_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T348_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T349_dfa_set_block_call(int);
#define dfa_set_block_call (*(T349_dfa_set_block_call *)dfaSetBlk)
typedef int T350_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T350_dfa_absolute_position_call *)dfaAbs)
typedef void T351_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T351_show_console_status_call *)shocst)
typedef short T352_same_as_call(const void *,const void *);
#define same_as_call (*(T352_same_as_call *)sameas)
typedef short T353_same_in_call(const void *,const void *);
#define same_in_call (*(T353_same_in_call *)sameto)
typedef char * T354_format_text_call(const char *,...);
#define format_text_call (*(T354_format_text_call *)spr)
typedef void T355_updbtv(void *);
#define updbtv (*(T355_updbtv *)dfaUpdate)
/*
 * The status screen of the player (the "status" command, and the first part
 * of the "inventory" one): name and class, exhaustion, the six scores, hit
 * points, whether poisoned, experience, level, riblets and ions, the armour
 * worn and the armour class, the opponent or the summoned partner, the spell
 * readied and the year. Ends by listing the inventory (list_inventory), whose
 * call is the last statement. Colours: 12:12FC "\e[1;33m" yellow for the
 * values, 12:1304 "\e[1;36m" cyan for the labels.
 * Original address: 0x00409656.
 */
void show_status_screen(void)
{
 struct mutpl_rec* *nt_storage_cur_plr=&cur_plr;

  progress_mark = 45;
  prf((game_text_base + 20));
  
  prf((game_text_base + 541), (game_text_base + 358), (game_text_base + 350), (*nt_storage_cur_plr),
      class_tab[(*nt_storage_cur_plr)->class_num].title);
  
  prf((game_text_base + 560), (game_text_base + 358), (game_text_base + 350),
      (*nt_storage_cur_plr)->exhaustion);
  
  prf((game_text_base + 587), (game_text_base + 358),
      (game_text_base + 350), (*nt_storage_cur_plr)->strength, (game_text_base + 358), (game_text_base + 350),
      (*nt_storage_cur_plr)->intelligence, (game_text_base + 358), (game_text_base + 350), (*nt_storage_cur_plr)->wisdom);
  prf((game_text_base + 635), (game_text_base + 358),
      (game_text_base + 350), (*nt_storage_cur_plr)->dexterity, (game_text_base + 358), (game_text_base + 350),
      (*nt_storage_cur_plr)->constitution, (game_text_base + 358), (game_text_base + 350), (*nt_storage_cur_plr)->charisma);
  
  prf((game_text_base + 683), (game_text_base + 358), (game_text_base + 350),
      (*nt_storage_cur_plr)->hit_points, (*nt_storage_cur_plr)->max_hit_points);
  
  if ((*nt_storage_cur_plr)->poison > 0) {
    prf((game_text_base + 715), (game_text_base + 288));
  }
  prf((game_text_base + 20));
  
  prf((game_text_base + 728), (game_text_base + 358), (game_text_base + 350),
      spr((game_text_base + 770), (*nt_storage_cur_plr)->experience), (game_text_base + 350), (game_text_base + 350),
      (*nt_storage_cur_plr)->level);
  
  prf((game_text_base + 774), (game_text_base + 358), (game_text_base + 350),
      spr((game_text_base + 770), (*nt_storage_cur_plr)->riblets));
  prf((game_text_base + 800), (game_text_base + 358), (game_text_base + 350),
      spr((game_text_base + 770), (*nt_storage_cur_plr)->ions));
  
  prf((game_text_base + 826), (game_text_base + 358));
  if ((*nt_storage_cur_plr)->armour_item > -1) {
    prf((game_text_base + 845), (game_text_base + 350), item_table[(*nt_storage_cur_plr)->armour_item].key1);
  } else {
    prf((game_text_base + 851), (game_text_base + 350));
  }
  prf((game_text_base + 862), (game_text_base + 358), (game_text_base + 350),
      armour_rating_of_user(cur_user));
  

  if ((*nt_storage_cur_plr)->opponent > -1) {
    if (find_user_record((*nt_storage_cur_plr)->opponent)->summoned == 0) {
      prf((game_text_base + 887), (game_text_base + 358), (game_text_base + 350),
          find_user_record((*nt_storage_cur_plr)->opponent));
    } else {
      prf((game_text_base + 915), (game_text_base + 358), (game_text_base + 350),
          find_user_record((*nt_storage_cur_plr)->opponent));
    }
  } else {
    prf((game_text_base + 943), (game_text_base + 358), (game_text_base + 350));
  }
  prf((game_text_base + 972), (game_text_base + 358), (game_text_base + 350));
  show_memorized_spell();
  
  prf((game_text_base + 994), (game_text_base + 358), (game_text_base + 350),
      (*nt_storage_cur_plr)->year * 100 + 2000);
  prf((game_text_base + 20));
  list_inventory();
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
#undef game_text_base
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

/* 0x004099FA  list_inventory */
#define text_nothing text_nothing__4_7
#include "nt_port.h"
#include "messages.h"
extern char text_1_33m_2[];
extern char text_number_5[];
extern char text_inv[];
extern char text_number_7[];
extern char text_terminator_45[];
extern char text_nothing[];
extern char text_text_text_5[];
extern char text_1_36m[];
extern char text_his_3[];
extern char text_her_3[];
#undef text_nothing
typedef long T356_absbtv(void);
#define absbtv (*(T356_absbtv *)dfaAbs)
typedef char* T357_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T357_article_for_word_call *)article_for_word)
typedef void T358_clsbtv(BTVFILE *);
#define clsbtv (*(T358_clsbtv *)dfaClose)
typedef int T359_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T359_daily_demo_and_reset *)count_demo_logon)
typedef void T360_delbtv(void);
#define delbtv (*(T360_delbtv *)dfaDelete)
typedef short T361_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T361_dfa_anp *)dfaAcqNPLock)
typedef void T362_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T362_dfa_gab *)dfaGetAbsLock)
typedef short T363_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T363_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T364_dfa_open(const char *,short,int);
#define dfa_open (*(T364_dfa_open *)dfaOpen)
typedef void T365_dfa_update_v(void *,int);
#define dfa_update_v (*(T365_dfa_update_v *)dfaUpdateV)
typedef int T366_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T366_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T367_spell_table_view[64];
#define spell_table_view ((T367_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T368_empty_utility_text;
#define empty_utility_text ((T368_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T369_decimal_number_format_view;
#define decimal_number_format_view ((T369_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T370_unowned_shop_text;
#define unowned_shop_text ((T370_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T371_item_count_view;
#define item_count_view (*(T371_item_count_view *)((char *)&poll_user + -4))
typedef struct player_spell_view *T372_current_player_view;
#define current_player_view (*(T372_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T373_item_table_view;
#define item_table_view (*(T373_item_table_view *)((char *)&monster_table + -4))
typedef char T374_shop_key_view;
#define shop_key_view ((T374_shop_key_view *)((char *)&shop_buf + 0))
typedef char T375_shop_owner_view;
#define shop_owner_view ((T375_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T376_shop_markup_view;
#define shop_markup_view (*(T376_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T377_shop_markdown_view;
#define shop_markdown_view (*(T377_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T378_default_markup_view;
#define default_markup_view (*(T378_default_markup_view *)((char *)option_val + 16))
typedef int T379_default_markdown_view;
#define default_markdown_view (*(T379_default_markdown_view *)((char *)option_val + 20))
typedef int T380_shop_file_view;
#define shop_file_view (*(T380_shop_file_view *)((char *)&shop_file + 0))
typedef char * T381_getmsg(int);
#define getmsg (*(T381_getmsg *)getMsgBlk)
typedef void T382_insbtv(void *);
#define insbtv (*(T382_insbtv *)dfaInsert)
typedef long T383_item_rating_call(int item, int amount);
#define item_rating_call (*(T383_item_rating_call *)item_rating)
typedef long T384_lrand(void);
#define lrand (*(T384_lrand *)_lrand)
typedef int T385_master_year;
#define master_year (*(T385_master_year *)((char *)year_key + 4))
typedef void *T386_note_file;
#define note_file (*(T386_note_file *)((char *)&linkhd_file + 0))
typedef short T387_qnpbtv(int);
#define qnpbtv (*(T387_qnpbtv *)dfaQueryNP)
typedef short T388_qrybtv(const void *,int,int);
#define qrybtv (*(T388_qrybtv *)dfaQuery)
typedef void T389_setbtv(BTVFILE *);
#define setbtv (*(T389_setbtv *)dfaSetBlk)
typedef int T390_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T390_shop_price_percent_call *)shop_price_percent)
typedef char* T391_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T391_signed_two_digits_call *)signed_two_digits)
extern char text_text_nothing[];
typedef char T392_text_nothing;
#define text_nothing ((T392_text_nothing *)((char *)text_text_nothing + 2))
typedef char * T393_room_key_text_call(int,int,int);
#define room_key_text_call (*(T393_room_key_text_call *)room_key_text)
typedef void * T394_memset_call(void *,int,unsigned);
#define memset_call (*(T394_memset_call *)memset)
typedef void * T395_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T395_strncpy_call *)strncpy)
typedef int T396_toupper_call(int);
#define toupper_call (*(T396_toupper_call *)toupper)
typedef void * T397_strcpy_call(void *,const void *);
#define strcpy_call (*(T397_strcpy_call *)strcpy)
typedef short T398_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T398_dfa_query_call *)dfaQuery)
typedef void T399_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T399_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T400_dfa_set_block_call(int);
#define dfa_set_block_call (*(T400_dfa_set_block_call *)dfaSetBlk)
typedef int T401_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T401_dfa_absolute_position_call *)dfaAbs)
typedef void T402_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T402_show_console_status_call *)shocst)
typedef short T403_same_as_call(const void *,const void *);
#define same_as_call (*(T403_same_as_call *)sameas)
typedef short T404_same_in_call(const void *,const void *);
#define same_in_call (*(T404_same_in_call *)sameto)
typedef char * T405_format_text_call(const char *,...);
#define format_text_call (*(T405_format_text_call *)spr)
typedef void T406_updbtv(void *);
#define updbtv (*(T406_updbtv *)dfaUpdate)
/*
 * The "inv" command: the names of the ten item slots of the player , each
 * followed by its count in parentheses when the same item was listed before,
 * and by ", "; the last separator becomes a full stop, and an empty inventory
 * reads "Nothing.". The text is built in inv_text. The table of counts in
 * inv_counts (one word per item number, as many as item_count) is cleared
 * first.
 * Original address: 0x004099FA.
 */
void list_inventory(void)
{
  int i;         
  int found;     
  char name[16]; 

  setmem(inv_text, 255, 0);
  for (i = 0; item_count > i; i++) {
    inv_counts[i] = 0;
  }
  show_red_message(INV, text_1_33m_2, spr(text_number_5, cur_plr->load));
  if (sameas(word_buf, text_inv) && cur_user < line_count) {
    clear_menu_buttons();
  }
  found = 0;
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] > -1) {
      strcat(inv_text, item_table[cur_plr->items[i]].key1);
      if (sameas(word_buf, text_inv) && cur_user < line_count) {
        stzcpy(name, item_table[cur_plr->items[i]].key1, 12);
        name[11] = 0;
        add_menu_button(name);
      }
      if (inv_counts[cur_plr->items[i]] > 0) {
        strcat(inv_text, spr(text_number_7, inv_counts[cur_plr->items[i]]));
      }
      strcat(inv_text, text_terminator_45);
      inv_counts[cur_plr->items[i]]++;
      found = 1;
    }
  }
  if (sameas(word_buf, text_inv) && cur_user < line_count) {
    blank_menu_buttons();
  }
  if (found == 0) {
    strcat(inv_text, text_nothing);
  } else {
    
    i = strlen(inv_text) - 2;
    inv_text[i] = '.';
    inv_text[i + 1] = 0;
  }
  
  prf(text_text_text_5, inv_text, text_1_36m);
  flush_starred_output(cur_user);
  
  if (sameas(word_buf, text_inv) && place_is_dark(0) == 0 &&
      (cur_plr->option_bits & 4) == 0) {
    show_red_message(SUP, cur_plr, cur_plr->sex == 0 ? text_his_3 : text_her_3);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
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
#undef text_nothing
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

/* 0x00409C83  list_room_items */
#include "nt_port.h"
#include "messages.h"
extern char text_items[];
extern char text_number_7[];
extern char text_terminator_45[];
extern char text_1_33m_2[];
extern char text_1_36m[];
typedef long T407_absbtv(void);
#define absbtv (*(T407_absbtv *)dfaAbs)
typedef char* T408_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T408_article_for_word_call *)article_for_word)
typedef void T409_clsbtv(BTVFILE *);
#define clsbtv (*(T409_clsbtv *)dfaClose)
typedef int T410_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T410_daily_demo_and_reset *)count_demo_logon)
typedef void T411_delbtv(void);
#define delbtv (*(T411_delbtv *)dfaDelete)
typedef short T412_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T412_dfa_anp *)dfaAcqNPLock)
typedef void T413_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T413_dfa_gab *)dfaGetAbsLock)
typedef short T414_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T414_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T415_dfa_open(const char *,short,int);
#define dfa_open (*(T415_dfa_open *)dfaOpen)
typedef void T416_dfa_update_v(void *,int);
#define dfa_update_v (*(T416_dfa_update_v *)dfaUpdateV)
typedef int T417_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T417_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T418_spell_table_view[64];
#define spell_table_view ((T418_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T419_empty_utility_text;
#define empty_utility_text ((T419_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T420_decimal_number_format_view;
#define decimal_number_format_view ((T420_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T421_unowned_shop_text;
#define unowned_shop_text ((T421_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T422_item_count_view;
#define item_count_view (*(T422_item_count_view *)((char *)&poll_user + -4))
typedef struct player_spell_view *T423_current_player_view;
#define current_player_view (*(T423_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T424_item_table_view;
#define item_table_view (*(T424_item_table_view *)((char *)&monster_table + -4))
typedef char T425_shop_key_view;
#define shop_key_view ((T425_shop_key_view *)((char *)&shop_buf + 0))
typedef char T426_shop_owner_view;
#define shop_owner_view ((T426_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T427_shop_markup_view;
#define shop_markup_view (*(T427_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T428_shop_markdown_view;
#define shop_markdown_view (*(T428_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T429_default_markup_view;
#define default_markup_view (*(T429_default_markup_view *)((char *)option_val + 16))
typedef int T430_default_markdown_view;
#define default_markdown_view (*(T430_default_markdown_view *)((char *)option_val + 20))
typedef int T431_shop_file_view;
#define shop_file_view (*(T431_shop_file_view *)((char *)&shop_file + 0))
typedef char * T432_getmsg(int);
#define getmsg (*(T432_getmsg *)getMsgBlk)
typedef void T433_insbtv(void *);
#define insbtv (*(T433_insbtv *)dfaInsert)
typedef long T434_item_rating_call(int item, int amount);
#define item_rating_call (*(T434_item_rating_call *)item_rating)
typedef long T435_lrand(void);
#define lrand (*(T435_lrand *)_lrand)
typedef int T436_master_year;
#define master_year (*(T436_master_year *)((char *)year_key + 4))
typedef void *T437_note_file;
#define note_file (*(T437_note_file *)((char *)&linkhd_file + 0))
typedef short T438_qnpbtv(int);
#define qnpbtv (*(T438_qnpbtv *)dfaQueryNP)
typedef short T439_qrybtv(const void *,int,int);
#define qrybtv (*(T439_qrybtv *)dfaQuery)
typedef void T440_setbtv(BTVFILE *);
#define setbtv (*(T440_setbtv *)dfaSetBlk)
typedef int T441_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T441_shop_price_percent_call *)shop_price_percent)
typedef char* T442_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T442_signed_two_digits_call *)signed_two_digits)
typedef char * T443_room_key_text_call(int,int,int);
#define room_key_text_call (*(T443_room_key_text_call *)room_key_text)
typedef void * T444_memset_call(void *,int,unsigned);
#define memset_call (*(T444_memset_call *)memset)
typedef void * T445_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T445_strncpy_call *)strncpy)
typedef int T446_toupper_call(int);
#define toupper_call (*(T446_toupper_call *)toupper)
typedef void * T447_strcpy_call(void *,const void *);
#define strcpy_call (*(T447_strcpy_call *)strcpy)
typedef short T448_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T448_dfa_query_call *)dfaQuery)
typedef void T449_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T449_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T450_dfa_set_block_call(int);
#define dfa_set_block_call (*(T450_dfa_set_block_call *)dfaSetBlk)
typedef int T451_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T451_dfa_absolute_position_call *)dfaAbs)
typedef void T452_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T452_show_console_status_call *)shocst)
typedef short T453_same_as_call(const void *,const void *);
#define same_as_call (*(T453_same_as_call *)sameas)
typedef short T454_same_in_call(const void *,const void *);
#define same_in_call (*(T454_same_in_call *)sameto)
typedef char * T455_format_text_call(const char *,...);
#define format_text_call (*(T455_format_text_call *)spr)
typedef void T456_updbtv(void *);
#define updbtv (*(T456_updbtv *)dfaUpdate)
/*
 * The "items" list (the items lying in the place the player stands in). The
 * text is built in items_text: the item numbers of the six slots at +0x1E of
 * the room record (room_buf; -1 for an empty slot), each name with its
 * article ("a sword") unless it ends in "s", followed by its count in
 * parentheses when the same item was listed before, and by ", "; the last
 * separator becomes a full stop. The table of counts in room_item_counts (one
 * word per item number, as many as item_count) is cleared first.
 * Original address: 0x00409C83.
 */
void list_room_items(void)
{
  int i;         
  int found;     
  char name[16]; 
  char text[30]; 

  setmem(items_text, 255, 0);
  found = 0;
  for (i = 0; item_count > i; i++) {
    room_item_counts[i] = 0;
  }
  if (sameas(word_buf, text_items) && cur_user < line_count) {
    clear_menu_buttons();
  }
  for (i = 0; i < 6; i++) {
    if (room_buf.items[i] > -1) {
      strncpy(text, item_table[room_buf.items[i]].key1, 30);
      if (sameas(word_buf, text_items) && cur_user < line_count) {
        strncpy(name, item_table[room_buf.items[i]].key1, 12);
        name[11] = 0;
        add_menu_button(name);
      }
      if (text[strlen(text) - 1] != 's') {
        strcat(items_text, article_for_word_call(text, 0));
      }
      strcat(items_text, text);
      if (room_item_counts[room_buf.items[i]] > 0) {
        strcat(items_text, spr(text_number_7, room_item_counts[room_buf.items[i]]));
      }
      strcat(items_text, text_terminator_45);
      room_item_counts[room_buf.items[i]]++;
      found = 1;
    }
  }
  if (sameas(word_buf, text_items) && cur_user < line_count) {
    blank_menu_buttons();
  }
  if (found) {
    
    items_text[strlen(items_text) - 2] = '.';
    send_game_message(cur_user, GRO, text_1_33m_2, text_1_36m, items_text);
  }
  if (sameas(word_buf, text_items)) {
    if (found == 0) {
      send_game_message(cur_user, LONGR);
    }
    show_red_message(PLLOO, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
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

/* 0x00409EEC  drop_item */
#include "nt_port.h"
#include "messages.h"
extern char text_text_dropped_text_text[];
extern char text_his_3[];
extern char text_her_3[];
typedef long T457_absbtv(void);
#define absbtv (*(T457_absbtv *)dfaAbs)
typedef char* T458_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T458_article_for_word_call *)article_for_word)
typedef void T459_clsbtv(BTVFILE *);
#define clsbtv (*(T459_clsbtv *)dfaClose)
typedef int T460_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T460_daily_demo_and_reset *)count_demo_logon)
typedef void T461_delbtv(void);
#define delbtv (*(T461_delbtv *)dfaDelete)
typedef short T462_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T462_dfa_anp *)dfaAcqNPLock)
typedef void T463_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T463_dfa_gab *)dfaGetAbsLock)
typedef short T464_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T464_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T465_dfa_open(const char *,short,int);
#define dfa_open (*(T465_dfa_open *)dfaOpen)
typedef void T466_dfa_update_v(void *,int);
#define dfa_update_v (*(T466_dfa_update_v *)dfaUpdateV)
typedef int T467_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T467_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T468_spell_table_view[64];
#define spell_table_view ((T468_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T469_empty_utility_text;
#define empty_utility_text ((T469_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T470_decimal_number_format_view;
#define decimal_number_format_view ((T470_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T471_unowned_shop_text;
#define unowned_shop_text ((T471_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T472_item_count_view;
#define item_count_view (*(T472_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T473_current_player_view;
#define current_player_view (*(T473_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T474_item_table_view;
#define item_table_view (*(T474_item_table_view *)((char *)&monster_table + -4))
typedef char T475_shop_key_view;
#define shop_key_view ((T475_shop_key_view *)((char *)&shop_buf + 0))
typedef char T476_shop_owner_view;
#define shop_owner_view ((T476_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T477_shop_markup_view;
#define shop_markup_view (*(T477_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T478_shop_markdown_view;
#define shop_markdown_view (*(T478_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T479_default_markup_view;
#define default_markup_view (*(T479_default_markup_view *)((char *)option_val + 16))
typedef int T480_default_markdown_view;
#define default_markdown_view (*(T480_default_markdown_view *)((char *)option_val + 20))
typedef int T481_shop_file_view;
#define shop_file_view (*(T481_shop_file_view *)((char *)&shop_file + 0))
typedef char * T482_getmsg(int);
#define getmsg (*(T482_getmsg *)getMsgBlk)
typedef void T483_insbtv(void *);
#define insbtv (*(T483_insbtv *)dfaInsert)
typedef long T484_item_rating_call(int item, int amount);
#define item_rating_call (*(T484_item_rating_call *)item_rating)
typedef long T485_lrand(void);
#define lrand (*(T485_lrand *)_lrand)
typedef int T486_master_year;
#define master_year (*(T486_master_year *)((char *)year_key + 4))
typedef void *T487_note_file;
#define note_file (*(T487_note_file *)((char *)&linkhd_file + 0))
typedef short T488_qnpbtv(int);
#define qnpbtv (*(T488_qnpbtv *)dfaQueryNP)
typedef short T489_qrybtv(const void *,int,int);
#define qrybtv (*(T489_qrybtv *)dfaQuery)
typedef void T490_setbtv(BTVFILE *);
#define setbtv (*(T490_setbtv *)dfaSetBlk)
typedef int T491_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T491_shop_price_percent_call *)shop_price_percent)
typedef char* T492_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T492_signed_two_digits_call *)signed_two_digits)
typedef char * T493_room_key_text_call(int,int,int);
#define room_key_text_call (*(T493_room_key_text_call *)room_key_text)
typedef void * T494_memset_call(void *,int,unsigned);
#define memset_call (*(T494_memset_call *)memset)
typedef void * T495_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T495_strncpy_call *)strncpy)
typedef int T496_toupper_call(int);
#define toupper_call (*(T496_toupper_call *)toupper)
typedef void * T497_strcpy_call(void *,const void *);
#define strcpy_call (*(T497_strcpy_call *)strcpy)
typedef short T498_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T498_dfa_query_call *)dfaQuery)
typedef void T499_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T499_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T500_dfa_set_block_call(int);
#define dfa_set_block_call (*(T500_dfa_set_block_call *)dfaSetBlk)
typedef int T501_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T501_dfa_absolute_position_call *)dfaAbs)
typedef void T502_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T502_show_console_status_call *)shocst)
typedef short T503_same_as_call(const void *,const void *);
#define same_as_call (*(T503_same_as_call *)sameas)
typedef short T504_same_in_call(const void *,const void *);
#define same_in_call (*(T504_same_in_call *)sameto)
typedef char * T505_format_text_call(const char *,...);
#define format_text_call (*(T505_format_text_call *)spr)
typedef void T506_updbtv(void *);
#define updbtv (*(T506_updbtv *)dfaUpdate)
/*
 * The "drop" command. A word count below 2 answers "What?". The item is
 * looked for among the ten the player carries, by the word typed after the
 * command (word_buf + 200, word 2); not found says NOTCAR with the word.
 * Original address: 0x00409EEC.
 */
void drop_item(void)
{
  int j;     
  int who;   
  int slot;  
  int item;  
  int extra; 

  if (num_words < 2) {
    reply_what();
    return;
  }
  who = find_held_item(&word_buf[200], 2);
  if (who > -1) {
    send_game_message(cur_user, DROPI, item_table[cur_plr->items[who]].key1);
    if (place_is_dark(0) == 0 && (cur_plr->option_bits & 4) == 0) {
      prf(text_text_dropped_text_text, cur_plr, cur_plr->sex == 0 ? text_his_3 : text_her_3,
          item_table[cur_plr->items[who]].key1);
    } else {
      send_game_message(cur_user, HITGR);
    }
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
    
    slot = -1;
    
    for (j = 0; j < 6; j++) {
      if (room_buf.items[j] == -1) {
        slot = j;
        j = 6;
      }
    }
    if (slot == -1) {
      
      slot = random_below(6);
      if (place_is_dark(0) == 0) {
        send_game_message(
            cur_user, IMA,
            article_for_word_call(item_table[room_buf.items[slot]].key1, 0),
            item_table[room_buf.items[slot]].key1);
        show_red_message(IDI, item_table[room_buf.items[slot]].key1);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
      } else {
        send_game_message(cur_user, MENT, item_table[cur_plr->items[who]].key1);
      }
    }
    item = room_buf.items[slot];
    extra = room_buf.item_extra[slot];
    room_buf.items[slot] = cur_plr->items[who];
    room_buf.item_extra[slot] = cur_plr->item_extra[who];
    cur_plr->load -= item_table[cur_plr->items[who]].weight;
    save_room_record();
    cur_plr->items[who] = item;
    cur_plr->item_extra[who] = extra;
    if (item > -1) {
      cur_plr->load += item_table[cur_plr->items[who]].weight;
    }
    if ((cur_plr->option_bits & 64) != 0) {
      if (cur_plr->load < option_val[12] * cur_plr->strength) {
        cur_plr->option_bits &= ~64L;
      }
    }
  } else {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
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

/* 0x0040A1C4  get_item */
#include "nt_port.h"
#include "messages.h"
extern char text_egg[];
extern char text_hey_eggs_are_poisonous[];
typedef long T507_absbtv(void);
#define absbtv (*(T507_absbtv *)dfaAbs)
typedef char* T508_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T508_article_for_word_call *)article_for_word)
typedef void T509_clsbtv(BTVFILE *);
#define clsbtv (*(T509_clsbtv *)dfaClose)
typedef int T510_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T510_daily_demo_and_reset *)count_demo_logon)
typedef void T511_delbtv(void);
#define delbtv (*(T511_delbtv *)dfaDelete)
typedef short T512_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T512_dfa_anp *)dfaAcqNPLock)
typedef void T513_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T513_dfa_gab *)dfaGetAbsLock)
typedef short T514_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T514_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T515_dfa_open(const char *,short,int);
#define dfa_open (*(T515_dfa_open *)dfaOpen)
typedef void T516_dfa_update_v(void *,int);
#define dfa_update_v (*(T516_dfa_update_v *)dfaUpdateV)
typedef int T517_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T517_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T518_spell_table_view[64];
#define spell_table_view ((T518_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T519_empty_utility_text;
#define empty_utility_text ((T519_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T520_decimal_number_format_view;
#define decimal_number_format_view ((T520_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T521_unowned_shop_text;
#define unowned_shop_text ((T521_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T522_item_count_view;
#define item_count_view (*(T522_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T523_current_player_view;
#define current_player_view (*(T523_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T524_item_table_view;
#define item_table_view (*(T524_item_table_view *)((char *)&monster_table + -4))
typedef char T525_shop_key_view;
#define shop_key_view ((T525_shop_key_view *)((char *)&shop_buf + 0))
typedef char T526_shop_owner_view;
#define shop_owner_view ((T526_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T527_shop_markup_view;
#define shop_markup_view (*(T527_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T528_shop_markdown_view;
#define shop_markdown_view (*(T528_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T529_default_markup_view;
#define default_markup_view (*(T529_default_markup_view *)((char *)option_val + 16))
typedef int T530_default_markdown_view;
#define default_markdown_view (*(T530_default_markdown_view *)((char *)option_val + 20))
typedef int T531_shop_file_view;
#define shop_file_view (*(T531_shop_file_view *)((char *)&shop_file + 0))
typedef char * T532_getmsg(int);
#define getmsg (*(T532_getmsg *)getMsgBlk)
typedef void T533_insbtv(void *);
#define insbtv (*(T533_insbtv *)dfaInsert)
typedef long T534_item_rating_call(int item, int amount);
#define item_rating_call (*(T534_item_rating_call *)item_rating)
typedef long T535_lrand(void);
#define lrand (*(T535_lrand *)_lrand)
typedef int T536_master_year;
#define master_year (*(T536_master_year *)((char *)year_key + 4))
typedef void *T537_note_file;
#define note_file (*(T537_note_file *)((char *)&linkhd_file + 0))
typedef short T538_qnpbtv(int);
#define qnpbtv (*(T538_qnpbtv *)dfaQueryNP)
typedef short T539_qrybtv(const void *,int,int);
#define qrybtv (*(T539_qrybtv *)dfaQuery)
typedef void T540_setbtv(BTVFILE *);
#define setbtv (*(T540_setbtv *)dfaSetBlk)
typedef int T541_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T541_shop_price_percent_call *)shop_price_percent)
typedef char* T542_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T542_signed_two_digits_call *)signed_two_digits)
typedef char * T543_room_key_text_call(int,int,int);
#define room_key_text_call (*(T543_room_key_text_call *)room_key_text)
typedef void * T544_memset_call(void *,int,unsigned);
#define memset_call (*(T544_memset_call *)memset)
typedef void * T545_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T545_strncpy_call *)strncpy)
typedef int T546_toupper_call(int);
#define toupper_call (*(T546_toupper_call *)toupper)
typedef void * T547_strcpy_call(void *,const void *);
#define strcpy_call (*(T547_strcpy_call *)strcpy)
typedef short T548_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T548_dfa_query_call *)dfaQuery)
typedef void T549_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T549_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T550_dfa_set_block_call(int);
#define dfa_set_block_call (*(T550_dfa_set_block_call *)dfaSetBlk)
typedef int T551_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T551_dfa_absolute_position_call *)dfaAbs)
typedef void T552_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T552_show_console_status_call *)shocst)
typedef short T553_same_as_call(const void *,const void *);
#define same_as_call (*(T553_same_as_call *)sameas)
typedef short T554_same_in_call(const void *,const void *);
#define same_in_call (*(T554_same_in_call *)sameto)
typedef char * T555_format_text_call(const char *,...);
#define format_text_call (*(T555_format_text_call *)spr)
typedef void T556_updbtv(void *);
#define updbtv (*(T556_updbtv *)dfaUpdate)
/*
 * The "get" command. A word count below 2 answers "What?". For the word "egg"
 * a user (a number below nterms) is told "Hey!
 * Original address: 0x0040A1C4.
 */
void get_item(void)
{
  int slot;  
  int ri;    
  int item;  
  int extra; 
  int j;     

  if (num_words < 2) {
    reply_what();
    return;
  }
  if (sameto(&word_buf[200], text_egg)) {
    if (cur_user < nterms) {
      prf(text_hey_eggs_are_poisonous);
      outprf(cur_user);
    }
    return;
  }
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  
  slot = -1;
  
  for (j = 0; j < 10; j++) {
    if (cur_plr->items[j] == -1) {
      slot = j;
      j = 11;
    }
  }
  ri = find_room_item(&word_buf[200], 2);
  if (ri > -1) {
    item = -1;
    extra = -1;
    if (item_table[room_buf.items[ri]].weight > cur_plr->strength * 10 &&
        cur_user < line_count && cur_plr->strength < 60) {
      send_game_message(cur_user, NOSTR);
      return;
    }
    if (slot == -1) {
      
      slot = random_below(10);
      send_game_message(cur_user, FESAC, item_table[cur_plr->items[slot]].key1);
      if ((cur_plr->option_bits & 4) == 0) {
        show_red_message(
            OFES, article_for_word_call(item_table[cur_plr->items[slot]].key1, 0),
            item_table[cur_plr->items[slot]].key1, cur_plr);
      } else {
        show_red_message(
            IMAP, article_for_word_call(item_table[cur_plr->items[slot]].key1, 0),
            item_table[cur_plr->items[slot]].key1);
      }
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      item = cur_plr->items[slot];
      extra = cur_plr->item_extra[slot];
    }
    send_game_message(cur_user, PIC, item_table[room_buf.items[ri]].key1);
    if ((cur_plr->option_bits & 4) == 0) {
      show_red_message(HPIC, cur_plr, item_table[room_buf.items[ri]].key1);
    } else {
      show_red_message(IDI, item_table[room_buf.items[ri]].key1);
    }
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
    if (room_buf.items[ri] > -1) {
      cur_plr->load += item_table[room_buf.items[ri]].weight;
    }
    cur_plr->items[slot] = room_buf.items[ri];
    cur_plr->item_extra[slot] = room_buf.item_extra[ri];
    if (item > -1) {
      

      cur_plr->load -= item_table[ri].weight;
    }
    room_buf.items[ri] = item;
    room_buf.item_extra[ri] = extra;
    save_room_record();
  } else {
    send_game_message(cur_user, NOI, &word_buf[200]);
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

/* 0x0040A540  throw_item */
#include "nt_port.h"
#include "messages.h"
extern char text_0[];
extern char text_his_3[];
extern char text_her_3[];
typedef long T557_absbtv(void);
#define absbtv (*(T557_absbtv *)dfaAbs)
typedef char* T558_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T558_article_for_word_call *)article_for_word)
typedef void T559_clsbtv(BTVFILE *);
#define clsbtv (*(T559_clsbtv *)dfaClose)
typedef int T560_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T560_daily_demo_and_reset *)count_demo_logon)
typedef void T561_delbtv(void);
#define delbtv (*(T561_delbtv *)dfaDelete)
typedef short T562_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T562_dfa_anp *)dfaAcqNPLock)
typedef void T563_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T563_dfa_gab *)dfaGetAbsLock)
typedef short T564_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T564_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T565_dfa_open(const char *,short,int);
#define dfa_open (*(T565_dfa_open *)dfaOpen)
typedef void T566_dfa_update_v(void *,int);
#define dfa_update_v (*(T566_dfa_update_v *)dfaUpdateV)
typedef int T567_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T567_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T568_spell_table_view[64];
#define spell_table_view ((T568_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T569_empty_utility_text;
#define empty_utility_text ((T569_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T570_decimal_number_format_view;
#define decimal_number_format_view ((T570_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T571_unowned_shop_text;
#define unowned_shop_text ((T571_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T572_item_count_view;
#define item_count_view (*(T572_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T573_current_player_view;
#define current_player_view (*(T573_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T574_item_table_view;
#define item_table_view (*(T574_item_table_view *)((char *)&monster_table + -4))
typedef char T575_shop_key_view;
#define shop_key_view ((T575_shop_key_view *)((char *)&shop_buf + 0))
typedef char T576_shop_owner_view;
#define shop_owner_view ((T576_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T577_shop_markup_view;
#define shop_markup_view (*(T577_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T578_shop_markdown_view;
#define shop_markdown_view (*(T578_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T579_default_markup_view;
#define default_markup_view (*(T579_default_markup_view *)((char *)option_val + 16))
typedef int T580_default_markdown_view;
#define default_markdown_view (*(T580_default_markdown_view *)((char *)option_val + 20))
typedef int T581_shop_file_view;
#define shop_file_view (*(T581_shop_file_view *)((char *)&shop_file + 0))
typedef char * T582_getmsg(int);
#define getmsg (*(T582_getmsg *)getMsgBlk)
typedef void T583_insbtv(void *);
#define insbtv (*(T583_insbtv *)dfaInsert)
typedef long T584_item_rating_call(int item, int amount);
#define item_rating_call (*(T584_item_rating_call *)item_rating)
typedef long T585_lrand(void);
#define lrand (*(T585_lrand *)_lrand)
typedef int T586_master_year;
#define master_year (*(T586_master_year *)((char *)year_key + 4))
typedef void *T587_note_file;
#define note_file (*(T587_note_file *)((char *)&linkhd_file + 0))
typedef short T588_qnpbtv(int);
#define qnpbtv (*(T588_qnpbtv *)dfaQueryNP)
typedef short T589_qrybtv(const void *,int,int);
#define qrybtv (*(T589_qrybtv *)dfaQuery)
typedef void T590_setbtv(BTVFILE *);
#define setbtv (*(T590_setbtv *)dfaSetBlk)
typedef int T591_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T591_shop_price_percent_call *)shop_price_percent)
typedef char* T592_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T592_signed_two_digits_call *)signed_two_digits)
typedef char * T593_room_key_text_call(int,int,int);
#define room_key_text_call (*(T593_room_key_text_call *)room_key_text)
typedef void * T594_memset_call(void *,int,unsigned);
#define memset_call (*(T594_memset_call *)memset)
typedef void * T595_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T595_strncpy_call *)strncpy)
typedef int T596_toupper_call(int);
#define toupper_call (*(T596_toupper_call *)toupper)
typedef void * T597_strcpy_call(void *,const void *);
#define strcpy_call (*(T597_strcpy_call *)strcpy)
typedef short T598_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T598_dfa_query_call *)dfaQuery)
typedef void T599_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T599_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T600_dfa_set_block_call(int);
#define dfa_set_block_call (*(T600_dfa_set_block_call *)dfaSetBlk)
typedef int T601_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T601_dfa_absolute_position_call *)dfaAbs)
typedef void T602_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T602_show_console_status_call *)shocst)
typedef short T603_same_as_call(const void *,const void *);
#define same_as_call (*(T603_same_as_call *)sameas)
typedef short T604_same_in_call(const void *,const void *);
#define same_in_call (*(T604_same_in_call *)sameto)
typedef char * T605_format_text_call(const char *,...);
#define format_text_call (*(T605_format_text_call *)spr)
typedef void T606_updbtv(void *);
#define updbtv (*(T606_updbtv *)dfaUpdate)
/*
 * The "throw" command (the item, word_buf + 400, third word; the direction,
 * word_buf + 200, second word). A word count below 3 answers "What?". An item
 * not carried says NOTCAR with the direction word; a word that is not one of
 * north, south, east and west (direction_from_word) answers "What?".
 * Original address: 0x0040A540.
 */
void throw_item(void)
{
  char key[10];
  int slot; 
  int dir;      
  int delta;    
  int exit;     
  int extra;    
  int item;     
  int who;      
  int j;        

  if (num_words < 3) { reply_what(); } else {
    who = find_held_item(&word_buf[400], 3);
    if (who == -1) {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    } else {
      strcpy(key, text_0);
      dir = direction_from_word(&word_buf[200]);
      if (dir > -1) {
        send_game_message(cur_user, THRO, item_table[cur_plr->items[who]].key1,
                          dir_names[dir]);
        if ((cur_plr->option_bits & 4) == 0 && place_is_dark(0) == 0) {
          

          show_red_message(HTHRO, cur_plr, cur_plr->sex == 0 ? text_his_3 : text_her_3,
                           item_table[who].key1, dir_names[dir]);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 1);
        }
        cur_plr->load -= item_table[cur_plr->items[who]].weight;
        delta = 1;
        if (dir == 1 || dir == 3) {
          delta = -1;
        }
        exit = room_buf.exits[dir];
        strncpy(
            key,
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            10);
        if (exit != 1 && exit != 10) {
          strncpy(key, room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                  10);
        }
        if (sameas(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), key) ==
            0) {
          read_room_by_key(key);
        }
        
        slot = -1;
        
        for (j = 0; j < 6; j++) {
          if (room_buf.items[j] == -1) {
            slot = j;
            j = 7;
          }
        }
        item = -1;
        extra = -1;
        if (slot == -1) {
          
          slot = random_below(6);
          send_game_message(
              cur_user, IMA,
              article_for_word_call(item_table[room_buf.items[slot]].key1, 0),
              item_table[room_buf.items[slot]].key1);
          flush_starred_output(cur_user);
          if (place_is_dark(0) == 0) {
            show_red_message(IDI, item_table[room_buf.items[slot]].key1);
            broadcast_to_room(key, cur_user, -1, 0);
          }
          item = room_buf.items[slot];
          extra = room_buf.item_extra[slot];
          cur_plr->load += item_table[item].weight;
        }
        room_buf.items[slot] = cur_plr->items[who];
        room_buf.item_extra[slot] = cur_plr->item_extra[who];
        save_room_record();
        if (exit == 1) {
          if (place_is_dark(0) == 0) {
            show_red_message(LANDD, item_table[cur_plr->items[who]].key1,
                             dir_names[dir + delta]);
            broadcast_to_room(key, cur_user, -1, 1);
          }
        } else {
          if (place_is_dark(0) == 0) {
            show_red_message(LANDF, item_table[cur_plr->items[who]].key1);
          } else {
            show_red_message(HITGR);
          }
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1, -1, 1);
        }
        cur_plr->items[who] = item;
        cur_plr->item_extra[who] = extra;
        if (cur_plr->load <= option_val[12] * cur_plr->strength &&
            (cur_plr->option_bits & 64) != 0) {
          cur_plr->option_bits &= ~64L;
        }
      } else {
        reply_what();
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

/* 0x0040A9AF  start_combat */
#include "nt_port.h"
#include "messages.h"
extern char text_the_text_text_s_text_text[];
typedef long T607_absbtv(void);
#define absbtv (*(T607_absbtv *)dfaAbs)
typedef char* T608_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T608_article_for_word_call *)article_for_word)
typedef void T609_clsbtv(BTVFILE *);
#define clsbtv (*(T609_clsbtv *)dfaClose)
typedef int T610_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T610_daily_demo_and_reset *)count_demo_logon)
typedef void T611_delbtv(void);
#define delbtv (*(T611_delbtv *)dfaDelete)
typedef short T612_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T612_dfa_anp *)dfaAcqNPLock)
typedef void T613_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T613_dfa_gab *)dfaGetAbsLock)
typedef short T614_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T614_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T615_dfa_open(const char *,short,int);
#define dfa_open (*(T615_dfa_open *)dfaOpen)
typedef void T616_dfa_update_v(void *,int);
#define dfa_update_v (*(T616_dfa_update_v *)dfaUpdateV)
typedef int T617_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T617_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T618_spell_table_view[64];
#define spell_table_view ((T618_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T619_empty_utility_text;
#define empty_utility_text ((T619_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T620_decimal_number_format_view;
#define decimal_number_format_view ((T620_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T621_unowned_shop_text;
#define unowned_shop_text ((T621_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T622_item_count_view;
#define item_count_view (*(T622_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T623_current_player_view;
#define current_player_view (*(T623_current_player_view *)((char *)&spare_plr + -4))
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
 * The "combat" command: the player starts a fight with a user or a monster
 * (the word typed after the command, word_buf + 200, names the target).
 * progress_mark is set to 46 first, as the other routines do before their
 * steps (a trace of where the routine was). A word count below 2 answers
 * "What?". A dark place says TOODARK; no one of that name in the place says
 * NOI with the word; the player themselves say CANTCOY.
 * Original address: 0x0040A9AF.
 */
void start_combat(void)
{
  int who; 

  progress_mark = 46;
  
  if (num_words < 2) {
    reply_what();
    return;
  }
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  who = find_player_here(&word_buf[200]);
  if (who == -1) {
    send_game_message(cur_user, NOI, &word_buf[200]);
    return;
  }
  if (cur_user == who) {
    send_game_message(cur_user, CANTCOY);
    return;
  }
  
  if (line_count > who && cur_user < line_count) {
    if (find_user_record(who)->level + option_val[29] < cur_plr->level) {
      if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
        send_game_message(cur_user, PICKLIT);
        return;
      }
    } else if (find_user_record(who)->level - option_val[29] > cur_plr->level) {
      if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
        send_game_message(cur_user, PICKBIG);
        return;
      }
    }
  }
  
  cur_plr->opponent = who;
  
  if (cur_user > nterms - 1) {
    add_to_attack_list(cur_user);
    prf(text_the_text_text_s_text_text, cur_plr,
        monster_table[cur_plr->class_num].talk_verb,
        monster_table[cur_plr->class_num].battle_phrase,
        find_user_record(cur_plr->opponent));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 4);
    monster_freed_confused(cur_user);
  }
  
  if ((cur_plr->option_bits & 4) != 0) {
    end_spell_invisibility();
  }
  send_game_message(cur_user, RCOM1, find_user_record(cur_plr->opponent));
  send_game_message(who, RCOM2, cur_plr);
  show_red_message(RCOM3, cur_plr, find_user_record(cur_plr->opponent));
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, who, 0);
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

/* 0x0040ABFD  attack_target */
#include "nt_port.h"
#include "messages.h"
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
typedef int T672_item_count_view;
#define item_count_view (*(T672_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T673_current_player_view;
#define current_player_view (*(T673_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T674_item_table_view;
#define item_table_view (*(T674_item_table_view *)((char *)&item_table + 0))
typedef char T675_shop_key_view;
#define shop_key_view ((T675_shop_key_view *)((char *)&shop_buf + 0))
typedef char T676_shop_owner_view;
#define shop_owner_view ((T676_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T677_shop_markup_view;
#define shop_markup_view (*(T677_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T678_shop_markdown_view;
#define shop_markdown_view (*(T678_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T679_default_markup_view;
#define default_markup_view (*(T679_default_markup_view *)((char *)option_val + 16))
typedef int T680_default_markdown_view;
#define default_markdown_view (*(T680_default_markdown_view *)((char *)option_val + 20))
typedef int T681_shop_file_view;
#define shop_file_view (*(T681_shop_file_view *)((char *)&shop_file + 0))
typedef char * T682_getmsg(int);
#define getmsg (*(T682_getmsg *)getMsgBlk)
typedef void T683_insbtv(void *);
#define insbtv (*(T683_insbtv *)dfaInsert)
typedef long T684_item_rating_call(int item, int amount);
#define item_rating_call (*(T684_item_rating_call *)item_rating)
typedef long T685_lrand(void);
#define lrand (*(T685_lrand *)_lrand)
typedef int T686_master_year;
#define master_year (*(T686_master_year *)((char *)year_key + 4))
typedef void *T687_note_file;
#define note_file (*(T687_note_file *)((char *)&linkhd_file + 0))
typedef short T688_qnpbtv(int);
#define qnpbtv (*(T688_qnpbtv *)dfaQueryNP)
typedef short T689_qrybtv(const void *,int,int);
#define qrybtv (*(T689_qrybtv *)dfaQuery)
typedef void T690_setbtv(BTVFILE *);
#define setbtv (*(T690_setbtv *)dfaSetBlk)
typedef int T691_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T691_shop_price_percent_call *)shop_price_percent)
typedef char* T692_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T692_signed_two_digits_call *)signed_two_digits)
typedef char * T693_room_key_text_call(int,int,int);
#define room_key_text_call (*(T693_room_key_text_call *)room_key_text)
typedef void * T694_memset_call(void *,int,unsigned);
#define memset_call (*(T694_memset_call *)memset)
typedef void * T695_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T695_strncpy_call *)strncpy)
typedef int T696_toupper_call(int);
#define toupper_call (*(T696_toupper_call *)toupper)
typedef void * T697_strcpy_call(void *,const void *);
#define strcpy_call (*(T697_strcpy_call *)strcpy)
typedef short T698_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T698_dfa_query_call *)dfaQuery)
typedef void T699_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T699_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T700_dfa_set_block_call(int);
#define dfa_set_block_call (*(T700_dfa_set_block_call *)dfaSetBlk)
typedef int T701_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T701_dfa_absolute_position_call *)dfaAbs)
typedef void T702_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T702_show_console_status_call *)shocst)
typedef short T703_same_as_call(const void *,const void *);
#define same_as_call (*(T703_same_as_call *)sameas)
typedef short T704_same_in_call(const void *,const void *);
#define same_in_call (*(T704_same_in_call *)sameto)
typedef char * T705_format_text_call(const char *,...);
#define format_text_call (*(T705_format_text_call *)spr)
typedef void T706_updbtv(void *);
#define updbtv (*(T706_updbtv *)dfaUpdate)
/*
 * The attack command, also the words hit, kick, punch, slap and the like of
 * the command table (the word typed after it, word_buf + 200, names the
 * target; word_buf itself is the command word, shown in its -ing form).
 * progress_mark is set to 50 first (a trace of where the routine was). A dark
 * place says TOODARK. With a word count of 1 the target is the fight partner
 * the player already has ; otherwise it is the word typed, cut to 19 letters.
 * Original address: 0x0040ABFD.
 */

void attack_target(void)
{
  int who;       
  char name[30]; 

  progress_mark = 50;
  
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  if (num_words == 1) {
    if (cur_plr->opponent > -1) {
      strncpy(name, find_user_record(cur_plr->opponent)->key0, 30);
    } else {
      send_game_message(cur_user, NOTRC);
      return;
    }
  } else {
    strncpy(name, &word_buf[200], 30);
  }
  name[19] = 0;
  
  who = find_player_here(name);
  if (who == -1) {
    if (num_words == 1) {
      if (cur_plr->opponent > -1) {
        send_game_message(cur_user, NOI, find_user_record(cur_plr->opponent));
      } else {
        send_game_message(cur_user, COMWHO);
      }
    } else {
      send_game_message(cur_user, WNH, &word_buf[200]);
    }
    return;
  }
  
  if (sameas(find_user_record(who)->key0, cur_plr->key0)) {
    send_game_message(cur_user, CANTCOY);
    return;
  }
  
  if (line_count > who) {
    if (find_user_record(who)->level + option_val[29] < cur_plr->level) {
      if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
        send_game_message(cur_user, PICKLIT);
        return;
      }
    } else if (find_user_record(who)->level - option_val[29] > cur_plr->level) {
      if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
        send_game_message(cur_user, PICKBIG);
        return;
      }
    }
  }
  
  if ((cur_plr->option_bits & 4) != 0) {
    end_spell_invisibility();
  }
  
  if (roll_attack_figure(who, -1) == 1) {
    send_game_message(cur_user, MIS2, ing_form_of_word(word_buf),
                      find_user_record(who));
    send_game_message(who, MIS3, cur_plr, ing_form_of_word(word_buf));
    show_red_message(MIS4, cur_plr, ing_form_of_word(word_buf),
                     find_user_record(who));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, who, 5);
    
    if (line_count - 1 < who) {
      monster_freed_confused(who);
    }
    hit_with_weapon(cur_user, who, -1);
  } else {
    
    send_game_message(cur_user, UMIS);
    show_red_message(HMIS, cur_plr, ing_form_of_word(word_buf),
                     find_user_record(who));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, who, 0);
    send_game_message(who, YMIS, cur_plr, ing_form_of_word(word_buf));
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

/* 0x0040AF16  give_gold */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
typedef long T707_absbtv(void);
#define absbtv (*(T707_absbtv *)dfaAbs)
typedef char* T708_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T708_article_for_word_call *)article_for_word)
typedef void T709_clsbtv(BTVFILE *);
#define clsbtv (*(T709_clsbtv *)dfaClose)
typedef int T710_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T710_daily_demo_and_reset *)count_demo_logon)
typedef void T711_delbtv(void);
#define delbtv (*(T711_delbtv *)dfaDelete)
typedef short T712_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T712_dfa_anp *)dfaAcqNPLock)
typedef void T713_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T713_dfa_gab *)dfaGetAbsLock)
typedef short T714_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T714_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T715_dfa_open(const char *,short,int);
#define dfa_open (*(T715_dfa_open *)dfaOpen)
typedef void T716_dfa_update_v(void *,int);
#define dfa_update_v (*(T716_dfa_update_v *)dfaUpdateV)
typedef int T717_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T717_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T718_spell_table_view[64];
#define spell_table_view ((T718_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T719_empty_utility_text;
#define empty_utility_text ((T719_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T720_decimal_number_format_view;
#define decimal_number_format_view ((T720_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T721_unowned_shop_text;
#define unowned_shop_text ((T721_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T722_item_count_view;
#define item_count_view (*(T722_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T723_current_player_view;
#define current_player_view (*(T723_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T724_item_table_view;
#define item_table_view (*(T724_item_table_view *)((char *)&item_table + 0))
typedef char T725_shop_key_view;
#define shop_key_view ((T725_shop_key_view *)((char *)&shop_buf + 0))
typedef char T726_shop_owner_view;
#define shop_owner_view ((T726_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T727_shop_markup_view;
#define shop_markup_view (*(T727_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T728_shop_markdown_view;
#define shop_markdown_view (*(T728_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T729_default_markup_view;
#define default_markup_view (*(T729_default_markup_view *)((char *)option_val + 16))
typedef int T730_default_markdown_view;
#define default_markdown_view (*(T730_default_markdown_view *)((char *)option_val + 20))
typedef int T731_shop_file_view;
#define shop_file_view (*(T731_shop_file_view *)((char *)&shop_file + 0))
typedef char * T732_getmsg(int);
#define getmsg (*(T732_getmsg *)getMsgBlk)
typedef void T733_insbtv(void *);
#define insbtv (*(T733_insbtv *)dfaInsert)
typedef long T734_item_rating_call(int item, int amount);
#define item_rating_call (*(T734_item_rating_call *)item_rating)
typedef long T735_lrand(void);
#define lrand (*(T735_lrand *)_lrand)
typedef int T736_master_year;
#define master_year (*(T736_master_year *)((char *)year_key + 4))
typedef void *T737_note_file;
#define note_file (*(T737_note_file *)((char *)&linkhd_file + 0))
typedef short T738_qnpbtv(int);
#define qnpbtv (*(T738_qnpbtv *)dfaQueryNP)
typedef short T739_qrybtv(const void *,int,int);
#define qrybtv (*(T739_qrybtv *)dfaQuery)
typedef void T740_setbtv(BTVFILE *);
#define setbtv (*(T740_setbtv *)dfaSetBlk)
typedef int T741_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T741_shop_price_percent_call *)shop_price_percent)
typedef char* T742_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T742_signed_two_digits_call *)signed_two_digits)
typedef char * T743_room_key_text_call(int,int,int);
#define room_key_text_call (*(T743_room_key_text_call *)room_key_text)
typedef void * T744_memset_call(void *,int,unsigned);
#define memset_call (*(T744_memset_call *)memset)
typedef void * T745_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T745_strncpy_call *)strncpy)
typedef int T746_toupper_call(int);
#define toupper_call (*(T746_toupper_call *)toupper)
typedef void * T747_strcpy_call(void *,const void *);
#define strcpy_call (*(T747_strcpy_call *)strcpy)
typedef short T748_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T748_dfa_query_call *)dfaQuery)
typedef void T749_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T749_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T750_dfa_set_block_call(int);
#define dfa_set_block_call (*(T750_dfa_set_block_call *)dfaSetBlk)
typedef int T751_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T751_dfa_absolute_position_call *)dfaAbs)
typedef void T752_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T752_show_console_status_call *)shocst)
typedef short T753_same_as_call(const void *,const void *);
#define same_as_call (*(T753_same_as_call *)sameas)
typedef short T754_same_in_call(const void *,const void *);
#define same_in_call (*(T754_same_in_call *)sameto)
typedef char * T755_format_text_call(const char *,...);
#define format_text_call (*(T755_format_text_call *)spr)
typedef void T756_updbtv(void *);
#define updbtv (*(T756_updbtv *)dfaUpdate)
/*
 * The "give" command: gives gold to another player in the place.
 * progress_mark is set to 52 first (a trace of where the routine was). A word
 * count below 3 answers "What?". The second word (word_buf + 200) names the
 * player (nobody of that name in the place says WNH with the word); the third
 * word (word_buf + 400) is the amount, read with atol; a negative amount
 * answers "What?" (sic: zero is accepted).
 * Original address: 0x0040AF16.
 */
void give_gold(void)
{
  long amount;   
  char name[30]; 
  int who;       

  progress_mark = 52;
  if (num_words < 3) {
    reply_what();
  } else {
    strncpy(name, &word_buf[200], 30);
    who = find_player_here(name);
    if (who == -1) {
      send_game_message(cur_user, WNH, &word_buf[200]);
    } else {
      amount = atol(&word_buf[400]);
      if (amount < 0) {
        reply_what();
      } else {
        
        if (cur_plr->riblets < amount) {
          send_game_message(cur_user, ONLH, spr(text_number_6, cur_plr->riblets));
        } else {
          cur_plr->riblets -= amount;
          find_user_record(who)->riblets += amount;
          send_game_message(who, GGIV, cur_plr, spr(text_number_6, amount));
          send_game_message(cur_user, UGGIV, find_user_record(who),
                            spr(text_number_6, amount));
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

/* 0x0040B03F  wield_item */
#include "nt_port.h"
#include "messages.h"
extern char text_his_3[];
extern char text_her_3[];
typedef long T757_absbtv(void);
#define absbtv (*(T757_absbtv *)dfaAbs)
typedef char* T758_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T758_article_for_word_call *)article_for_word)
typedef void T759_clsbtv(BTVFILE *);
#define clsbtv (*(T759_clsbtv *)dfaClose)
typedef int T760_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T760_daily_demo_and_reset *)count_demo_logon)
typedef void T761_delbtv(void);
#define delbtv (*(T761_delbtv *)dfaDelete)
typedef short T762_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T762_dfa_anp *)dfaAcqNPLock)
typedef void T763_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T763_dfa_gab *)dfaGetAbsLock)
typedef short T764_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T764_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T765_dfa_open(const char *,short,int);
#define dfa_open (*(T765_dfa_open *)dfaOpen)
typedef void T766_dfa_update_v(void *,int);
#define dfa_update_v (*(T766_dfa_update_v *)dfaUpdateV)
typedef int T767_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T767_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T768_spell_table_view[64];
#define spell_table_view ((T768_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T769_empty_utility_text;
#define empty_utility_text ((T769_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T770_decimal_number_format_view;
#define decimal_number_format_view ((T770_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T771_unowned_shop_text;
#define unowned_shop_text ((T771_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T772_item_count_view;
#define item_count_view (*(T772_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T773_current_player_view;
#define current_player_view (*(T773_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T774_item_table_view;
#define item_table_view (*(T774_item_table_view *)((char *)&monster_table + -4))
typedef char T775_shop_key_view;
#define shop_key_view ((T775_shop_key_view *)((char *)&shop_buf + 0))
typedef char T776_shop_owner_view;
#define shop_owner_view ((T776_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T777_shop_markup_view;
#define shop_markup_view (*(T777_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T778_shop_markdown_view;
#define shop_markdown_view (*(T778_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T779_default_markup_view;
#define default_markup_view (*(T779_default_markup_view *)((char *)option_val + 16))
typedef int T780_default_markdown_view;
#define default_markdown_view (*(T780_default_markdown_view *)((char *)option_val + 20))
typedef int T781_shop_file_view;
#define shop_file_view (*(T781_shop_file_view *)((char *)&shop_file + 0))
typedef char * T782_getmsg(int);
#define getmsg (*(T782_getmsg *)getMsgBlk)
typedef void T783_insbtv(void *);
#define insbtv (*(T783_insbtv *)dfaInsert)
typedef long T784_item_rating_call(int item, int amount);
#define item_rating_call (*(T784_item_rating_call *)item_rating)
typedef long T785_lrand(void);
#define lrand (*(T785_lrand *)_lrand)
typedef int T786_master_year;
#define master_year (*(T786_master_year *)((char *)year_key + 4))
typedef void *T787_note_file;
#define note_file (*(T787_note_file *)((char *)&linkhd_file + 0))
typedef short T788_qnpbtv(int);
#define qnpbtv (*(T788_qnpbtv *)dfaQueryNP)
typedef short T789_qrybtv(const void *,int,int);
#define qrybtv (*(T789_qrybtv *)dfaQuery)
typedef void T790_setbtv(BTVFILE *);
#define setbtv (*(T790_setbtv *)dfaSetBlk)
typedef int T791_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T791_shop_price_percent_call *)shop_price_percent)
typedef char* T792_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T792_signed_two_digits_call *)signed_two_digits)
typedef char * T793_room_key_text_call(int,int,int);
#define room_key_text_call (*(T793_room_key_text_call *)room_key_text)
typedef void * T794_memset_call(void *,int,unsigned);
#define memset_call (*(T794_memset_call *)memset)
typedef void * T795_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T795_strncpy_call *)strncpy)
typedef int T796_toupper_call(int);
#define toupper_call (*(T796_toupper_call *)toupper)
typedef void * T797_strcpy_call(void *,const void *);
#define strcpy_call (*(T797_strcpy_call *)strcpy)
typedef short T798_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T798_dfa_query_call *)dfaQuery)
typedef void T799_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T799_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T800_dfa_set_block_call(int);
#define dfa_set_block_call (*(T800_dfa_set_block_call *)dfaSetBlk)
typedef int T801_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T801_dfa_absolute_position_call *)dfaAbs)
typedef void T802_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T802_show_console_status_call *)shocst)
typedef short T803_same_as_call(const void *,const void *);
#define same_as_call (*(T803_same_as_call *)sameas)
typedef short T804_same_in_call(const void *,const void *);
#define same_in_call (*(T804_same_in_call *)sameto)
typedef char * T805_format_text_call(const char *,...);
#define format_text_call (*(T805_format_text_call *)spr)
typedef void T806_updbtv(void *);
#define updbtv (*(T806_updbtv *)dfaUpdate)
/*
 * The "wield" command: strikes the fight partner with an item that the player
 * carries (the second word, word_buf + 200). progress_mark is set to 53 first
 * (a trace of where the routine was). A word count below 2 answers "What?". A
 * dark place says TOODARK.
 * Original address: 0x0040B03F.
 */
void wield_item(void)
{
  int slot; 
  int who;  
  int more; 

  progress_mark = 53;
  if (num_words < 2) {
    reply_what();
    return;
  }
  if (place_is_dark(0) == 1) {
    send_game_message(cur_user, TOODARK);
    return;
  }
  
  if (cur_plr->opponent > -1) {
    who = find_player_here(find_user_record(cur_plr->opponent)->key0);
  } else {
    who = -1;
  }
  if (who > -1) {
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].weight > cur_plr->strength * 5 &&
          cur_user < line_count) {
        send_game_message(cur_user, NSTRW);
      } else if ((cur_plr->option_bits & 64) != 0 && cur_user < line_count) {
        send_game_message(cur_user, TOEN);
      } else if (cur_plr->exhaustion > 99 && cur_user < line_count) {
        send_game_message(cur_user, TOEX);
      } else {
        
        if ((cur_plr->option_bits & 4) != 0) {
          end_spell_invisibility();
        }
        if (roll_attack_figure(who, slot) == 1) {
          
          send_game_message(cur_user, PLHIT, find_user_record(who),
                            item_table[cur_plr->items[slot]].key1);
          send_game_message(who, WHHIT, cur_plr,
                            cur_plr->sex == 0 ? text_his_3 : text_her_3,
                            item_table[cur_plr->items[slot]].key1);
          show_red_message(ALHIT, cur_plr, find_user_record(who),
                           cur_plr->sex == 0 ? text_his_3 : text_her_3,
                           item_table[cur_plr->items[slot]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              who, 5);
          
          if (line_count - 1 < who) {
            monster_freed_confused(who);
          }
          
          more =
              item_table[cur_plr->items[slot]].weight - cur_plr->constitution;
          if (more > 0) {
            cur_plr->exhaustion += more;
          }
          if (cur_plr->exhaustion > 100) {
            cur_plr->exhaustion = 100;
          }
          hit_with_weapon(cur_user, who, slot);
        } else {
          
          send_game_message(cur_user, DODGE, find_user_record(who));
          send_game_message(who, MISS5, cur_plr,
                            cur_plr->sex == 0 ? text_his_3 : text_her_3,
                            item_table[cur_plr->items[slot]].key1);
          show_red_message(MISS6, cur_plr, find_user_record(who),
                           cur_plr->sex == 0 ? text_his_3 : text_her_3,
                           item_table[cur_plr->items[slot]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              who, 0);
        }
      }
    } else {
      
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  } else if (cur_plr->opponent > -1) {
    send_game_message(cur_user, WHN, find_user_record(cur_plr->opponent));
  } else {
    send_game_message(cur_user, NOTRC);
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

/* 0x0040B409  list_known_spells */
#define text_terminator_42 text_terminator_42__4_16
#include "nt_port.h"
#include "messages.h"
extern char text_text_number[];
extern char text_terminator_42[];
#undef text_terminator_42
typedef long T807_absbtv(void);
#define absbtv (*(T807_absbtv *)dfaAbs)
typedef char* T808_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T808_article_for_word_call *)article_for_word)
typedef void T809_clsbtv(BTVFILE *);
#define clsbtv (*(T809_clsbtv *)dfaClose)
typedef int T810_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T810_daily_demo_and_reset *)count_demo_logon)
typedef void T811_delbtv(void);
#define delbtv (*(T811_delbtv *)dfaDelete)
typedef short T812_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T812_dfa_anp *)dfaAcqNPLock)
typedef void T813_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T813_dfa_gab *)dfaGetAbsLock)
typedef short T814_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T814_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T815_dfa_open(const char *,short,int);
#define dfa_open (*(T815_dfa_open *)dfaOpen)
typedef void T816_dfa_update_v(void *,int);
#define dfa_update_v (*(T816_dfa_update_v *)dfaUpdateV)
typedef int T817_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T817_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T818_spell_table_view[64];
#define spell_table_view ((T818_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T819_empty_utility_text;
#define empty_utility_text ((T819_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T820_decimal_number_format_view;
#define decimal_number_format_view ((T820_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T821_unowned_shop_text;
#define unowned_shop_text ((T821_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T822_item_count_view;
#define item_count_view (*(T822_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T823_current_player_view;
#define current_player_view (*(T823_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T824_item_table_view;
#define item_table_view (*(T824_item_table_view *)((char *)&item_table + 0))
typedef char T825_shop_key_view;
#define shop_key_view ((T825_shop_key_view *)((char *)&shop_buf + 0))
typedef char T826_shop_owner_view;
#define shop_owner_view ((T826_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T827_shop_markup_view;
#define shop_markup_view (*(T827_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T828_shop_markdown_view;
#define shop_markdown_view (*(T828_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T829_default_markup_view;
#define default_markup_view (*(T829_default_markup_view *)((char *)option_val + 16))
typedef int T830_default_markdown_view;
#define default_markdown_view (*(T830_default_markdown_view *)((char *)option_val + 20))
typedef int T831_shop_file_view;
#define shop_file_view (*(T831_shop_file_view *)((char *)&shop_file + 0))
typedef char * T832_getmsg(int);
#define getmsg (*(T832_getmsg *)getMsgBlk)
typedef void T833_insbtv(void *);
#define insbtv (*(T833_insbtv *)dfaInsert)
typedef long T834_item_rating_call(int item, int amount);
#define item_rating_call (*(T834_item_rating_call *)item_rating)
typedef long T835_lrand(void);
#define lrand (*(T835_lrand *)_lrand)
typedef int T836_master_year;
#define master_year (*(T836_master_year *)((char *)year_key + 4))
typedef void *T837_note_file;
#define note_file (*(T837_note_file *)((char *)&linkhd_file + 0))
typedef short T838_qnpbtv(int);
#define qnpbtv (*(T838_qnpbtv *)dfaQueryNP)
typedef short T839_qrybtv(const void *,int,int);
#define qrybtv (*(T839_qrybtv *)dfaQuery)
typedef void T840_setbtv(BTVFILE *);
#define setbtv (*(T840_setbtv *)dfaSetBlk)
typedef int T841_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T841_shop_price_percent_call *)shop_price_percent)
typedef char* T842_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T842_signed_two_digits_call *)signed_two_digits)
typedef char T843_text_terminator_42;
#define text_terminator_42 ((T843_text_terminator_42 *)((char *)text_you_get_thrown_back + 20))
typedef char * T844_room_key_text_call(int,int,int);
#define room_key_text_call (*(T844_room_key_text_call *)room_key_text)
typedef void * T845_memset_call(void *,int,unsigned);
#define memset_call (*(T845_memset_call *)memset)
typedef void * T846_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T846_strncpy_call *)strncpy)
typedef int T847_toupper_call(int);
#define toupper_call (*(T847_toupper_call *)toupper)
typedef void * T848_strcpy_call(void *,const void *);
#define strcpy_call (*(T848_strcpy_call *)strcpy)
typedef short T849_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T849_dfa_query_call *)dfaQuery)
typedef void T850_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T850_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T851_dfa_set_block_call(int);
#define dfa_set_block_call (*(T851_dfa_set_block_call *)dfaSetBlk)
typedef int T852_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T852_dfa_absolute_position_call *)dfaAbs)
typedef void T853_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T853_show_console_status_call *)shocst)
typedef short T854_same_as_call(const void *,const void *);
#define same_as_call (*(T854_same_as_call *)sameas)
typedef short T855_same_in_call(const void *,const void *);
#define same_in_call (*(T855_same_in_call *)sameto)
typedef char * T856_format_text_call(const char *,...);
#define format_text_call (*(T856_format_text_call *)spr)
typedef void T857_updbtv(void *);
#define updbtv (*(T857_updbtv *)dfaUpdate)
/*
 * The "list" command: lists the spells the player knows. progress_mark is set
 * to 54 first (a trace of where the routine was). The twenty words at +0x64
 * of the player record hold the numbers of the known spells (-1 = none); each
 * is printed with its name and the number of points by which its level is
 * above the player's score +0x30 (never below zero), three to a line. The
 * first one is introduced by TRIO; a player who knows none is told TRII.
 * Original address: 0x0040B409.
 */
void list_known_spells(void)
{
  int i;     
  int found; 
  int col;   
  int lack;  

  progress_mark = 54;
  found = 0;
  col = 0;
  for (i = 0; i < 20; i++) {
    if (cur_plr->known_spells[i] > -1) {
      if (found == 0) {
        show_red_message(TRIO);
      }
      lack = spell_tab[cur_plr->known_spells[i]].memorize_time -
             cur_plr->intelligence;
      if (lack < 0) {
        lack = 0;
      }
      prf(text_text_number, spell_tab[cur_plr->known_spells[i]].name, lack);
      found = 1;
      col++;
      if (col > 2) {
        prf(text_terminator_42);
        col = 0;
      }
    }
  }
  if (found == 0) {
    show_red_message(TRII);
  } else if (found == 1) {
    prf(text_terminator_42);
  }
  flush_starred_output(cur_user);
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
#undef text_terminator_42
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

/* 0x0040B4D2  wear_armour */
#include "nt_port.h"
#include "messages.h"
extern char text_you_don_t_have_the_strength_to_put_that[];
extern char text_his_3[];
extern char text_her_3[];
typedef long T858_absbtv(void);
#define absbtv (*(T858_absbtv *)dfaAbs)
typedef char* T859_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T859_article_for_word_call *)article_for_word)
typedef void T860_clsbtv(BTVFILE *);
#define clsbtv (*(T860_clsbtv *)dfaClose)
typedef int T861_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T861_daily_demo_and_reset *)count_demo_logon)
typedef void T862_delbtv(void);
#define delbtv (*(T862_delbtv *)dfaDelete)
typedef short T863_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T863_dfa_anp *)dfaAcqNPLock)
typedef void T864_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T864_dfa_gab *)dfaGetAbsLock)
typedef short T865_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T865_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T866_dfa_open(const char *,short,int);
#define dfa_open (*(T866_dfa_open *)dfaOpen)
typedef void T867_dfa_update_v(void *,int);
#define dfa_update_v (*(T867_dfa_update_v *)dfaUpdateV)
typedef int T868_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T868_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T869_spell_table_view[64];
#define spell_table_view ((T869_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T870_empty_utility_text;
#define empty_utility_text ((T870_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T871_decimal_number_format_view;
#define decimal_number_format_view ((T871_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T872_unowned_shop_text;
#define unowned_shop_text ((T872_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T873_item_count_view;
#define item_count_view (*(T873_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T874_current_player_view;
#define current_player_view (*(T874_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T875_item_table_view;
#define item_table_view (*(T875_item_table_view *)((char *)&monster_table + -4))
typedef char T876_shop_key_view;
#define shop_key_view ((T876_shop_key_view *)((char *)&shop_buf + 0))
typedef char T877_shop_owner_view;
#define shop_owner_view ((T877_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T878_shop_markup_view;
#define shop_markup_view (*(T878_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T879_shop_markdown_view;
#define shop_markdown_view (*(T879_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T880_default_markup_view;
#define default_markup_view (*(T880_default_markup_view *)((char *)option_val + 16))
typedef int T881_default_markdown_view;
#define default_markdown_view (*(T881_default_markdown_view *)((char *)option_val + 20))
typedef int T882_shop_file_view;
#define shop_file_view (*(T882_shop_file_view *)((char *)&shop_file + 0))
typedef char * T883_getmsg(int);
#define getmsg (*(T883_getmsg *)getMsgBlk)
typedef void T884_insbtv(void *);
#define insbtv (*(T884_insbtv *)dfaInsert)
typedef long T885_item_rating_call(int item, int amount);
#define item_rating_call (*(T885_item_rating_call *)item_rating)
typedef long T886_lrand(void);
#define lrand (*(T886_lrand *)_lrand)
typedef int T887_master_year;
#define master_year (*(T887_master_year *)((char *)year_key + 4))
typedef void *T888_note_file;
#define note_file (*(T888_note_file *)((char *)&linkhd_file + 0))
typedef short T889_qnpbtv(int);
#define qnpbtv (*(T889_qnpbtv *)dfaQueryNP)
typedef short T890_qrybtv(const void *,int,int);
#define qrybtv (*(T890_qrybtv *)dfaQuery)
typedef void T891_setbtv(BTVFILE *);
#define setbtv (*(T891_setbtv *)dfaSetBlk)
typedef int T892_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T892_shop_price_percent_call *)shop_price_percent)
typedef char* T893_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T893_signed_two_digits_call *)signed_two_digits)
typedef char * T894_room_key_text_call(int,int,int);
#define room_key_text_call (*(T894_room_key_text_call *)room_key_text)
typedef void * T895_memset_call(void *,int,unsigned);
#define memset_call (*(T895_memset_call *)memset)
typedef void * T896_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T896_strncpy_call *)strncpy)
typedef int T897_toupper_call(int);
#define toupper_call (*(T897_toupper_call *)toupper)
typedef void * T898_strcpy_call(void *,const void *);
#define strcpy_call (*(T898_strcpy_call *)strcpy)
typedef short T899_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T899_dfa_query_call *)dfaQuery)
typedef void T900_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T900_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T901_dfa_set_block_call(int);
#define dfa_set_block_call (*(T901_dfa_set_block_call *)dfaSetBlk)
typedef int T902_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T902_dfa_absolute_position_call *)dfaAbs)
typedef void T903_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T903_show_console_status_call *)shocst)
typedef short T904_same_as_call(const void *,const void *);
#define same_as_call (*(T904_same_as_call *)sameas)
typedef short T905_same_in_call(const void *,const void *);
#define same_in_call (*(T905_same_in_call *)sameto)
typedef char * T906_format_text_call(const char *,...);
#define format_text_call (*(T906_format_text_call *)spr)
typedef void T907_updbtv(void *);
#define updbtv (*(T907_updbtv *)dfaUpdate)
/*
 * The "wear" command: puts on a piece of armour the player carries (the
 * second word, word_buf + 200). progress_mark is set to 55 first (a trace of
 * where the routine was). A word count below 2 answers "What?"; an item not
 * carried says NOTCAR; an item that is not armour says NOTAR. An armour
 * heavier than ten times the score +0x32 cannot be put on by a user with a
 * score below 60: the player is told so with prf and outprf.
 * Original address: 0x0040B4D2.
 */
void wear_armour(void)
{
  int slot;    
  int old;     
  int oldcond; 

  progress_mark = 55;
  if (num_words < 2) {
    reply_what();
    return;
  }
  slot = find_held_item(&word_buf[200], 2);
  if (slot == -1) {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
    return;
  }
  old = -1;
  oldcond = -1;
  if (item_table[cur_plr->items[slot]].item_type != 2) {
    send_game_message(cur_user, NOTAR);
    return;
  }
  
  if (item_table[cur_plr->items[slot]].weight > cur_plr->strength * 10 &&
      cur_user < line_count && cur_plr->strength < 60) {
    prf(text_you_don_t_have_the_strength_to_put_that);
    outprf(cur_user);
    return;
  }
  
  if (cur_plr->armour_item > -1) {
    old = cur_plr->armour_item;
    oldcond = cur_plr->armour_condition;
    cur_plr->load = cur_plr->load + item_table[old].weight;
    send_game_message(cur_user, REAR, item_table[old].key1);
    show_red_message(REARA, cur_plr, cur_plr->sex == 0 ? text_his_3 : text_her_3,
                     item_table[old].key1);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  }
  
  cur_plr->armour_item = cur_plr->items[slot];
  cur_plr->armour_condition = cur_plr->item_extra[slot];
  if (old == -1) {
    cur_plr->items[slot] = -1;
    cur_plr->item_extra[slot] = -1;
  } else {
    cur_plr->items[slot] = old;
    cur_plr->item_extra[slot] = oldcond;
  }
  cur_plr->load = cur_plr->load - item_table[cur_plr->armour_item].weight;
  send_game_message(cur_user, PUTAR, item_table[cur_plr->armour_item].key1);
  show_red_message(PUTARA, cur_plr, cur_plr->sex == 0 ? text_his_3 : text_her_3,
                   item_table[cur_plr->armour_item].key1);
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

/* 0x0040B783  remove_armour */
#include "nt_port.h"
#include "messages.h"
extern char text_his_3[];
extern char text_her_3[];
typedef long T908_absbtv(void);
#define absbtv (*(T908_absbtv *)dfaAbs)
typedef char* T909_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T909_article_for_word_call *)article_for_word)
typedef void T910_clsbtv(BTVFILE *);
#define clsbtv (*(T910_clsbtv *)dfaClose)
typedef int T911_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T911_daily_demo_and_reset *)count_demo_logon)
typedef void T912_delbtv(void);
#define delbtv (*(T912_delbtv *)dfaDelete)
typedef short T913_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T913_dfa_anp *)dfaAcqNPLock)
typedef void T914_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T914_dfa_gab *)dfaGetAbsLock)
typedef short T915_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T915_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T916_dfa_open(const char *,short,int);
#define dfa_open (*(T916_dfa_open *)dfaOpen)
typedef void T917_dfa_update_v(void *,int);
#define dfa_update_v (*(T917_dfa_update_v *)dfaUpdateV)
typedef int T918_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T918_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T919_spell_table_view[64];
#define spell_table_view ((T919_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T920_empty_utility_text;
#define empty_utility_text ((T920_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T921_decimal_number_format_view;
#define decimal_number_format_view ((T921_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T922_unowned_shop_text;
#define unowned_shop_text ((T922_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T923_item_count_view;
#define item_count_view (*(T923_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T924_current_player_view;
#define current_player_view (*(T924_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T925_item_table_view;
#define item_table_view (*(T925_item_table_view *)((char *)&monster_table + -4))
typedef char T926_shop_key_view;
#define shop_key_view ((T926_shop_key_view *)((char *)&shop_buf + 0))
typedef char T927_shop_owner_view;
#define shop_owner_view ((T927_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T928_shop_markup_view;
#define shop_markup_view (*(T928_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T929_shop_markdown_view;
#define shop_markdown_view (*(T929_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T930_default_markup_view;
#define default_markup_view (*(T930_default_markup_view *)((char *)option_val + 16))
typedef int T931_default_markdown_view;
#define default_markdown_view (*(T931_default_markdown_view *)((char *)option_val + 20))
typedef int T932_shop_file_view;
#define shop_file_view (*(T932_shop_file_view *)((char *)&shop_file + 0))
typedef char * T933_getmsg(int);
#define getmsg (*(T933_getmsg *)getMsgBlk)
typedef void T934_insbtv(void *);
#define insbtv (*(T934_insbtv *)dfaInsert)
typedef long T935_item_rating_call(int item, int amount);
#define item_rating_call (*(T935_item_rating_call *)item_rating)
typedef long T936_lrand(void);
#define lrand (*(T936_lrand *)_lrand)
typedef int T937_master_year;
#define master_year (*(T937_master_year *)((char *)year_key + 4))
typedef void *T938_note_file;
#define note_file (*(T938_note_file *)((char *)&linkhd_file + 0))
typedef short T939_qnpbtv(int);
#define qnpbtv (*(T939_qnpbtv *)dfaQueryNP)
typedef short T940_qrybtv(const void *,int,int);
#define qrybtv (*(T940_qrybtv *)dfaQuery)
typedef void T941_setbtv(BTVFILE *);
#define setbtv (*(T941_setbtv *)dfaSetBlk)
typedef int T942_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T942_shop_price_percent_call *)shop_price_percent)
typedef char* T943_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T943_signed_two_digits_call *)signed_two_digits)
typedef char * T944_room_key_text_call(int,int,int);
#define room_key_text_call (*(T944_room_key_text_call *)room_key_text)
typedef void * T945_memset_call(void *,int,unsigned);
#define memset_call (*(T945_memset_call *)memset)
typedef void * T946_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T946_strncpy_call *)strncpy)
typedef int T947_toupper_call(int);
#define toupper_call (*(T947_toupper_call *)toupper)
typedef void * T948_strcpy_call(void *,const void *);
#define strcpy_call (*(T948_strcpy_call *)strcpy)
typedef short T949_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T949_dfa_query_call *)dfaQuery)
typedef void T950_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T950_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T951_dfa_set_block_call(int);
#define dfa_set_block_call (*(T951_dfa_set_block_call *)dfaSetBlk)
typedef int T952_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T952_dfa_absolute_position_call *)dfaAbs)
typedef void T953_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T953_show_console_status_call *)shocst)
typedef short T954_same_as_call(const void *,const void *);
#define same_as_call (*(T954_same_as_call *)sameas)
typedef short T955_same_in_call(const void *,const void *);
#define same_in_call (*(T955_same_in_call *)sameto)
typedef char * T956_format_text_call(const char *,...);
#define format_text_call (*(T956_format_text_call *)spr)
typedef void T957_updbtv(void *);
#define updbtv (*(T957_updbtv *)dfaUpdate)
/*
 * The "remove" command: takes off the armour worn . progress_mark is set to
 * 56 first (a trace of where the routine was). Nothing worn says NOTARM. A
 * free pack slot is looked for; without one the player is told TOENT.
 * Original address: 0x0040B783.
 */
void remove_armour(void)
{
  int slot; 
  int j;    

  progress_mark = 56;
  if (cur_plr->armour_item > -1) {
    
    slot = -1;
    for (j = 0; j < 10; j++) {
      if (cur_plr->items[j] == -1) {
        slot = j;
        j = 10;
      }
    }
    if (slot > -1) {
      
      send_game_message(cur_user, REMAR, item_table[cur_plr->armour_item].key1);
      show_red_message(REMARA, cur_plr, cur_plr->sex == 0 ? text_his_3 : text_her_3,
                       item_table[cur_plr->armour_item].key1);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      cur_plr->load = cur_plr->load + item_table[cur_plr->armour_item].weight;
      cur_plr->items[slot] = cur_plr->armour_item;
      cur_plr->item_extra[slot] = cur_plr->armour_condition;
      cur_plr->armour_item = -1;
      cur_plr->armour_condition = -1;
    } else {
      send_game_message(cur_user, TOENT);
    }
  } else {
    
    send_game_message(cur_user, NOTARM);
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

/* 0x0040B8E3  sell_item */
#include "nt_port.h"
#include "messages.h"
extern char text_store[];
extern char text_mutant_players_have_been_known_to_explode_by_doing[];
extern char text_a_little_expensive_don_t_you_think[];
extern char text_number_6[];
extern char text_for_sale_by_owner_number[];
extern char text_village_shop_2[];
extern char text_text_sold_one_of_your_stores_a_text_for[];
typedef long T958_absbtv(void);
#define absbtv (*(T958_absbtv *)dfaAbs)
typedef char* T959_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T959_article_for_word_call *)article_for_word)
typedef void T960_clsbtv(BTVFILE *);
#define clsbtv (*(T960_clsbtv *)dfaClose)
typedef int T961_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T961_daily_demo_and_reset *)count_demo_logon)
typedef void T962_delbtv(void);
#define delbtv (*(T962_delbtv *)dfaDelete)
typedef short T963_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T963_dfa_anp *)dfaAcqNPLock)
typedef void T964_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T964_dfa_gab *)dfaGetAbsLock)
typedef short T965_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T965_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T966_dfa_open(const char *,short,int);
#define dfa_open (*(T966_dfa_open *)dfaOpen)
typedef void T967_dfa_update_v(void *,int);
#define dfa_update_v (*(T967_dfa_update_v *)dfaUpdateV)
typedef int T968_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T968_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T969_spell_table_view[64];
#define spell_table_view ((T969_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T970_empty_utility_text;
#define empty_utility_text ((T970_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T971_decimal_number_format_view;
#define decimal_number_format_view ((T971_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T972_unowned_shop_text;
#define unowned_shop_text ((T972_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T973_item_count_view;
#define item_count_view (*(T973_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T974_current_player_view;
#define current_player_view (*(T974_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T975_item_table_view;
#define item_table_view (*(T975_item_table_view *)((char *)&monster_table + -4))
typedef char T976_shop_key_view;
#define shop_key_view ((T976_shop_key_view *)((char *)&lo_buf + -144))
typedef char T977_shop_owner_view;
#define shop_owner_view ((T977_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T978_shop_markup_view;
#define shop_markup_view (*(T978_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T979_shop_markdown_view;
#define shop_markdown_view (*(T979_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T980_default_markup_view;
#define default_markup_view (*(T980_default_markup_view *)((char *)option_val + 16))
typedef int T981_default_markdown_view;
#define default_markdown_view (*(T981_default_markdown_view *)((char *)option_val + 20))
typedef int T982_shop_file_view;
#define shop_file_view (*(T982_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T983_getmsg(int);
#define getmsg (*(T983_getmsg *)getMsgBlk)
typedef void T984_insbtv(void *);
#define insbtv (*(T984_insbtv *)dfaInsert)
typedef long T985_item_rating_call(int item, int amount);
#define item_rating_call (*(T985_item_rating_call *)item_rating)
typedef long T986_lrand(void);
#define lrand (*(T986_lrand *)_lrand)
typedef int T987_master_year;
#define master_year (*(T987_master_year *)((char *)year_key + 4))
typedef void *T988_note_file;
#define note_file (*(T988_note_file *)((char *)&linkhd_file + 0))
typedef short T989_qnpbtv(int);
#define qnpbtv (*(T989_qnpbtv *)dfaQueryNP)
typedef short T990_qrybtv(const void *,int,int);
#define qrybtv (*(T990_qrybtv *)dfaQuery)
typedef void T991_setbtv(BTVFILE *);
#define setbtv (*(T991_setbtv *)dfaSetBlk)
typedef int T992_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T992_shop_price_percent_call *)shop_price_percent)
typedef char* T993_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T993_signed_two_digits_call *)signed_two_digits)
typedef char * T994_room_key_text_call(int,int,int);
#define room_key_text_call (*(T994_room_key_text_call *)room_key_text)
typedef void * T995_memset_call(void *,int,unsigned);
#define memset_call (*(T995_memset_call *)memset)
typedef void * T996_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T996_strncpy_call *)strncpy)
typedef int T997_toupper_call(int);
#define toupper_call (*(T997_toupper_call *)toupper)
typedef void * T998_strcpy_call(void *,const void *);
#define strcpy_call (*(T998_strcpy_call *)strcpy)
typedef short T999_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T999_dfa_query_call *)dfaQuery)
typedef void T1000_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1000_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1001_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1001_dfa_set_block_call *)dfaSetBlk)
typedef int T1002_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1002_dfa_absolute_position_call *)dfaAbs)
typedef void T1003_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1003_show_console_status_call *)shocst)
typedef short T1004_same_as_call(const void *,const void *);
#define same_as_call (*(T1004_same_as_call *)sameas)
typedef short T1005_same_in_call(const void *,const void *);
#define same_in_call (*(T1005_same_in_call *)sameto)
typedef char * T1006_format_text_call(const char *,...);
#define format_text_call (*(T1006_format_text_call *)spr)
typedef void T1007_updbtv(void *);
#define updbtv (*(T1007_updbtv *)dfaUpdate)
/*
 * The "sell" command (the second word, word_buf + 200, is the item or the
 * word "store"). progress_mark is set to 57 first (a trace of where the
 * routine was). A word count below 2 answers "What?". With the word "store"
 * (three words needed): the shop (a record of MJWMUTS) is looked up by the
 * player's place; when its name is the player's own name, the third word is
 * the new sale price of the place .
 * Original address: 0x0040B8E3.
 */
void sell_item(void)
{
 char *nt_storage_word_buf=word_buf;

  int slot;       
  int free;       
  long price;     
  char text[200]; 
  int j;          

  progress_mark = 57;
  if (num_words < 2) {
    reply_what();
    return;
  }
  if (sameas(&nt_storage_word_buf[200], text_store)) {
    if (num_words < 3) {
      reply_what();
      return;
    }
    
    setbtv(shop_file);
    if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
      gabbtv(&shop_buf, absbtv(), 0);
      if (sameas(shop_buf.key1, cur_plr->key0)) {
        
        if (atol(&nt_storage_word_buf[400]) < 0) {
          prf(text_mutant_players_have_been_known_to_explode_by_doing);
          flush_starred_output(cur_user);
        } else if (strlen(&nt_storage_word_buf[400]) > 8) {
          
          prf(text_a_little_expensive_don_t_you_think);
          flush_starred_output(cur_user);
        } else {
          
          shop_buf.sale_price = atol(&nt_storage_word_buf[400]);
          nt_storage_word_buf;
          cur_plr->riblets = cur_plr->riblets + shop_buf.safe_riblets;
          send_game_message(cur_user, YOUSELL,
                            spr(text_number_6, shop_buf.safe_riblets));
          shop_buf.safe_riblets = 0;
          updbtv(&shop_buf);
          
          setbtv(room_file);
          setmem(room_buf.street, 50, 0);
          sprintf(room_buf.street, text_for_sale_by_owner_number,
                  shop_buf.sale_price);
          room_buf.sale_state = 2;
          save_room_record();
        }
      } else {
        send_game_message(cur_user, NOTYERS);
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    
    if (room_buf.sale_state != 1) {
      send_game_message(cur_user, NOTRADE);
      return;
    }
    slot = find_held_item(&nt_storage_word_buf[200], 2);
    slot; slot; 
    if (slot > -1) {
      setbtv(shop_file);
      if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
        gabbtv(&shop_buf, absbtv(), 0);
        
        free = -1;
        for (j = 0; j < 20; j++) {
          if (shop_buf.items[j] == -1) {
            free = j;
            j = 20;
          }
        }
      }
      if (free > -1) {
        
        price = item_price(cur_plr->item_extra[slot], cur_plr->items[slot]);
        price = price + price * shop_price_percent_call(0) / 100;
        if (price < 1) {
          send_game_message(cur_user, DONTWANT);
          return;
        }
        if (price > shop_buf.safe_riblets) {
          send_game_message(cur_user, CANTAFF);
          return;
        }
        
        cur_plr->load -= item_table[cur_plr->items[slot]].weight;
        send_game_message(cur_user, SOLD, item_table[cur_plr->items[slot]].key1,
                          spr(text_number_6, price));
        cur_plr->riblets = cur_plr->riblets + price;
        


        shop_buf.items[free] = cur_plr->items[slot];
        shop_buf.item_extra[free] = cur_plr->item_extra[slot];
        if (sameas(shop_buf.key1, text_village_shop_2) == 0) {
          shop_buf.safe_riblets = shop_buf.safe_riblets - price;
        }
        updbtv(&shop_buf);
        cur_plr->items[slot] = -1;
        cur_plr->item_extra[slot] = -1;
        
        setmem(text, 200, 0);
        sprintf(text, text_text_sold_one_of_your_stores_a_text_for,
                cur_plr->key0, item_table[shop_buf.items[free]].key1, price);
        tell_player_or_store(shop_buf.key1, text, -10L);
      } else {
        send_game_message(cur_user, OVS);
      }
    } else {
      send_game_message(cur_user, NOTCAR, &nt_storage_word_buf[200]);
      nt_storage_word_buf;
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

/* 0x0040BD86  appraise_item */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
typedef long T1008_absbtv(void);
#define absbtv (*(T1008_absbtv *)dfaAbs)
typedef char* T1009_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1009_article_for_word_call *)article_for_word)
typedef void T1010_clsbtv(BTVFILE *);
#define clsbtv (*(T1010_clsbtv *)dfaClose)
typedef int T1011_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1011_daily_demo_and_reset *)count_demo_logon)
typedef void T1012_delbtv(void);
#define delbtv (*(T1012_delbtv *)dfaDelete)
typedef short T1013_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1013_dfa_anp *)dfaAcqNPLock)
typedef void T1014_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1014_dfa_gab *)dfaGetAbsLock)
typedef short T1015_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1015_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1016_dfa_open(const char *,short,int);
#define dfa_open (*(T1016_dfa_open *)dfaOpen)
typedef void T1017_dfa_update_v(void *,int);
#define dfa_update_v (*(T1017_dfa_update_v *)dfaUpdateV)
typedef int T1018_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1018_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1019_spell_table_view[64];
#define spell_table_view ((T1019_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1020_empty_utility_text;
#define empty_utility_text ((T1020_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1021_decimal_number_format_view;
#define decimal_number_format_view ((T1021_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1022_unowned_shop_text;
#define unowned_shop_text ((T1022_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1023_item_count_view;
#define item_count_view (*(T1023_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1024_current_player_view;
#define current_player_view (*(T1024_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1025_item_table_view;
#define item_table_view (*(T1025_item_table_view *)((char *)&monster_table + -4))
typedef char T1026_shop_key_view;
#define shop_key_view ((T1026_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1027_shop_owner_view;
#define shop_owner_view ((T1027_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1028_shop_markup_view;
#define shop_markup_view (*(T1028_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1029_shop_markdown_view;
#define shop_markdown_view (*(T1029_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1030_default_markup_view;
#define default_markup_view (*(T1030_default_markup_view *)((char *)option_val + 16))
typedef int T1031_default_markdown_view;
#define default_markdown_view (*(T1031_default_markdown_view *)((char *)option_val + 20))
typedef int T1032_shop_file_view;
#define shop_file_view (*(T1032_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1033_getmsg(int);
#define getmsg (*(T1033_getmsg *)getMsgBlk)
typedef void T1034_insbtv(void *);
#define insbtv (*(T1034_insbtv *)dfaInsert)
typedef long T1035_item_rating_call(int item, int amount);
#define item_rating_call (*(T1035_item_rating_call *)item_rating)
typedef long T1036_lrand(void);
#define lrand (*(T1036_lrand *)_lrand)
typedef int T1037_master_year;
#define master_year (*(T1037_master_year *)((char *)year_key + 4))
typedef void *T1038_note_file;
#define note_file (*(T1038_note_file *)((char *)&linkhd_file + 0))
typedef short T1039_qnpbtv(int);
#define qnpbtv (*(T1039_qnpbtv *)dfaQueryNP)
typedef short T1040_qrybtv(const void *,int,int);
#define qrybtv (*(T1040_qrybtv *)dfaQuery)
typedef void T1041_setbtv(BTVFILE *);
#define setbtv (*(T1041_setbtv *)dfaSetBlk)
typedef int T1042_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1042_shop_price_percent_call *)shop_price_percent)
typedef char* T1043_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1043_signed_two_digits_call *)signed_two_digits)
typedef char * T1044_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1044_room_key_text_call *)room_key_text)
typedef void * T1045_memset_call(void *,int,unsigned);
#define memset_call (*(T1045_memset_call *)memset)
typedef void * T1046_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1046_strncpy_call *)strncpy)
typedef int T1047_toupper_call(int);
#define toupper_call (*(T1047_toupper_call *)toupper)
typedef void * T1048_strcpy_call(void *,const void *);
#define strcpy_call (*(T1048_strcpy_call *)strcpy)
typedef short T1049_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1049_dfa_query_call *)dfaQuery)
typedef void T1050_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1050_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1051_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1051_dfa_set_block_call *)dfaSetBlk)
typedef int T1052_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1052_dfa_absolute_position_call *)dfaAbs)
typedef void T1053_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1053_show_console_status_call *)shocst)
typedef short T1054_same_as_call(const void *,const void *);
#define same_as_call (*(T1054_same_as_call *)sameas)
typedef short T1055_same_in_call(const void *,const void *);
#define same_in_call (*(T1055_same_in_call *)sameto)
typedef char * T1056_format_text_call(const char *,...);
#define format_text_call (*(T1056_format_text_call *)spr)
typedef void T1057_updbtv(void *);
#define updbtv (*(T1057_updbtv *)dfaUpdate)
/*
 * The "appraise" command (the item is the second word, word_buf + 200): what
 * the shop would pay. progress_mark is set to 58 first. A word count below 2
 * answers "What?". In a place whose state +0x1A is 1 the routine at
 * fix_cost_quote answers instead.
 * Original address: 0x0040BD86.
 */
void appraise_item(void)
{
  int slot;   
  long price; 

  progress_mark = 58;
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  if (room_buf.maint_center == 1) {
    fix_cost_quote();
    return;
  }
  
  if (room_buf.sale_state != 1) {
    send_game_message(cur_user, NOTRADE);
    return;
  }
  slot = find_held_item(&word_buf[200], 2);
  if (slot > -1) {
    
    price = item_price(cur_plr->item_extra[slot], cur_plr->items[slot]);
    price = price + price * shop_price_percent_call(0) / 100;
    if (price < 1) {
      send_game_message(cur_user, WONOT);
      return;
    }
    send_game_message(cur_user, APPR, item_table[cur_plr->items[slot]].key1,
                      spr(text_number_6, price));
  } else {
    send_game_message(cur_user, NOTCAR, &word_buf[200]);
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

/* 0x0040BE96  fix_cost_quote */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
typedef long T1058_absbtv(void);
#define absbtv (*(T1058_absbtv *)dfaAbs)
typedef char* T1059_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1059_article_for_word_call *)article_for_word)
typedef void T1060_clsbtv(BTVFILE *);
#define clsbtv (*(T1060_clsbtv *)dfaClose)
typedef int T1061_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1061_daily_demo_and_reset *)count_demo_logon)
typedef void T1062_delbtv(void);
#define delbtv (*(T1062_delbtv *)dfaDelete)
typedef short T1063_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1063_dfa_anp *)dfaAcqNPLock)
typedef void T1064_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1064_dfa_gab *)dfaGetAbsLock)
typedef short T1065_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1065_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1066_dfa_open(const char *,short,int);
#define dfa_open (*(T1066_dfa_open *)dfaOpen)
typedef void T1067_dfa_update_v(void *,int);
#define dfa_update_v (*(T1067_dfa_update_v *)dfaUpdateV)
typedef int T1068_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1068_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1069_spell_table_view[64];
#define spell_table_view ((T1069_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1070_empty_utility_text;
#define empty_utility_text ((T1070_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1071_decimal_number_format_view;
#define decimal_number_format_view ((T1071_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1072_unowned_shop_text;
#define unowned_shop_text ((T1072_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1073_item_count_view;
#define item_count_view (*(T1073_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1074_current_player_view;
#define current_player_view (*(T1074_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1075_item_table_view;
#define item_table_view (*(T1075_item_table_view *)((char *)&monster_table + -4))
typedef char T1076_shop_key_view;
#define shop_key_view ((T1076_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1077_shop_owner_view;
#define shop_owner_view ((T1077_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1078_shop_markup_view;
#define shop_markup_view (*(T1078_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1079_shop_markdown_view;
#define shop_markdown_view (*(T1079_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1080_default_markup_view;
#define default_markup_view (*(T1080_default_markup_view *)((char *)option_val + 16))
typedef int T1081_default_markdown_view;
#define default_markdown_view (*(T1081_default_markdown_view *)((char *)option_val + 20))
typedef int T1082_shop_file_view;
#define shop_file_view (*(T1082_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1083_getmsg(int);
#define getmsg (*(T1083_getmsg *)getMsgBlk)
typedef void T1084_insbtv(void *);
#define insbtv (*(T1084_insbtv *)dfaInsert)
typedef long T1085_item_rating_call(int item, int amount);
#define item_rating_call (*(T1085_item_rating_call *)item_rating)
typedef long T1086_lrand(void);
#define lrand (*(T1086_lrand *)_lrand)
typedef int T1087_master_year;
#define master_year (*(T1087_master_year *)((char *)year_key + 4))
typedef void *T1088_note_file;
#define note_file (*(T1088_note_file *)((char *)&linkhd_file + 0))
typedef short T1089_qnpbtv(int);
#define qnpbtv (*(T1089_qnpbtv *)dfaQueryNP)
typedef short T1090_qrybtv(const void *,int,int);
#define qrybtv (*(T1090_qrybtv *)dfaQuery)
typedef void T1091_setbtv(BTVFILE *);
#define setbtv (*(T1091_setbtv *)dfaSetBlk)
typedef int T1092_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1092_shop_price_percent_call *)shop_price_percent)
typedef char* T1093_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1093_signed_two_digits_call *)signed_two_digits)
typedef char * T1094_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1094_room_key_text_call *)room_key_text)
typedef void * T1095_memset_call(void *,int,unsigned);
#define memset_call (*(T1095_memset_call *)memset)
typedef void * T1096_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1096_strncpy_call *)strncpy)
typedef int T1097_toupper_call(int);
#define toupper_call (*(T1097_toupper_call *)toupper)
typedef void * T1098_strcpy_call(void *,const void *);
#define strcpy_call (*(T1098_strcpy_call *)strcpy)
typedef short T1099_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1099_dfa_query_call *)dfaQuery)
typedef void T1100_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1100_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1101_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1101_dfa_set_block_call *)dfaSetBlk)
typedef int T1102_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1102_dfa_absolute_position_call *)dfaAbs)
typedef void T1103_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1103_show_console_status_call *)shocst)
typedef short T1104_same_as_call(const void *,const void *);
#define same_as_call (*(T1104_same_as_call *)sameas)
typedef short T1105_same_in_call(const void *,const void *);
#define same_in_call (*(T1105_same_in_call *)sameto)
typedef char * T1106_format_text_call(const char *,...);
#define format_text_call (*(T1106_format_text_call *)spr)
typedef void T1107_updbtv(void *);
#define updbtv (*(T1107_updbtv *)dfaUpdate)
/*
 * What a repair would cost (called by the command at appraise_item and used
 * by no other code). progress_mark is set to 59 first. A word count below 2
 * answers "What?". A place whose state +0x1A is not above 0 says NOTRADE; an
 * item that is not carried says NOTCAR (the item word is margv[1]); an item
 * that is not damaged says CANTFIX.
 * Original address: 0x0040BE96.
 */
void fix_cost_quote(void)
{
  int slot;  
  long cost; 

  progress_mark = 59;
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  if (room_buf.maint_center > 0) {
    slot = find_held_item(margv[1], 2);
    if (slot > -1) {
      
      if (cur_plr->item_extra[slot] > 0) {
        

        cost = (item_table[cur_plr->items[slot]].statistic -
                cur_plr->item_extra[slot]) *
               item_table[cur_plr->items[slot]].repair_cost;
        
        if (cost < 1) {
          send_game_message(cur_user, NOCOST,
                            item_table[cur_plr->items[slot]].key1);
        } else {
          send_game_message(cur_user, COSTS, spr(text_number_6, cost));
        }
      } else {
        send_game_message(cur_user, CANTFIX);
      }
    } else {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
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

/* 0x0040BFC5  fix_item */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
typedef long T1108_absbtv(void);
#define absbtv (*(T1108_absbtv *)dfaAbs)
typedef char* T1109_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1109_article_for_word_call *)article_for_word)
typedef void T1110_clsbtv(BTVFILE *);
#define clsbtv (*(T1110_clsbtv *)dfaClose)
typedef int T1111_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1111_daily_demo_and_reset *)count_demo_logon)
typedef void T1112_delbtv(void);
#define delbtv (*(T1112_delbtv *)dfaDelete)
typedef short T1113_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1113_dfa_anp *)dfaAcqNPLock)
typedef void T1114_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1114_dfa_gab *)dfaGetAbsLock)
typedef short T1115_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1115_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1116_dfa_open(const char *,short,int);
#define dfa_open (*(T1116_dfa_open *)dfaOpen)
typedef void T1117_dfa_update_v(void *,int);
#define dfa_update_v (*(T1117_dfa_update_v *)dfaUpdateV)
typedef int T1118_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1118_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1119_spell_table_view[64];
#define spell_table_view ((T1119_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1120_empty_utility_text;
#define empty_utility_text ((T1120_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1121_decimal_number_format_view;
#define decimal_number_format_view ((T1121_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1122_unowned_shop_text;
#define unowned_shop_text ((T1122_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1123_item_count_view;
#define item_count_view (*(T1123_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1124_current_player_view;
#define current_player_view (*(T1124_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1125_item_table_view;
#define item_table_view (*(T1125_item_table_view *)((char *)&monster_table + -4))
typedef char T1126_shop_key_view;
#define shop_key_view ((T1126_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1127_shop_owner_view;
#define shop_owner_view ((T1127_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1128_shop_markup_view;
#define shop_markup_view (*(T1128_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1129_shop_markdown_view;
#define shop_markdown_view (*(T1129_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1130_default_markup_view;
#define default_markup_view (*(T1130_default_markup_view *)((char *)option_val + 16))
typedef int T1131_default_markdown_view;
#define default_markdown_view (*(T1131_default_markdown_view *)((char *)option_val + 20))
typedef int T1132_shop_file_view;
#define shop_file_view (*(T1132_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1133_getmsg(int);
#define getmsg (*(T1133_getmsg *)getMsgBlk)
typedef void T1134_insbtv(void *);
#define insbtv (*(T1134_insbtv *)dfaInsert)
typedef long T1135_item_rating_call(int item, int amount);
#define item_rating_call (*(T1135_item_rating_call *)item_rating)
typedef long T1136_lrand(void);
#define lrand (*(T1136_lrand *)_lrand)
typedef int T1137_master_year;
#define master_year (*(T1137_master_year *)((char *)year_key + 4))
typedef void *T1138_note_file;
#define note_file (*(T1138_note_file *)((char *)&linkhd_file + 0))
typedef short T1139_qnpbtv(int);
#define qnpbtv (*(T1139_qnpbtv *)dfaQueryNP)
typedef short T1140_qrybtv(const void *,int,int);
#define qrybtv (*(T1140_qrybtv *)dfaQuery)
typedef void T1141_setbtv(BTVFILE *);
#define setbtv (*(T1141_setbtv *)dfaSetBlk)
typedef int T1142_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1142_shop_price_percent_call *)shop_price_percent)
typedef char* T1143_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1143_signed_two_digits_call *)signed_two_digits)
typedef char * T1144_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1144_room_key_text_call *)room_key_text)
typedef void * T1145_memset_call(void *,int,unsigned);
#define memset_call (*(T1145_memset_call *)memset)
typedef void * T1146_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1146_strncpy_call *)strncpy)
typedef int T1147_toupper_call(int);
#define toupper_call (*(T1147_toupper_call *)toupper)
typedef void * T1148_strcpy_call(void *,const void *);
#define strcpy_call (*(T1148_strcpy_call *)strcpy)
typedef short T1149_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1149_dfa_query_call *)dfaQuery)
typedef void T1150_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1150_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1151_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1151_dfa_set_block_call *)dfaSetBlk)
typedef int T1152_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1152_dfa_absolute_position_call *)dfaAbs)
typedef void T1153_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1153_show_console_status_call *)shocst)
typedef short T1154_same_as_call(const void *,const void *);
#define same_as_call (*(T1154_same_as_call *)sameas)
typedef short T1155_same_in_call(const void *,const void *);
#define same_in_call (*(T1155_same_in_call *)sameto)
typedef char * T1156_format_text_call(const char *,...);
#define format_text_call (*(T1156_format_text_call *)spr)
typedef void T1157_updbtv(void *);
#define updbtv (*(T1157_updbtv *)dfaUpdate)
/*
 * The "repair" command (the item, word_buf + 200). progress_mark is set to 60
 * first. A word count below 2 answers "What?"; a place whose state +0x1A is
 * not above 0 says NOTRADE, an item not carried NOTCAR, an item that is not
 * damaged CANTFIX. The price is the damage times +0x24 of the item.
 * Original address: 0x0040BFC5.
 */
void fix_item(void)
{
  int slot;  
  long cost; 

  progress_mark = 60;
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  if (room_buf.maint_center > 0) {
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      
      if (cur_plr->item_extra[slot] > 0) {
        

        cost = (item_table[cur_plr->items[slot]].statistic -
                cur_plr->item_extra[slot]) *
               item_table[cur_plr->items[slot]].repair_cost;
        
        if (cur_plr->riblets >= cost) {
          if (cost <= 0) {
            send_game_message(cur_user, NOCOST,
                              item_table[cur_plr->items[slot]].key1);
          } else {
            
            send_game_message(cur_user, FIXED, spr(text_number_6, cost),
                              item_table[cur_plr->items[slot]].key1);
            cur_plr->riblets = cur_plr->riblets - cost;
            cur_plr->item_extra[slot] =
                item_table[cur_plr->items[slot]].statistic;
          }
        } else {
          send_game_message(cur_user, NOGOLD, spr(text_number_6, cost));
        }
      } else {
        send_game_message(cur_user, CANTFIX);
      }
    } else {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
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

/* 0x0040C175  buy_item */
#define text_terminator_42 text_terminator_42__4_23
#include "nt_port.h"
#include "messages.h"
extern char text_credits[];
extern char text_ions[];
extern char text_store[];
extern char text_for_sale_2[];
extern char text_text_has_purchased_one_of_your_stores[];
extern char text_post_2[];
extern char text_store_owned_by[];
extern char text_number_6[];
extern char text_text_purchased_a_text_for_number[];
extern char text_it_s_too_heavy_to_carry[];
extern char text_drop[];
extern char text_number_text_text[];
extern char text_terminator_42[];
#undef text_terminator_42
typedef long T1158_absbtv(void);
#define absbtv (*(T1158_absbtv *)dfaAbs)
typedef char* T1159_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1159_article_for_word_call *)article_for_word)
typedef void T1160_clsbtv(BTVFILE *);
#define clsbtv (*(T1160_clsbtv *)dfaClose)
typedef int T1161_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1161_daily_demo_and_reset *)count_demo_logon)
typedef void T1162_delbtv(void);
#define delbtv (*(T1162_delbtv *)dfaDelete)
typedef short T1163_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1163_dfa_anp *)dfaAcqNPLock)
typedef void T1164_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1164_dfa_gab *)dfaGetAbsLock)
typedef short T1165_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1165_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1166_dfa_open(const char *,short,int);
#define dfa_open (*(T1166_dfa_open *)dfaOpen)
typedef void T1167_dfa_update_v(void *,int);
#define dfa_update_v (*(T1167_dfa_update_v *)dfaUpdateV)
typedef int T1168_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1168_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1169_spell_table_view[64];
#define spell_table_view ((T1169_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1170_empty_utility_text;
#define empty_utility_text ((T1170_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1171_decimal_number_format_view;
#define decimal_number_format_view ((T1171_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1172_unowned_shop_text;
#define unowned_shop_text ((T1172_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1173_item_count_view;
#define item_count_view (*(T1173_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1174_current_player_view;
#define current_player_view (*(T1174_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1175_item_table_view;
#define item_table_view (*(T1175_item_table_view *)((char *)&monster_table + -4))
typedef char T1176_shop_key_view;
#define shop_key_view ((T1176_shop_key_view *)((char *)&lo_buf + -144))
typedef char T1177_shop_owner_view;
#define shop_owner_view ((T1177_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1178_shop_markup_view;
#define shop_markup_view (*(T1178_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1179_shop_markdown_view;
#define shop_markdown_view (*(T1179_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1180_default_markup_view;
#define default_markup_view (*(T1180_default_markup_view *)((char *)option_val + 16))
typedef int T1181_default_markdown_view;
#define default_markdown_view (*(T1181_default_markdown_view *)((char *)option_val + 20))
typedef int T1182_shop_file_view;
#define shop_file_view (*(T1182_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T1183_getmsg(int);
#define getmsg (*(T1183_getmsg *)getMsgBlk)
typedef void T1184_insbtv(void *);
#define insbtv (*(T1184_insbtv *)dfaInsert)
typedef long T1185_item_rating_call(int item, int amount);
#define item_rating_call (*(T1185_item_rating_call *)item_rating)
typedef long T1186_lrand(void);
#define lrand (*(T1186_lrand *)_lrand)
typedef int T1187_master_year;
#define master_year (*(T1187_master_year *)((char *)year_key + 4))
typedef void *T1188_note_file;
#define note_file (*(T1188_note_file *)((char *)&linkhd_file + 0))
typedef short T1189_qnpbtv(int);
#define qnpbtv (*(T1189_qnpbtv *)dfaQueryNP)
typedef short T1190_qrybtv(const void *,int,int);
#define qrybtv (*(T1190_qrybtv *)dfaQuery)
typedef void T1191_setbtv(BTVFILE *);
#define setbtv (*(T1191_setbtv *)dfaSetBlk)
typedef int T1192_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1192_shop_price_percent_call *)shop_price_percent)
typedef char* T1193_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1193_signed_two_digits_call *)signed_two_digits)
typedef char T1194_text_terminator_42;
#define text_terminator_42 ((T1194_text_terminator_42 *)((char *)text_you_get_thrown_back + 20))
typedef char * T1195_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1195_room_key_text_call *)room_key_text)
typedef void * T1196_memset_call(void *,int,unsigned);
#define memset_call (*(T1196_memset_call *)memset)
typedef void * T1197_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1197_strncpy_call *)strncpy)
typedef int T1198_toupper_call(int);
#define toupper_call (*(T1198_toupper_call *)toupper)
typedef void * T1199_strcpy_call(void *,const void *);
#define strcpy_call (*(T1199_strcpy_call *)strcpy)
typedef short T1200_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1200_dfa_query_call *)dfaQuery)
typedef void T1201_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1201_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1202_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1202_dfa_set_block_call *)dfaSetBlk)
typedef int T1203_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1203_dfa_absolute_position_call *)dfaAbs)
typedef void T1204_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1204_show_console_status_call *)shocst)
typedef short T1205_same_as_call(const void *,const void *);
#define same_as_call (*(T1205_same_as_call *)sameas)
typedef short T1206_same_in_call(const void *,const void *);
#define same_in_call (*(T1206_same_in_call *)sameto)
typedef char * T1207_format_text_call(const char *,...);
#define format_text_call (*(T1207_format_text_call *)spr)
typedef void T1208_updbtv(void *);
#define updbtv (*(T1208_updbtv *)dfaUpdate)
/*
 * The "buy" command. progress_mark is set to 61 first (a trace of where the
 * routine was). With two or more words the second word (word_buf + 200) picks
 * the job: "credits" calls the routine at buy_credits, "ions" the routine at
 * buy_ions and "store" buys the shop of the place; a word count below 2 or
 * any other word goes on to the shop's items. "buy store": the place must be
 * for sale . The price is the shop's +0x88; the player's gold must cover it
 * (else NOGOLD2).
 * Original address: 0x0040C175.
 */
void buy_item(void)
{
  int i;          
  int n;          
  int found;      
  int slot;       
  long price;     
  char post[100]; 
  char text[200]; 

  progress_mark = 61;
  i = 0;
  if (num_words > 1) {
    if (sameas(&word_buf[200], text_credits)) {
      buy_credits();
      i = 1;
    } else if (sameas(&word_buf[200], text_ions)) {
      buy_ions();
      i = 1;
    } else if (sameas(&word_buf[200], text_store)) {
      i = 1;
      if (room_buf.sale_state == 2) {
        shop_price_percent_call(0);
        if (cur_plr->riblets >= shop_buf.sale_price) {
          cur_plr->riblets = cur_plr->riblets - shop_buf.sale_price;
          
          if (sameas(shop_buf.key1, text_for_sale_2) == 0) {
            setmem(text, 200, 0);
            sprintf(text, text_text_has_purchased_one_of_your_stores,
                    cur_plr->key0);
            tell_player_or_store(shop_buf.key1, text, 0L);
            strncpy(post, text_post_2, 100);
            tell_player_or_store(shop_buf.key1, post, shop_buf.sale_price);
            setbtv(shop_file);
          }
          
          strncpy(shop_buf.key1, cur_plr->key0, 30);
          updbtv(&shop_buf);
          room_buf.sale_state = 1;
          setmem(room_buf.street, 50, 0);
          strcat(room_buf.street, text_store_owned_by);
          strcat(room_buf.street, cur_plr->key0);
          save_room_record();
          send_game_message(cur_user, BUYSTR);
        } else {
          send_game_message(cur_user, NOGOLD2, spr(text_number_6, shop_buf.sale_price));
        }
      } else {
        send_game_message(cur_user, NOSALE);
      }
    }
  }
  if (i) {
    return;
  }
  if (room_buf.sale_state == 1) {
    
    setbtv(shop_file);
    qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55);
    gabbtv(&shop_buf, absbtv(), 0);
    if (num_words > 1) {
      
      /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
      (void)&slot;
      n = atol(&word_buf[200]);
      if (n > 0 && n < 21 ) { if ( shop_buf.items[--n] > -1) {
        price = shop_sell_price(shop_buf.item_extra[n], shop_buf.items[n]);
        if (cur_plr->riblets >= price) {
          
          slot = -1;
          for (i = 0; i < 6; i++) {
            if (cur_plr->items[i] == -1) {
              slot = i;
              i = 6;
            }
          }
          if (slot > -1) {
            
            cur_plr->items[slot] = shop_buf.items[n];
            cur_plr->item_extra[slot] = shop_buf.item_extra[n];
            cur_plr->load += item_table[cur_plr->items[slot]].weight;
            shop_buf.items[n] = -1;
            shop_buf.item_extra[n] = -1;
            shop_buf.safe_riblets = shop_buf.safe_riblets + price;
            updbtv(&shop_buf);
            send_game_message(cur_user, SOLDIT, spr(text_number_6, price),
                              item_table[cur_plr->items[slot]].key1);
            cur_plr->riblets = cur_plr->riblets - price;
            
            setmem(text, 200, 0);
            sprintf(text, text_text_purchased_a_text_for_number, cur_plr->key0,
                    item_table[cur_plr->items[slot]].key1, price);
            tell_player_or_store(shop_buf.key1, text, -10L);
            
            if (item_table[cur_plr->items[slot]].weight >
                    cur_plr->strength * 10 &&
                cur_user < line_count && cur_plr->strength < 60) {
              prf(text_it_s_too_heavy_to_carry);
              flush_starred_output(cur_user);
              strncpy(word_buf, text_drop, 10);
              strncpy(&word_buf[200], item_table[cur_plr->items[slot]].key1,
                      20);
              num_words = 2;
              drop_item();
            }
          } else {
            send_game_message(cur_user, NOROOM);
          }
        } else {
          send_game_message(cur_user, NOGOLD, spr(text_number_6, price));
        }
      } else {
        send_game_message(cur_user, NOTSELL);
      } } else {
        send_game_message(cur_user, NOTSELL);
      }
    } else {
      
      found = 0;
      n = 0;
      for (i = 0; i < 20; i++) {
        if (shop_buf.items[i] > -1) {
          price = shop_sell_price(shop_buf.item_extra[i], shop_buf.items[i]);
          if (found == 0) {
            send_game_message(cur_user, FORSALE);
          }
          prf(text_number_text_text, i + 1, item_table[shop_buf.items[i]].key1,
              spr(text_number_6, price));
          found = 1;
          n++;
          if (n > 1) {
            prf(text_terminator_42);
            n = 0;
          }
        }
      }
      if (found == 0) {
        send_game_message(cur_user, NOSTOCK);
      } else {
        prf(text_terminator_42);
        flush_starred_output(cur_user);
      }
    }
  } else if (room_buf.sale_state == 2) {
    reply_what();
  } else {
    send_game_message(cur_user, NOTRADE);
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
#undef text_terminator_42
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

/* 0x0040C7EB  report_store */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
extern char text_for_sale_2[];
extern char text_owned_by_text[];
extern char text_owned_by_village[];
extern char text_number_text[];
typedef long T1209_absbtv(void);
#define absbtv (*(T1209_absbtv *)dfaAbs)
typedef char* T1210_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1210_article_for_word_call *)article_for_word)
typedef void T1211_clsbtv(BTVFILE *);
#define clsbtv (*(T1211_clsbtv *)dfaClose)
typedef int T1212_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1212_daily_demo_and_reset *)count_demo_logon)
typedef void T1213_delbtv(void);
#define delbtv (*(T1213_delbtv *)dfaDelete)
typedef short T1214_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1214_dfa_anp *)dfaAcqNPLock)
typedef void T1215_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1215_dfa_gab *)dfaGetAbsLock)
typedef short T1216_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1216_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1217_dfa_open(const char *,short,int);
#define dfa_open (*(T1217_dfa_open *)dfaOpen)
typedef void T1218_dfa_update_v(void *,int);
#define dfa_update_v (*(T1218_dfa_update_v *)dfaUpdateV)
typedef int T1219_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1219_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1220_spell_table_view[64];
#define spell_table_view ((T1220_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1221_empty_utility_text;
#define empty_utility_text ((T1221_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1222_decimal_number_format_view;
#define decimal_number_format_view ((T1222_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1223_unowned_shop_text;
#define unowned_shop_text ((T1223_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1224_item_count_view;
#define item_count_view (*(T1224_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1225_current_player_view;
#define current_player_view (*(T1225_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1226_item_table_view;
#define item_table_view (*(T1226_item_table_view *)((char *)&monster_table + -4))
typedef char T1227_shop_key_view;
#define shop_key_view ((T1227_shop_key_view *)((char *)&lo_buf + -144))
typedef char T1228_shop_owner_view;
#define shop_owner_view ((T1228_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1229_shop_markup_view;
#define shop_markup_view (*(T1229_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1230_shop_markdown_view;
#define shop_markdown_view (*(T1230_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1231_default_markup_view;
#define default_markup_view (*(T1231_default_markup_view *)((char *)option_val + 16))
typedef int T1232_default_markdown_view;
#define default_markdown_view (*(T1232_default_markdown_view *)((char *)option_val + 20))
typedef int T1233_shop_file_view;
#define shop_file_view (*(T1233_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T1234_getmsg(int);
#define getmsg (*(T1234_getmsg *)getMsgBlk)
typedef void T1235_insbtv(void *);
#define insbtv (*(T1235_insbtv *)dfaInsert)
typedef long T1236_item_rating_call(int item, int amount);
#define item_rating_call (*(T1236_item_rating_call *)item_rating)
typedef long T1237_lrand(void);
#define lrand (*(T1237_lrand *)_lrand)
typedef int T1238_master_year;
#define master_year (*(T1238_master_year *)((char *)year_key + 4))
typedef void *T1239_note_file;
#define note_file (*(T1239_note_file *)((char *)&linkhd_file + 0))
typedef short T1240_qnpbtv(int);
#define qnpbtv (*(T1240_qnpbtv *)dfaQueryNP)
typedef short T1241_qrybtv(const void *,int,int);
#define qrybtv (*(T1241_qrybtv *)dfaQuery)
typedef void T1242_setbtv(BTVFILE *);
#define setbtv (*(T1242_setbtv *)dfaSetBlk)
typedef int T1243_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1243_shop_price_percent_call *)shop_price_percent)
typedef char* T1244_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1244_signed_two_digits_call *)signed_two_digits)
typedef char * T1245_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1245_room_key_text_call *)room_key_text)
typedef void * T1246_memset_call(void *,int,unsigned);
#define memset_call (*(T1246_memset_call *)memset)
typedef void * T1247_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1247_strncpy_call *)strncpy)
typedef int T1248_toupper_call(int);
#define toupper_call (*(T1248_toupper_call *)toupper)
typedef void * T1249_strcpy_call(void *,const void *);
#define strcpy_call (*(T1249_strcpy_call *)strcpy)
typedef short T1250_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1250_dfa_query_call *)dfaQuery)
typedef void T1251_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1251_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1252_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1252_dfa_set_block_call *)dfaSetBlk)
typedef int T1253_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1253_dfa_absolute_position_call *)dfaAbs)
typedef void T1254_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1254_show_console_status_call *)shocst)
typedef short T1255_same_as_call(const void *,const void *);
#define same_as_call (*(T1255_same_as_call *)sameas)
typedef short T1256_same_in_call(const void *,const void *);
#define same_in_call (*(T1256_same_in_call *)sameto)
typedef char * T1257_format_text_call(const char *,...);
#define format_text_call (*(T1257_format_text_call *)spr)
typedef void T1258_updbtv(void *);
#define updbtv (*(T1258_updbtv *)dfaUpdate)
/*
 * The "report" command. progress_mark is set to 62 first (a trace of where
 * the routine was). The shop of the place (a record of MJWMUTS, looked up by
 * the place) is read. When its name is the player's own name the player owns
 * the shop and gets two accounting reports: REPORT and REPORT2 .
 * Original address: 0x0040C7EB.
 */
void report_store(void)
{
  int i; 
  int j; 

  progress_mark = 62;
  
  setbtv(shop_file);
  i = 0;
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      
      setmbk(msg_file);
      prfmsg(REPORT, spr(text_number_6, shop_buf.markup), spr(text_number_6, shop_buf.markdown),
             spr(text_number_6, shop_buf.safe_riblets), spr(text_number_6, shop_buf.tax_rate));
      prfmsg(REPORT2, spr(text_number_6, shop_buf.security_ions),
             spr(text_number_6, shop_buf.tax_rate * 50L));
      flush_starred_output(cur_user);
    } else {
      i = 1;
    }
  } else {
    i = 1;
  }
  
  if (i == 1) {
    if (room_buf.sale_state == 2) {
      setbtv(shop_file);
      if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
        gabbtv(&shop_buf, absbtv(), 0);
        
        send_game_message(cur_user, ASSESS, spr(text_number_6, shop_buf.sale_price),
                          spr(text_number_6, shop_buf.tax_rate * 50L),
                          spr(text_number_6, shop_buf.tax_rate));
        
        if (sameas(shop_buf.key1, text_for_sale_2) == 0) {
          prf(text_owned_by_text, shop_buf.key1);
        } else {
          prf(text_owned_by_village);
        }
        flush_starred_output(cur_user);
        
        i = 0;
        for (j = 0; j < 20; j++) {
          if (shop_buf.items[j] > -1) {
            if (i == 0) {
              show_red_message(WSALE);
            }
            prf(text_number_text, j + 1, item_table[shop_buf.items[j]].key1);
            i = 1;
          }
        }
        if (i == 1) {
          flush_starred_output(cur_user);
        }
      } else {
        
        send_game_message(cur_user, NOSALE2);
      }
    } else {
      
      send_game_message(cur_user, NOSALE2);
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

/* 0x0040CA9F  stock_store */
#include "nt_port.h"
#include "messages.h"
typedef long T1259_absbtv(void);
#define absbtv (*(T1259_absbtv *)dfaAbs)
typedef char* T1260_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1260_article_for_word_call *)article_for_word)
typedef void T1261_clsbtv(BTVFILE *);
#define clsbtv (*(T1261_clsbtv *)dfaClose)
typedef int T1262_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1262_daily_demo_and_reset *)count_demo_logon)
typedef void T1263_delbtv(void);
#define delbtv (*(T1263_delbtv *)dfaDelete)
typedef short T1264_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1264_dfa_anp *)dfaAcqNPLock)
typedef void T1265_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1265_dfa_gab *)dfaGetAbsLock)
typedef short T1266_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1266_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1267_dfa_open(const char *,short,int);
#define dfa_open (*(T1267_dfa_open *)dfaOpen)
typedef void T1268_dfa_update_v(void *,int);
#define dfa_update_v (*(T1268_dfa_update_v *)dfaUpdateV)
typedef int T1269_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1269_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1270_spell_table_view[64];
#define spell_table_view ((T1270_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1271_empty_utility_text;
#define empty_utility_text ((T1271_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1272_decimal_number_format_view;
#define decimal_number_format_view ((T1272_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1273_unowned_shop_text;
#define unowned_shop_text ((T1273_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1274_item_count_view;
#define item_count_view (*(T1274_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1275_current_player_view;
#define current_player_view (*(T1275_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1276_item_table_view;
#define item_table_view (*(T1276_item_table_view *)((char *)&monster_table + -4))
typedef char T1277_shop_key_view;
#define shop_key_view ((T1277_shop_key_view *)((char *)&lo_buf + -144))
typedef char T1278_shop_owner_view;
#define shop_owner_view ((T1278_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1279_shop_markup_view;
#define shop_markup_view (*(T1279_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1280_shop_markdown_view;
#define shop_markdown_view (*(T1280_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1281_default_markup_view;
#define default_markup_view (*(T1281_default_markup_view *)((char *)option_val + 16))
typedef int T1282_default_markdown_view;
#define default_markdown_view (*(T1282_default_markdown_view *)((char *)option_val + 20))
typedef int T1283_shop_file_view;
#define shop_file_view (*(T1283_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T1284_getmsg(int);
#define getmsg (*(T1284_getmsg *)getMsgBlk)
typedef void T1285_insbtv(void *);
#define insbtv (*(T1285_insbtv *)dfaInsert)
typedef long T1286_item_rating_call(int item, int amount);
#define item_rating_call (*(T1286_item_rating_call *)item_rating)
typedef long T1287_lrand(void);
#define lrand (*(T1287_lrand *)_lrand)
typedef int T1288_master_year;
#define master_year (*(T1288_master_year *)((char *)year_key + 4))
typedef void *T1289_note_file;
#define note_file (*(T1289_note_file *)((char *)&linkhd_file + 0))
typedef short T1290_qnpbtv(int);
#define qnpbtv (*(T1290_qnpbtv *)dfaQueryNP)
typedef short T1291_qrybtv(const void *,int,int);
#define qrybtv (*(T1291_qrybtv *)dfaQuery)
typedef void T1292_setbtv(BTVFILE *);
#define setbtv (*(T1292_setbtv *)dfaSetBlk)
typedef int T1293_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1293_shop_price_percent_call *)shop_price_percent)
typedef char* T1294_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1294_signed_two_digits_call *)signed_two_digits)
typedef char * T1295_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1295_room_key_text_call *)room_key_text)
typedef void * T1296_memset_call(void *,int,unsigned);
#define memset_call (*(T1296_memset_call *)memset)
typedef void * T1297_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1297_strncpy_call *)strncpy)
typedef int T1298_toupper_call(int);
#define toupper_call (*(T1298_toupper_call *)toupper)
typedef void * T1299_strcpy_call(void *,const void *);
#define strcpy_call (*(T1299_strcpy_call *)strcpy)
typedef short T1300_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1300_dfa_query_call *)dfaQuery)
typedef void T1301_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1301_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1302_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1302_dfa_set_block_call *)dfaSetBlk)
typedef int T1303_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1303_dfa_absolute_position_call *)dfaAbs)
typedef void T1304_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1304_show_console_status_call *)shocst)
typedef short T1305_same_as_call(const void *,const void *);
#define same_as_call (*(T1305_same_as_call *)sameas)
typedef short T1306_same_in_call(const void *,const void *);
#define same_in_call (*(T1306_same_in_call *)sameto)
typedef char * T1307_format_text_call(const char *,...);
#define format_text_call (*(T1307_format_text_call *)spr)
typedef void T1308_updbtv(void *);
#define updbtv (*(T1308_updbtv *)dfaUpdate)
/*
 * The "stock" command (the item is the second word, word_buf + 200): the
 * owner of the shop of the place puts a carried item up for sale in it.
 * progress_mark is set to 63 first (a trace of where the routine was). A word
 * count below 2 answers "What?". The shop of the place (a record of MJWMUTS)
 * is looked up; a place without a shop says NOTRADE and a shop whose name is
 * not the player's own name says NOTYERS.
 * Original address: 0x0040CA9F.
 */

void stock_store(void)
{
  int slot; 
  int held; 
  int j;    

  progress_mark = 63;
  if (num_words < 2) {
    reply_what();
    return;
  }
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      held = find_held_item(&word_buf[200], 2);
      if (held > -1) {
        
        slot = -1;
        for (j = 0; j < 20; j++) {
          if (shop_buf.items[j] == -1) {
            slot = j;
            j = 20;
          }
        }
        if (slot > -1) {
          
          shop_buf.items[slot] = cur_plr->items[held];
          shop_buf.item_extra[slot] = cur_plr->item_extra[held];
          cur_plr->load -= item_table[cur_plr->items[held]].weight;
          send_game_message(cur_user, INST,
                            item_table[cur_plr->items[held]].key1);
          updbtv(&shop_buf);
          cur_plr->items[held] = -1;
          cur_plr->item_extra[held] = -1;
        } else {
          send_game_message(cur_user, NOMR);
        }
      } else {
        send_game_message(cur_user, NOTCAR, &word_buf[200]);
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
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

/* 0x0040CC6C  unstock_item */
#define text_terminator_42 text_terminator_42__4_26
#include "nt_port.h"
#include "messages.h"
extern char text_stock_report[];
extern char text_number_text_2[];
extern char text_terminator_42[];
extern char text_no_inventory[];
extern char text_terminator_48[];
#undef text_terminator_42
typedef long T1309_absbtv(void);
#define absbtv (*(T1309_absbtv *)dfaAbs)
typedef char* T1310_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1310_article_for_word_call *)article_for_word)
typedef void T1311_clsbtv(BTVFILE *);
#define clsbtv (*(T1311_clsbtv *)dfaClose)
typedef int T1312_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1312_daily_demo_and_reset *)count_demo_logon)
typedef void T1313_delbtv(void);
#define delbtv (*(T1313_delbtv *)dfaDelete)
typedef short T1314_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1314_dfa_anp *)dfaAcqNPLock)
typedef void T1315_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1315_dfa_gab *)dfaGetAbsLock)
typedef short T1316_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1316_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1317_dfa_open(const char *,short,int);
#define dfa_open (*(T1317_dfa_open *)dfaOpen)
typedef void T1318_dfa_update_v(void *,int);
#define dfa_update_v (*(T1318_dfa_update_v *)dfaUpdateV)
typedef int T1319_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1319_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1320_spell_table_view[64];
#define spell_table_view ((T1320_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1321_empty_utility_text;
#define empty_utility_text ((T1321_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1322_decimal_number_format_view;
#define decimal_number_format_view ((T1322_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1323_unowned_shop_text;
#define unowned_shop_text ((T1323_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1324_item_count_view;
#define item_count_view (*(T1324_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1325_current_player_view;
#define current_player_view (*(T1325_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1326_item_table_view;
#define item_table_view (*(T1326_item_table_view *)((char *)&monster_table + -4))
typedef char T1327_shop_key_view;
#define shop_key_view ((T1327_shop_key_view *)((char *)&lo_buf + -144))
typedef char T1328_shop_owner_view;
#define shop_owner_view ((T1328_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1329_shop_markup_view;
#define shop_markup_view (*(T1329_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1330_shop_markdown_view;
#define shop_markdown_view (*(T1330_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1331_default_markup_view;
#define default_markup_view (*(T1331_default_markup_view *)((char *)option_val + 16))
typedef int T1332_default_markdown_view;
#define default_markdown_view (*(T1332_default_markdown_view *)((char *)option_val + 20))
typedef int T1333_shop_file_view;
#define shop_file_view (*(T1333_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T1334_getmsg(int);
#define getmsg (*(T1334_getmsg *)getMsgBlk)
typedef void T1335_insbtv(void *);
#define insbtv (*(T1335_insbtv *)dfaInsert)
typedef long T1336_item_rating_call(int item, int amount);
#define item_rating_call (*(T1336_item_rating_call *)item_rating)
typedef long T1337_lrand(void);
#define lrand (*(T1337_lrand *)_lrand)
typedef int T1338_master_year;
#define master_year (*(T1338_master_year *)((char *)year_key + 4))
typedef void *T1339_note_file;
#define note_file (*(T1339_note_file *)((char *)&linkhd_file + 0))
typedef short T1340_qnpbtv(int);
#define qnpbtv (*(T1340_qnpbtv *)dfaQueryNP)
typedef short T1341_qrybtv(const void *,int,int);
#define qrybtv (*(T1341_qrybtv *)dfaQuery)
typedef void T1342_setbtv(BTVFILE *);
#define setbtv (*(T1342_setbtv *)dfaSetBlk)
typedef int T1343_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1343_shop_price_percent_call *)shop_price_percent)
typedef char* T1344_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1344_signed_two_digits_call *)signed_two_digits)
typedef char T1345_text_terminator_42;
#define text_terminator_42 ((T1345_text_terminator_42 *)((char *)text_you_get_thrown_back + 20))
typedef char * T1346_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1346_room_key_text_call *)room_key_text)
typedef void * T1347_memset_call(void *,int,unsigned);
#define memset_call (*(T1347_memset_call *)memset)
typedef void * T1348_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1348_strncpy_call *)strncpy)
typedef int T1349_toupper_call(int);
#define toupper_call (*(T1349_toupper_call *)toupper)
typedef void * T1350_strcpy_call(void *,const void *);
#define strcpy_call (*(T1350_strcpy_call *)strcpy)
typedef short T1351_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1351_dfa_query_call *)dfaQuery)
typedef void T1352_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1352_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1353_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1353_dfa_set_block_call *)dfaSetBlk)
typedef int T1354_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1354_dfa_absolute_position_call *)dfaAbs)
typedef void T1355_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1355_show_console_status_call *)shocst)
typedef short T1356_same_as_call(const void *,const void *);
#define same_as_call (*(T1356_same_as_call *)sameas)
typedef short T1357_same_in_call(const void *,const void *);
#define same_in_call (*(T1357_same_in_call *)sameto)
typedef char * T1358_format_text_call(const char *,...);
#define format_text_call (*(T1358_format_text_call *)spr)
typedef void T1359_updbtv(void *);
#define updbtv (*(T1359_updbtv *)dfaUpdate)
/*
 * The "unstock" command (the item is the second word, word_buf + 200): the
 * owner of the shop of the place takes an item back out of it. progress_mark
 * is set to 64 first (a trace of where the routine was). The shop of the
 * place (a record of MJWMUTS) is looked up; a place without a shop says
 * NOTRADE and a shop whose name is not the player's own name says NOTYERS.
 * With fewer than two words the owner gets "Stock Report": the items of the
 * twenty shop slots , numbered, three to a line, or "No inventory." when the
 * shop is empty.
 * Original address: 0x0040CC6C.
 */
void unstock_item(void)
{
  int n;    
  int i;    
  int slot; 

  progress_mark = 64;
  
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 2) {
        
        n = 0;
        slot = 0;
        prf(text_stock_report);
        for (i = 0; i < 20; i++) {
          if (shop_buf.items[i] > -1) {
            prf(text_number_text_2, i + 1, item_table[shop_buf.items[i]].key1);
            slot = 1;
            n++;
            if (n > 2) {
              prf(text_terminator_42);
              n = 0;
            }
          }
        }
        if (slot == 0) {
          prf(text_no_inventory);
        }
        
        prf(text_terminator_48);
        reply_what();
      } else {
        
        n = atol(&word_buf[200]);
        if (n > 0 && n < 21) {
          n--;
          
          if (shop_buf.items[n] > -1) {
            
            slot = -1;
            for (i = 0; i < 10; i++) {
              if (cur_plr->items[i] == -1) {
                slot = i;
                i = 10;
              }
            }
            if (slot > -1) {
              
              cur_plr->items[slot] = shop_buf.items[n];
              cur_plr->item_extra[slot] = shop_buf.item_extra[n];
              cur_plr->load += item_table[cur_plr->items[slot]].weight;
              shop_buf.items[n] = -1;
              shop_buf.item_extra[n] = -1;
              updbtv(&shop_buf);
              send_game_message(cur_user, GRABI,
                                item_table[cur_plr->items[slot]].key1);
            } else {
              send_game_message(cur_user, TOEN5);
            }
          } else {
            send_game_message(cur_user, NOTIS, &word_buf[200]);
          }
        } else {
          reply_what();
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTRADE);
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
#undef text_terminator_42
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

/* 0x0040CED4  set_markup_rate */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
typedef long T1360_absbtv(void);
#define absbtv (*(T1360_absbtv *)dfaAbs)
typedef char* T1361_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1361_article_for_word_call *)article_for_word)
typedef void T1362_clsbtv(BTVFILE *);
#define clsbtv (*(T1362_clsbtv *)dfaClose)
typedef int T1363_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1363_daily_demo_and_reset *)count_demo_logon)
typedef void T1364_delbtv(void);
#define delbtv (*(T1364_delbtv *)dfaDelete)
typedef short T1365_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1365_dfa_anp *)dfaAcqNPLock)
typedef void T1366_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1366_dfa_gab *)dfaGetAbsLock)
typedef short T1367_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1367_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1368_dfa_open(const char *,short,int);
#define dfa_open (*(T1368_dfa_open *)dfaOpen)
typedef void T1369_dfa_update_v(void *,int);
#define dfa_update_v (*(T1369_dfa_update_v *)dfaUpdateV)
typedef int T1370_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1370_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1371_spell_table_view[64];
#define spell_table_view ((T1371_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1372_empty_utility_text;
#define empty_utility_text ((T1372_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1373_decimal_number_format_view;
#define decimal_number_format_view ((T1373_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1374_unowned_shop_text;
#define unowned_shop_text ((T1374_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1375_item_count_view;
#define item_count_view (*(T1375_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1376_current_player_view;
#define current_player_view (*(T1376_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1377_item_table_view;
#define item_table_view (*(T1377_item_table_view *)((char *)&item_table + 0))
typedef char T1378_shop_key_view;
#define shop_key_view ((T1378_shop_key_view *)((char *)&lo_buf + -144))
typedef char T1379_shop_owner_view;
#define shop_owner_view ((T1379_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1380_shop_markup_view;
#define shop_markup_view (*(T1380_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1381_shop_markdown_view;
#define shop_markdown_view (*(T1381_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1382_default_markup_view;
#define default_markup_view (*(T1382_default_markup_view *)((char *)option_val + 16))
typedef int T1383_default_markdown_view;
#define default_markdown_view (*(T1383_default_markdown_view *)((char *)option_val + 20))
typedef int T1384_shop_file_view;
#define shop_file_view (*(T1384_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T1385_getmsg(int);
#define getmsg (*(T1385_getmsg *)getMsgBlk)
typedef void T1386_insbtv(void *);
#define insbtv (*(T1386_insbtv *)dfaInsert)
typedef long T1387_item_rating_call(int item, int amount);
#define item_rating_call (*(T1387_item_rating_call *)item_rating)
typedef long T1388_lrand(void);
#define lrand (*(T1388_lrand *)_lrand)
typedef int T1389_master_year;
#define master_year (*(T1389_master_year *)((char *)year_key + 4))
typedef void *T1390_note_file;
#define note_file (*(T1390_note_file *)((char *)&linkhd_file + 0))
typedef short T1391_qnpbtv(int);
#define qnpbtv (*(T1391_qnpbtv *)dfaQueryNP)
typedef short T1392_qrybtv(const void *,int,int);
#define qrybtv (*(T1392_qrybtv *)dfaQuery)
typedef void T1393_setbtv(BTVFILE *);
#define setbtv (*(T1393_setbtv *)dfaSetBlk)
typedef int T1394_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1394_shop_price_percent_call *)shop_price_percent)
typedef char* T1395_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1395_signed_two_digits_call *)signed_two_digits)
typedef char * T1396_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1396_room_key_text_call *)room_key_text)
typedef void * T1397_memset_call(void *,int,unsigned);
#define memset_call (*(T1397_memset_call *)memset)
typedef void * T1398_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1398_strncpy_call *)strncpy)
typedef int T1399_toupper_call(int);
#define toupper_call (*(T1399_toupper_call *)toupper)
typedef void * T1400_strcpy_call(void *,const void *);
#define strcpy_call (*(T1400_strcpy_call *)strcpy)
typedef short T1401_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1401_dfa_query_call *)dfaQuery)
typedef void T1402_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1402_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1403_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1403_dfa_set_block_call *)dfaSetBlk)
typedef int T1404_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1404_dfa_absolute_position_call *)dfaAbs)
typedef void T1405_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1405_show_console_status_call *)shocst)
typedef short T1406_same_as_call(const void *,const void *);
#define same_as_call (*(T1406_same_as_call *)sameas)
typedef short T1407_same_in_call(const void *,const void *);
#define same_in_call (*(T1407_same_in_call *)sameto)
typedef char * T1408_format_text_call(const char *,...);
#define format_text_call (*(T1408_format_text_call *)spr)
typedef void T1409_updbtv(void *);
#define updbtv (*(T1409_updbtv *)dfaUpdate)
/*
 * The "markup" command: the owner sets the selling rate of the shop .
 * progress_mark is set to 65 first (a trace of where the routine was). The
 * shop of the place is looked up . A word count below 2 answers "What?"; the
 * number in the second word (word_buf + 200) must lie between -3000 and 3000,
 * else UNRE.
 * Original address: 0x0040CED4.
 */
void set_markup_rate(void)
{
  long rate; 

  progress_mark = 65;
  
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 1) {
        reply_what();
      } else {
        
        rate = atol(&word_buf[200]);
        if (rate < -3000L || rate > 3000L) {
          send_game_message(cur_user, UNRE);
        } else {
          

          shop_buf.markup = rate;
          send_game_message(cur_user, NMR, spr(text_number_6, shop_buf.markup));
          updbtv(&shop_buf);
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTYERS);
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

/* 0x0040CFF3  set_markdown_rate */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
typedef long T1410_absbtv(void);
#define absbtv (*(T1410_absbtv *)dfaAbs)
typedef char* T1411_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1411_article_for_word_call *)article_for_word)
typedef void T1412_clsbtv(BTVFILE *);
#define clsbtv (*(T1412_clsbtv *)dfaClose)
typedef int T1413_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1413_daily_demo_and_reset *)count_demo_logon)
typedef void T1414_delbtv(void);
#define delbtv (*(T1414_delbtv *)dfaDelete)
typedef short T1415_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1415_dfa_anp *)dfaAcqNPLock)
typedef void T1416_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1416_dfa_gab *)dfaGetAbsLock)
typedef short T1417_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1417_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1418_dfa_open(const char *,short,int);
#define dfa_open (*(T1418_dfa_open *)dfaOpen)
typedef void T1419_dfa_update_v(void *,int);
#define dfa_update_v (*(T1419_dfa_update_v *)dfaUpdateV)
typedef int T1420_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1420_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1421_spell_table_view[64];
#define spell_table_view ((T1421_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1422_empty_utility_text;
#define empty_utility_text ((T1422_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1423_decimal_number_format_view;
#define decimal_number_format_view ((T1423_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1424_unowned_shop_text;
#define unowned_shop_text ((T1424_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1425_item_count_view;
#define item_count_view (*(T1425_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1426_current_player_view;
#define current_player_view (*(T1426_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1427_item_table_view;
#define item_table_view (*(T1427_item_table_view *)((char *)&item_table + 0))
typedef char T1428_shop_key_view;
#define shop_key_view ((T1428_shop_key_view *)((char *)&lo_buf + -144))
typedef char T1429_shop_owner_view;
#define shop_owner_view ((T1429_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1430_shop_markup_view;
#define shop_markup_view (*(T1430_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1431_shop_markdown_view;
#define shop_markdown_view (*(T1431_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1432_default_markup_view;
#define default_markup_view (*(T1432_default_markup_view *)((char *)option_val + 16))
typedef int T1433_default_markdown_view;
#define default_markdown_view (*(T1433_default_markdown_view *)((char *)option_val + 20))
typedef int T1434_shop_file_view;
#define shop_file_view (*(T1434_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T1435_getmsg(int);
#define getmsg (*(T1435_getmsg *)getMsgBlk)
typedef void T1436_insbtv(void *);
#define insbtv (*(T1436_insbtv *)dfaInsert)
typedef long T1437_item_rating_call(int item, int amount);
#define item_rating_call (*(T1437_item_rating_call *)item_rating)
typedef long T1438_lrand(void);
#define lrand (*(T1438_lrand *)_lrand)
typedef int T1439_master_year;
#define master_year (*(T1439_master_year *)((char *)year_key + 4))
typedef void *T1440_note_file;
#define note_file (*(T1440_note_file *)((char *)&linkhd_file + 0))
typedef short T1441_qnpbtv(int);
#define qnpbtv (*(T1441_qnpbtv *)dfaQueryNP)
typedef short T1442_qrybtv(const void *,int,int);
#define qrybtv (*(T1442_qrybtv *)dfaQuery)
typedef void T1443_setbtv(BTVFILE *);
#define setbtv (*(T1443_setbtv *)dfaSetBlk)
typedef int T1444_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1444_shop_price_percent_call *)shop_price_percent)
typedef char* T1445_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1445_signed_two_digits_call *)signed_two_digits)
typedef char * T1446_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1446_room_key_text_call *)room_key_text)
typedef void * T1447_memset_call(void *,int,unsigned);
#define memset_call (*(T1447_memset_call *)memset)
typedef void * T1448_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1448_strncpy_call *)strncpy)
typedef int T1449_toupper_call(int);
#define toupper_call (*(T1449_toupper_call *)toupper)
typedef void * T1450_strcpy_call(void *,const void *);
#define strcpy_call (*(T1450_strcpy_call *)strcpy)
typedef short T1451_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1451_dfa_query_call *)dfaQuery)
typedef void T1452_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1452_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1453_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1453_dfa_set_block_call *)dfaSetBlk)
typedef int T1454_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1454_dfa_absolute_position_call *)dfaAbs)
typedef void T1455_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1455_show_console_status_call *)shocst)
typedef short T1456_same_as_call(const void *,const void *);
#define same_as_call (*(T1456_same_as_call *)sameas)
typedef short T1457_same_in_call(const void *,const void *);
#define same_in_call (*(T1457_same_in_call *)sameto)
typedef char * T1458_format_text_call(const char *,...);
#define format_text_call (*(T1458_format_text_call *)spr)
typedef void T1459_updbtv(void *);
#define updbtv (*(T1459_updbtv *)dfaUpdate)
/*
 * The "markdown" command, the twin of set_markup_rate for the buying rate .
 * progress_mark is set to 66 first (a trace of where the routine was). Same
 * checks: the owner's shop, at least two words, a number from -3000 to 3000
 * (else UNRE); the number goes to +0x7C, the record is rewritten and the
 * player is told NDR.
 * Original address: 0x0040CFF3.
 */
void set_markdown_rate(void)
{
  long rate; 

  progress_mark = 66;
  
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 1) {
        reply_what();
      } else {
        
        rate = atol(&word_buf[200]);
        if (rate < -3000L || rate > 3000L) {
          send_game_message(cur_user, UNRE);
        } else {
          

          shop_buf.markdown = rate;
          send_game_message(cur_user, NDR, spr(text_number_6, shop_buf.markdown));
          updbtv(&shop_buf);
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTYERS);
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

/* 0x0040D112  withdraw_takings */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
typedef long T1460_absbtv(void);
#define absbtv (*(T1460_absbtv *)dfaAbs)
typedef char* T1461_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1461_article_for_word_call *)article_for_word)
typedef void T1462_clsbtv(BTVFILE *);
#define clsbtv (*(T1462_clsbtv *)dfaClose)
typedef int T1463_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1463_daily_demo_and_reset *)count_demo_logon)
typedef void T1464_delbtv(void);
#define delbtv (*(T1464_delbtv *)dfaDelete)
typedef short T1465_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1465_dfa_anp *)dfaAcqNPLock)
typedef void T1466_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1466_dfa_gab *)dfaGetAbsLock)
typedef short T1467_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1467_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1468_dfa_open(const char *,short,int);
#define dfa_open (*(T1468_dfa_open *)dfaOpen)
typedef void T1469_dfa_update_v(void *,int);
#define dfa_update_v (*(T1469_dfa_update_v *)dfaUpdateV)
typedef int T1470_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1470_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1471_spell_table_view[64];
#define spell_table_view ((T1471_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1472_empty_utility_text;
#define empty_utility_text ((T1472_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1473_decimal_number_format_view;
#define decimal_number_format_view ((T1473_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1474_unowned_shop_text;
#define unowned_shop_text ((T1474_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1475_item_count_view;
#define item_count_view (*(T1475_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1476_current_player_view;
#define current_player_view (*(T1476_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1477_item_table_view;
#define item_table_view (*(T1477_item_table_view *)((char *)&item_table + 0))
typedef char T1478_shop_key_view;
#define shop_key_view ((T1478_shop_key_view *)((char *)&lo_buf + -144))
typedef char T1479_shop_owner_view;
#define shop_owner_view ((T1479_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1480_shop_markup_view;
#define shop_markup_view (*(T1480_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1481_shop_markdown_view;
#define shop_markdown_view (*(T1481_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1482_default_markup_view;
#define default_markup_view (*(T1482_default_markup_view *)((char *)option_val + 16))
typedef int T1483_default_markdown_view;
#define default_markdown_view (*(T1483_default_markdown_view *)((char *)option_val + 20))
typedef int T1484_shop_file_view;
#define shop_file_view (*(T1484_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T1485_getmsg(int);
#define getmsg (*(T1485_getmsg *)getMsgBlk)
typedef void T1486_insbtv(void *);
#define insbtv (*(T1486_insbtv *)dfaInsert)
typedef long T1487_item_rating_call(int item, int amount);
#define item_rating_call (*(T1487_item_rating_call *)item_rating)
typedef long T1488_lrand(void);
#define lrand (*(T1488_lrand *)_lrand)
typedef int T1489_master_year;
#define master_year (*(T1489_master_year *)((char *)year_key + 4))
typedef void *T1490_note_file;
#define note_file (*(T1490_note_file *)((char *)&linkhd_file + 0))
typedef short T1491_qnpbtv(int);
#define qnpbtv (*(T1491_qnpbtv *)dfaQueryNP)
typedef short T1492_qrybtv(const void *,int,int);
#define qrybtv (*(T1492_qrybtv *)dfaQuery)
typedef void T1493_setbtv(BTVFILE *);
#define setbtv (*(T1493_setbtv *)dfaSetBlk)
typedef int T1494_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1494_shop_price_percent_call *)shop_price_percent)
typedef char* T1495_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1495_signed_two_digits_call *)signed_two_digits)
typedef char * T1496_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1496_room_key_text_call *)room_key_text)
typedef void * T1497_memset_call(void *,int,unsigned);
#define memset_call (*(T1497_memset_call *)memset)
typedef void * T1498_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1498_strncpy_call *)strncpy)
typedef int T1499_toupper_call(int);
#define toupper_call (*(T1499_toupper_call *)toupper)
typedef void * T1500_strcpy_call(void *,const void *);
#define strcpy_call (*(T1500_strcpy_call *)strcpy)
typedef short T1501_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1501_dfa_query_call *)dfaQuery)
typedef void T1502_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1502_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1503_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1503_dfa_set_block_call *)dfaSetBlk)
typedef int T1504_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1504_dfa_absolute_position_call *)dfaAbs)
typedef void T1505_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1505_show_console_status_call *)shocst)
typedef short T1506_same_as_call(const void *,const void *);
#define same_as_call (*(T1506_same_as_call *)sameas)
typedef short T1507_same_in_call(const void *,const void *);
#define same_in_call (*(T1507_same_in_call *)sameto)
typedef char * T1508_format_text_call(const char *,...);
#define format_text_call (*(T1508_format_text_call *)spr)
typedef void T1509_updbtv(void *);
#define updbtv (*(T1509_updbtv *)dfaUpdate)
/*
 * The owner's "withdrawl" command (the original's spelling): takes gold out
 * of the takings of the shop of the place and gives it to the player .
 * progress_mark is set to 67 first (a trace of where the routine was). The
 * shop of the place is looked up . A word count below 2 answers "What?"; the
 * number in the second word (word_buf + 200) is raised to 0 when negative.
 * Original address: 0x0040D112.
 */
void withdraw_takings(void)
{
  long amount; 

  progress_mark = 67;
  
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 1) {
        reply_what();
      } else {
        
        amount = atol(&word_buf[200]);
        if (amount < 0L) {
          amount = 0L;
        }
        
        if (shop_buf.safe_riblets >= amount) {
          shop_buf.safe_riblets = shop_buf.safe_riblets - amount;
          updbtv(&shop_buf);
          cur_plr->riblets = cur_plr->riblets + amount;
          send_game_message(cur_user, WITHH, spr(text_number_6, amount));
        } else {
          send_game_message(cur_user, NOTEN);
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTYERS);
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

/* 0x0040D244  deposit_takings */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
typedef long T1510_absbtv(void);
#define absbtv (*(T1510_absbtv *)dfaAbs)
typedef char* T1511_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1511_article_for_word_call *)article_for_word)
typedef void T1512_clsbtv(BTVFILE *);
#define clsbtv (*(T1512_clsbtv *)dfaClose)
typedef int T1513_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1513_daily_demo_and_reset *)count_demo_logon)
typedef void T1514_delbtv(void);
#define delbtv (*(T1514_delbtv *)dfaDelete)
typedef short T1515_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1515_dfa_anp *)dfaAcqNPLock)
typedef void T1516_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1516_dfa_gab *)dfaGetAbsLock)
typedef short T1517_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1517_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1518_dfa_open(const char *,short,int);
#define dfa_open (*(T1518_dfa_open *)dfaOpen)
typedef void T1519_dfa_update_v(void *,int);
#define dfa_update_v (*(T1519_dfa_update_v *)dfaUpdateV)
typedef int T1520_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1520_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1521_spell_table_view[64];
#define spell_table_view ((T1521_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1522_empty_utility_text;
#define empty_utility_text ((T1522_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1523_decimal_number_format_view;
#define decimal_number_format_view ((T1523_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1524_unowned_shop_text;
#define unowned_shop_text ((T1524_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1525_item_count_view;
#define item_count_view (*(T1525_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1526_current_player_view;
#define current_player_view (*(T1526_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1527_item_table_view;
#define item_table_view (*(T1527_item_table_view *)((char *)&item_table + 0))
typedef char T1528_shop_key_view;
#define shop_key_view ((T1528_shop_key_view *)((char *)&lo_buf + -144))
typedef char T1529_shop_owner_view;
#define shop_owner_view ((T1529_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1530_shop_markup_view;
#define shop_markup_view (*(T1530_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1531_shop_markdown_view;
#define shop_markdown_view (*(T1531_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1532_default_markup_view;
#define default_markup_view (*(T1532_default_markup_view *)((char *)option_val + 16))
typedef int T1533_default_markdown_view;
#define default_markdown_view (*(T1533_default_markdown_view *)((char *)option_val + 20))
typedef int T1534_shop_file_view;
#define shop_file_view (*(T1534_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T1535_getmsg(int);
#define getmsg (*(T1535_getmsg *)getMsgBlk)
typedef void T1536_insbtv(void *);
#define insbtv (*(T1536_insbtv *)dfaInsert)
typedef long T1537_item_rating_call(int item, int amount);
#define item_rating_call (*(T1537_item_rating_call *)item_rating)
typedef long T1538_lrand(void);
#define lrand (*(T1538_lrand *)_lrand)
typedef int T1539_master_year;
#define master_year (*(T1539_master_year *)((char *)year_key + 4))
typedef void *T1540_note_file;
#define note_file (*(T1540_note_file *)((char *)&linkhd_file + 0))
typedef short T1541_qnpbtv(int);
#define qnpbtv (*(T1541_qnpbtv *)dfaQueryNP)
typedef short T1542_qrybtv(const void *,int,int);
#define qrybtv (*(T1542_qrybtv *)dfaQuery)
typedef void T1543_setbtv(BTVFILE *);
#define setbtv (*(T1543_setbtv *)dfaSetBlk)
typedef int T1544_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1544_shop_price_percent_call *)shop_price_percent)
typedef char* T1545_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1545_signed_two_digits_call *)signed_two_digits)
typedef char * T1546_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1546_room_key_text_call *)room_key_text)
typedef void * T1547_memset_call(void *,int,unsigned);
#define memset_call (*(T1547_memset_call *)memset)
typedef void * T1548_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1548_strncpy_call *)strncpy)
typedef int T1549_toupper_call(int);
#define toupper_call (*(T1549_toupper_call *)toupper)
typedef void * T1550_strcpy_call(void *,const void *);
#define strcpy_call (*(T1550_strcpy_call *)strcpy)
typedef short T1551_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1551_dfa_query_call *)dfaQuery)
typedef void T1552_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1552_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1553_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1553_dfa_set_block_call *)dfaSetBlk)
typedef int T1554_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1554_dfa_absolute_position_call *)dfaAbs)
typedef void T1555_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1555_show_console_status_call *)shocst)
typedef short T1556_same_as_call(const void *,const void *);
#define same_as_call (*(T1556_same_as_call *)sameas)
typedef short T1557_same_in_call(const void *,const void *);
#define same_in_call (*(T1557_same_in_call *)sameto)
typedef char * T1558_format_text_call(const char *,...);
#define format_text_call (*(T1558_format_text_call *)spr)
typedef void T1559_updbtv(void *);
#define updbtv (*(T1559_updbtv *)dfaUpdate)
/*
 * The owner's "deposit" command, the twin of withdraw_takings: puts gold from
 * the player into the takings of the shop . progress_mark is set to 68 first
 * (a trace of where the routine was). Same lookup, "What?" and clamping of
 * the number to 0 or more. When the player has less gold than the number he
 * is told TOMUCH; otherwise the number comes off his gold and goes onto the
 * takings, the record is rewritten and he is told DEPH.
 * Original address: 0x0040D244.
 */
void deposit_takings(void)
{
  long amount; 

  progress_mark = 68;
  
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      if (num_words < 1) {
        reply_what();
      } else {
        
        amount = atol(&word_buf[200]);
        if (amount < 0L) {
          amount = 0L;
        }
        
        if (cur_plr->riblets >= amount) {
          cur_plr->riblets = cur_plr->riblets - amount;
          shop_buf.safe_riblets = shop_buf.safe_riblets + amount;
          updbtv(&shop_buf);
          send_game_message(cur_user, DEPH, spr(text_number_6, amount));
        } else {
          send_game_message(cur_user, TOMUCH);
        }
      }
    } else {
      send_game_message(cur_user, NOTYERS);
    }
  } else {
    send_game_message(cur_user, NOTYERS);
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

/* 0x0040D37C  bury_character */
#include "nt_port.h"
#include "messages.h"
extern char text_player_not_found_dun_error_2402[];
typedef long T1560_absbtv(void);
#define absbtv (*(T1560_absbtv *)dfaAbs)
typedef char* T1561_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1561_article_for_word_call *)article_for_word)
typedef void T1562_clsbtv(BTVFILE *);
#define clsbtv (*(T1562_clsbtv *)dfaClose)
typedef int T1563_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1563_daily_demo_and_reset *)count_demo_logon)
typedef void T1564_delbtv(void);
#define delbtv (*(T1564_delbtv *)dfaDelete)
typedef short T1565_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1565_dfa_anp *)dfaAcqNPLock)
typedef void T1566_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1566_dfa_gab *)dfaGetAbsLock)
typedef short T1567_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1567_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1568_dfa_open(const char *,short,int);
#define dfa_open (*(T1568_dfa_open *)dfaOpen)
typedef void T1569_dfa_update_v(void *,int);
#define dfa_update_v (*(T1569_dfa_update_v *)dfaUpdateV)
typedef int T1570_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1570_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1571_spell_table_view[64];
#define spell_table_view ((T1571_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1572_empty_utility_text;
#define empty_utility_text ((T1572_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1573_decimal_number_format_view;
#define decimal_number_format_view ((T1573_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1574_unowned_shop_text;
#define unowned_shop_text ((T1574_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1575_item_count_view;
#define item_count_view (*(T1575_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1576_current_player_view;
#define current_player_view (*(T1576_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1577_item_table_view;
#define item_table_view (*(T1577_item_table_view *)((char *)&item_table + 0))
typedef char T1578_shop_key_view;
#define shop_key_view ((T1578_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1579_shop_owner_view;
#define shop_owner_view ((T1579_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1580_shop_markup_view;
#define shop_markup_view (*(T1580_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1581_shop_markdown_view;
#define shop_markdown_view (*(T1581_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1582_default_markup_view;
#define default_markup_view (*(T1582_default_markup_view *)((char *)option_val + 16))
typedef int T1583_default_markdown_view;
#define default_markdown_view (*(T1583_default_markdown_view *)((char *)option_val + 20))
typedef int T1584_shop_file_view;
#define shop_file_view (*(T1584_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1585_getmsg(int);
#define getmsg (*(T1585_getmsg *)getMsgBlk)
typedef void T1586_insbtv(void *);
#define insbtv (*(T1586_insbtv *)dfaInsert)
typedef long T1587_item_rating_call(int item, int amount);
#define item_rating_call (*(T1587_item_rating_call *)item_rating)
typedef long T1588_lrand(void);
#define lrand (*(T1588_lrand *)_lrand)
typedef int T1589_master_year;
#define master_year (*(T1589_master_year *)((char *)year_key + 4))
typedef void *T1590_note_file;
#define note_file (*(T1590_note_file *)((char *)&linkhd_file + 0))
typedef short T1591_qnpbtv(int);
#define qnpbtv (*(T1591_qnpbtv *)dfaQueryNP)
typedef short T1592_qrybtv(const void *,int,int);
#define qrybtv (*(T1592_qrybtv *)dfaQuery)
typedef void T1593_setbtv(BTVFILE *);
#define setbtv (*(T1593_setbtv *)dfaSetBlk)
typedef int T1594_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1594_shop_price_percent_call *)shop_price_percent)
typedef char* T1595_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1595_signed_two_digits_call *)signed_two_digits)
typedef char * T1596_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1596_room_key_text_call *)room_key_text)
typedef void * T1597_memset_call(void *,int,unsigned);
#define memset_call (*(T1597_memset_call *)memset)
typedef void * T1598_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1598_strncpy_call *)strncpy)
typedef int T1599_toupper_call(int);
#define toupper_call (*(T1599_toupper_call *)toupper)
typedef void * T1600_strcpy_call(void *,const void *);
#define strcpy_call (*(T1600_strcpy_call *)strcpy)
typedef short T1601_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1601_dfa_query_call *)dfaQuery)
typedef void T1602_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1602_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1603_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1603_dfa_set_block_call *)dfaSetBlk)
typedef int T1604_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1604_dfa_absolute_position_call *)dfaAbs)
typedef void T1605_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1605_show_console_status_call *)shocst)
typedef short T1606_same_as_call(const void *,const void *);
#define same_as_call (*(T1606_same_as_call *)sameas)
typedef short T1607_same_in_call(const void *,const void *);
#define same_in_call (*(T1607_same_in_call *)sameto)
typedef char * T1608_format_text_call(const char *,...);
#define format_text_call (*(T1608_format_text_call *)spr)
typedef void T1609_updbtv(void *);
#define updbtv (*(T1609_updbtv *)dfaUpdate)
/*
 * The "bury" command of the account menu (MUTANTS calls it when the first
 * word is BURY; the help text BURYHLP2 says "type bury 3 to bury your
 * wizard"): margv[1] is the class number of the character. progress_mark is
 * set to 69 first (a trace of where the routine was). Without a class number
 * the user is told BURYHLP2 and the class list CLASEL; a number outside 1 to
 * 5 says RNGCLAS and the class list. The characters of the account in
 * MJWMUTPL (setbtv player_file) are looked up by the name that uacoff gives
 * (a missing record is a fatal "player_spell_view NOT FOUND" error) and searched for the
 * one whose class is the number given less one; the last record is taken when
 * none is.
 * Original address: 0x0040D37C.
 */
void bury_character(void)
{
  char name[30]; 
  int found;     

  progress_mark = 69;
  
  if (margc < 2) {
    send_game_message(usrnum, BURYHLP2);
    send_game_message(usrnum, CLASEL);
    return;
  }
  
  if ((int)atol(margv[1]) < 1 || (int)atol(margv[1]) > 5) {
    send_game_message(usrnum, RNGCLAS);
    send_game_message(usrnum, CLASEL);
    return;
  }
  
  found = 0;
  setbtv(player_file);
  strncpy(name, uacoff(usrnum), 30);
  if (qrybtv(name, 0, 55)) {
    do {
      gabbtv(&spare_plr, absbtv(), 0);
      if ((int)atol(margv[1]) - 1 == spare_plr.class_num) {
        found = 1;
      } else if (!anpbtv(&spare_plr, 6)) {
        found = 1;
      }
    } while (found == 0);
  } else {
    catastro(text_player_not_found_dun_error_2402);
  }
  
  build_new_character((int)atol(margv[1]) - 1);
  updbtv(&spare_plr);
  send_game_message(usrnum, BRNC, class_tab[(int)atol(margv[1]) - 1].title);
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

/* 0x0040D511  speak_to_room */
#define text_terminator_42 text_terminator_42__4_32
#define text_text_16 text_text_16__4_32
#include "nt_port.h"
#include "messages.h"
extern char text_text_text_s[];
extern char text_text_16[];
extern char text_terminator_42[];
extern char text_understood[];
#undef text_terminator_42
#undef text_text_16
typedef long T1610_absbtv(void);
#define absbtv (*(T1610_absbtv *)dfaAbs)
typedef char* T1611_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1611_article_for_word_call *)article_for_word)
typedef void T1612_clsbtv(BTVFILE *);
#define clsbtv (*(T1612_clsbtv *)dfaClose)
typedef int T1613_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1613_daily_demo_and_reset *)count_demo_logon)
typedef void T1614_delbtv(void);
#define delbtv (*(T1614_delbtv *)dfaDelete)
typedef short T1615_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1615_dfa_anp *)dfaAcqNPLock)
typedef void T1616_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1616_dfa_gab *)dfaGetAbsLock)
typedef short T1617_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1617_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1618_dfa_open(const char *,short,int);
#define dfa_open (*(T1618_dfa_open *)dfaOpen)
typedef void T1619_dfa_update_v(void *,int);
#define dfa_update_v (*(T1619_dfa_update_v *)dfaUpdateV)
typedef int T1620_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1620_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1621_spell_table_view[64];
#define spell_table_view ((T1621_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1622_empty_utility_text;
#define empty_utility_text ((T1622_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1623_decimal_number_format_view;
#define decimal_number_format_view ((T1623_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1624_unowned_shop_text;
#define unowned_shop_text ((T1624_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1625_item_count_view;
#define item_count_view (*(T1625_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1626_current_player_view;
#define current_player_view (*(T1626_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1627_item_table_view;
#define item_table_view (*(T1627_item_table_view *)((char *)&item_table + 0))
typedef char T1628_shop_key_view;
#define shop_key_view ((T1628_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1629_shop_owner_view;
#define shop_owner_view ((T1629_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1630_shop_markup_view;
#define shop_markup_view (*(T1630_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1631_shop_markdown_view;
#define shop_markdown_view (*(T1631_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1632_default_markup_view;
#define default_markup_view (*(T1632_default_markup_view *)((char *)option_val + 16))
typedef int T1633_default_markdown_view;
#define default_markdown_view (*(T1633_default_markdown_view *)((char *)option_val + 20))
typedef int T1634_shop_file_view;
#define shop_file_view (*(T1634_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1635_getmsg(int);
#define getmsg (*(T1635_getmsg *)getMsgBlk)
typedef void T1636_insbtv(void *);
#define insbtv (*(T1636_insbtv *)dfaInsert)
typedef long T1637_item_rating_call(int item, int amount);
#define item_rating_call (*(T1637_item_rating_call *)item_rating)
typedef long T1638_lrand(void);
#define lrand (*(T1638_lrand *)_lrand)
typedef int T1639_master_year;
#define master_year (*(T1639_master_year *)((char *)year_key + 4))
typedef void *T1640_note_file;
#define note_file (*(T1640_note_file *)((char *)&linkhd_file + 0))
typedef short T1641_qnpbtv(int);
#define qnpbtv (*(T1641_qnpbtv *)dfaQueryNP)
typedef short T1642_qrybtv(const void *,int,int);
#define qrybtv (*(T1642_qrybtv *)dfaQuery)
typedef void T1643_setbtv(BTVFILE *);
#define setbtv (*(T1643_setbtv *)dfaSetBlk)
typedef int T1644_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1644_shop_price_percent_call *)shop_price_percent)
typedef char* T1645_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1645_signed_two_digits_call *)signed_two_digits)
typedef char T1646_text_terminator_42;
#define text_terminator_42 ((T1646_text_terminator_42 *)((char *)text_you_get_thrown_back + 20))
typedef char T1647_text_text_16;
#define text_text_16 ((T1647_text_text_16 *)((char *)text_the_text + 4))
typedef char * T1648_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1648_room_key_text_call *)room_key_text)
typedef void * T1649_memset_call(void *,int,unsigned);
#define memset_call (*(T1649_memset_call *)memset)
typedef void * T1650_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1650_strncpy_call *)strncpy)
typedef int T1651_toupper_call(int);
#define toupper_call (*(T1651_toupper_call *)toupper)
typedef void * T1652_strcpy_call(void *,const void *);
#define strcpy_call (*(T1652_strcpy_call *)strcpy)
typedef short T1653_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1653_dfa_query_call *)dfaQuery)
typedef void T1654_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1654_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1655_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1655_dfa_set_block_call *)dfaSetBlk)
typedef int T1656_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1656_dfa_absolute_position_call *)dfaAbs)
typedef void T1657_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1657_show_console_status_call *)shocst)
typedef short T1658_same_as_call(const void *,const void *);
#define same_as_call (*(T1658_same_as_call *)sameas)
typedef short T1659_same_in_call(const void *,const void *);
#define same_in_call (*(T1659_same_in_call *)sameto)
typedef char * T1660_format_text_call(const char *,...);
#define format_text_call (*(T1660_format_text_call *)spr)
typedef void T1661_updbtv(void *);
#define updbtv (*(T1661_updbtv *)dfaUpdate)
/*
 * The speech commands (say, scream, shout, sing, yell): the words after the
 * command word are said aloud. progress_mark is set to 70 first (a trace of
 * where the routine was). With a single word it answers "What?". Otherwise
 * the room hears "<player> <command word>s: <the words>" (sound 8, broadcast
 * to everyone in the room but the speaker) and the speaker is told
 * "Understood!".
 * Original address: 0x0040D511.
 */
void speak_to_room(void)
{
  int i; 

  progress_mark = 70;
  
  if (num_words > 1) {
    prf(text_text_text_s, cur_plr->key0, word_buf);
    for (i = 1; i < num_words; i++) {
      prf(text_text_16, &word_buf[i * 200]);
    }
    prf(text_terminator_42);
    
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 8);
    
    prf(text_understood);
    flush_starred_output(cur_user);
  } else {
    reply_what();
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
#undef text_terminator_42
#undef text_text_16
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

/* 0x0040D5D1  resurrect_character */
#include "nt_port.h"
#include "messages.h"
extern char text_number_text_ready_for_ressurection[];
extern char text_player_not_found_dun_error_2334[];
extern char text_player_not_found_dun_error_2348[];
extern char text_number_6[];
typedef long T1662_absbtv(void);
#define absbtv (*(T1662_absbtv *)dfaAbs)
typedef char* T1663_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1663_article_for_word_call *)article_for_word)
typedef void T1664_clsbtv(BTVFILE *);
#define clsbtv (*(T1664_clsbtv *)dfaClose)
typedef int T1665_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1665_daily_demo_and_reset *)count_demo_logon)
typedef void T1666_delbtv(void);
#define delbtv (*(T1666_delbtv *)dfaDelete)
typedef short T1667_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1667_dfa_anp *)dfaAcqNPLock)
typedef void T1668_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1668_dfa_gab *)dfaGetAbsLock)
typedef short T1669_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1669_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1670_dfa_open(const char *,short,int);
#define dfa_open (*(T1670_dfa_open *)dfaOpen)
typedef void T1671_dfa_update_v(void *,int);
#define dfa_update_v (*(T1671_dfa_update_v *)dfaUpdateV)
typedef int T1672_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1672_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1673_spell_table_view[64];
#define spell_table_view ((T1673_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1674_empty_utility_text;
#define empty_utility_text ((T1674_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1675_decimal_number_format_view;
#define decimal_number_format_view ((T1675_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1676_unowned_shop_text;
#define unowned_shop_text ((T1676_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1677_item_count_view;
#define item_count_view (*(T1677_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1678_current_player_view;
#define current_player_view (*(T1678_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1679_item_table_view;
#define item_table_view (*(T1679_item_table_view *)((char *)&item_table + 0))
typedef char T1680_shop_key_view;
#define shop_key_view ((T1680_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1681_shop_owner_view;
#define shop_owner_view ((T1681_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1682_shop_markup_view;
#define shop_markup_view (*(T1682_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1683_shop_markdown_view;
#define shop_markdown_view (*(T1683_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1684_default_markup_view;
#define default_markup_view (*(T1684_default_markup_view *)((char *)option_val + 16))
typedef int T1685_default_markdown_view;
#define default_markdown_view (*(T1685_default_markdown_view *)((char *)option_val + 20))
typedef int T1686_shop_file_view;
#define shop_file_view (*(T1686_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1687_getmsg(int);
#define getmsg (*(T1687_getmsg *)getMsgBlk)
typedef void T1688_insbtv(void *);
#define insbtv (*(T1688_insbtv *)dfaInsert)
typedef long T1689_item_rating_call(int item, int amount);
#define item_rating_call (*(T1689_item_rating_call *)item_rating)
typedef long T1690_lrand(void);
#define lrand (*(T1690_lrand *)_lrand)
typedef int T1691_master_year;
#define master_year (*(T1691_master_year *)((char *)year_key + 4))
typedef void *T1692_note_file;
#define note_file (*(T1692_note_file *)((char *)&linkhd_file + 0))
typedef short T1693_qnpbtv(int);
#define qnpbtv (*(T1693_qnpbtv *)dfaQueryNP)
typedef short T1694_qrybtv(const void *,int,int);
#define qrybtv (*(T1694_qrybtv *)dfaQuery)
typedef void T1695_setbtv(BTVFILE *);
#define setbtv (*(T1695_setbtv *)dfaSetBlk)
typedef int T1696_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1696_shop_price_percent_call *)shop_price_percent)
typedef char* T1697_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1697_signed_two_digits_call *)signed_two_digits)
typedef char * T1698_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1698_room_key_text_call *)room_key_text)
typedef void * T1699_memset_call(void *,int,unsigned);
#define memset_call (*(T1699_memset_call *)memset)
typedef void * T1700_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1700_strncpy_call *)strncpy)
typedef int T1701_toupper_call(int);
#define toupper_call (*(T1701_toupper_call *)toupper)
typedef void * T1702_strcpy_call(void *,const void *);
#define strcpy_call (*(T1702_strcpy_call *)strcpy)
typedef short T1703_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1703_dfa_query_call *)dfaQuery)
typedef void T1704_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1704_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1705_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1705_dfa_set_block_call *)dfaSetBlk)
typedef int T1706_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1706_dfa_absolute_position_call *)dfaAbs)
typedef void T1707_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1707_show_console_status_call *)shocst)
typedef short T1708_same_as_call(const void *,const void *);
#define same_as_call (*(T1708_same_as_call *)sameas)
typedef short T1709_same_in_call(const void *,const void *);
#define same_in_call (*(T1709_same_in_call *)sameto)
typedef char * T1710_format_text_call(const char *,...);
#define format_text_call (*(T1710_format_text_call *)spr)
typedef void T1711_updbtv(void *);
#define updbtv (*(T1711_updbtv *)dfaUpdate)
/*
 * The "ressurect" command (the original's spelling): lists the player's dead
 * characters or brings one back to life. progress_mark is set to 71 first (a
 * trace of where the routine was). Nothing happens for a user number beyond
 * the last line (nterms). With no second word (or a word that is not a number
 * from 1 to 5) the player's characters in MJWMUTPL (setbtv player_file,
 * looked up by the player's name; a missing record is a fatal "player_spell_view NOT
 * FOUND" error) are walked: every one that is dead is shown as "number. name
 * (READY FOR RESSURECTION)" (the name is the class table class_tab entry one
 * below the counter, which looks like the original's slip), NCD when none is
 * dead.
 * Original address: 0x0040D5D1.
 */
void resurrect_character(void)
{
  int i;      
  long j;      
  int listed; 
  

  progress_mark = 71;
  
  if (cur_user <= nterms - 1) {
    
    j = 0;
    if (num_words > 1) {
      if ((int)atol(&word_buf[200]) < 1 || (int)atol(&word_buf[200]) > 5) {
        j = 1;
      }
    }
    if (num_words < 2) {
      j = 1;
    }
    if (j == 1) {
      
      setbtv(player_file);
      i = 0;
      listed = 0;
      if (qrybtv(cur_plr->key0, 0, 55)) {
        j = 0;
        
        do {
          i++;
          gabbtv(&spare_plr, absbtv(), 0);
          if (sameas(cur_plr->key0, spare_plr.key0)) {
            if (spare_plr.dead_nights > -1) {
              prf(text_number_text_ready_for_ressurection, i,
                  class_tab[i - 1].title);
              listed = 1;
            }
          } else {
            j = 1;
          }
          if (!anpbtv(&spare_plr, 6)) {
            j = 1;
          }
        } while (j == 0);
        
        if (listed == 0) {
          show_red_message(NCD);
        }
        flush_starred_output(cur_user);
      } else {
        catastro(text_player_not_found_dun_error_2334);
      }
    } else {
      
      i = (int)atol(&word_buf[200]) - 1;
      j = 0;
      
      setbtv(player_file);
      if (qrybtv(cur_plr->key0, 0, 55)) {
        do {
          gabbtv(&spare_plr, absbtv(), 0);
          if (spare_plr.class_num == i) {
            j = 1;
          } else if (!anpbtv(&spare_plr, 6)) {
            j = 1;
          }
        } while (j == 0);
      } else {
        catastro(text_player_not_found_dun_error_2348);
      }
      
      if (spare_plr.dead_nights > -1) {
        
        j = class_tab[spare_plr.class_num].resurrect_cost;
        j = j * spare_plr.level;
        
        if (j > cur_plr->riblets) {
          send_game_message(cur_user, RESNOCAS, spr(text_number_6, j));
        } else {
          
          cur_plr->riblets = cur_plr->riblets - j;
          spare_plr.dead_nights = -1;
          spare_plr.hit_points = spare_plr.max_hit_points;
          spare_plr.ions = 10000L;
          updbtv(&spare_plr);
          send_game_message(cur_user, SRE, class_tab[i].title);
        }
      } else {
        send_game_message(cur_user, CND);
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

/* 0x0040D863  open_door */
#include "nt_port.h"
#include "messages.h"
typedef long T1712_absbtv(void);
#define absbtv (*(T1712_absbtv *)dfaAbs)
typedef char* T1713_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1713_article_for_word_call *)article_for_word)
typedef void T1714_clsbtv(BTVFILE *);
#define clsbtv (*(T1714_clsbtv *)dfaClose)
typedef int T1715_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1715_daily_demo_and_reset *)count_demo_logon)
typedef void T1716_delbtv(void);
#define delbtv (*(T1716_delbtv *)dfaDelete)
typedef short T1717_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1717_dfa_anp *)dfaAcqNPLock)
typedef void T1718_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1718_dfa_gab *)dfaGetAbsLock)
typedef short T1719_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1719_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1720_dfa_open(const char *,short,int);
#define dfa_open (*(T1720_dfa_open *)dfaOpen)
typedef void T1721_dfa_update_v(void *,int);
#define dfa_update_v (*(T1721_dfa_update_v *)dfaUpdateV)
typedef int T1722_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1722_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1723_spell_table_view[64];
#define spell_table_view ((T1723_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1724_empty_utility_text;
#define empty_utility_text ((T1724_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1725_decimal_number_format_view;
#define decimal_number_format_view ((T1725_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1726_unowned_shop_text;
#define unowned_shop_text ((T1726_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1727_item_count_view;
#define item_count_view (*(T1727_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1728_current_player_view;
#define current_player_view (*(T1728_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1729_item_table_view;
#define item_table_view (*(T1729_item_table_view *)((char *)&item_table + 0))
typedef char T1730_shop_key_view;
#define shop_key_view ((T1730_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1731_shop_owner_view;
#define shop_owner_view ((T1731_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1732_shop_markup_view;
#define shop_markup_view (*(T1732_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1733_shop_markdown_view;
#define shop_markdown_view (*(T1733_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1734_default_markup_view;
#define default_markup_view (*(T1734_default_markup_view *)((char *)option_val + 16))
typedef int T1735_default_markdown_view;
#define default_markdown_view (*(T1735_default_markdown_view *)((char *)option_val + 20))
typedef int T1736_shop_file_view;
#define shop_file_view (*(T1736_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1737_getmsg(int);
#define getmsg (*(T1737_getmsg *)getMsgBlk)
typedef void T1738_insbtv(void *);
#define insbtv (*(T1738_insbtv *)dfaInsert)
typedef long T1739_item_rating_call(int item, int amount);
#define item_rating_call (*(T1739_item_rating_call *)item_rating)
typedef long T1740_lrand(void);
#define lrand (*(T1740_lrand *)_lrand)
typedef int T1741_master_year;
#define master_year (*(T1741_master_year *)((char *)year_key + 4))
typedef void *T1742_note_file;
#define note_file (*(T1742_note_file *)((char *)&linkhd_file + 0))
typedef short T1743_qnpbtv(int);
#define qnpbtv (*(T1743_qnpbtv *)dfaQueryNP)
typedef short T1744_qrybtv(const void *,int,int);
#define qrybtv (*(T1744_qrybtv *)dfaQuery)
typedef void T1745_setbtv(BTVFILE *);
#define setbtv (*(T1745_setbtv *)dfaSetBlk)
typedef int T1746_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1746_shop_price_percent_call *)shop_price_percent)
typedef char* T1747_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1747_signed_two_digits_call *)signed_two_digits)
typedef char * T1748_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1748_room_key_text_call *)room_key_text)
typedef void * T1749_memset_call(void *,int,unsigned);
#define memset_call (*(T1749_memset_call *)memset)
typedef void * T1750_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1750_strncpy_call *)strncpy)
typedef int T1751_toupper_call(int);
#define toupper_call (*(T1751_toupper_call *)toupper)
typedef void * T1752_strcpy_call(void *,const void *);
#define strcpy_call (*(T1752_strcpy_call *)strcpy)
typedef short T1753_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1753_dfa_query_call *)dfaQuery)
typedef void T1754_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1754_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1755_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1755_dfa_set_block_call *)dfaSetBlk)
typedef int T1756_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1756_dfa_absolute_position_call *)dfaAbs)
typedef void T1757_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1757_show_console_status_call *)shocst)
typedef short T1758_same_as_call(const void *,const void *);
#define same_as_call (*(T1758_same_as_call *)sameas)
typedef short T1759_same_in_call(const void *,const void *);
#define same_in_call (*(T1759_same_in_call *)sameto)
typedef char * T1760_format_text_call(const char *,...);
#define format_text_call (*(T1760_format_text_call *)spr)
typedef void T1761_updbtv(void *);
#define updbtv (*(T1761_updbtv *)dfaUpdate)
/*
 * The door command (the direction is the second word, word_buf + 200): the
 * player opens a door in the direction named. progress_mark is set to 72
 * first (a trace of where the routine was). A command word without a
 * direction word, or a word that is no direction, answers "What?". The
 * direction number (0 to 3 for north, south, east and west, from
 * direction_from_word) indexes the five exit words of the room.
 * Original address: 0x0040D863.
 */

void open_door(void)
{
  int dir;  
  int sign; 

  progress_mark = 72;
  
  if (num_words < 2) {
    reply_what();
    return;
  } else {
    dir = direction_from_word(&word_buf[200]);
    


    sign = 1;
    if (dir == 1 || dir == 3) {
      sign = -1;
    }
    if (dir > -1) {
      if (room_buf.exits[dir] == 11) {
        
        show_red_message(PODR, cur_plr, dir_names[dir]);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        send_game_message(cur_user, PLDO, dir_names[dir]);
        room_buf.exits[dir] = 10;
        save_room_record();
        
        read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                       cur_plr->y + dir_dy[dir],
                                       cur_plr->year + dir_dyear[dir]));
        show_red_message(PLDO2, dir_names[dir + sign]);
        broadcast_to_room(
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            cur_user, -1, 0);
        room_buf.exits[dir + sign] = 10;
        save_room_record();
        return;
      } else if (room_buf.exits[dir] == 10) {
        
        send_game_message(cur_user, DOALO); return;
      } else if (room_buf.exits[dir] > 11 && room_buf.exits[dir] < 20) {
        
        send_game_message(cur_user, DOLOC); return;
      } else {
        
        send_game_message(cur_user, NODR); return;
      }
      return;
    }
  }
  reply_what();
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

/* 0x0040DA5F  close_door */
#include "nt_port.h"
#include "messages.h"
typedef long T1762_absbtv(void);
#define absbtv (*(T1762_absbtv *)dfaAbs)
typedef char* T1763_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1763_article_for_word_call *)article_for_word)
typedef void T1764_clsbtv(BTVFILE *);
#define clsbtv (*(T1764_clsbtv *)dfaClose)
typedef int T1765_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1765_daily_demo_and_reset *)count_demo_logon)
typedef void T1766_delbtv(void);
#define delbtv (*(T1766_delbtv *)dfaDelete)
typedef short T1767_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1767_dfa_anp *)dfaAcqNPLock)
typedef void T1768_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1768_dfa_gab *)dfaGetAbsLock)
typedef short T1769_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1769_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1770_dfa_open(const char *,short,int);
#define dfa_open (*(T1770_dfa_open *)dfaOpen)
typedef void T1771_dfa_update_v(void *,int);
#define dfa_update_v (*(T1771_dfa_update_v *)dfaUpdateV)
typedef int T1772_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1772_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1773_spell_table_view[64];
#define spell_table_view ((T1773_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1774_empty_utility_text;
#define empty_utility_text ((T1774_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1775_decimal_number_format_view;
#define decimal_number_format_view ((T1775_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1776_unowned_shop_text;
#define unowned_shop_text ((T1776_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1777_item_count_view;
#define item_count_view (*(T1777_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1778_current_player_view;
#define current_player_view (*(T1778_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1779_item_table_view;
#define item_table_view (*(T1779_item_table_view *)((char *)&item_table + 0))
typedef char T1780_shop_key_view;
#define shop_key_view ((T1780_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1781_shop_owner_view;
#define shop_owner_view ((T1781_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1782_shop_markup_view;
#define shop_markup_view (*(T1782_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1783_shop_markdown_view;
#define shop_markdown_view (*(T1783_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1784_default_markup_view;
#define default_markup_view (*(T1784_default_markup_view *)((char *)option_val + 16))
typedef int T1785_default_markdown_view;
#define default_markdown_view (*(T1785_default_markdown_view *)((char *)option_val + 20))
typedef int T1786_shop_file_view;
#define shop_file_view (*(T1786_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1787_getmsg(int);
#define getmsg (*(T1787_getmsg *)getMsgBlk)
typedef void T1788_insbtv(void *);
#define insbtv (*(T1788_insbtv *)dfaInsert)
typedef long T1789_item_rating_call(int item, int amount);
#define item_rating_call (*(T1789_item_rating_call *)item_rating)
typedef long T1790_lrand(void);
#define lrand (*(T1790_lrand *)_lrand)
typedef int T1791_master_year;
#define master_year (*(T1791_master_year *)((char *)year_key + 4))
typedef void *T1792_note_file;
#define note_file (*(T1792_note_file *)((char *)&linkhd_file + 0))
typedef short T1793_qnpbtv(int);
#define qnpbtv (*(T1793_qnpbtv *)dfaQueryNP)
typedef short T1794_qrybtv(const void *,int,int);
#define qrybtv (*(T1794_qrybtv *)dfaQuery)
typedef void T1795_setbtv(BTVFILE *);
#define setbtv (*(T1795_setbtv *)dfaSetBlk)
typedef int T1796_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1796_shop_price_percent_call *)shop_price_percent)
typedef char* T1797_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1797_signed_two_digits_call *)signed_two_digits)
typedef char * T1798_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1798_room_key_text_call *)room_key_text)
typedef void * T1799_memset_call(void *,int,unsigned);
#define memset_call (*(T1799_memset_call *)memset)
typedef void * T1800_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1800_strncpy_call *)strncpy)
typedef int T1801_toupper_call(int);
#define toupper_call (*(T1801_toupper_call *)toupper)
typedef void * T1802_strcpy_call(void *,const void *);
#define strcpy_call (*(T1802_strcpy_call *)strcpy)
typedef short T1803_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1803_dfa_query_call *)dfaQuery)
typedef void T1804_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1804_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1805_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1805_dfa_set_block_call *)dfaSetBlk)
typedef int T1806_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1806_dfa_absolute_position_call *)dfaAbs)
typedef void T1807_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1807_show_console_status_call *)shocst)
typedef short T1808_same_as_call(const void *,const void *);
#define same_as_call (*(T1808_same_as_call *)sameas)
typedef short T1809_same_in_call(const void *,const void *);
#define same_in_call (*(T1809_same_in_call *)sameto)
typedef char * T1810_format_text_call(const char *,...);
#define format_text_call (*(T1810_format_text_call *)spr)
typedef void T1811_updbtv(void *);
#define updbtv (*(T1811_updbtv *)dfaUpdate)
/*
 * The close command (the direction is the second word, word_buf + 200): the
 * player closes an open door, the reverse of open_door. progress_mark is set
 * to 73 first (a trace of where the routine was). Without a direction word,
 * or with a word that is no direction, the answer is "What?". An exit of 10
 * is an open door: both sides are made 11 (a closed door), the player is told
 * CLDR and YCLDR, the others in the room see it, and in the neighbouring room
 * (stepped to with the same direction tables as the move command) the
 * opposite exit is closed too (DOORCL).
 * Original address: 0x0040DA5F.
 */

void close_door(void)
{
  int dir;  
  int sign; 

  progress_mark = 73;
  if (num_words < 2) {
    reply_what();
    return;
  } else {
    dir = direction_from_word(&word_buf[200]);
    sign = 1;
    if (dir == 1 || dir == 3) {
      sign = -1;
    }
    if (dir > -1) {
      if (room_buf.exits[dir] == 10) {
        
        show_red_message(CLDR, cur_plr, dir_names[dir]);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        send_game_message(cur_user, YCLDR, dir_names[dir]);
        room_buf.exits[dir] = 11;
        save_room_record();
        
        read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                       cur_plr->y + dir_dy[dir],
                                       cur_plr->year + dir_dyear[dir]));
        show_red_message(DOORCL, dir_names[dir + sign]);
        broadcast_to_room(
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            cur_user, -1, 0);
        room_buf.exits[dir + sign] = 11;
        save_room_record();
        return;
      } else if (room_buf.exits[dir] > 10) {
        send_game_message(cur_user, DRAC); return;
      } else {
        send_game_message(cur_user, NODR); return;
      }
      return;
    }
  }
  reply_what();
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

/* 0x0040DC2F  lock_door */
#include "nt_port.h"
#include "messages.h"
typedef long T1812_absbtv(void);
#define absbtv (*(T1812_absbtv *)dfaAbs)
typedef char* T1813_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1813_article_for_word_call *)article_for_word)
typedef void T1814_clsbtv(BTVFILE *);
#define clsbtv (*(T1814_clsbtv *)dfaClose)
typedef int T1815_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1815_daily_demo_and_reset *)count_demo_logon)
typedef void T1816_delbtv(void);
#define delbtv (*(T1816_delbtv *)dfaDelete)
typedef short T1817_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1817_dfa_anp *)dfaAcqNPLock)
typedef void T1818_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1818_dfa_gab *)dfaGetAbsLock)
typedef short T1819_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1819_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1820_dfa_open(const char *,short,int);
#define dfa_open (*(T1820_dfa_open *)dfaOpen)
typedef void T1821_dfa_update_v(void *,int);
#define dfa_update_v (*(T1821_dfa_update_v *)dfaUpdateV)
typedef int T1822_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1822_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1823_spell_table_view[64];
#define spell_table_view ((T1823_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1824_empty_utility_text;
#define empty_utility_text ((T1824_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1825_decimal_number_format_view;
#define decimal_number_format_view ((T1825_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1826_unowned_shop_text;
#define unowned_shop_text ((T1826_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1827_item_count_view;
#define item_count_view (*(T1827_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1828_current_player_view;
#define current_player_view (*(T1828_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1829_item_table_view;
#define item_table_view (*(T1829_item_table_view *)((char *)&monster_table + -4))
typedef char T1830_shop_key_view;
#define shop_key_view ((T1830_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1831_shop_owner_view;
#define shop_owner_view ((T1831_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1832_shop_markup_view;
#define shop_markup_view (*(T1832_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1833_shop_markdown_view;
#define shop_markdown_view (*(T1833_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1834_default_markup_view;
#define default_markup_view (*(T1834_default_markup_view *)((char *)option_val + 16))
typedef int T1835_default_markdown_view;
#define default_markdown_view (*(T1835_default_markdown_view *)((char *)option_val + 20))
typedef int T1836_shop_file_view;
#define shop_file_view (*(T1836_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1837_getmsg(int);
#define getmsg (*(T1837_getmsg *)getMsgBlk)
typedef void T1838_insbtv(void *);
#define insbtv (*(T1838_insbtv *)dfaInsert)
typedef long T1839_item_rating_call(int item, int amount);
#define item_rating_call (*(T1839_item_rating_call *)item_rating)
typedef long T1840_lrand(void);
#define lrand (*(T1840_lrand *)_lrand)
typedef int T1841_master_year;
#define master_year (*(T1841_master_year *)((char *)year_key + 4))
typedef void *T1842_note_file;
#define note_file (*(T1842_note_file *)((char *)&linkhd_file + 0))
typedef short T1843_qnpbtv(int);
#define qnpbtv (*(T1843_qnpbtv *)dfaQueryNP)
typedef short T1844_qrybtv(const void *,int,int);
#define qrybtv (*(T1844_qrybtv *)dfaQuery)
typedef void T1845_setbtv(BTVFILE *);
#define setbtv (*(T1845_setbtv *)dfaSetBlk)
typedef int T1846_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1846_shop_price_percent_call *)shop_price_percent)
typedef char* T1847_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1847_signed_two_digits_call *)signed_two_digits)
typedef char * T1848_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1848_room_key_text_call *)room_key_text)
typedef void * T1849_memset_call(void *,int,unsigned);
#define memset_call (*(T1849_memset_call *)memset)
typedef void * T1850_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1850_strncpy_call *)strncpy)
typedef int T1851_toupper_call(int);
#define toupper_call (*(T1851_toupper_call *)toupper)
typedef void * T1852_strcpy_call(void *,const void *);
#define strcpy_call (*(T1852_strcpy_call *)strcpy)
typedef short T1853_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1853_dfa_query_call *)dfaQuery)
typedef void T1854_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1854_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1855_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1855_dfa_set_block_call *)dfaSetBlk)
typedef int T1856_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1856_dfa_absolute_position_call *)dfaAbs)
typedef void T1857_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1857_show_console_status_call *)shocst)
typedef short T1858_same_as_call(const void *,const void *);
#define same_as_call (*(T1858_same_as_call *)sameas)
typedef short T1859_same_in_call(const void *,const void *);
#define same_in_call (*(T1859_same_in_call *)sameto)
typedef char * T1860_format_text_call(const char *,...);
#define format_text_call (*(T1860_format_text_call *)spr)
typedef void T1861_updbtv(void *);
#define updbtv (*(T1861_updbtv *)dfaUpdate)
/*
 * The lock command ("lock <direction> <key>": the direction is the second
 * word, word_buf + 200, the key the third, word_buf + 400): the player locks
 * a closed door with a key held. progress_mark is set to 74 first (a trace of
 * where the routine was). With fewer than three words, or a second word that
 * is no direction, the answer is "What?". A third word that names nothing in
 * the pack says NOTCAR with the word.
 * Original address: 0x0040DC2F.
 */

void lock_door(void)
{
  int dir;  
  int sign; 
  int slot; 

  progress_mark = 74;
  if (num_words < 3) { reply_what(); return; } else {
    dir = direction_from_word(&word_buf[200]);
    if (dir > -1) {
      sign = 1;
      if (dir == 1 || dir == 3) {
        sign = -1;
      }
      
      slot = find_held_item(&word_buf[400], 3);
      if (slot == -1) {
        send_game_message(cur_user, NOTCAR, &word_buf[400]);
        return;
      }
      
      if (item_table[cur_plr->items[slot]].item_type == 4) {
        if (room_buf.exits[dir] == 11) {
          
          room_buf.exits[dir] = cur_plr->item_extra[slot] + 1;
          send_game_message(cur_user, YLODR, dir_names[dir]);
          show_red_message(HLODR, cur_plr, dir_names[dir]);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          save_room_record();
          
          read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                         cur_plr->y + dir_dy[dir],
                                         cur_plr->year + dir_dyear[dir]));
          room_buf.exits[dir + sign] = cur_plr->item_extra[slot] + 1;
          show_red_message(CLSND, dir_names[dir + sign]);
          broadcast_to_room(
              room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                            cur_plr->year + dir_dyear[dir]),
              cur_user, -1, 0);
          save_room_record();
        } else if (room_buf.exits[dir] == 10) {
          send_game_message(cur_user, DCLFS);
        } else if (room_buf.exits[dir] > 11) {
          send_game_message(cur_user, DALK);
        } else {
          send_game_message(cur_user, NODR);
        }
      } else {
        send_game_message(cur_user, NOTKEY);
      }
      return;
    }
  }
  reply_what();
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

/* 0x0040DE99  unlock_door */
#include "nt_port.h"
#include "messages.h"
typedef long T1862_absbtv(void);
#define absbtv (*(T1862_absbtv *)dfaAbs)
typedef char* T1863_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1863_article_for_word_call *)article_for_word)
typedef void T1864_clsbtv(BTVFILE *);
#define clsbtv (*(T1864_clsbtv *)dfaClose)
typedef int T1865_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1865_daily_demo_and_reset *)count_demo_logon)
typedef void T1866_delbtv(void);
#define delbtv (*(T1866_delbtv *)dfaDelete)
typedef short T1867_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1867_dfa_anp *)dfaAcqNPLock)
typedef void T1868_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1868_dfa_gab *)dfaGetAbsLock)
typedef short T1869_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1869_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1870_dfa_open(const char *,short,int);
#define dfa_open (*(T1870_dfa_open *)dfaOpen)
typedef void T1871_dfa_update_v(void *,int);
#define dfa_update_v (*(T1871_dfa_update_v *)dfaUpdateV)
typedef int T1872_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1872_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1873_spell_table_view[64];
#define spell_table_view ((T1873_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1874_empty_utility_text;
#define empty_utility_text ((T1874_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1875_decimal_number_format_view;
#define decimal_number_format_view ((T1875_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1876_unowned_shop_text;
#define unowned_shop_text ((T1876_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1877_item_count_view;
#define item_count_view (*(T1877_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1878_current_player_view;
#define current_player_view (*(T1878_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1879_item_table_view;
#define item_table_view (*(T1879_item_table_view *)((char *)&monster_table + -4))
typedef char T1880_shop_key_view;
#define shop_key_view ((T1880_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1881_shop_owner_view;
#define shop_owner_view ((T1881_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1882_shop_markup_view;
#define shop_markup_view (*(T1882_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1883_shop_markdown_view;
#define shop_markdown_view (*(T1883_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1884_default_markup_view;
#define default_markup_view (*(T1884_default_markup_view *)((char *)option_val + 16))
typedef int T1885_default_markdown_view;
#define default_markdown_view (*(T1885_default_markdown_view *)((char *)option_val + 20))
typedef int T1886_shop_file_view;
#define shop_file_view (*(T1886_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1887_getmsg(int);
#define getmsg (*(T1887_getmsg *)getMsgBlk)
typedef void T1888_insbtv(void *);
#define insbtv (*(T1888_insbtv *)dfaInsert)
typedef long T1889_item_rating_call(int item, int amount);
#define item_rating_call (*(T1889_item_rating_call *)item_rating)
typedef long T1890_lrand(void);
#define lrand (*(T1890_lrand *)_lrand)
typedef int T1891_master_year;
#define master_year (*(T1891_master_year *)((char *)year_key + 4))
typedef void *T1892_note_file;
#define note_file (*(T1892_note_file *)((char *)&linkhd_file + 0))
typedef short T1893_qnpbtv(int);
#define qnpbtv (*(T1893_qnpbtv *)dfaQueryNP)
typedef short T1894_qrybtv(const void *,int,int);
#define qrybtv (*(T1894_qrybtv *)dfaQuery)
typedef void T1895_setbtv(BTVFILE *);
#define setbtv (*(T1895_setbtv *)dfaSetBlk)
typedef int T1896_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1896_shop_price_percent_call *)shop_price_percent)
typedef char* T1897_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1897_signed_two_digits_call *)signed_two_digits)
typedef char * T1898_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1898_room_key_text_call *)room_key_text)
typedef void * T1899_memset_call(void *,int,unsigned);
#define memset_call (*(T1899_memset_call *)memset)
typedef void * T1900_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1900_strncpy_call *)strncpy)
typedef int T1901_toupper_call(int);
#define toupper_call (*(T1901_toupper_call *)toupper)
typedef void * T1902_strcpy_call(void *,const void *);
#define strcpy_call (*(T1902_strcpy_call *)strcpy)
typedef short T1903_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1903_dfa_query_call *)dfaQuery)
typedef void T1904_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1904_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1905_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1905_dfa_set_block_call *)dfaSetBlk)
typedef int T1906_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1906_dfa_absolute_position_call *)dfaAbs)
typedef void T1907_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1907_show_console_status_call *)shocst)
typedef short T1908_same_as_call(const void *,const void *);
#define same_as_call (*(T1908_same_as_call *)sameas)
typedef short T1909_same_in_call(const void *,const void *);
#define same_in_call (*(T1909_same_in_call *)sameto)
typedef char * T1910_format_text_call(const char *,...);
#define format_text_call (*(T1910_format_text_call *)spr)
typedef void T1911_updbtv(void *);
#define updbtv (*(T1911_updbtv *)dfaUpdate)
/*
 * The unlock command ("unlock <direction> <key>": the direction is the second
 * word, word_buf + 200, the key the third, word_buf + 400): the player
 * unlocks a locked door with the key it was locked with, the reverse of
 * lock_door. progress_mark is set to 75 first (a trace of where the routine
 * was). With fewer than three words, or a second word that is no direction,
 * the answer is "What?". A third word that names nothing in the pack says
 * NOTCAR with the word, and an item that is no key says NOTKEY.
 * Original address: 0x0040DE99.
 */

void unlock_door(void)
{
  int dir;  
  int slot; 
  int sign; 

  progress_mark = 75;
  if (num_words < 3) { reply_what(); return; } else {
    dir = direction_from_word(&word_buf[200]);
    if (dir > -1) {
      
      slot = find_held_item(&word_buf[400], 3);
      if (slot == -1) {
        send_game_message(cur_user, NOTCAR, &word_buf[400]);
        return;
      }
      sign = 1;
      if (dir == 1 || dir == 3) {
        sign = -1;
      }
      
      if (item_table[cur_plr->items[slot]].item_type == 4) {
        if (room_buf.exits[dir] > 11 && room_buf.exits[dir] < 20) {
          if (room_buf.exits[dir] == cur_plr->item_extra[slot] + 1) {
            
            room_buf.exits[dir] = 11;
            send_game_message(cur_user, YUNDR, dir_names[dir]);
            show_red_message(HUNDR, cur_plr, dir_names[dir]);
            broadcast_to_room(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
                -1, 0);
            save_room_record();
            
            read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                           cur_plr->y + dir_dy[dir],
                                           cur_plr->year + dir_dyear[dir]));
            room_buf.exits[dir + sign] = 11;
            show_red_message(CLSND, dir_names[dir + sign]);
            broadcast_to_room(room_key_text(cur_plr->x + dir_dx[dir],
                                            cur_plr->y + dir_dy[dir],
                                            cur_plr->year + dir_dyear[dir]),
                              cur_user, -1, 0);
            save_room_record();
            return;
          } else {
            send_game_message(cur_user, DRWUN); return;
          }
        } else if (room_buf.exits[dir] == 10) {
          send_game_message(cur_user, DOALO); return;
        } else if (room_buf.exits[dir] == 11) {
          send_game_message(cur_user, DRAUN); return;
        } else {
          send_game_message(cur_user, NODR); return;
        }
      } else {
        send_game_message(cur_user, NOTKEY); return;
      }
      return;
    }
  }
  reply_what();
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

/* 0x0040E130  convert_item */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
typedef long T1912_absbtv(void);
#define absbtv (*(T1912_absbtv *)dfaAbs)
typedef char* T1913_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1913_article_for_word_call *)article_for_word)
typedef void T1914_clsbtv(BTVFILE *);
#define clsbtv (*(T1914_clsbtv *)dfaClose)
typedef int T1915_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1915_daily_demo_and_reset *)count_demo_logon)
typedef void T1916_delbtv(void);
#define delbtv (*(T1916_delbtv *)dfaDelete)
typedef short T1917_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1917_dfa_anp *)dfaAcqNPLock)
typedef void T1918_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1918_dfa_gab *)dfaGetAbsLock)
typedef short T1919_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1919_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1920_dfa_open(const char *,short,int);
#define dfa_open (*(T1920_dfa_open *)dfaOpen)
typedef void T1921_dfa_update_v(void *,int);
#define dfa_update_v (*(T1921_dfa_update_v *)dfaUpdateV)
typedef int T1922_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1922_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1923_spell_table_view[64];
#define spell_table_view ((T1923_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1924_empty_utility_text;
#define empty_utility_text ((T1924_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1925_decimal_number_format_view;
#define decimal_number_format_view ((T1925_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1926_unowned_shop_text;
#define unowned_shop_text ((T1926_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1927_item_count_view;
#define item_count_view (*(T1927_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1928_current_player_view;
#define current_player_view (*(T1928_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1929_item_table_view;
#define item_table_view (*(T1929_item_table_view *)((char *)&monster_table + -4))
typedef char T1930_shop_key_view;
#define shop_key_view ((T1930_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1931_shop_owner_view;
#define shop_owner_view ((T1931_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1932_shop_markup_view;
#define shop_markup_view (*(T1932_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1933_shop_markdown_view;
#define shop_markdown_view (*(T1933_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1934_default_markup_view;
#define default_markup_view (*(T1934_default_markup_view *)((char *)option_val + 16))
typedef int T1935_default_markdown_view;
#define default_markdown_view (*(T1935_default_markdown_view *)((char *)option_val + 20))
typedef int T1936_shop_file_view;
#define shop_file_view (*(T1936_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1937_getmsg(int);
#define getmsg (*(T1937_getmsg *)getMsgBlk)
typedef void T1938_insbtv(void *);
#define insbtv (*(T1938_insbtv *)dfaInsert)
typedef long T1939_item_rating_call(int item, int amount);
#define item_rating_call (*(T1939_item_rating_call *)item_rating)
typedef long T1940_lrand(void);
#define lrand (*(T1940_lrand *)_lrand)
typedef int T1941_master_year;
#define master_year (*(T1941_master_year *)((char *)year_key + 4))
typedef void *T1942_note_file;
#define note_file (*(T1942_note_file *)((char *)&linkhd_file + 0))
typedef short T1943_qnpbtv(int);
#define qnpbtv (*(T1943_qnpbtv *)dfaQueryNP)
typedef short T1944_qrybtv(const void *,int,int);
#define qrybtv (*(T1944_qrybtv *)dfaQuery)
typedef void T1945_setbtv(BTVFILE *);
#define setbtv (*(T1945_setbtv *)dfaSetBlk)
typedef int T1946_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1946_shop_price_percent_call *)shop_price_percent)
typedef char* T1947_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1947_signed_two_digits_call *)signed_two_digits)
typedef char * T1948_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1948_room_key_text_call *)room_key_text)
typedef void * T1949_memset_call(void *,int,unsigned);
#define memset_call (*(T1949_memset_call *)memset)
typedef void * T1950_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1950_strncpy_call *)strncpy)
typedef int T1951_toupper_call(int);
#define toupper_call (*(T1951_toupper_call *)toupper)
typedef void * T1952_strcpy_call(void *,const void *);
#define strcpy_call (*(T1952_strcpy_call *)strcpy)
typedef short T1953_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1953_dfa_query_call *)dfaQuery)
typedef void T1954_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1954_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1955_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1955_dfa_set_block_call *)dfaSetBlk)
typedef int T1956_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1956_dfa_absolute_position_call *)dfaAbs)
typedef void T1957_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1957_show_console_status_call *)shocst)
typedef short T1958_same_as_call(const void *,const void *);
#define same_as_call (*(T1958_same_as_call *)sameas)
typedef short T1959_same_in_call(const void *,const void *);
#define same_in_call (*(T1959_same_in_call *)sameto)
typedef char * T1960_format_text_call(const char *,...);
#define format_text_call (*(T1960_format_text_call *)spr)
typedef void T1961_updbtv(void *);
#define updbtv (*(T1961_updbtv *)dfaUpdate)
/*
 * The convert command ("convert <item>": the item is the second word,
 * word_buf + 200): a held item is turned into ions, the currency kept at
 * +0x94 of the player record. progress_mark is set to 76 first (a trace of
 * where the routine was). Without an item word the answer is "What?"; a word
 * that names nothing in the pack says NOTCAR with the word. The value is 100
 * times the item's rating .
 * Original address: 0x0040E130.
 */
void convert_item(void)
{
  int slot;   
  long value; 

  progress_mark = 76;
  if (num_words < 2) {
    reply_what();
  } else {
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      value =
          item_rating_call(cur_plr->items[slot], cur_plr->item_extra[slot]) * 100L;
      
      if (item_table[cur_plr->items[slot]].item_type == 1 && value > 15000L) {
        value = 15000L;
      }
      
      if (value < 1L) {
        value = 100L;
      }
      show_red_message(VANF, item_table[cur_plr->items[slot]].key1);
      show_red_message(CONVV, item_table[cur_plr->items[slot]].key1,
                       spr(text_number_6, value));
      flush_starred_output(cur_user);
      show_red_message(FLAH, cur_plr);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      
      cur_plr->load -= item_table[cur_plr->items[slot]].weight;
      cur_plr->items[slot] = -1;
      cur_plr->item_extra[slot] = -1;
      
      cur_plr->ions += value;
    } else {
      send_game_message(cur_user, NOTCAR, &word_buf[200]);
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

/* 0x0040E2A8  post_shop_sign */
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_43[];
extern char text_terminator_44[];
typedef long T1962_absbtv(void);
#define absbtv (*(T1962_absbtv *)dfaAbs)
typedef char* T1963_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1963_article_for_word_call *)article_for_word)
typedef void T1964_clsbtv(BTVFILE *);
#define clsbtv (*(T1964_clsbtv *)dfaClose)
typedef int T1965_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1965_daily_demo_and_reset *)count_demo_logon)
typedef void T1966_delbtv(void);
#define delbtv (*(T1966_delbtv *)dfaDelete)
typedef short T1967_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1967_dfa_anp *)dfaAcqNPLock)
typedef void T1968_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1968_dfa_gab *)dfaGetAbsLock)
typedef short T1969_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1969_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1970_dfa_open(const char *,short,int);
#define dfa_open (*(T1970_dfa_open *)dfaOpen)
typedef void T1971_dfa_update_v(void *,int);
#define dfa_update_v (*(T1971_dfa_update_v *)dfaUpdateV)
typedef int T1972_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1972_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1973_spell_table_view[64];
#define spell_table_view ((T1973_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1974_empty_utility_text;
#define empty_utility_text ((T1974_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1975_decimal_number_format_view;
#define decimal_number_format_view ((T1975_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1976_unowned_shop_text;
#define unowned_shop_text ((T1976_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1977_item_count_view;
#define item_count_view (*(T1977_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1978_current_player_view;
#define current_player_view (*(T1978_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1979_item_table_view;
#define item_table_view (*(T1979_item_table_view *)((char *)&item_table + 0))
typedef char T1980_shop_key_view;
#define shop_key_view ((T1980_shop_key_view *)((char *)&lo_buf + -144))
typedef char T1981_shop_owner_view;
#define shop_owner_view ((T1981_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1982_shop_markup_view;
#define shop_markup_view (*(T1982_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1983_shop_markdown_view;
#define shop_markdown_view (*(T1983_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1984_default_markup_view;
#define default_markup_view (*(T1984_default_markup_view *)((char *)option_val + 16))
typedef int T1985_default_markdown_view;
#define default_markdown_view (*(T1985_default_markdown_view *)((char *)option_val + 20))
typedef int T1986_shop_file_view;
#define shop_file_view (*(T1986_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T1987_getmsg(int);
#define getmsg (*(T1987_getmsg *)getMsgBlk)
typedef void T1988_insbtv(void *);
#define insbtv (*(T1988_insbtv *)dfaInsert)
typedef long T1989_item_rating_call(int item, int amount);
#define item_rating_call (*(T1989_item_rating_call *)item_rating)
typedef long T1990_lrand(void);
#define lrand (*(T1990_lrand *)_lrand)
typedef int T1991_master_year;
#define master_year (*(T1991_master_year *)((char *)year_key + 4))
typedef void *T1992_note_file;
#define note_file (*(T1992_note_file *)((char *)&linkhd_file + 0))
typedef short T1993_qnpbtv(int);
#define qnpbtv (*(T1993_qnpbtv *)dfaQueryNP)
typedef short T1994_qrybtv(const void *,int,int);
#define qrybtv (*(T1994_qrybtv *)dfaQuery)
typedef void T1995_setbtv(BTVFILE *);
#define setbtv (*(T1995_setbtv *)dfaSetBlk)
typedef int T1996_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1996_shop_price_percent_call *)shop_price_percent)
typedef char* T1997_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1997_signed_two_digits_call *)signed_two_digits)
typedef char * T1998_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1998_room_key_text_call *)room_key_text)
typedef void * T1999_memset_call(void *,int,unsigned);
#define memset_call (*(T1999_memset_call *)memset)
typedef void * T2000_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2000_strncpy_call *)strncpy)
typedef int T2001_toupper_call(int);
#define toupper_call (*(T2001_toupper_call *)toupper)
typedef void * T2002_strcpy_call(void *,const void *);
#define strcpy_call (*(T2002_strcpy_call *)strcpy)
typedef short T2003_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2003_dfa_query_call *)dfaQuery)
typedef void T2004_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2004_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2005_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2005_dfa_set_block_call *)dfaSetBlk)
typedef int T2006_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2006_dfa_absolute_position_call *)dfaAbs)
typedef void T2007_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2007_show_console_status_call *)shocst)
typedef short T2008_same_as_call(const void *,const void *);
#define same_as_call (*(T2008_same_as_call *)sameas)
typedef short T2009_same_in_call(const void *,const void *);
#define same_in_call (*(T2009_same_in_call *)sameto)
typedef char * T2010_format_text_call(const char *,...);
#define format_text_call (*(T2010_format_text_call *)spr)
typedef void T2011_updbtv(void *);
#define updbtv (*(T2011_updbtv *)dfaUpdate)
/*
 * The sign command ("sign <text>": every word after the command is part of
 * the text): the owner of the shop of the place hangs up a sign.
 * progress_mark is set to 77 first (a trace of where the routine was). The
 * shop of the place (a record of MJWMUTS) is looked up; a place without a
 * shop, and a shop whose name is not the player's own name, both say NOTYERS.
 * The words after the command (word_buf + 200 on, 200 bytes each) are joined
 * with a blank after each into a text of up to 199 characters; the first 49
 * are kept and replace the place's text , the room is saved and the player is
 * told WOAT ("A work of art!").
 * Original address: 0x0040E2A8.
 */
void post_shop_sign(void)
{
  char text[200]; 
  char sign[50];  
  int i;          

  progress_mark = 77;
  
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    if (sameas(shop_buf.key1, cur_plr->key0)) {
      
      setmem(text, 200, 0);
      strcpy(text, text_terminator_43);
      for (i = 1; i < num_words; i++) {
        strcat(text, &word_buf[i * 200]);
        strcat(text, text_terminator_44);
      }
      
      setmem(sign, 50, 0);
      strncat(sign, text, 49);
      setmem(room_buf.street, 50, 0);
      strcat(room_buf.street, sign);
      save_room_record();
      send_game_message(cur_user, WOAT);
      return;
    } else { send_game_message(cur_user, NOTYERS); return; }
  } else { send_game_message(cur_user, NOTYERS); }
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

/* 0x0040E43A  heal_spell */
#include "nt_port.h"
#include "messages.h"
extern char text_number_5[];
extern char text_you_re_healed_to_the_maximum[];
extern char text_text_s_body_is_glowing[];
typedef long T2012_absbtv(void);
#define absbtv (*(T2012_absbtv *)dfaAbs)
typedef char* T2013_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2013_article_for_word_call *)article_for_word)
typedef void T2014_clsbtv(BTVFILE *);
#define clsbtv (*(T2014_clsbtv *)dfaClose)
typedef int T2015_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2015_daily_demo_and_reset *)count_demo_logon)
typedef void T2016_delbtv(void);
#define delbtv (*(T2016_delbtv *)dfaDelete)
typedef short T2017_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2017_dfa_anp *)dfaAcqNPLock)
typedef void T2018_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2018_dfa_gab *)dfaGetAbsLock)
typedef short T2019_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2019_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2020_dfa_open(const char *,short,int);
#define dfa_open (*(T2020_dfa_open *)dfaOpen)
typedef void T2021_dfa_update_v(void *,int);
#define dfa_update_v (*(T2021_dfa_update_v *)dfaUpdateV)
typedef int T2022_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2022_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2023_spell_table_view[64];
#define spell_table_view ((T2023_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2024_empty_utility_text;
#define empty_utility_text ((T2024_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2025_decimal_number_format_view;
#define decimal_number_format_view ((T2025_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2026_unowned_shop_text;
#define unowned_shop_text ((T2026_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2027_item_count_view;
#define item_count_view (*(T2027_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2028_current_player_view;
#define current_player_view (*(T2028_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2029_item_table_view;
#define item_table_view (*(T2029_item_table_view *)((char *)&item_table + 0))
typedef char T2030_shop_key_view;
#define shop_key_view ((T2030_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2031_shop_owner_view;
#define shop_owner_view ((T2031_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2032_shop_markup_view;
#define shop_markup_view (*(T2032_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2033_shop_markdown_view;
#define shop_markdown_view (*(T2033_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2034_default_markup_view;
#define default_markup_view (*(T2034_default_markup_view *)((char *)option_val + 16))
typedef int T2035_default_markdown_view;
#define default_markdown_view (*(T2035_default_markdown_view *)((char *)option_val + 20))
typedef int T2036_shop_file_view;
#define shop_file_view (*(T2036_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2037_getmsg(int);
#define getmsg (*(T2037_getmsg *)getMsgBlk)
typedef void T2038_insbtv(void *);
#define insbtv (*(T2038_insbtv *)dfaInsert)
typedef long T2039_item_rating_call(int item, int amount);
#define item_rating_call (*(T2039_item_rating_call *)item_rating)
typedef long T2040_lrand(void);
#define lrand (*(T2040_lrand *)_lrand)
typedef int T2041_master_year;
#define master_year (*(T2041_master_year *)((char *)year_key + 4))
typedef void *T2042_note_file;
#define note_file (*(T2042_note_file *)((char *)&linkhd_file + 0))
typedef short T2043_qnpbtv(int);
#define qnpbtv (*(T2043_qnpbtv *)dfaQueryNP)
typedef short T2044_qrybtv(const void *,int,int);
#define qrybtv (*(T2044_qrybtv *)dfaQuery)
typedef void T2045_setbtv(BTVFILE *);
#define setbtv (*(T2045_setbtv *)dfaSetBlk)
typedef int T2046_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2046_shop_price_percent_call *)shop_price_percent)
typedef char* T2047_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2047_signed_two_digits_call *)signed_two_digits)
typedef char * T2048_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2048_room_key_text_call *)room_key_text)
typedef void * T2049_memset_call(void *,int,unsigned);
#define memset_call (*(T2049_memset_call *)memset)
typedef void * T2050_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2050_strncpy_call *)strncpy)
typedef int T2051_toupper_call(int);
#define toupper_call (*(T2051_toupper_call *)toupper)
typedef void * T2052_strcpy_call(void *,const void *);
#define strcpy_call (*(T2052_strcpy_call *)strcpy)
typedef short T2053_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2053_dfa_query_call *)dfaQuery)
typedef void T2054_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2054_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2055_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2055_dfa_set_block_call *)dfaSetBlk)
typedef int T2056_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2056_dfa_absolute_position_call *)dfaAbs)
typedef void T2057_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2057_show_console_status_call *)shocst)
typedef short T2058_same_as_call(const void *,const void *);
#define same_as_call (*(T2058_same_as_call *)sameas)
typedef short T2059_same_in_call(const void *,const void *);
#define same_in_call (*(T2059_same_in_call *)sameto)
typedef char * T2060_format_text_call(const char *,...);
#define format_text_call (*(T2060_format_text_call *)spr)
typedef void T2061_updbtv(void *);
#define updbtv (*(T2061_updbtv *)dfaUpdate)
/*
 * The heal command word (no further word needed): a healing spell that costs
 * ions. progress_mark is set to 80 first (a trace of where the routine was).
 * The price (a long in the local "cost") depends on the caller's number: a
 * player (a number below the count at line_count) pays the level times the
 * class word , anyone else 350 times half the level. The ions are the long at
 * +0x94.
 * Original address: 0x0040E43A.
 */
void heal_spell(void)
{
  long cost; 

  progress_mark = 80;
  

  if (cur_user < line_count) {
    cost = (long)class_tab[cur_plr->class_num].heal_cost * cur_plr->level;
  } else {
    cost = 350L * (cur_plr->level / 2);
  }
  
  if (cur_plr->ions < cost) {
    send_game_message(cur_user, NITH);
  } else if (cur_plr->hit_points < cur_plr->max_hit_points &&
             cur_plr->hit_points > 0) {
    

    send_game_message(cur_user, HEAL, spr(text_number_5, cur_plr->level + 5));
    cur_plr->hit_points = cur_plr->level + cur_plr->hit_points + 5;
    cur_plr->ions -= cost;
    
    if (cur_plr->hit_points > cur_plr->max_hit_points) {
      cur_plr->hit_points = cur_plr->max_hit_points;
      prf(text_you_re_healed_to_the_maximum);
      flush_starred_output(cur_user);
    }
    
    prf(text_text_s_body_is_glowing, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                      cur_user, -1, 0);
  } else {
    
    send_game_message(cur_user, NOTHAP);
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

/* 0x0040E597  end_spell */
#include "nt_port.h"
#include "messages.h"
typedef long T2062_absbtv(void);
#define absbtv (*(T2062_absbtv *)dfaAbs)
typedef char* T2063_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2063_article_for_word_call *)article_for_word)
typedef void T2064_clsbtv(BTVFILE *);
#define clsbtv (*(T2064_clsbtv *)dfaClose)
typedef int T2065_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2065_daily_demo_and_reset *)count_demo_logon)
typedef void T2066_delbtv(void);
#define delbtv (*(T2066_delbtv *)dfaDelete)
typedef short T2067_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2067_dfa_anp *)dfaAcqNPLock)
typedef void T2068_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2068_dfa_gab *)dfaGetAbsLock)
typedef short T2069_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2069_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2070_dfa_open(const char *,short,int);
#define dfa_open (*(T2070_dfa_open *)dfaOpen)
typedef void T2071_dfa_update_v(void *,int);
#define dfa_update_v (*(T2071_dfa_update_v *)dfaUpdateV)
typedef int T2072_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2072_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2073_spell_table_view[64];
#define spell_table_view ((T2073_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2074_empty_utility_text;
#define empty_utility_text ((T2074_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2075_decimal_number_format_view;
#define decimal_number_format_view ((T2075_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2076_unowned_shop_text;
#define unowned_shop_text ((T2076_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2077_item_count_view;
#define item_count_view (*(T2077_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2078_current_player_view;
#define current_player_view (*(T2078_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2079_item_table_view;
#define item_table_view (*(T2079_item_table_view *)((char *)&item_table + 0))
typedef char T2080_shop_key_view;
#define shop_key_view ((T2080_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2081_shop_owner_view;
#define shop_owner_view ((T2081_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2082_shop_markup_view;
#define shop_markup_view (*(T2082_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2083_shop_markdown_view;
#define shop_markdown_view (*(T2083_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2084_default_markup_view;
#define default_markup_view (*(T2084_default_markup_view *)((char *)option_val + 16))
typedef int T2085_default_markdown_view;
#define default_markdown_view (*(T2085_default_markdown_view *)((char *)option_val + 20))
typedef int T2086_shop_file_view;
#define shop_file_view (*(T2086_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2087_getmsg(int);
#define getmsg (*(T2087_getmsg *)getMsgBlk)
typedef void T2088_insbtv(void *);
#define insbtv (*(T2088_insbtv *)dfaInsert)
typedef long T2089_item_rating_call(int item, int amount);
#define item_rating_call (*(T2089_item_rating_call *)item_rating)
typedef long T2090_lrand(void);
#define lrand (*(T2090_lrand *)_lrand)
typedef int T2091_master_year;
#define master_year (*(T2091_master_year *)((char *)year_key + 4))
typedef void *T2092_note_file;
#define note_file (*(T2092_note_file *)((char *)&linkhd_file + 0))
typedef short T2093_qnpbtv(int);
#define qnpbtv (*(T2093_qnpbtv *)dfaQueryNP)
typedef short T2094_qrybtv(const void *,int,int);
#define qrybtv (*(T2094_qrybtv *)dfaQuery)
typedef void T2095_setbtv(BTVFILE *);
#define setbtv (*(T2095_setbtv *)dfaSetBlk)
typedef int T2096_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2096_shop_price_percent_call *)shop_price_percent)
typedef char* T2097_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2097_signed_two_digits_call *)signed_two_digits)
typedef char * T2098_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2098_room_key_text_call *)room_key_text)
typedef void * T2099_memset_call(void *,int,unsigned);
#define memset_call (*(T2099_memset_call *)memset)
typedef void * T2100_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2100_strncpy_call *)strncpy)
typedef int T2101_toupper_call(int);
#define toupper_call (*(T2101_toupper_call *)toupper)
typedef void * T2102_strcpy_call(void *,const void *);
#define strcpy_call (*(T2102_strcpy_call *)strcpy)
typedef short T2103_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2103_dfa_query_call *)dfaQuery)
typedef void T2104_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2104_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2105_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2105_dfa_set_block_call *)dfaSetBlk)
typedef int T2106_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2106_dfa_absolute_position_call *)dfaAbs)
typedef void T2107_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2107_show_console_status_call *)shocst)
typedef short T2108_same_as_call(const void *,const void *);
#define same_as_call (*(T2108_same_as_call *)sameas)
typedef short T2109_same_in_call(const void *,const void *);
#define same_in_call (*(T2109_same_in_call *)sameto)
typedef char * T2110_format_text_call(const char *,...);
#define format_text_call (*(T2110_format_text_call *)spr)
typedef void T2111_updbtv(void *);
#define updbtv (*(T2111_updbtv *)dfaUpdate)
/*
 * The command word that ends a memorised spell: when the player has one
 * running end_memorized_spell ends it, otherwise the answer is NOSC.
 * Original address: 0x0040E597.
 */

void end_spell(void)
{
  if (cur_plr->spell_time > 0) {
    end_memorized_spell();
  } else {
    send_game_message(cur_user, NOSC);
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

/* 0x0040E5BF  drink_potion */
#include "nt_port.h"
#include "messages.h"
typedef long T2112_absbtv(void);
#define absbtv (*(T2112_absbtv *)dfaAbs)
typedef char* T2113_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2113_article_for_word_call *)article_for_word)
typedef void T2114_clsbtv(BTVFILE *);
#define clsbtv (*(T2114_clsbtv *)dfaClose)
typedef int T2115_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2115_daily_demo_and_reset *)count_demo_logon)
typedef void T2116_delbtv(void);
#define delbtv (*(T2116_delbtv *)dfaDelete)
typedef short T2117_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2117_dfa_anp *)dfaAcqNPLock)
typedef void T2118_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2118_dfa_gab *)dfaGetAbsLock)
typedef short T2119_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2119_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2120_dfa_open(const char *,short,int);
#define dfa_open (*(T2120_dfa_open *)dfaOpen)
typedef void T2121_dfa_update_v(void *,int);
#define dfa_update_v (*(T2121_dfa_update_v *)dfaUpdateV)
typedef int T2122_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2122_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2123_spell_table_view[64];
#define spell_table_view ((T2123_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2124_empty_utility_text;
#define empty_utility_text ((T2124_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2125_decimal_number_format_view;
#define decimal_number_format_view ((T2125_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2126_unowned_shop_text;
#define unowned_shop_text ((T2126_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2127_item_count_view;
#define item_count_view (*(T2127_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2128_current_player_view;
#define current_player_view (*(T2128_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2129_item_table_view;
#define item_table_view (*(T2129_item_table_view *)((char *)&monster_table + -4))
typedef char T2130_shop_key_view;
#define shop_key_view ((T2130_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2131_shop_owner_view;
#define shop_owner_view ((T2131_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2132_shop_markup_view;
#define shop_markup_view (*(T2132_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2133_shop_markdown_view;
#define shop_markdown_view (*(T2133_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2134_default_markup_view;
#define default_markup_view (*(T2134_default_markup_view *)((char *)option_val + 16))
typedef int T2135_default_markdown_view;
#define default_markdown_view (*(T2135_default_markdown_view *)((char *)option_val + 20))
typedef int T2136_shop_file_view;
#define shop_file_view (*(T2136_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2137_getmsg(int);
#define getmsg (*(T2137_getmsg *)getMsgBlk)
typedef void T2138_insbtv(void *);
#define insbtv (*(T2138_insbtv *)dfaInsert)
typedef long T2139_item_rating_call(int item, int amount);
#define item_rating_call (*(T2139_item_rating_call *)item_rating)
typedef long T2140_lrand(void);
#define lrand (*(T2140_lrand *)_lrand)
typedef int T2141_master_year;
#define master_year (*(T2141_master_year *)((char *)year_key + 4))
typedef void *T2142_note_file;
#define note_file (*(T2142_note_file *)((char *)&linkhd_file + 0))
typedef short T2143_qnpbtv(int);
#define qnpbtv (*(T2143_qnpbtv *)dfaQueryNP)
typedef short T2144_qrybtv(const void *,int,int);
#define qrybtv (*(T2144_qrybtv *)dfaQuery)
typedef void T2145_setbtv(BTVFILE *);
#define setbtv (*(T2145_setbtv *)dfaSetBlk)
typedef int T2146_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2146_shop_price_percent_call *)shop_price_percent)
typedef char* T2147_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2147_signed_two_digits_call *)signed_two_digits)
typedef char * T2148_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2148_room_key_text_call *)room_key_text)
typedef void * T2149_memset_call(void *,int,unsigned);
#define memset_call (*(T2149_memset_call *)memset)
typedef void * T2150_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2150_strncpy_call *)strncpy)
typedef int T2151_toupper_call(int);
#define toupper_call (*(T2151_toupper_call *)toupper)
typedef void * T2152_strcpy_call(void *,const void *);
#define strcpy_call (*(T2152_strcpy_call *)strcpy)
typedef short T2153_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2153_dfa_query_call *)dfaQuery)
typedef void T2154_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2154_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2155_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2155_dfa_set_block_call *)dfaSetBlk)
typedef int T2156_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2156_dfa_absolute_position_call *)dfaAbs)
typedef void T2157_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2157_show_console_status_call *)shocst)
typedef short T2158_same_as_call(const void *,const void *);
#define same_as_call (*(T2158_same_as_call *)sameas)
typedef short T2159_same_in_call(const void *,const void *);
#define same_in_call (*(T2159_same_in_call *)sameto)
typedef char * T2160_format_text_call(const char *,...);
#define format_text_call (*(T2160_format_text_call *)spr)
typedef void T2161_updbtv(void *);
#define updbtv (*(T2161_updbtv *)dfaUpdate)
/*
 * The drink command word (the item is the second word, word_buf + 200): the
 * player drinks a held item of kind 6 . progress_mark is set to 81 first (a
 * trace of where the routine was). A command with one word only, or a word
 * that names no held item, answers "What?". An item of another kind answers
 * TODIDR with the item's name.
 * Original address: 0x0040E5BF.
 */

void drink_potion(void)
{
  int slot; 

  progress_mark = 81;
  if (num_words < 2) {
    reply_what();
    return;
  } else {
    
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].item_type == 6) {
        
        send_game_message(cur_user, DRNK);
        show_red_message(HDRNK, cur_plr);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        
        if (cur_plr->item_extra[slot] == 0) {
          cur_plr->strength++;
        } else if (cur_plr->item_extra[slot] == 1) {
          cur_plr->intelligence++;
        } else if (cur_plr->item_extra[slot] == 2) {
          cur_plr->wisdom++;
        } else if (cur_plr->item_extra[slot] == 3) {
          cur_plr->dexterity++;
        } else if (cur_plr->item_extra[slot] == 4) {
          cur_plr->constitution++;
        } else if (cur_plr->item_extra[slot] == 5) {
          cur_plr->charisma++;
        } else {
          
          send_game_message(cur_user, DRNKP);
          show_red_message(HCHK, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->poison = cur_plr->poison + cur_plr->level * 5;
          if (cur_plr->poison > 50) {
            cur_plr->poison = 50;
          }
        }
        
        cur_plr->load -= item_table[cur_plr->items[slot]].weight;
        cur_plr->items[slot] = -1;
        cur_plr->item_extra[slot] = -1;
        return;
      } else {
        send_game_message(cur_user, TODIDR,
                          item_table[cur_plr->items[slot]].key1);
      }
      return;
    }
  }
  reply_what();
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

/* 0x0040E7C2  time_travel */
#include "nt_port.h"
#include "messages.h"
extern char text_number_5[];
typedef long T2162_absbtv(void);
#define absbtv (*(T2162_absbtv *)dfaAbs)
typedef char* T2163_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2163_article_for_word_call *)article_for_word)
typedef void T2164_clsbtv(BTVFILE *);
#define clsbtv (*(T2164_clsbtv *)dfaClose)
typedef int T2165_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2165_daily_demo_and_reset *)count_demo_logon)
typedef void T2166_delbtv(void);
#define delbtv (*(T2166_delbtv *)dfaDelete)
typedef short T2167_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2167_dfa_anp *)dfaAcqNPLock)
typedef void T2168_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2168_dfa_gab *)dfaGetAbsLock)
typedef short T2169_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2169_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2170_dfa_open(const char *,short,int);
#define dfa_open (*(T2170_dfa_open *)dfaOpen)
typedef void T2171_dfa_update_v(void *,int);
#define dfa_update_v (*(T2171_dfa_update_v *)dfaUpdateV)
typedef int T2172_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2172_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2173_spell_table_view[64];
#define spell_table_view ((T2173_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2174_empty_utility_text;
#define empty_utility_text ((T2174_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2175_decimal_number_format_view;
#define decimal_number_format_view ((T2175_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2176_unowned_shop_text;
#define unowned_shop_text ((T2176_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2177_item_count_view;
#define item_count_view (*(T2177_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2178_current_player_view;
#define current_player_view (*(T2178_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2179_item_table_view;
#define item_table_view (*(T2179_item_table_view *)((char *)&item_table + 0))
typedef char T2180_shop_key_view;
#define shop_key_view ((T2180_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2181_shop_owner_view;
#define shop_owner_view ((T2181_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2182_shop_markup_view;
#define shop_markup_view (*(T2182_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2183_shop_markdown_view;
#define shop_markdown_view (*(T2183_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2184_default_markup_view;
#define default_markup_view (*(T2184_default_markup_view *)((char *)option_val + 16))
typedef int T2185_default_markdown_view;
#define default_markdown_view (*(T2185_default_markdown_view *)((char *)option_val + 20))
typedef int T2186_shop_file_view;
#define shop_file_view (*(T2186_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2187_getmsg(int);
#define getmsg (*(T2187_getmsg *)getMsgBlk)
typedef void T2188_insbtv(void *);
#define insbtv (*(T2188_insbtv *)dfaInsert)
typedef long T2189_item_rating_call(int item, int amount);
#define item_rating_call (*(T2189_item_rating_call *)item_rating)
typedef long T2190_lrand(void);
#define lrand (*(T2190_lrand *)_lrand)
typedef int T2191_master_year;
#define master_year (*(T2191_master_year *)((char *)year_key + 4))
typedef void *T2192_note_file;
#define note_file (*(T2192_note_file *)((char *)&linkhd_file + 0))
typedef short T2193_qnpbtv(int);
#define qnpbtv (*(T2193_qnpbtv *)dfaQueryNP)
typedef short T2194_qrybtv(const void *,int,int);
#define qrybtv (*(T2194_qrybtv *)dfaQuery)
typedef void T2195_setbtv(BTVFILE *);
#define setbtv (*(T2195_setbtv *)dfaSetBlk)
typedef int T2196_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2196_shop_price_percent_call *)shop_price_percent)
typedef char* T2197_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2197_signed_two_digits_call *)signed_two_digits)
typedef char * T2198_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2198_room_key_text_call *)room_key_text)
typedef void * T2199_memset_call(void *,int,unsigned);
#define memset_call (*(T2199_memset_call *)memset)
typedef void * T2200_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2200_strncpy_call *)strncpy)
typedef int T2201_toupper_call(int);
#define toupper_call (*(T2201_toupper_call *)toupper)
typedef void * T2202_strcpy_call(void *,const void *);
#define strcpy_call (*(T2202_strcpy_call *)strcpy)
typedef short T2203_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2203_dfa_query_call *)dfaQuery)
typedef void T2204_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2204_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2205_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2205_dfa_set_block_call *)dfaSetBlk)
typedef int T2206_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2206_dfa_absolute_position_call *)dfaAbs)
typedef void T2207_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2207_show_console_status_call *)shocst)
typedef short T2208_same_as_call(const void *,const void *);
#define same_as_call (*(T2208_same_as_call *)sameas)
typedef short T2209_same_in_call(const void *,const void *);
#define same_in_call (*(T2209_same_in_call *)sameto)
typedef char * T2210_format_text_call(const char *,...);
#define format_text_call (*(T2210_format_text_call *)spr)
typedef void T2211_updbtv(void *);
#define updbtv (*(T2211_updbtv *)dfaUpdate)
/*
 * The time-travel command word (the year is the second word, word_buf + 200),
 * for a player only (a caller's number above the count at nterms - 1 is
 * ignored). A command with one word only answers "What?". The year must lie
 * from 2000 to 9900 (otherwise CANTTRA with 9900), and the third position
 * word becomes the century count (year - 2000) / 100, the other two position
 * words are cleared.
 * Original address: 0x0040E7C2.
 */
void time_travel(void)
{
  int dist;  
  long cost; 
  int year;  
  int old;   
  int slot;  

  if (num_words < 2) {
    reply_what();
  } else if (cur_user <= nterms - 1) {
    year = (int)atol(&word_buf[200]);
    if (year < 2000 || year > 9900) {
      send_game_message(cur_user, CANTTRA, spr(text_number_5, 9900));
    } else {
      year += -2000;
      year = year / 100;
      old = cur_plr->year;
      cur_plr->x = 0;
      cur_plr->y = 0;
      cur_plr->year = year;
      if (old == cur_plr->year) {
        send_game_message(cur_user, ALYR,
                          spr(text_number_5, (old * 100 + 2100) / 100));
        return;
      }
      if (cur_plr->ions < 3000L) {
        send_game_message(cur_user, NOTENIO);
        cur_plr->year = old;
        return;
      }
      cur_plr->year = old;
      remove_from_year_list(cur_user);
      cur_plr->year = year;
      show_red_message(HEWPORT, cur_plr);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, old), cur_user,
                        -1, 0);
      if (!read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year))) {
        open_exits_to_new_place(cur_plr->x, cur_plr->y, cur_plr->year);
        init_user_map_grid();
      }
      
      dist = abs(old - cur_plr->year);
      cost = 3000L * dist;
      if (cur_plr->ions >= cost) {
        cur_plr->ions = cur_plr->ions - cost;
        show_red_message(HECPORT, cur_plr);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        send_game_message(cur_user, TRAVY,
                          spr(text_number_5, cur_plr->year * 100 + 2000));
        init_user_map_grid();
      } else {
        send_game_message(cur_user, TRAVUH);
        cur_plr->ions = 0;
        cur_plr->year = random_below(12);
        show_red_message(HECPORT, cur_plr);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          cur_user, -1, 0);
        init_user_map_grid();
      }
      
      slot = reserve_year_list_slot(cur_plr->year);
      find_year_record(cur_plr->year)->xs[slot] = cur_plr->x;
      find_year_record(cur_plr->year)->ys[slot] = cur_plr->y;
      find_year_record(cur_plr->year)->users[slot] = cur_user;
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

/* 0x0040EADA  steal_item_or_cash */
#include "nt_port.h"
#include "messages.h"
extern char text_hey_you_re_dead[];
extern char text_hey_this_year_is_a_safe_ground_you_can[];
extern char text_this_class_does_not_have_theiving_abilities[];
extern char text_number_5[];
extern char text_character_3[];
extern char text_you_suffer_number_hit_points_of_damage_and_ion[];
extern char text_village_shop_3[];
extern char text_number_6[];
extern char text_has_stolen_cash_from_one_of_your_stores[];
extern char text_has_stolen_an_item_from_one_of_your_stores[];
typedef long T2212_absbtv(void);
#define absbtv (*(T2212_absbtv *)dfaAbs)
typedef char* T2213_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2213_article_for_word_call *)article_for_word)
typedef void T2214_clsbtv(BTVFILE *);
#define clsbtv (*(T2214_clsbtv *)dfaClose)
typedef int T2215_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2215_daily_demo_and_reset *)count_demo_logon)
typedef void T2216_delbtv(void);
#define delbtv (*(T2216_delbtv *)dfaDelete)
typedef short T2217_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2217_dfa_anp *)dfaAcqNPLock)
typedef void T2218_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2218_dfa_gab *)dfaGetAbsLock)
typedef short T2219_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2219_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2220_dfa_open(const char *,short,int);
#define dfa_open (*(T2220_dfa_open *)dfaOpen)
typedef void T2221_dfa_update_v(void *,int);
#define dfa_update_v (*(T2221_dfa_update_v *)dfaUpdateV)
typedef int T2222_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2222_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2223_spell_table_view[64];
#define spell_table_view ((T2223_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2224_empty_utility_text;
#define empty_utility_text ((T2224_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2225_decimal_number_format_view;
#define decimal_number_format_view ((T2225_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2226_unowned_shop_text;
#define unowned_shop_text ((T2226_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2227_item_count_view;
#define item_count_view (*(T2227_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2228_current_player_view;
#define current_player_view (*(T2228_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2229_item_table_view;
#define item_table_view (*(T2229_item_table_view *)((char *)&monster_table + -4))
typedef char T2230_shop_key_view;
#define shop_key_view ((T2230_shop_key_view *)((char *)&lo_buf + -144))
typedef char T2231_shop_owner_view;
#define shop_owner_view ((T2231_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2232_shop_markup_view;
#define shop_markup_view (*(T2232_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2233_shop_markdown_view;
#define shop_markdown_view (*(T2233_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2234_default_markup_view;
#define default_markup_view (*(T2234_default_markup_view *)((char *)option_val + 16))
typedef int T2235_default_markdown_view;
#define default_markdown_view (*(T2235_default_markdown_view *)((char *)option_val + 20))
typedef int T2236_shop_file_view;
#define shop_file_view (*(T2236_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T2237_getmsg(int);
#define getmsg (*(T2237_getmsg *)getMsgBlk)
typedef void T2238_insbtv(void *);
#define insbtv (*(T2238_insbtv *)dfaInsert)
typedef long T2239_item_rating_call(int item, int amount);
#define item_rating_call (*(T2239_item_rating_call *)item_rating)
typedef long T2240_lrand(void);
#define lrand (*(T2240_lrand *)_lrand)
typedef int T2241_master_year;
#define master_year (*(T2241_master_year *)((char *)year_key + 4))
typedef void *T2242_note_file;
#define note_file (*(T2242_note_file *)((char *)&linkhd_file + 0))
typedef short T2243_qnpbtv(int);
#define qnpbtv (*(T2243_qnpbtv *)dfaQueryNP)
typedef short T2244_qrybtv(const void *,int,int);
#define qrybtv (*(T2244_qrybtv *)dfaQuery)
typedef void T2245_setbtv(BTVFILE *);
#define setbtv (*(T2245_setbtv *)dfaSetBlk)
typedef int T2246_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2246_shop_price_percent_call *)shop_price_percent)
typedef char* T2247_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2247_signed_two_digits_call *)signed_two_digits)
typedef char * T2248_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2248_room_key_text_call *)room_key_text)
typedef void * T2249_memset_call(void *,int,unsigned);
#define memset_call (*(T2249_memset_call *)memset)
typedef void * T2250_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2250_strncpy_call *)strncpy)
typedef int T2251_toupper_call(int);
#define toupper_call (*(T2251_toupper_call *)toupper)
typedef void * T2252_strcpy_call(void *,const void *);
#define strcpy_call (*(T2252_strcpy_call *)strcpy)
typedef short T2253_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2253_dfa_query_call *)dfaQuery)
typedef void T2254_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2254_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2255_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2255_dfa_set_block_call *)dfaSetBlk)
typedef int T2256_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2256_dfa_absolute_position_call *)dfaAbs)
typedef void T2257_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2257_show_console_status_call *)shocst)
typedef short T2258_same_as_call(const void *,const void *);
#define same_as_call (*(T2258_same_as_call *)sameas)
typedef short T2259_same_in_call(const void *,const void *);
#define same_in_call (*(T2259_same_in_call *)sameto)
typedef char * T2260_format_text_call(const char *,...);
#define format_text_call (*(T2260_format_text_call *)spr)
typedef void T2261_updbtv(void *);
#define updbtv (*(T2261_updbtv *)dfaUpdate)
/*
 * The "steal" command: a thief takes something from another player or from a
 * shop of the place. progress_mark is not touched here. A player with no
 * points left who is a user is told he is dead; a user standing in the year 0
 * cannot steal; a user whose class has no thieving level is told so, and one
 * whose level is below that class word is told the level needed (CANTSTE).
 * With a word after the command (num_words above 1) the word names a player
 * in the place (find_player_here): when the thief's level is above the
 * victim's, the first item in the victim's ten slots that fits into a free
 * slot of the thief's pack moves over, both sides are told (YOUSTEP, YOUMISS)
 * and the load of the victim drops; a thief who cannot take anything, or
 * whose level is not above, is noticed (CAUGHTU, CAUGHTH).
 * Original address: 0x0040EADA.
 */
void steal_item_or_cash(void)
{
 struct mutpl_rec* *nt_storage_cur_plr=&cur_plr;

  struct mutpl_rec* victim; 
  int target;
  int damage;
  int got;                  
  int done;                 
  char text[100];           
  int j;                    
  int k;                    
  int i;                    

  
  done = 0;
  i = 0;
  
  if ((*nt_storage_cur_plr)->hit_points < 1 && cur_user < nterms) {
    prf(text_hey_you_re_dead);
    outprf(cur_user);
    return;
  }
  
  if ((*nt_storage_cur_plr)->year == 0 && cur_user < nterms) {
    prf(text_hey_this_year_is_a_safe_ground_you_can);
    outprf(usrnum);
    return;
  }
  
  if (class_tab[(*nt_storage_cur_plr)->class_num].steal_level == -1) {
    prf(text_this_class_does_not_have_theiving_abilities);
    outprf(cur_user);
    return;
  }
  
  if ((*nt_storage_cur_plr)->level < class_tab[(*nt_storage_cur_plr)->class_num].steal_level) {
    send_game_message(cur_user, CANTSTE,
                      spr(text_number_5, class_tab[(*nt_storage_cur_plr)->class_num].steal_level));
    i = 1;
    done = 1;
  }
  
  if (cur_user > nterms) {
    i = 0;
    done = 0;
  }
  
  if (num_words > 1 && i == 0) {
    target = find_player_here(&word_buf[200]);
    if (target > -1) {
      
      done = 1;
      victim = find_user_record(target);
      /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
      (void)&target;
      got = 0;
      
      if ((*nt_storage_cur_plr)->level > victim->level) {
        for (i = 0; i < 10; i++) {
          
          if (victim->items[i] > -1) {
            for (j = 0; j < 10; j++) {
              
              if ((*nt_storage_cur_plr)->items[j] == -1) {
                


                (*nt_storage_cur_plr)->load += item_table[(*nt_storage_cur_plr)->items[i]].weight;
                
                (*nt_storage_cur_plr)->items[j] = victim->items[i];
                (*nt_storage_cur_plr)->item_extra[j] = victim->item_extra[i];
                victim->items[i] = -1;
                victim->item_extra[i] = -1;
                
                victim->load -= item_table[(*nt_storage_cur_plr)->items[j]].weight;
                
                send_game_message(
                    cur_user, YOUSTEP,
                    spr(text_character_3, article_for_word_call(
                                  item_table[(*nt_storage_cur_plr)->items[j]].key1, 0)),
                    item_table[(*nt_storage_cur_plr)->items[j]].key1, victim);
                send_game_message(target, YOUMISS);
                got = 1;
                j = 11;
                i = 11;
              }
            }
          }
        }
      }
      
      if (got == 0) {
        send_game_message(cur_user, CAUGHTU, victim);
        send_game_message(target, CAUGHTH, (*nt_storage_cur_plr));
      }
    }
  }
  
  if (done) {
    return;
  }
  if (class_tab[(*nt_storage_cur_plr)->class_num].steal_level == -1) {
    prf(text_this_class_does_not_have_theiving_abilities);
    outprf(cur_user);
    return;
  }
  
  setbtv(shop_file);
  if (qrybtv(room_key_text((*nt_storage_cur_plr)->x, (*nt_storage_cur_plr)->y, (*nt_storage_cur_plr)->year), 0, 55) ==
      0) {
    send_game_message(cur_user, NOTRADE);
  }
  
  else if (sameas(shop_buf.key1, (*nt_storage_cur_plr)->key0)) {
    send_game_message(cur_user, INSANE);
  } else {
    i = 0;
    if ((*nt_storage_cur_plr)->level < class_tab[(*nt_storage_cur_plr)->class_num].steal_level) {
      send_game_message(cur_user, CANTSTE);
      i = 1;
    }
    if (i) {
      return;
    }
    
    gabbtv(&shop_buf, absbtv(), 0);
    if (shop_buf.security_ions > 0L) {
      
      send_game_message(cur_user, FAILSTE);
      show_red_message(FAILSTE2, (*nt_storage_cur_plr));
      broadcast_to_room(room_key_text((*nt_storage_cur_plr)->x, (*nt_storage_cur_plr)->y, (*nt_storage_cur_plr)->year),
                        cur_user, -1, 0);
      shop_buf.security_ions =
          shop_buf.security_ions - shop_buf.security_ions / 10L;
      if (shop_buf.security_ions < 0L) {
        shop_buf.security_ions = 0L;
      }
      
      damage = shop_buf.security_ions / 1000L;
      if (damage < 0 || damage > 15000) {
        damage = 15000;
      }
      
      (*nt_storage_cur_plr)->hit_points = (*nt_storage_cur_plr)->hit_points - damage;
      (*nt_storage_cur_plr)->ions = (*nt_storage_cur_plr)->ions - shop_buf.security_ions / 100L;
      prf(text_you_suffer_number_hit_points_of_damage_and_ion, damage);
      
      if (shop_buf.security_ions < 1000L) {
        shop_buf.security_ions = 0L;
      }
      flush_starred_output(cur_user);
      
      if ((*nt_storage_cur_plr)->ions < 0L) {
        (*nt_storage_cur_plr)->ions = 0L;
      }
      if ((*nt_storage_cur_plr)->hit_points < 1) {
        (*nt_storage_cur_plr)->hit_points = 0;
      }
      
      if (sameas(shop_buf.key1, text_village_shop_3) == 0) {
        updbtv(&shop_buf);
      }
      
      if (cur_user > line_count - 1) {
        show_red_message(DISFLA, (*nt_storage_cur_plr), find_user_record((*nt_storage_cur_plr)->opponent),
                         (*nt_storage_cur_plr));
        broadcast_to_room(room_key_text((*nt_storage_cur_plr)->x, (*nt_storage_cur_plr)->y, (*nt_storage_cur_plr)->year),
                          -1, -1, 4);
        respawn_monster_as_egg(cur_user);
      }
    } else if (num_words == 1) {
      
      if (shop_buf.safe_riblets < 1L) {
        send_game_message(cur_user, NOCASH);
      } else {
        
        send_game_message(cur_user, YOUSTEA, spr(text_number_6, shop_buf.safe_riblets));
        (*nt_storage_cur_plr)->riblets = (*nt_storage_cur_plr)->riblets + shop_buf.safe_riblets;
        shop_buf.safe_riblets = 0L;
        updbtv(&shop_buf);
        
        setmem(text, 100, 0);
        strcpy(text, (*nt_storage_cur_plr)->key0);
        strcat(text, text_has_stolen_cash_from_one_of_your_stores);
        tell_player_or_store(shop_buf.key1, text, 0L);
      }
    } else {
      
      k = -1;
      for (i = 0; i < 10; i++) {
        if ((*nt_storage_cur_plr)->items[i] == -1) {
          k = i;
          i = 10;
        }
      }
      
      if (k == -1) {
        send_game_message(cur_user, TOOMUCH);
      } else {
        
        j = atol(&word_buf[200]);
        if (j > 0 && j < 21) {
          if (shop_buf.items[--j] == -1) {
          send_game_message(cur_user, TYPBUY);
        } else {
          send_game_message(cur_user, YOUSTOLE,
                            item_table[shop_buf.items[j]].key1);
          (*nt_storage_cur_plr)->items[k] = shop_buf.items[j];
          (*nt_storage_cur_plr)->item_extra[k] = shop_buf.item_extra[j];
          (*nt_storage_cur_plr)->load += item_table[(*nt_storage_cur_plr)->items[k]].weight;
          shop_buf.items[j] = -1;
          shop_buf.item_extra[j] = -1;
          
          updbtv(&shop_buf);
          setmem(text, 100, 0);
          strcpy(text, (*nt_storage_cur_plr)->key0);
          strcat(text,
                 text_has_stolen_an_item_from_one_of_your_stores);
          tell_player_or_store(shop_buf.key1, text, 0L);
        }
        } else {
          send_game_message(cur_user, TYPBUY);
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

/* 0x0040F23D  telepath_message */
#define text_terminator_47 text_terminator_47__4_45
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_47[];
extern char text_terminator_44[];
extern char text_you_telepathically_send_the_message[];
#undef text_terminator_47
typedef long T2262_absbtv(void);
#define absbtv (*(T2262_absbtv *)dfaAbs)
typedef char* T2263_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2263_article_for_word_call *)article_for_word)
typedef void T2264_clsbtv(BTVFILE *);
#define clsbtv (*(T2264_clsbtv *)dfaClose)
typedef int T2265_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2265_daily_demo_and_reset *)count_demo_logon)
typedef void T2266_delbtv(void);
#define delbtv (*(T2266_delbtv *)dfaDelete)
typedef short T2267_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2267_dfa_anp *)dfaAcqNPLock)
typedef void T2268_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2268_dfa_gab *)dfaGetAbsLock)
typedef short T2269_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2269_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2270_dfa_open(const char *,short,int);
#define dfa_open (*(T2270_dfa_open *)dfaOpen)
typedef void T2271_dfa_update_v(void *,int);
#define dfa_update_v (*(T2271_dfa_update_v *)dfaUpdateV)
typedef int T2272_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2272_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2273_spell_table_view[64];
#define spell_table_view ((T2273_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2274_empty_utility_text;
#define empty_utility_text ((T2274_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2275_decimal_number_format_view;
#define decimal_number_format_view ((T2275_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2276_unowned_shop_text;
#define unowned_shop_text ((T2276_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2277_item_count_view;
#define item_count_view (*(T2277_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2278_current_player_view;
#define current_player_view (*(T2278_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2279_item_table_view;
#define item_table_view (*(T2279_item_table_view *)((char *)&item_table + 0))
typedef char T2280_shop_key_view;
#define shop_key_view ((T2280_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2281_shop_owner_view;
#define shop_owner_view ((T2281_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2282_shop_markup_view;
#define shop_markup_view (*(T2282_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2283_shop_markdown_view;
#define shop_markdown_view (*(T2283_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2284_default_markup_view;
#define default_markup_view (*(T2284_default_markup_view *)((char *)option_val + 16))
typedef int T2285_default_markdown_view;
#define default_markdown_view (*(T2285_default_markdown_view *)((char *)option_val + 20))
typedef int T2286_shop_file_view;
#define shop_file_view (*(T2286_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2287_getmsg(int);
#define getmsg (*(T2287_getmsg *)getMsgBlk)
typedef void T2288_insbtv(void *);
#define insbtv (*(T2288_insbtv *)dfaInsert)
typedef long T2289_item_rating_call(int item, int amount);
#define item_rating_call (*(T2289_item_rating_call *)item_rating)
typedef long T2290_lrand(void);
#define lrand (*(T2290_lrand *)_lrand)
typedef int T2291_master_year;
#define master_year (*(T2291_master_year *)((char *)year_key + 4))
typedef void *T2292_note_file;
#define note_file (*(T2292_note_file *)((char *)&linkhd_file + 0))
typedef short T2293_qnpbtv(int);
#define qnpbtv (*(T2293_qnpbtv *)dfaQueryNP)
typedef short T2294_qrybtv(const void *,int,int);
#define qrybtv (*(T2294_qrybtv *)dfaQuery)
typedef void T2295_setbtv(BTVFILE *);
#define setbtv (*(T2295_setbtv *)dfaSetBlk)
typedef int T2296_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2296_shop_price_percent_call *)shop_price_percent)
typedef char* T2297_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2297_signed_two_digits_call *)signed_two_digits)
extern char text_text_s[];
typedef char T2298_text_terminator_47;
#define text_terminator_47 ((T2298_text_terminator_47 *)((char *)text_text_s + 3))
typedef char * T2299_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2299_room_key_text_call *)room_key_text)
typedef void * T2300_memset_call(void *,int,unsigned);
#define memset_call (*(T2300_memset_call *)memset)
typedef void * T2301_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2301_strncpy_call *)strncpy)
typedef int T2302_toupper_call(int);
#define toupper_call (*(T2302_toupper_call *)toupper)
typedef void * T2303_strcpy_call(void *,const void *);
#define strcpy_call (*(T2303_strcpy_call *)strcpy)
typedef short T2304_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2304_dfa_query_call *)dfaQuery)
typedef void T2305_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2305_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2306_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2306_dfa_set_block_call *)dfaSetBlk)
typedef int T2307_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2307_dfa_absolute_position_call *)dfaAbs)
typedef void T2308_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2308_show_console_status_call *)shocst)
typedef short T2309_same_as_call(const void *,const void *);
#define same_as_call (*(T2309_same_as_call *)sameas)
typedef short T2310_same_in_call(const void *,const void *);
#define same_in_call (*(T2310_same_in_call *)sameto)
typedef char * T2311_format_text_call(const char *,...);
#define format_text_call (*(T2311_format_text_call *)spr)
typedef void T2312_updbtv(void *);
#define updbtv (*(T2312_updbtv *)dfaUpdate)
/*
 * The "telepath" command: the words after the command (word_buf + 200 on) are
 * sent as a telepathic message for 100 ions . With a word count below 2 the
 * answer is "What?"; too few ions say NOIG. The text is the player's name, ":
 * ", then each word followed by a blank.
 * Original address: 0x0040F23D.
 */
void telepath_message(void)
{
  char text[256]; 
  int i;          

  if (num_words < 2) {
    reply_what();
  } else if (cur_plr->ions > 100L) {
    cur_plr->ions -= 100L;
    setmem(text, 255, 0);
    strcpy(text, cur_plr->key0);
    strcat(text, text_terminator_47);
    for (i = 1; i < num_words; i++) {
      strcat(text, &word_buf[i * 200]);
      strcat(text, text_terminator_44);
    }
    send_telepathic_blurb(text);
    prf(text_you_telepathically_send_the_message);
    flush_starred_output(cur_user);
  } else {
    send_game_message(cur_user, NOIG);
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
#undef text_terminator_47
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

/* 0x0040F336  secure_shop_ions */
#include "nt_port.h"
#include "messages.h"
extern char text_hey_you_don_t_own_this_store[];
extern char text_number_6[];
typedef long T2313_absbtv(void);
#define absbtv (*(T2313_absbtv *)dfaAbs)
typedef char* T2314_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2314_article_for_word_call *)article_for_word)
typedef void T2315_clsbtv(BTVFILE *);
#define clsbtv (*(T2315_clsbtv *)dfaClose)
typedef int T2316_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2316_daily_demo_and_reset *)count_demo_logon)
typedef void T2317_delbtv(void);
#define delbtv (*(T2317_delbtv *)dfaDelete)
typedef short T2318_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2318_dfa_anp *)dfaAcqNPLock)
typedef void T2319_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2319_dfa_gab *)dfaGetAbsLock)
typedef short T2320_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2320_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2321_dfa_open(const char *,short,int);
#define dfa_open (*(T2321_dfa_open *)dfaOpen)
typedef void T2322_dfa_update_v(void *,int);
#define dfa_update_v (*(T2322_dfa_update_v *)dfaUpdateV)
typedef int T2323_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2323_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2324_spell_table_view[64];
#define spell_table_view ((T2324_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2325_empty_utility_text;
#define empty_utility_text ((T2325_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2326_decimal_number_format_view;
#define decimal_number_format_view ((T2326_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2327_unowned_shop_text;
#define unowned_shop_text ((T2327_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2328_item_count_view;
#define item_count_view (*(T2328_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2329_current_player_view;
#define current_player_view (*(T2329_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2330_item_table_view;
#define item_table_view (*(T2330_item_table_view *)((char *)&item_table + 0))
typedef char T2331_shop_key_view;
#define shop_key_view ((T2331_shop_key_view *)((char *)&lo_buf + -144))
typedef char T2332_shop_owner_view;
#define shop_owner_view ((T2332_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2333_shop_markup_view;
#define shop_markup_view (*(T2333_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2334_shop_markdown_view;
#define shop_markdown_view (*(T2334_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2335_default_markup_view;
#define default_markup_view (*(T2335_default_markup_view *)((char *)option_val + 16))
typedef int T2336_default_markdown_view;
#define default_markdown_view (*(T2336_default_markdown_view *)((char *)option_val + 20))
typedef int T2337_shop_file_view;
#define shop_file_view (*(T2337_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T2338_getmsg(int);
#define getmsg (*(T2338_getmsg *)getMsgBlk)
typedef void T2339_insbtv(void *);
#define insbtv (*(T2339_insbtv *)dfaInsert)
typedef long T2340_item_rating_call(int item, int amount);
#define item_rating_call (*(T2340_item_rating_call *)item_rating)
typedef long T2341_lrand(void);
#define lrand (*(T2341_lrand *)_lrand)
typedef int T2342_master_year;
#define master_year (*(T2342_master_year *)((char *)year_key + 4))
typedef void *T2343_note_file;
#define note_file (*(T2343_note_file *)((char *)&linkhd_file + 0))
typedef short T2344_qnpbtv(int);
#define qnpbtv (*(T2344_qnpbtv *)dfaQueryNP)
typedef short T2345_qrybtv(const void *,int,int);
#define qrybtv (*(T2345_qrybtv *)dfaQuery)
typedef void T2346_setbtv(BTVFILE *);
#define setbtv (*(T2346_setbtv *)dfaSetBlk)
typedef int T2347_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2347_shop_price_percent_call *)shop_price_percent)
typedef char* T2348_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2348_signed_two_digits_call *)signed_two_digits)
typedef char * T2349_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2349_room_key_text_call *)room_key_text)
typedef void * T2350_memset_call(void *,int,unsigned);
#define memset_call (*(T2350_memset_call *)memset)
typedef void * T2351_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2351_strncpy_call *)strncpy)
typedef int T2352_toupper_call(int);
#define toupper_call (*(T2352_toupper_call *)toupper)
typedef void * T2353_strcpy_call(void *,const void *);
#define strcpy_call (*(T2353_strcpy_call *)strcpy)
typedef short T2354_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2354_dfa_query_call *)dfaQuery)
typedef void T2355_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2355_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2356_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2356_dfa_set_block_call *)dfaSetBlk)
typedef int T2357_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2357_dfa_absolute_position_call *)dfaAbs)
typedef void T2358_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2358_show_console_status_call *)shocst)
typedef short T2359_same_as_call(const void *,const void *);
#define same_as_call (*(T2359_same_as_call *)sameas)
typedef short T2360_same_in_call(const void *,const void *);
#define same_in_call (*(T2360_same_in_call *)sameto)
typedef char * T2361_format_text_call(const char *,...);
#define format_text_call (*(T2361_format_text_call *)spr)
typedef void T2362_updbtv(void *);
#define updbtv (*(T2362_updbtv *)dfaUpdate)
/*
 * The "secure" command (the amount of ions is the second word): the player
 * moves ions into the Ion-R security system of his own shop . Too few ions
 * say NOTEIO, an amount below 100,000 MINION, no shop NOTYET, a shop of
 * somebody else the "Hey! You don't own this store!" notice.
 * Original address: 0x0040F336.
 */
void secure_shop_ions(void)
{
  long amount; 

  if (num_words < 2) {
    reply_what();
  } else {
    
    amount = atol(&word_buf[200]);
    
    if (cur_plr->ions < amount) {
      send_game_message(cur_user, NOTEIO);
    }
    
    else if (amount < 100000L) {
      send_game_message(cur_user, MINION);
    } else {
      
      setbtv(shop_file);
      if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55) !=
          0) {
        gabbtv(&shop_buf, absbtv(), 0);
        
        if (sameas(shop_buf.key1, uacoff(usrnum)) == 0) {
          prf(text_hey_you_don_t_own_this_store);
          outprf(cur_user);
        }
        
        else if (amount >= 0L) {
          shop_buf.security_ions += amount;
          cur_plr->ions = cur_plr->ions - amount;
          updbtv(&shop_buf);
          send_game_message(cur_user, TROK, spr(text_number_6, amount));
        }
        
        else {
          cur_plr->ions += amount;
          if (cur_plr->ions < 0L) {
            cur_plr->ions = 0L;
          }
          send_game_message(cur_user, CRAZY);
          
          cur_plr->hit_points -= 12;
          if (cur_plr->hit_points < 0) {
            cur_plr->hit_points = 0;
            send_game_message(cur_user, YOUDEAD);
            drop_items_on_death(cur_user);
          }
        }
      } else {
        send_game_message(cur_user, NOTYET);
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

/* 0x0040F4EC  unsecure_shop_ions */
#include "nt_port.h"
#include "messages.h"
extern char text_hey_you_don_t_own_this_store[];
extern char text_you_can_t_remove_less_then_30_000_ions[];
extern char text_number_6[];
typedef long T2363_absbtv(void);
#define absbtv (*(T2363_absbtv *)dfaAbs)
typedef char* T2364_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2364_article_for_word_call *)article_for_word)
typedef void T2365_clsbtv(BTVFILE *);
#define clsbtv (*(T2365_clsbtv *)dfaClose)
typedef int T2366_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2366_daily_demo_and_reset *)count_demo_logon)
typedef void T2367_delbtv(void);
#define delbtv (*(T2367_delbtv *)dfaDelete)
typedef short T2368_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2368_dfa_anp *)dfaAcqNPLock)
typedef void T2369_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2369_dfa_gab *)dfaGetAbsLock)
typedef short T2370_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2370_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2371_dfa_open(const char *,short,int);
#define dfa_open (*(T2371_dfa_open *)dfaOpen)
typedef void T2372_dfa_update_v(void *,int);
#define dfa_update_v (*(T2372_dfa_update_v *)dfaUpdateV)
typedef int T2373_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2373_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2374_spell_table_view[64];
#define spell_table_view ((T2374_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2375_empty_utility_text;
#define empty_utility_text ((T2375_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2376_decimal_number_format_view;
#define decimal_number_format_view ((T2376_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2377_unowned_shop_text;
#define unowned_shop_text ((T2377_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2378_item_count_view;
#define item_count_view (*(T2378_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2379_current_player_view;
#define current_player_view (*(T2379_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2380_item_table_view;
#define item_table_view (*(T2380_item_table_view *)((char *)&item_table + 0))
typedef char T2381_shop_key_view;
#define shop_key_view ((T2381_shop_key_view *)((char *)&lo_buf + -144))
typedef char T2382_shop_owner_view;
#define shop_owner_view ((T2382_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2383_shop_markup_view;
#define shop_markup_view (*(T2383_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2384_shop_markdown_view;
#define shop_markdown_view (*(T2384_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2385_default_markup_view;
#define default_markup_view (*(T2385_default_markup_view *)((char *)option_val + 16))
typedef int T2386_default_markdown_view;
#define default_markdown_view (*(T2386_default_markdown_view *)((char *)option_val + 20))
typedef int T2387_shop_file_view;
#define shop_file_view (*(T2387_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T2388_getmsg(int);
#define getmsg (*(T2388_getmsg *)getMsgBlk)
typedef void T2389_insbtv(void *);
#define insbtv (*(T2389_insbtv *)dfaInsert)
typedef long T2390_item_rating_call(int item, int amount);
#define item_rating_call (*(T2390_item_rating_call *)item_rating)
typedef long T2391_lrand(void);
#define lrand (*(T2391_lrand *)_lrand)
typedef int T2392_master_year;
#define master_year (*(T2392_master_year *)((char *)year_key + 4))
typedef void *T2393_note_file;
#define note_file (*(T2393_note_file *)((char *)&linkhd_file + 0))
typedef short T2394_qnpbtv(int);
#define qnpbtv (*(T2394_qnpbtv *)dfaQueryNP)
typedef short T2395_qrybtv(const void *,int,int);
#define qrybtv (*(T2395_qrybtv *)dfaQuery)
typedef void T2396_setbtv(BTVFILE *);
#define setbtv (*(T2396_setbtv *)dfaSetBlk)
typedef int T2397_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2397_shop_price_percent_call *)shop_price_percent)
typedef char* T2398_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2398_signed_two_digits_call *)signed_two_digits)
typedef char * T2399_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2399_room_key_text_call *)room_key_text)
typedef void * T2400_memset_call(void *,int,unsigned);
#define memset_call (*(T2400_memset_call *)memset)
typedef void * T2401_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2401_strncpy_call *)strncpy)
typedef int T2402_toupper_call(int);
#define toupper_call (*(T2402_toupper_call *)toupper)
typedef void * T2403_strcpy_call(void *,const void *);
#define strcpy_call (*(T2403_strcpy_call *)strcpy)
typedef short T2404_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2404_dfa_query_call *)dfaQuery)
typedef void T2405_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2405_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2406_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2406_dfa_set_block_call *)dfaSetBlk)
typedef int T2407_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2407_dfa_absolute_position_call *)dfaAbs)
typedef void T2408_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2408_show_console_status_call *)shocst)
typedef short T2409_same_as_call(const void *,const void *);
#define same_as_call (*(T2409_same_as_call *)sameas)
typedef short T2410_same_in_call(const void *,const void *);
#define same_in_call (*(T2410_same_in_call *)sameto)
typedef char * T2411_format_text_call(const char *,...);
#define format_text_call (*(T2411_format_text_call *)spr)
typedef void T2412_updbtv(void *);
#define updbtv (*(T2412_updbtv *)dfaUpdate)
/*
 * The "unsecure" command (the amount of ions is the second word): the player
 * takes ions out of the Ion-R security system of his own shop into his own
 * ions . An amount below 100,000 says MINION, no shop NOTYET, a shop of
 * somebody else the "Hey! You don't own this store!" notice.
 * Original address: 0x0040F4EC.
 */
void unsecure_shop_ions(void)
{
  long amount; 

  if (num_words < 2) {
    reply_what();
  } else {
    
    amount = atol(&word_buf[200]);
    
    if (amount < 100000L) {
      send_game_message(cur_user, MINION);
    } else {
      
      setbtv(shop_file);
      if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55) !=
          0) {
        gabbtv(&shop_buf, absbtv(), 0);
        
        if (sameas(shop_buf.key1, uacoff(usrnum)) == 0) {
          prf(text_hey_you_don_t_own_this_store);
          outprf(cur_user);
        } else if (amount >= 0L) {
          
          if (amount < 30000L) {
            prf(text_you_can_t_remove_less_then_30_000_ions);
            if (cur_user < nterms && cur_user > -1) {
              outprf(cur_user);
              clrprf();
              return;
            }
          }
          
          if (shop_buf.security_ions >= amount) {
            shop_buf.security_ions -= amount;
            cur_plr->ions = cur_plr->ions + amount;
            
            cur_plr->ions -= 30000L;
            updbtv(&shop_buf);
            send_game_message(cur_user, TROK2, spr(text_number_6, amount));
          } else {
            send_game_message(cur_user, ONION,
                              spr(text_number_6, shop_buf.security_ions));
          }
        }
        
        else {
          cur_plr->ions += amount;
          if (cur_plr->ions < 0L) {
            cur_plr->ions = 0L;
          }
          send_game_message(cur_user, CRAZY);
          
          cur_plr->hit_points -= 12;
          if (cur_plr->hit_points < 0) {
            cur_plr->hit_points = 0;
            send_game_message(cur_user, YOUDEAD);
            drop_items_on_death(cur_user);
          }
        }
      } else {
        send_game_message(cur_user, NOTYET);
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

/* 0x0040F71D  list_own_stores */
#include "nt_port.h"
#include "messages.h"
extern char text_year_relative_worth[];
extern char text_character_character[];
extern char text_character_character_character_2[];
extern char text_number_a_d_east_number_north_number_text[];
extern char text_number_6[];
extern char text_number_a_d_not_available_text[];
extern char text_you_don_t_have_any_stores_established[];
typedef long T2413_absbtv(void);
#define absbtv (*(T2413_absbtv *)dfaAbs)
typedef char* T2414_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2414_article_for_word_call *)article_for_word)
typedef void T2415_clsbtv(BTVFILE *);
#define clsbtv (*(T2415_clsbtv *)dfaClose)
typedef int T2416_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2416_daily_demo_and_reset *)count_demo_logon)
typedef void T2417_delbtv(void);
#define delbtv (*(T2417_delbtv *)dfaDelete)
typedef short T2418_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2418_dfa_anp *)dfaAcqNPLock)
typedef void T2419_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2419_dfa_gab *)dfaGetAbsLock)
typedef short T2420_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2420_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2421_dfa_open(const char *,short,int);
#define dfa_open (*(T2421_dfa_open *)dfaOpen)
typedef void T2422_dfa_update_v(void *,int);
#define dfa_update_v (*(T2422_dfa_update_v *)dfaUpdateV)
typedef int T2423_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2423_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2424_spell_table_view[64];
#define spell_table_view ((T2424_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2425_empty_utility_text;
#define empty_utility_text ((T2425_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2426_decimal_number_format_view;
#define decimal_number_format_view ((T2426_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2427_unowned_shop_text;
#define unowned_shop_text ((T2427_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2428_item_count_view;
#define item_count_view (*(T2428_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2429_current_player_view;
#define current_player_view (*(T2429_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2430_item_table_view;
#define item_table_view (*(T2430_item_table_view *)((char *)&item_table + 0))
typedef char T2431_shop_key_view;
#define shop_key_view ((T2431_shop_key_view *)((char *)&lo_buf + -144))
typedef char T2432_shop_owner_view;
#define shop_owner_view ((T2432_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2433_shop_markup_view;
#define shop_markup_view (*(T2433_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2434_shop_markdown_view;
#define shop_markdown_view (*(T2434_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2435_default_markup_view;
#define default_markup_view (*(T2435_default_markup_view *)((char *)option_val + 16))
typedef int T2436_default_markdown_view;
#define default_markdown_view (*(T2436_default_markdown_view *)((char *)option_val + 20))
typedef int T2437_shop_file_view;
#define shop_file_view (*(T2437_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T2438_getmsg(int);
#define getmsg (*(T2438_getmsg *)getMsgBlk)
typedef void T2439_insbtv(void *);
#define insbtv (*(T2439_insbtv *)dfaInsert)
typedef long T2440_item_rating_call(int item, int amount);
#define item_rating_call (*(T2440_item_rating_call *)item_rating)
typedef long T2441_lrand(void);
#define lrand (*(T2441_lrand *)_lrand)
typedef int T2442_master_year;
#define master_year (*(T2442_master_year *)((char *)year_key + 4))
typedef void *T2443_note_file;
#define note_file (*(T2443_note_file *)((char *)&linkhd_file + 0))
typedef short T2444_qnpbtv(int);
#define qnpbtv (*(T2444_qnpbtv *)dfaQueryNP)
typedef short T2445_qrybtv(const void *,int,int);
#define qrybtv (*(T2445_qrybtv *)dfaQuery)
typedef void T2446_setbtv(BTVFILE *);
#define setbtv (*(T2446_setbtv *)dfaSetBlk)
typedef int T2447_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2447_shop_price_percent_call *)shop_price_percent)
typedef char* T2448_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2448_signed_two_digits_call *)signed_two_digits)
typedef char * T2449_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2449_room_key_text_call *)room_key_text)
typedef void * T2450_memset_call(void *,int,unsigned);
#define memset_call (*(T2450_memset_call *)memset)
typedef void * T2451_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2451_strncpy_call *)strncpy)
typedef int T2452_toupper_call(int);
#define toupper_call (*(T2452_toupper_call *)toupper)
typedef void * T2453_strcpy_call(void *,const void *);
#define strcpy_call (*(T2453_strcpy_call *)strcpy)
typedef short T2454_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2454_dfa_query_call *)dfaQuery)
typedef void T2455_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2455_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2456_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2456_dfa_set_block_call *)dfaSetBlk)
typedef int T2457_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2457_dfa_absolute_position_call *)dfaAbs)
typedef void T2458_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2458_show_console_status_call *)shocst)
typedef short T2459_same_as_call(const void *,const void *);
#define same_as_call (*(T2459_same_as_call *)sameas)
typedef short T2460_same_in_call(const void *,const void *);
#define same_in_call (*(T2460_same_in_call *)sameto)
typedef char * T2461_format_text_call(const char *,...);
#define format_text_call (*(T2461_format_text_call *)spr)
typedef void T2462_updbtv(void *);
#define updbtv (*(T2462_updbtv *)dfaUpdate)
/*
 * The "stores" command: lists the shops of the player. The shops are the
 * records of MJWMUTS found by the player's name (key 1); for each one the
 * year , the position and the takings are printed. A shop in the player's own
 * year is shown with its position relative to the player; the others as "NOT
 * AVAILABLE".
 * Original address: 0x0040F71D.
 */
void list_own_stores(void)
{
  int x;    
  int y;    
  int year; 
  int here; 
  int more; 

  setbtv(shop_file);
  if (qrybtv(cur_plr, 1, 55) != 0) {
    prf(text_year_relative_worth);
    gabbtv(&shop_buf, absbtv(), 1);
    more = 1;
    do {
      
      year = atol(spr(text_character_character, shop_buf.key0[7], shop_buf.key0[8]));
      year = year * 100;
      year += 2000;
      x = atol(
          spr(text_character_character_character_2, shop_buf.key0[0], shop_buf.key0[1], shop_buf.key0[2]));
      y = atol(
          spr(text_character_character_character_2, shop_buf.key0[3], shop_buf.key0[4], shop_buf.key0[5]));
      
      here = cur_plr->year * 100 + 2000;
      if (here == year) {
        prf(text_number_a_d_east_number_north_number_text, year, x - cur_plr->x,
            y - cur_plr->y, spr(text_number_6, shop_buf.safe_riblets));
      } else {
        prf(text_number_a_d_not_available_text, year,
            spr(text_number_6, shop_buf.safe_riblets));
      }
      
      if (qnpbtv(56) != 0) {
        gabbtv(&shop_buf, absbtv(), 1);
        if (sameto(cur_plr, shop_buf.key1) == 0) {
          more = 0;
        }
      } else {
        more = 0;
      }
    } while (more);
    flush_starred_output(cur_user);
    return;
  } else {
    prf(text_you_don_t_have_any_stores_established);
  }
  flush_starred_output(cur_user);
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

/* 0x0040F8E0  show_high_scores */
#define game_text_base game_text_base__4_49
#include "nt_port.h"
#include "messages.h"
extern char text_text_player_score_net_worth[];
extern char text_1_36m[];
extern char text_text_9[];
extern char text_1_33m[];
extern char text_ml[];
extern char text_1_37m[];
extern char text_1_31m[];
extern char text_text_text_text_text[];
extern char text_number_2[];
extern char game_text_base[];
#undef game_text_base
typedef long T2463_absbtv(void);
#define absbtv (*(T2463_absbtv *)dfaAbs)
typedef char* T2464_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2464_article_for_word_call *)article_for_word)
typedef void T2465_clsbtv(BTVFILE *);
#define clsbtv (*(T2465_clsbtv *)dfaClose)
typedef int T2466_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2466_daily_demo_and_reset *)count_demo_logon)
typedef void T2467_delbtv(void);
#define delbtv (*(T2467_delbtv *)dfaDelete)
typedef short T2468_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2468_dfa_anp *)dfaAcqNPLock)
typedef void T2469_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2469_dfa_gab *)dfaGetAbsLock)
typedef short T2470_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2470_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2471_dfa_open(const char *,short,int);
#define dfa_open (*(T2471_dfa_open *)dfaOpen)
typedef void T2472_dfa_update_v(void *,int);
#define dfa_update_v (*(T2472_dfa_update_v *)dfaUpdateV)
typedef int T2473_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2473_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2474_spell_table_view[64];
#define spell_table_view ((T2474_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2475_empty_utility_text;
#define empty_utility_text ((T2475_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2476_decimal_number_format_view;
#define decimal_number_format_view ((T2476_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2477_unowned_shop_text;
#define unowned_shop_text ((T2477_unowned_shop_text *)((char *)text_village_shop + 0))
typedef char T2478_game_text_base;
#define game_text_base ((T2478_game_text_base *)((char *)text_you_get_thrown_back + 0))
typedef int T2479_item_count_view;
#define item_count_view (*(T2479_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2480_current_player_view;
#define current_player_view (*(T2480_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2481_item_table_view;
#define item_table_view (*(T2481_item_table_view *)((char *)&item_table + 0))
typedef char T2482_shop_key_view;
#define shop_key_view ((T2482_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2483_shop_owner_view;
#define shop_owner_view ((T2483_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2484_shop_markup_view;
#define shop_markup_view (*(T2484_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2485_shop_markdown_view;
#define shop_markdown_view (*(T2485_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2486_default_markup_view;
#define default_markup_view (*(T2486_default_markup_view *)((char *)option_val + 16))
typedef int T2487_default_markdown_view;
#define default_markdown_view (*(T2487_default_markdown_view *)((char *)option_val + 20))
typedef int T2488_shop_file_view;
#define shop_file_view (*(T2488_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2489_getmsg(int);
#define getmsg (*(T2489_getmsg *)getMsgBlk)
typedef void T2490_insbtv(void *);
#define insbtv (*(T2490_insbtv *)dfaInsert)
typedef long T2491_item_rating_call(int item, int amount);
#define item_rating_call (*(T2491_item_rating_call *)item_rating)
typedef long T2492_lrand(void);
#define lrand (*(T2492_lrand *)_lrand)
typedef int T2493_master_year;
#define master_year (*(T2493_master_year *)((char *)year_key + 4))
typedef void *T2494_note_file;
#define note_file (*(T2494_note_file *)((char *)&linkhd_file + 0))
typedef short T2495_qnpbtv(int);
#define qnpbtv (*(T2495_qnpbtv *)dfaQueryNP)
typedef short T2496_qrybtv(const void *,int,int);
#define qrybtv (*(T2496_qrybtv *)dfaQuery)
typedef void T2497_setbtv(BTVFILE *);
#define setbtv (*(T2497_setbtv *)dfaSetBlk)
typedef int T2498_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2498_shop_price_percent_call *)shop_price_percent)
typedef char* T2499_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2499_signed_two_digits_call *)signed_two_digits)
typedef char * T2500_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2500_room_key_text_call *)room_key_text)
typedef void * T2501_memset_call(void *,int,unsigned);
#define memset_call (*(T2501_memset_call *)memset)
typedef void * T2502_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2502_strncpy_call *)strncpy)
typedef int T2503_toupper_call(int);
#define toupper_call (*(T2503_toupper_call *)toupper)
typedef void * T2504_strcpy_call(void *,const void *);
#define strcpy_call (*(T2504_strcpy_call *)strcpy)
typedef short T2505_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2505_dfa_query_call *)dfaQuery)
typedef void T2506_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2506_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2507_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2507_dfa_set_block_call *)dfaSetBlk)
typedef int T2508_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2508_dfa_absolute_position_call *)dfaAbs)
typedef void T2509_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2509_show_console_status_call *)shocst)
typedef short T2510_same_as_call(const void *,const void *);
#define same_as_call (*(T2510_same_as_call *)sameas)
typedef short T2511_same_in_call(const void *,const void *);
#define same_in_call (*(T2511_same_in_call *)sameto)
typedef char * T2512_format_text_call(const char *,...);
#define format_text_call (*(T2512_format_text_call *)spr)
typedef void T2513_updbtv(void *);
#define updbtv (*(T2513_updbtv *)dfaUpdate)
/*
 * The "high" command: the high scores, from MJWMUTHI by its score key (1). Up
 * to fifteen players are listed (the first in white, the others in red),
 * without the one fixed name the module keeps for itself: the name, the score
 * and the net worth . An empty file says NOHIGH.
 * Original address: 0x0040F8E0.
 */
void show_high_scores(void)
{
  char color[20]; 
  int i;          

  
  setbtv(high_file);
  if (qrybtv(NULL, 1, 63) != 0) {
    i = 0;
    
    prf((game_text_base + 2435),
        (game_text_base + 358));
    prf((game_text_base + 2494),
        (game_text_base + 350));
    do {
      gabbtv(&hi_buf, absbtv(), 1);
      

      if (sameas(hi_buf.key0, (game_text_base + 2553)) == 0) {
        if (i == 0) {
          strcpy(color, (game_text_base + 2556));
        } else {
          strcpy(color, (game_text_base + 288));
        }
        prf((game_text_base + 2564), color, hi_buf.key0,
            spr((game_text_base + 770), hi_buf.key1), spr((game_text_base + 770), hi_buf.net_worth));
        i++;
      }
    } while (qnpbtv(57) != 0 && i < 15);
    
    flush_starred_output(cur_user);
  } else {
    
    send_game_message(cur_user, NOHIGH);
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
#undef game_text_base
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

/* 0x0040FA1C  show_help */
#define game_text_base game_text_base__4_50
#include "nt_port.h"
#include "messages.h"
extern char text_text_keywords[];
extern char text_1_31m[];
extern char text_text_text_7[];
extern char text_1_33m[];
extern char text_terminator_2[];
extern char text_text[];
extern char text_1_36m[];
extern char text_1_37m[];
extern char text_combat_4[];
extern char text_talking[];
extern char text_items_3[];
extern char text_moving[];
extern char text_strategy[];
extern char text_class[];
extern char text_number_text[];
extern char text_text_class_name_text_text[];
extern char text_text_strength_text_number[];
extern char text_text_intellengence_text_number[];
extern char text_text_wisdom_text_number[];
extern char text_text_dexterity_text_number[];
extern char text_text_constitution_text_number[];
extern char text_text_charisma_text_number[];
extern char text_text_ion_consumption_text_number[];
extern char text_text_level_exp_str_int_wis_dex_con_cha[];
extern char text_terminator[];
extern char text_text_number_2[];
extern char text_text_10[];
extern char text_number_2[];
extern char text_number_8[];
extern char text_text_6[];
extern char text_spell[];
extern char text_text_text_8[];
extern char text_text_casting_cost_text_text_ions[];
extern char text_text_maintenance_cost_text_text_ions_second[];
extern char game_text_base[];
#undef game_text_base
typedef long T2514_absbtv(void);
#define absbtv (*(T2514_absbtv *)dfaAbs)
typedef char* T2515_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2515_article_for_word_call *)article_for_word)
typedef void T2516_clsbtv(BTVFILE *);
#define clsbtv (*(T2516_clsbtv *)dfaClose)
typedef int T2517_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2517_daily_demo_and_reset *)count_demo_logon)
typedef void T2518_delbtv(void);
#define delbtv (*(T2518_delbtv *)dfaDelete)
typedef short T2519_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2519_dfa_anp *)dfaAcqNPLock)
typedef void T2520_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2520_dfa_gab *)dfaGetAbsLock)
typedef short T2521_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2521_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2522_dfa_open(const char *,short,int);
#define dfa_open (*(T2522_dfa_open *)dfaOpen)
typedef void T2523_dfa_update_v(void *,int);
#define dfa_update_v (*(T2523_dfa_update_v *)dfaUpdateV)
typedef int T2524_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2524_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2525_spell_table_view[64];
#define spell_table_view ((T2525_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T2526_empty_utility_text;
#define empty_utility_text ((T2526_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2527_decimal_number_format_view;
#define decimal_number_format_view ((T2527_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2528_unowned_shop_text;
#define unowned_shop_text ((T2528_unowned_shop_text *)((char *)text_village_shop + 0))
typedef char T2529_game_text_base;
#define game_text_base ((T2529_game_text_base *)((char *)text_you_get_thrown_back + 0))
typedef int T2530_item_count_view;
#define item_count_view (*(T2530_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2531_current_player_view;
#define current_player_view (*(T2531_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2532_item_table_view;
#define item_table_view (*(T2532_item_table_view *)((char *)&item_table + 0))
typedef char T2533_shop_key_view;
#define shop_key_view ((T2533_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2534_shop_owner_view;
#define shop_owner_view ((T2534_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2535_shop_markup_view;
#define shop_markup_view (*(T2535_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2536_shop_markdown_view;
#define shop_markdown_view (*(T2536_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2537_default_markup_view;
#define default_markup_view (*(T2537_default_markup_view *)((char *)option_val + 16))
typedef int T2538_default_markdown_view;
#define default_markdown_view (*(T2538_default_markdown_view *)((char *)option_val + 20))
typedef int T2539_shop_file_view;
#define shop_file_view (*(T2539_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2540_getmsg(int);
#define getmsg (*(T2540_getmsg *)getMsgBlk)
typedef void T2541_insbtv(void *);
#define insbtv (*(T2541_insbtv *)dfaInsert)
typedef long T2542_item_rating_call(int item, int amount);
#define item_rating_call (*(T2542_item_rating_call *)item_rating)
typedef long T2543_lrand(void);
#define lrand (*(T2543_lrand *)_lrand)
typedef int T2544_master_year;
#define master_year (*(T2544_master_year *)((char *)year_key + 4))
typedef void *T2545_note_file;
#define note_file (*(T2545_note_file *)((char *)&linkhd_file + 0))
typedef short T2546_qnpbtv(int);
#define qnpbtv (*(T2546_qnpbtv *)dfaQueryNP)
typedef short T2547_qrybtv(const void *,int,int);
#define qrybtv (*(T2547_qrybtv *)dfaQuery)
typedef void T2548_setbtv(BTVFILE *);
#define setbtv (*(T2548_setbtv *)dfaSetBlk)
typedef int T2549_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2549_shop_price_percent_call *)shop_price_percent)
typedef char* T2550_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2550_signed_two_digits_call *)signed_two_digits)
typedef char * T2551_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2551_room_key_text_call *)room_key_text)
typedef void * T2552_memset_call(void *,int,unsigned);
#define memset_call (*(T2552_memset_call *)memset)
typedef void * T2553_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2553_strncpy_call *)strncpy)
typedef int T2554_toupper_call(int);
#define toupper_call (*(T2554_toupper_call *)toupper)
typedef void * T2555_strcpy_call(void *,const void *);
#define strcpy_call (*(T2555_strcpy_call *)strcpy)
typedef short T2556_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2556_dfa_query_call *)dfaQuery)
typedef void T2557_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2557_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2558_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2558_dfa_set_block_call *)dfaSetBlk)
typedef int T2559_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2559_dfa_absolute_position_call *)dfaAbs)
typedef void T2560_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2560_show_console_status_call *)shocst)
typedef short T2561_same_as_call(const void *,const void *);
#define same_as_call (*(T2561_same_as_call *)sameas)
typedef short T2562_same_in_call(const void *,const void *);
#define same_in_call (*(T2562_same_in_call *)sameto)
typedef char * T2563_format_text_call(const char *,...);
#define format_text_call (*(T2563_format_text_call *)spr)
typedef void T2564_updbtv(void *);
#define updbtv (*(T2564_updbtv *)dfaUpdate)
/*
 * The "help" and "?" commands. Without a word the keywords of the command
 * table are listed five to a line, followed by the text ADDHELP. With a word
 * that is "combat", "talking", "items", "moving" or "strategy" its help text
 * is sent; "class" lists the five classes, or with a number (the third word)
 * shows the class ; "spell" lists the spells, or with a part of a name (more
 * than two characters) shows the help text and the costs of the spells that
 * start so; any other word that names a command shows the help text of that
 * command.
 * Original address: 0x0040FA1C.
 */
void show_help(void)
{
  int found;               
  int cmdno;               
  char* spell;             
  struct mutcmd_user* cmd; 
  struct mutlevel* level;  
  struct mutclass* class;  
  char lowname[20];        
  int j;                   
  int i;                   

  if (num_words < 2) {
    
    j = 0;
    prf((game_text_base + 2591), (game_text_base + 288));
    for (i = 0; cmd_count > i; i++) {
      if (cmd_tab[i].help_msg > -1) {
        prf((game_text_base + 2605), (game_text_base + 350), cmd_tab[i].name);
        j++;
        if (j > 4) {
          prf((game_text_base + 20));
          j = 0;
        }
      }
    }
    setmbk(msg_file);
    prf((game_text_base + 257), (game_text_base + 358));
    prfmsg(ADDHELP);
    prf((game_text_base + 257), (game_text_base + 2556));
    flush_starred_output(cur_user);
  } else {
    prf((game_text_base + 20));
    if (sameas(&word_buf[200], (game_text_base + 2615))) {
      send_game_message(cur_user, HLPCOMBT);
    } else if (sameas(&word_buf[200], (game_text_base + 2622))) {
      send_game_message(cur_user, HLPTALK);
    } else if (sameas(&word_buf[200], (game_text_base + 1037))) {
      send_game_message(cur_user, HLPITEMS);
    } else if (sameas(&word_buf[200], (game_text_base + 2630))) {
      send_game_message(cur_user, HLPMOVE);
    } else if (sameas(&word_buf[200], (game_text_base + 2637))) {
      send_game_message(cur_user, HLPSTRAT);
    }
    if (sameas(&word_buf[200], (game_text_base + 2646))) {
      if (num_words < 3) {
        
        prf((game_text_base + 20));
        for (i = 0; i < 5; i++) {
          prf((game_text_base + 1561), i + 1, class_tab[i].title);
        }
        prf((game_text_base + 20));
        send_game_message(cur_user, HLPPCLA);
      } else {
        i = atol(&word_buf[400]);
        i--;
        if (i > -1 && i < 5) {
          class = &class_tab[i];
          level = &level_tab[i];
          prf((game_text_base + 2652), (game_text_base + 350), (game_text_base + 288),
              class->title);
          
          prf((game_text_base + 2674), (game_text_base + 358), (game_text_base + 288),
              class->strength);
          prf((game_text_base + 2699), (game_text_base + 358), (game_text_base + 288),
              class->intelligence);
          prf((game_text_base + 2724), (game_text_base + 358), (game_text_base + 288),
              class->wisdom);
          prf((game_text_base + 2749), (game_text_base + 358), (game_text_base + 288),
              class->dexterity);
          prf((game_text_base + 2774), (game_text_base + 358), (game_text_base + 288),
              class->constitution);
          prf((game_text_base + 2799), (game_text_base + 358), (game_text_base + 288),
              class->charisma);
          prf((game_text_base + 2824), (game_text_base + 358), (game_text_base + 288),
              class->ion_use);
          prf((game_text_base + 20));
          prf((game_text_base + 2849),
              (game_text_base + 350));
          
          for (j = 0; j < 10; j++) {
            if (level->gain[7][j] < 0) {
              spell = (game_text_base + 21);
            } else {
              spell = spell_tab[level->gain[7][j]].name;
            }
            prf((game_text_base + 2917), (game_text_base + 288), j + 2);
            prf((game_text_base + 2928), spr((game_text_base + 770), level->points_needed[j]));
            prf((game_text_base + 2935), level->gain[0][j]);
            prf((game_text_base + 2935), level->gain[1][j]);
            prf((game_text_base + 2935), level->gain[2][j]);
            prf((game_text_base + 2935), level->gain[3][j]);
            prf((game_text_base + 2935), level->gain[4][j]);
            prf((game_text_base + 2935), level->gain[5][j]);
            prf((game_text_base + 2935), level->gain[6][j]);
            prf((game_text_base + 284), spell);
          }
          flush_starred_output(cur_user);
        } else {
          send_game_message(cur_user, NOCLAS);
        }
      }
    } else if (sameas(&word_buf[200], (game_text_base + 2940))) {
      if (num_words == 2) {
        
        setmbk(msg_file);
        prf((game_text_base + 257), (game_text_base + 350));
        prfmsg(HLPSPELL);
        j = 0;
        for (i = 0; spell_count > i; i++) {
          prf((game_text_base + 2946), (game_text_base + 358), spell_tab[i].name);
          j++;
          if (j > 3) {
            prf((game_text_base + 20));
            j = 0;
          }
        }
        prf((game_text_base + 20));
        flush_starred_output(cur_user);
      } else if (num_words == 3) {
        found = 0;
        
        if (strlen(&word_buf[400]) > 2) {
          setmbk(msg_file);
          for (i = 0; spell_count > i; i++) {
            setmem(lowname, 20, 0);
            for (j = 0; strlen(spell_tab[i].name) > j; j++) {
              lowname[j] = tolower(spell_tab[i].name[j]);
            }
            if (strncmp(&word_buf[400], lowname, strlen(&word_buf[400])) == 0) {
              prfmsg(spell_tab[i].help_msg);
              prf((game_text_base + 2955), (game_text_base + 358),
                  (game_text_base + 288), spr((game_text_base + 770), spell_tab[i].cast_cost));
              prf((game_text_base + 2987),
                  (game_text_base + 358), (game_text_base + 288), spr((game_text_base + 770), spell_tab[i].upkeep));
              flush_starred_output(cur_user);
              found = 1;
              i = spell_count;
            }
          }
        }
        if (found == 0) {
          send_game_message(cur_user, NOHELP);
        }
      }
    } else {
      
      if ((cmdno = find_command_by_name(&word_buf[200])) > -1) {
        cmd = &cmd_tab[cmdno];
        cmd_help_msg = cmd->help_msg;
        reply_what();
      } else {
        send_game_message(cur_user, NOHELP);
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
#undef game_text_base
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

/* 0x0041014E  toggle_blurbs */
#include "nt_port.h"
#include "messages.h"
extern char text_incomming_blurbs_text[];
extern char text_on[];
extern char text_off[];
typedef long T2565_absbtv(void);
#define absbtv (*(T2565_absbtv *)dfaAbs)
typedef char* T2566_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2566_article_for_word_call *)article_for_word)
typedef void T2567_clsbtv(BTVFILE *);
#define clsbtv (*(T2567_clsbtv *)dfaClose)
typedef int T2568_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2568_daily_demo_and_reset *)count_demo_logon)
typedef void T2569_delbtv(void);
#define delbtv (*(T2569_delbtv *)dfaDelete)
typedef short T2570_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2570_dfa_anp *)dfaAcqNPLock)
typedef void T2571_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2571_dfa_gab *)dfaGetAbsLock)
typedef short T2572_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2572_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2573_dfa_open(const char *,short,int);
#define dfa_open (*(T2573_dfa_open *)dfaOpen)
typedef void T2574_dfa_update_v(void *,int);
#define dfa_update_v (*(T2574_dfa_update_v *)dfaUpdateV)
typedef int T2575_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2575_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2576_spell_table_view[64];
#define spell_table_view ((T2576_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2577_empty_utility_text;
#define empty_utility_text ((T2577_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2578_decimal_number_format_view;
#define decimal_number_format_view ((T2578_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2579_unowned_shop_text;
#define unowned_shop_text ((T2579_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2580_item_count_view;
#define item_count_view (*(T2580_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2581_current_player_view;
#define current_player_view (*(T2581_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2582_item_table_view;
#define item_table_view (*(T2582_item_table_view *)((char *)&item_table + 0))
typedef char T2583_shop_key_view;
#define shop_key_view ((T2583_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2584_shop_owner_view;
#define shop_owner_view ((T2584_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2585_shop_markup_view;
#define shop_markup_view (*(T2585_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2586_shop_markdown_view;
#define shop_markdown_view (*(T2586_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2587_default_markup_view;
#define default_markup_view (*(T2587_default_markup_view *)((char *)option_val + 16))
typedef int T2588_default_markdown_view;
#define default_markdown_view (*(T2588_default_markdown_view *)((char *)option_val + 20))
typedef int T2589_shop_file_view;
#define shop_file_view (*(T2589_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2590_getmsg(int);
#define getmsg (*(T2590_getmsg *)getMsgBlk)
typedef void T2591_insbtv(void *);
#define insbtv (*(T2591_insbtv *)dfaInsert)
typedef long T2592_item_rating_call(int item, int amount);
#define item_rating_call (*(T2592_item_rating_call *)item_rating)
typedef long T2593_lrand(void);
#define lrand (*(T2593_lrand *)_lrand)
typedef int T2594_master_year;
#define master_year (*(T2594_master_year *)((char *)year_key + 4))
typedef void *T2595_note_file;
#define note_file (*(T2595_note_file *)((char *)&linkhd_file + 0))
typedef short T2596_qnpbtv(int);
#define qnpbtv (*(T2596_qnpbtv *)dfaQueryNP)
typedef short T2597_qrybtv(const void *,int,int);
#define qrybtv (*(T2597_qrybtv *)dfaQuery)
typedef void T2598_setbtv(BTVFILE *);
#define setbtv (*(T2598_setbtv *)dfaSetBlk)
typedef int T2599_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2599_shop_price_percent_call *)shop_price_percent)
typedef char* T2600_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2600_signed_two_digits_call *)signed_two_digits)
typedef char * T2601_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2601_room_key_text_call *)room_key_text)
typedef void * T2602_memset_call(void *,int,unsigned);
#define memset_call (*(T2602_memset_call *)memset)
typedef void * T2603_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2603_strncpy_call *)strncpy)
typedef int T2604_toupper_call(int);
#define toupper_call (*(T2604_toupper_call *)toupper)
typedef void * T2605_strcpy_call(void *,const void *);
#define strcpy_call (*(T2605_strcpy_call *)strcpy)
typedef short T2606_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2606_dfa_query_call *)dfaQuery)
typedef void T2607_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2607_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2608_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2608_dfa_set_block_call *)dfaSetBlk)
typedef int T2609_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2609_dfa_absolute_position_call *)dfaAbs)
typedef void T2610_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2610_show_console_status_call *)shocst)
typedef short T2611_same_as_call(const void *,const void *);
#define same_as_call (*(T2611_same_as_call *)sameas)
typedef short T2612_same_in_call(const void *,const void *);
#define same_in_call (*(T2612_same_in_call *)sameto)
typedef char * T2613_format_text_call(const char *,...);
#define format_text_call (*(T2613_format_text_call *)spr)
typedef void T2614_updbtv(void *);
#define updbtv (*(T2614_updbtv *)dfaUpdate)
/*
 * The "blurb" command: switches the player's incoming blurbs on or off and
 * says which.
 * Original address: 0x0041014E.
 */
void toggle_blurbs(void)
{
  if ((cur_plr->option_bits & 32) != 0 ? (cur_plr->option_bits &= ~32L)
                                       : (cur_plr->option_bits |= 32L)) {
  }
  prf(text_incomming_blurbs_text, (cur_plr->option_bits & 32) != 0 ? text_on : text_off);
  flush_starred_output(cur_user);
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

/* 0x004101BB  toggle_deaf */
#include "nt_port.h"
#include "messages.h"
extern char text_text_deaf[];
extern char text_you_re_now[];
extern char text_you_re_no_longer[];
typedef long T2615_absbtv(void);
#define absbtv (*(T2615_absbtv *)dfaAbs)
typedef char* T2616_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2616_article_for_word_call *)article_for_word)
typedef void T2617_clsbtv(BTVFILE *);
#define clsbtv (*(T2617_clsbtv *)dfaClose)
typedef int T2618_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2618_daily_demo_and_reset *)count_demo_logon)
typedef void T2619_delbtv(void);
#define delbtv (*(T2619_delbtv *)dfaDelete)
typedef short T2620_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2620_dfa_anp *)dfaAcqNPLock)
typedef void T2621_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2621_dfa_gab *)dfaGetAbsLock)
typedef short T2622_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2622_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2623_dfa_open(const char *,short,int);
#define dfa_open (*(T2623_dfa_open *)dfaOpen)
typedef void T2624_dfa_update_v(void *,int);
#define dfa_update_v (*(T2624_dfa_update_v *)dfaUpdateV)
typedef int T2625_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2625_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2626_spell_table_view[64];
#define spell_table_view ((T2626_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2627_empty_utility_text;
#define empty_utility_text ((T2627_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2628_decimal_number_format_view;
#define decimal_number_format_view ((T2628_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2629_unowned_shop_text;
#define unowned_shop_text ((T2629_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2630_item_count_view;
#define item_count_view (*(T2630_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2631_current_player_view;
#define current_player_view (*(T2631_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2632_item_table_view;
#define item_table_view (*(T2632_item_table_view *)((char *)&item_table + 0))
typedef char T2633_shop_key_view;
#define shop_key_view ((T2633_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2634_shop_owner_view;
#define shop_owner_view ((T2634_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2635_shop_markup_view;
#define shop_markup_view (*(T2635_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2636_shop_markdown_view;
#define shop_markdown_view (*(T2636_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2637_default_markup_view;
#define default_markup_view (*(T2637_default_markup_view *)((char *)option_val + 16))
typedef int T2638_default_markdown_view;
#define default_markdown_view (*(T2638_default_markdown_view *)((char *)option_val + 20))
typedef int T2639_shop_file_view;
#define shop_file_view (*(T2639_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2640_getmsg(int);
#define getmsg (*(T2640_getmsg *)getMsgBlk)
typedef void T2641_insbtv(void *);
#define insbtv (*(T2641_insbtv *)dfaInsert)
typedef long T2642_item_rating_call(int item, int amount);
#define item_rating_call (*(T2642_item_rating_call *)item_rating)
typedef long T2643_lrand(void);
#define lrand (*(T2643_lrand *)_lrand)
typedef int T2644_master_year;
#define master_year (*(T2644_master_year *)((char *)year_key + 4))
typedef void *T2645_note_file;
#define note_file (*(T2645_note_file *)((char *)&linkhd_file + 0))
typedef short T2646_qnpbtv(int);
#define qnpbtv (*(T2646_qnpbtv *)dfaQueryNP)
typedef short T2647_qrybtv(const void *,int,int);
#define qrybtv (*(T2647_qrybtv *)dfaQuery)
typedef void T2648_setbtv(BTVFILE *);
#define setbtv (*(T2648_setbtv *)dfaSetBlk)
typedef int T2649_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2649_shop_price_percent_call *)shop_price_percent)
typedef char* T2650_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2650_signed_two_digits_call *)signed_two_digits)
typedef char * T2651_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2651_room_key_text_call *)room_key_text)
typedef void * T2652_memset_call(void *,int,unsigned);
#define memset_call (*(T2652_memset_call *)memset)
typedef void * T2653_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2653_strncpy_call *)strncpy)
typedef int T2654_toupper_call(int);
#define toupper_call (*(T2654_toupper_call *)toupper)
typedef void * T2655_strcpy_call(void *,const void *);
#define strcpy_call (*(T2655_strcpy_call *)strcpy)
typedef short T2656_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2656_dfa_query_call *)dfaQuery)
typedef void T2657_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2657_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2658_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2658_dfa_set_block_call *)dfaSetBlk)
typedef int T2659_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2659_dfa_absolute_position_call *)dfaAbs)
typedef void T2660_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2660_show_console_status_call *)shocst)
typedef short T2661_same_as_call(const void *,const void *);
#define same_as_call (*(T2661_same_as_call *)sameas)
typedef short T2662_same_in_call(const void *,const void *);
#define same_in_call (*(T2662_same_in_call *)sameto)
typedef char * T2663_format_text_call(const char *,...);
#define format_text_call (*(T2663_format_text_call *)spr)
typedef void T2664_updbtv(void *);
#define updbtv (*(T2664_updbtv *)dfaUpdate)
/*
 * The "deaf" command: switches the player's deafness on or off and says
 * which.
 * Original address: 0x004101BB.
 */
void toggle_deaf(void)
{
  if ((cur_plr->option_bits & 16) != 0 ? (cur_plr->option_bits &= ~16L)
                                       : (cur_plr->option_bits |= 16L)) {
  }
  prf(text_text_deaf,
      (cur_plr->option_bits & 16) != 0 ? text_you_re_now : text_you_re_no_longer);
  flush_starred_output(cur_user);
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

/* 0x00410228  show_score */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
extern char text_number_5[];
typedef long T2665_absbtv(void);
#define absbtv (*(T2665_absbtv *)dfaAbs)
typedef char* T2666_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2666_article_for_word_call *)article_for_word)
typedef void T2667_clsbtv(BTVFILE *);
#define clsbtv (*(T2667_clsbtv *)dfaClose)
typedef int T2668_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2668_daily_demo_and_reset *)count_demo_logon)
typedef void T2669_delbtv(void);
#define delbtv (*(T2669_delbtv *)dfaDelete)
typedef short T2670_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2670_dfa_anp *)dfaAcqNPLock)
typedef void T2671_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2671_dfa_gab *)dfaGetAbsLock)
typedef short T2672_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2672_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2673_dfa_open(const char *,short,int);
#define dfa_open (*(T2673_dfa_open *)dfaOpen)
typedef void T2674_dfa_update_v(void *,int);
#define dfa_update_v (*(T2674_dfa_update_v *)dfaUpdateV)
typedef int T2675_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2675_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2676_spell_table_view[64];
#define spell_table_view ((T2676_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2677_empty_utility_text;
#define empty_utility_text ((T2677_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2678_decimal_number_format_view;
#define decimal_number_format_view ((T2678_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2679_unowned_shop_text;
#define unowned_shop_text ((T2679_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2680_item_count_view;
#define item_count_view (*(T2680_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2681_current_player_view;
#define current_player_view (*(T2681_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2682_item_table_view;
#define item_table_view (*(T2682_item_table_view *)((char *)&item_table + 0))
typedef char T2683_shop_key_view;
#define shop_key_view ((T2683_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2684_shop_owner_view;
#define shop_owner_view ((T2684_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2685_shop_markup_view;
#define shop_markup_view (*(T2685_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2686_shop_markdown_view;
#define shop_markdown_view (*(T2686_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2687_default_markup_view;
#define default_markup_view (*(T2687_default_markup_view *)((char *)option_val + 16))
typedef int T2688_default_markdown_view;
#define default_markdown_view (*(T2688_default_markdown_view *)((char *)option_val + 20))
typedef int T2689_shop_file_view;
#define shop_file_view (*(T2689_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2690_getmsg(int);
#define getmsg (*(T2690_getmsg *)getMsgBlk)
typedef void T2691_insbtv(void *);
#define insbtv (*(T2691_insbtv *)dfaInsert)
typedef long T2692_item_rating_call(int item, int amount);
#define item_rating_call (*(T2692_item_rating_call *)item_rating)
typedef long T2693_lrand(void);
#define lrand (*(T2693_lrand *)_lrand)
typedef int T2694_master_year;
#define master_year (*(T2694_master_year *)((char *)year_key + 4))
typedef void *T2695_note_file;
#define note_file (*(T2695_note_file *)((char *)&linkhd_file + 0))
typedef short T2696_qnpbtv(int);
#define qnpbtv (*(T2696_qnpbtv *)dfaQueryNP)
typedef short T2697_qrybtv(const void *,int,int);
#define qrybtv (*(T2697_qrybtv *)dfaQuery)
typedef void T2698_setbtv(BTVFILE *);
#define setbtv (*(T2698_setbtv *)dfaSetBlk)
typedef int T2699_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2699_shop_price_percent_call *)shop_price_percent)
typedef char* T2700_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2700_signed_two_digits_call *)signed_two_digits)
typedef char * T2701_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2701_room_key_text_call *)room_key_text)
typedef void * T2702_memset_call(void *,int,unsigned);
#define memset_call (*(T2702_memset_call *)memset)
typedef void * T2703_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2703_strncpy_call *)strncpy)
typedef int T2704_toupper_call(int);
#define toupper_call (*(T2704_toupper_call *)toupper)
typedef void * T2705_strcpy_call(void *,const void *);
#define strcpy_call (*(T2705_strcpy_call *)strcpy)
typedef short T2706_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2706_dfa_query_call *)dfaQuery)
typedef void T2707_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2707_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2708_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2708_dfa_set_block_call *)dfaSetBlk)
typedef int T2709_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2709_dfa_absolute_position_call *)dfaAbs)
typedef void T2710_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2710_show_console_status_call *)shocst)
typedef short T2711_same_as_call(const void *,const void *);
#define same_as_call (*(T2711_same_as_call *)sameas)
typedef short T2712_same_in_call(const void *,const void *);
#define same_in_call (*(T2712_same_in_call *)sameto)
typedef char * T2713_format_text_call(const char *,...);
#define format_text_call (*(T2713_format_text_call *)spr)
typedef void T2714_updbtv(void *);
#define updbtv (*(T2714_updbtv *)dfaUpdate)
/*
 * The "score" command: the player's score, the figure of the player's record
 * in MJWMUTHI, found by the name; 0 when there is none.
 * Original address: 0x00410228.
 */
void show_score(void)
{
  setbtv(high_file);
  if (qrybtv(cur_plr, 0, 55) != 0) {
    gabbtv(&hi_buf, absbtv(), 0);
    send_game_message(cur_user, URSCR, spr(text_number_6, hi_buf.key1));
  } else {
    send_game_message(cur_user, URSCR, spr(text_number_5, 0));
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

/* 0x004102AE  buy_credits */
#include "nt_port.h"
#include "messages.h"
extern char text_credit[];
extern char text_the_shop_keeper_just_laughs_at_you[];
extern char text_mutants_text_bought_number_credits_mutants[];
extern char text_number_6[];
extern char text_credits_2[];
typedef long T2715_absbtv(void);
#define absbtv (*(T2715_absbtv *)dfaAbs)
typedef char* T2716_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2716_article_for_word_call *)article_for_word)
typedef void T2717_clsbtv(BTVFILE *);
#define clsbtv (*(T2717_clsbtv *)dfaClose)
typedef int T2718_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2718_daily_demo_and_reset *)count_demo_logon)
typedef void T2719_delbtv(void);
#define delbtv (*(T2719_delbtv *)dfaDelete)
typedef short T2720_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2720_dfa_anp *)dfaAcqNPLock)
typedef void T2721_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2721_dfa_gab *)dfaGetAbsLock)
typedef short T2722_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2722_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2723_dfa_open(const char *,short,int);
#define dfa_open (*(T2723_dfa_open *)dfaOpen)
typedef void T2724_dfa_update_v(void *,int);
#define dfa_update_v (*(T2724_dfa_update_v *)dfaUpdateV)
typedef int T2725_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2725_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2726_spell_table_view[64];
#define spell_table_view ((T2726_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2727_empty_utility_text;
#define empty_utility_text ((T2727_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2728_decimal_number_format_view;
#define decimal_number_format_view ((T2728_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2729_unowned_shop_text;
#define unowned_shop_text ((T2729_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2730_item_count_view;
#define item_count_view (*(T2730_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2731_current_player_view;
#define current_player_view (*(T2731_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2732_item_table_view;
#define item_table_view (*(T2732_item_table_view *)((char *)&item_table + 0))
typedef char T2733_shop_key_view;
#define shop_key_view ((T2733_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2734_shop_owner_view;
#define shop_owner_view ((T2734_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2735_shop_markup_view;
#define shop_markup_view (*(T2735_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2736_shop_markdown_view;
#define shop_markdown_view (*(T2736_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2737_default_markup_view;
#define default_markup_view (*(T2737_default_markup_view *)((char *)option_val + 16))
typedef int T2738_default_markdown_view;
#define default_markdown_view (*(T2738_default_markdown_view *)((char *)option_val + 20))
typedef int T2739_shop_file_view;
#define shop_file_view (*(T2739_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2740_getmsg(int);
#define getmsg (*(T2740_getmsg *)getMsgBlk)
typedef void T2741_insbtv(void *);
#define insbtv (*(T2741_insbtv *)dfaInsert)
typedef long T2742_item_rating_call(int item, int amount);
#define item_rating_call (*(T2742_item_rating_call *)item_rating)
typedef long T2743_lrand(void);
#define lrand (*(T2743_lrand *)_lrand)
typedef int T2744_master_year;
#define master_year (*(T2744_master_year *)((char *)year_key + 4))
typedef void *T2745_note_file;
#define note_file (*(T2745_note_file *)((char *)&linkhd_file + 0))
typedef short T2746_qnpbtv(int);
#define qnpbtv (*(T2746_qnpbtv *)dfaQueryNP)
typedef short T2747_qrybtv(const void *,int,int);
#define qrybtv (*(T2747_qrybtv *)dfaQuery)
typedef void T2748_setbtv(BTVFILE *);
#define setbtv (*(T2748_setbtv *)dfaSetBlk)
typedef int T2749_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2749_shop_price_percent_call *)shop_price_percent)
typedef char* T2750_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2750_signed_two_digits_call *)signed_two_digits)
typedef char * T2751_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2751_room_key_text_call *)room_key_text)
typedef void * T2752_memset_call(void *,int,unsigned);
#define memset_call (*(T2752_memset_call *)memset)
typedef void * T2753_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2753_strncpy_call *)strncpy)
typedef int T2754_toupper_call(int);
#define toupper_call (*(T2754_toupper_call *)toupper)
typedef void * T2755_strcpy_call(void *,const void *);
#define strcpy_call (*(T2755_strcpy_call *)strcpy)
typedef short T2756_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2756_dfa_query_call *)dfaQuery)
typedef void T2757_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2757_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2758_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2758_dfa_set_block_call *)dfaSetBlk)
typedef int T2759_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2759_dfa_absolute_position_call *)dfaAbs)
typedef void T2760_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2760_show_console_status_call *)shocst)
typedef short T2761_same_as_call(const void *,const void *);
#define same_as_call (*(T2761_same_as_call *)sameas)
typedef short T2762_same_in_call(const void *,const void *);
#define same_in_call (*(T2762_same_in_call *)sameto)
typedef char * T2763_format_text_call(const char *,...);
#define format_text_call (*(T2763_format_text_call *)spr)
typedef void T2764_updbtv(void *);
#define updbtv (*(T2764_updbtv *)dfaUpdate)
/*
 * The "buy credits" part of the buy command (the amount is the third word):
 * the player pays Riblets for user credits. The unit price is the long in
 * option_val[25] (an option of the sysop), and the bill is the price times
 * the amount. The sale needs a caller number inside the user count, a third
 * word, a trading place (room_buf.maint_center above zero) and a price above
 * zero (else NOCREDS, "we're not selling any credits today").
 * Original address: 0x004102AE.
 */
int buy_credits(void)
{
  long amount;    
  long cost;      
  char text[100]; 

  if (cur_user > nterms - 1) { return 0; }
  {
    
    if (num_words < 3) {
      send_game_message(cur_user, HLPCRDS);
    } else if (room_buf.maint_center > 0) {
      
      if (*(long*)&option_val[18] < 1L) {
        send_game_message(cur_user, NOCREDS);
      } else {
        
        amount = atol(&word_buf[400]);
        if (amount < 1L) {
          send_game_message(cur_user, TOLO, text_credit);

        } else {
        cost = amount * *(long*)&option_val[18];
        if (cost < 0L || strlen(&word_buf[400]) > 5) {
          prf(text_the_shop_keeper_just_laughs_at_you);
          flush_starred_output(usrnum);
          return (0);
        }
        
        if (cost < cur_plr->riblets) {
          

          cur_plr->riblets = cur_plr->riblets - cost;
          uacoff(usrnum)->creds = uacoff(cur_user)->creds + amount;
          
          if (option_val[21] == 1) {
            sprintf(text, text_mutants_text_bought_number_credits_mutants,
                    uacoff(cur_user)->userid, amount);
            shocst(text, text);
          }
          send_game_message(cur_user, UBGTCR, spr(text_number_6, amount), text_credits_2);
        } else {
          
          send_game_message(cur_user, ULNEED, spr(text_number_6, cost));
        }
  }
      }
    } else {
      
      send_game_message(cur_user, NOTRADE);
    }
  }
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

/* 0x0041046D  buy_ions */
#define text_ions_2 text_ions_2__4_55
#include "nt_port.h"
#include "messages.h"
extern char text_ion[];
extern char text_you_can_t_buy_that_many_ions_at_once[];
extern char text_sorry_that_would_cost_you_a_ridiculous_amount[];
extern char text_number_6[];
extern char text_ions_2[];
#undef text_ions_2
typedef long T2765_absbtv(void);
#define absbtv (*(T2765_absbtv *)dfaAbs)
typedef char* T2766_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2766_article_for_word_call *)article_for_word)
typedef void T2767_clsbtv(BTVFILE *);
#define clsbtv (*(T2767_clsbtv *)dfaClose)
typedef int T2768_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2768_daily_demo_and_reset *)count_demo_logon)
typedef void T2769_delbtv(void);
#define delbtv (*(T2769_delbtv *)dfaDelete)
typedef short T2770_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2770_dfa_anp *)dfaAcqNPLock)
typedef void T2771_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2771_dfa_gab *)dfaGetAbsLock)
typedef short T2772_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2772_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2773_dfa_open(const char *,short,int);
#define dfa_open (*(T2773_dfa_open *)dfaOpen)
typedef void T2774_dfa_update_v(void *,int);
#define dfa_update_v (*(T2774_dfa_update_v *)dfaUpdateV)
typedef int T2775_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2775_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2776_spell_table_view[64];
#define spell_table_view ((T2776_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2777_empty_utility_text;
#define empty_utility_text ((T2777_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2778_decimal_number_format_view;
#define decimal_number_format_view ((T2778_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2779_unowned_shop_text;
#define unowned_shop_text ((T2779_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2780_item_count_view;
#define item_count_view (*(T2780_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2781_current_player_view;
#define current_player_view (*(T2781_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2782_item_table_view;
#define item_table_view (*(T2782_item_table_view *)((char *)&item_table + 0))
typedef char T2783_shop_key_view;
#define shop_key_view ((T2783_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2784_shop_owner_view;
#define shop_owner_view ((T2784_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2785_shop_markup_view;
#define shop_markup_view (*(T2785_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2786_shop_markdown_view;
#define shop_markdown_view (*(T2786_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2787_default_markup_view;
#define default_markup_view (*(T2787_default_markup_view *)((char *)option_val + 16))
typedef int T2788_default_markdown_view;
#define default_markdown_view (*(T2788_default_markdown_view *)((char *)option_val + 20))
typedef int T2789_shop_file_view;
#define shop_file_view (*(T2789_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2790_getmsg(int);
#define getmsg (*(T2790_getmsg *)getMsgBlk)
typedef void T2791_insbtv(void *);
#define insbtv (*(T2791_insbtv *)dfaInsert)
typedef long T2792_item_rating_call(int item, int amount);
#define item_rating_call (*(T2792_item_rating_call *)item_rating)
typedef long T2793_lrand(void);
#define lrand (*(T2793_lrand *)_lrand)
typedef int T2794_master_year;
#define master_year (*(T2794_master_year *)((char *)year_key + 4))
typedef void *T2795_note_file;
#define note_file (*(T2795_note_file *)((char *)&linkhd_file + 0))
typedef short T2796_qnpbtv(int);
#define qnpbtv (*(T2796_qnpbtv *)dfaQueryNP)
typedef short T2797_qrybtv(const void *,int,int);
#define qrybtv (*(T2797_qrybtv *)dfaQuery)
typedef void T2798_setbtv(BTVFILE *);
#define setbtv (*(T2798_setbtv *)dfaSetBlk)
typedef int T2799_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2799_shop_price_percent_call *)shop_price_percent)
typedef char* T2800_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2800_signed_two_digits_call *)signed_two_digits)
extern char text_text_casting_cost_text_text_ions[];
typedef char T2801_text_ions_2;
#define text_ions_2 ((T2801_text_ions_2 *)((char *)text_text_casting_cost_text_text_ions + 27))
typedef char * T2802_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2802_room_key_text_call *)room_key_text)
typedef void * T2803_memset_call(void *,int,unsigned);
#define memset_call (*(T2803_memset_call *)memset)
typedef void * T2804_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2804_strncpy_call *)strncpy)
typedef int T2805_toupper_call(int);
#define toupper_call (*(T2805_toupper_call *)toupper)
typedef void * T2806_strcpy_call(void *,const void *);
#define strcpy_call (*(T2806_strcpy_call *)strcpy)
typedef short T2807_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2807_dfa_query_call *)dfaQuery)
typedef void T2808_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2808_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2809_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2809_dfa_set_block_call *)dfaSetBlk)
typedef int T2810_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2810_dfa_absolute_position_call *)dfaAbs)
typedef void T2811_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2811_show_console_status_call *)shocst)
typedef short T2812_same_as_call(const void *,const void *);
#define same_as_call (*(T2812_same_as_call *)sameas)
typedef short T2813_same_in_call(const void *,const void *);
#define same_in_call (*(T2813_same_in_call *)sameto)
typedef char * T2814_format_text_call(const char *,...);
#define format_text_call (*(T2814_format_text_call *)spr)
typedef void T2815_updbtv(void *);
#define updbtv (*(T2815_updbtv *)dfaUpdate)
/*
 * The "buy ions" part of the buy command: the same sale as buy_credits for
 * ions , at the price per ion in option_val[27] (option_val[27]). No caller
 * test, no audit line. An amount of more than six digits says "You can't buy
 * that many ions at once!
 * Original address: 0x0041046D.
 */
int buy_ions(void)
{
  long amount; 
  long cost;   

  if (num_words < 3) {
    send_game_message(cur_user, HLPIONS);
  } else if (room_buf.maint_center > 0) {
    amount = atol(&word_buf[400]);
    if (amount < 1L) {
      send_game_message(cur_user, TOLO, text_ion);

    } else {
    if (strlen(&word_buf[400]) > 6) {
      prf(text_you_can_t_buy_that_many_ions_at_once);
      flush_starred_output(cur_user);
      return (0);
    }
    cost = amount * *(long*)&option_val[19];
    if (cost < 0L) {
      prf(text_sorry_that_would_cost_you_a_ridiculous_amount);
      flush_starred_output(usrnum);
      return (0);
    }
    
    if (cost < cur_plr->riblets) {
      cur_plr->riblets = cur_plr->riblets - cost;
      
      cur_plr->ions = cur_plr->ions + amount;
      send_game_message(cur_user, UBGTCR, spr(text_number_6, amount), text_ions_2);
    } else {
      send_game_message(cur_user, ULNEED, spr(text_number_6, cost));
    }
  }
  } else {
    send_game_message(cur_user, NOTRADE);
  }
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
#undef text_ions_2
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

/* 0x004105AD  cure_poison */
#include "nt_port.h"
#include "messages.h"
extern char text_number_6[];
typedef long T2816_absbtv(void);
#define absbtv (*(T2816_absbtv *)dfaAbs)
typedef char* T2817_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2817_article_for_word_call *)article_for_word)
typedef void T2818_clsbtv(BTVFILE *);
#define clsbtv (*(T2818_clsbtv *)dfaClose)
typedef int T2819_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2819_daily_demo_and_reset *)count_demo_logon)
typedef void T2820_delbtv(void);
#define delbtv (*(T2820_delbtv *)dfaDelete)
typedef short T2821_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2821_dfa_anp *)dfaAcqNPLock)
typedef void T2822_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2822_dfa_gab *)dfaGetAbsLock)
typedef short T2823_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2823_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2824_dfa_open(const char *,short,int);
#define dfa_open (*(T2824_dfa_open *)dfaOpen)
typedef void T2825_dfa_update_v(void *,int);
#define dfa_update_v (*(T2825_dfa_update_v *)dfaUpdateV)
typedef int T2826_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2826_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2827_spell_table_view[64];
#define spell_table_view ((T2827_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2828_empty_utility_text;
#define empty_utility_text ((T2828_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2829_decimal_number_format_view;
#define decimal_number_format_view ((T2829_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2830_unowned_shop_text;
#define unowned_shop_text ((T2830_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2831_item_count_view;
#define item_count_view (*(T2831_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2832_current_player_view;
#define current_player_view (*(T2832_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2833_item_table_view;
#define item_table_view (*(T2833_item_table_view *)((char *)&item_table + 0))
typedef char T2834_shop_key_view;
#define shop_key_view ((T2834_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2835_shop_owner_view;
#define shop_owner_view ((T2835_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2836_shop_markup_view;
#define shop_markup_view (*(T2836_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2837_shop_markdown_view;
#define shop_markdown_view (*(T2837_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2838_default_markup_view;
#define default_markup_view (*(T2838_default_markup_view *)((char *)option_val + 16))
typedef int T2839_default_markdown_view;
#define default_markdown_view (*(T2839_default_markdown_view *)((char *)option_val + 20))
typedef int T2840_shop_file_view;
#define shop_file_view (*(T2840_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2841_getmsg(int);
#define getmsg (*(T2841_getmsg *)getMsgBlk)
typedef void T2842_insbtv(void *);
#define insbtv (*(T2842_insbtv *)dfaInsert)
typedef long T2843_item_rating_call(int item, int amount);
#define item_rating_call (*(T2843_item_rating_call *)item_rating)
typedef long T2844_lrand(void);
#define lrand (*(T2844_lrand *)_lrand)
typedef int T2845_master_year;
#define master_year (*(T2845_master_year *)((char *)year_key + 4))
typedef void *T2846_note_file;
#define note_file (*(T2846_note_file *)((char *)&linkhd_file + 0))
typedef short T2847_qnpbtv(int);
#define qnpbtv (*(T2847_qnpbtv *)dfaQueryNP)
typedef short T2848_qrybtv(const void *,int,int);
#define qrybtv (*(T2848_qrybtv *)dfaQuery)
typedef void T2849_setbtv(BTVFILE *);
#define setbtv (*(T2849_setbtv *)dfaSetBlk)
typedef int T2850_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2850_shop_price_percent_call *)shop_price_percent)
typedef char* T2851_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2851_signed_two_digits_call *)signed_two_digits)
typedef char * T2852_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2852_room_key_text_call *)room_key_text)
typedef void * T2853_memset_call(void *,int,unsigned);
#define memset_call (*(T2853_memset_call *)memset)
typedef void * T2854_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2854_strncpy_call *)strncpy)
typedef int T2855_toupper_call(int);
#define toupper_call (*(T2855_toupper_call *)toupper)
typedef void * T2856_strcpy_call(void *,const void *);
#define strcpy_call (*(T2856_strcpy_call *)strcpy)
typedef short T2857_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2857_dfa_query_call *)dfaQuery)
typedef void T2858_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2858_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2859_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2859_dfa_set_block_call *)dfaSetBlk)
typedef int T2860_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2860_dfa_absolute_position_call *)dfaAbs)
typedef void T2861_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2861_show_console_status_call *)shocst)
typedef short T2862_same_as_call(const void *,const void *);
#define same_as_call (*(T2862_same_as_call *)sameas)
typedef short T2863_same_in_call(const void *,const void *);
#define same_in_call (*(T2863_same_in_call *)sameto)
typedef char * T2864_format_text_call(const char *,...);
#define format_text_call (*(T2864_format_text_call *)spr)
typedef void T2865_updbtv(void *);
#define updbtv (*(T2865_updbtv *)dfaUpdate)
/*
 * The maintenance guy who cures poison (a command that needs a trading
 * place): the bill is 100 times the poison word times the level . Nothing to
 * cure says NOTPO; with one word only the price is quoted (CURTOT); too few
 * Riblets say CURNE (with the price); otherwise the Riblets are paid, the
 * poison is cleared and CURED says so.
 * Original address: 0x004105AD.
 */
void cure_poison(void)
{
  long cost; 

  
  if (room_buf.maint_center > 0) {
    
    cost = 100L * (cur_plr->poison * cur_plr->level);
    
    if (cost == 0L) {
      send_game_message(cur_user, NOTPO);
    } else if (num_words == 1) {
      
      send_game_message(cur_user, CURTOT, spr(text_number_6, cost));
    } else if (cur_plr->riblets < cost) {
      
      send_game_message(cur_user, CURNE, spr(text_number_6, cost));
    } else {
      
      cur_plr->riblets -= cost;
      cur_plr->poison = 0;
      send_game_message(cur_user, CURED);
    }
  } else {
    
    send_game_message(cur_user, NOTRADE);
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

/* 0x00410694  scan_year_slots */
#include "nt_port.h"
#include "messages.h"
extern char text_number_number[];
typedef long T2866_absbtv(void);
#define absbtv (*(T2866_absbtv *)dfaAbs)
typedef char* T2867_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2867_article_for_word_call *)article_for_word)
typedef void T2868_clsbtv(BTVFILE *);
#define clsbtv (*(T2868_clsbtv *)dfaClose)
typedef int T2869_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2869_daily_demo_and_reset *)count_demo_logon)
typedef void T2870_delbtv(void);
#define delbtv (*(T2870_delbtv *)dfaDelete)
typedef short T2871_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2871_dfa_anp *)dfaAcqNPLock)
typedef void T2872_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2872_dfa_gab *)dfaGetAbsLock)
typedef short T2873_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2873_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2874_dfa_open(const char *,short,int);
#define dfa_open (*(T2874_dfa_open *)dfaOpen)
typedef void T2875_dfa_update_v(void *,int);
#define dfa_update_v (*(T2875_dfa_update_v *)dfaUpdateV)
typedef int T2876_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2876_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2877_spell_table_view[64];
#define spell_table_view ((T2877_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2878_empty_utility_text;
#define empty_utility_text ((T2878_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2879_decimal_number_format_view;
#define decimal_number_format_view ((T2879_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2880_unowned_shop_text;
#define unowned_shop_text ((T2880_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2881_item_count_view;
#define item_count_view (*(T2881_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2882_current_player_view;
#define current_player_view (*(T2882_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2883_item_table_view;
#define item_table_view (*(T2883_item_table_view *)((char *)&item_table + 0))
typedef char T2884_shop_key_view;
#define shop_key_view ((T2884_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2885_shop_owner_view;
#define shop_owner_view ((T2885_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2886_shop_markup_view;
#define shop_markup_view (*(T2886_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2887_shop_markdown_view;
#define shop_markdown_view (*(T2887_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2888_default_markup_view;
#define default_markup_view (*(T2888_default_markup_view *)((char *)option_val + 16))
typedef int T2889_default_markdown_view;
#define default_markdown_view (*(T2889_default_markdown_view *)((char *)option_val + 20))
typedef int T2890_shop_file_view;
#define shop_file_view (*(T2890_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2891_getmsg(int);
#define getmsg (*(T2891_getmsg *)getMsgBlk)
typedef void T2892_insbtv(void *);
#define insbtv (*(T2892_insbtv *)dfaInsert)
typedef long T2893_item_rating_call(int item, int amount);
#define item_rating_call (*(T2893_item_rating_call *)item_rating)
typedef long T2894_lrand(void);
#define lrand (*(T2894_lrand *)_lrand)
typedef int T2895_master_year;
#define master_year (*(T2895_master_year *)((char *)year_key + 4))
typedef void *T2896_note_file;
#define note_file (*(T2896_note_file *)((char *)&linkhd_file + 0))
typedef short T2897_qnpbtv(int);
#define qnpbtv (*(T2897_qnpbtv *)dfaQueryNP)
typedef short T2898_qrybtv(const void *,int,int);
#define qrybtv (*(T2898_qrybtv *)dfaQuery)
typedef void T2899_setbtv(BTVFILE *);
#define setbtv (*(T2899_setbtv *)dfaSetBlk)
typedef int T2900_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2900_shop_price_percent_call *)shop_price_percent)
typedef char* T2901_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2901_signed_two_digits_call *)signed_two_digits)
typedef char * T2902_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2902_room_key_text_call *)room_key_text)
typedef void * T2903_memset_call(void *,int,unsigned);
#define memset_call (*(T2903_memset_call *)memset)
typedef void * T2904_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2904_strncpy_call *)strncpy)
typedef int T2905_toupper_call(int);
#define toupper_call (*(T2905_toupper_call *)toupper)
typedef void * T2906_strcpy_call(void *,const void *);
#define strcpy_call (*(T2906_strcpy_call *)strcpy)
typedef short T2907_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2907_dfa_query_call *)dfaQuery)
typedef void T2908_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2908_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2909_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2909_dfa_set_block_call *)dfaSetBlk)
typedef int T2910_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2910_dfa_absolute_position_call *)dfaAbs)
typedef void T2911_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2911_show_console_status_call *)shocst)
typedef short T2912_same_as_call(const void *,const void *);
#define same_as_call (*(T2912_same_as_call *)sameas)
typedef short T2913_same_in_call(const void *,const void *);
#define same_in_call (*(T2913_same_in_call *)sameto)
typedef char * T2914_format_text_call(const char *,...);
#define format_text_call (*(T2914_format_text_call *)spr)
typedef void T2915_updbtv(void *);
#define updbtv (*(T2915_updbtv *)dfaUpdate)
/*
 * A debugging listing (not reached by any command word): for each of the 79
 * years prints, for every slot of the year record's list of user numbers that
 * holds a negative value, the slot number and the value, and flushes the
 * output.
 * Original address: 0x00410694.
 */
void scan_year_slots(void)
{
  int n; 
  int j; 
  int i; 

  for (i = 0; i < 79; i++) {
    n = find_year_record(i)->count;
    for (j = 0; j < n; j++) {
      if (find_year_record(i)->users[j] < 0) {
        prf(text_number_number, j, find_year_record(i)->users[j]);
      }
    }
  }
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

/* 0x004106F5  shop_sell_price */
#include "nt_port.h"
#include "messages.h"
typedef long T2916_absbtv(void);
#define absbtv (*(T2916_absbtv *)dfaAbs)
typedef char* T2917_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2917_article_for_word_call *)article_for_word)
typedef void T2918_clsbtv(BTVFILE *);
#define clsbtv (*(T2918_clsbtv *)dfaClose)
typedef int T2919_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2919_daily_demo_and_reset *)count_demo_logon)
typedef void T2920_delbtv(void);
#define delbtv (*(T2920_delbtv *)dfaDelete)
typedef short T2921_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2921_dfa_anp *)dfaAcqNPLock)
typedef void T2922_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2922_dfa_gab *)dfaGetAbsLock)
typedef short T2923_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2923_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2924_dfa_open(const char *,short,int);
#define dfa_open (*(T2924_dfa_open *)dfaOpen)
typedef void T2925_dfa_update_v(void *,int);
#define dfa_update_v (*(T2925_dfa_update_v *)dfaUpdateV)
typedef int T2926_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2926_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2927_spell_table_view[64];
#define spell_table_view ((T2927_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2928_empty_utility_text;
#define empty_utility_text ((T2928_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2929_decimal_number_format_view;
#define decimal_number_format_view ((T2929_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2930_unowned_shop_text;
#define unowned_shop_text ((T2930_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2931_item_count_view;
#define item_count_view (*(T2931_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2932_current_player_view;
#define current_player_view (*(T2932_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2933_item_table_view;
#define item_table_view (*(T2933_item_table_view *)((char *)&item_table + 0))
typedef char T2934_shop_key_view;
#define shop_key_view ((T2934_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2935_shop_owner_view;
#define shop_owner_view ((T2935_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2936_shop_markup_view;
#define shop_markup_view (*(T2936_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2937_shop_markdown_view;
#define shop_markdown_view (*(T2937_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2938_default_markup_view;
#define default_markup_view (*(T2938_default_markup_view *)((char *)option_val + 16))
typedef int T2939_default_markdown_view;
#define default_markdown_view (*(T2939_default_markdown_view *)((char *)option_val + 20))
typedef int T2940_shop_file_view;
#define shop_file_view (*(T2940_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2941_getmsg(int);
#define getmsg (*(T2941_getmsg *)getMsgBlk)
typedef void T2942_insbtv(void *);
#define insbtv (*(T2942_insbtv *)dfaInsert)
typedef long T2943_item_rating_call(int item, int amount);
#define item_rating_call (*(T2943_item_rating_call *)item_rating)
typedef long T2944_lrand(void);
#define lrand (*(T2944_lrand *)_lrand)
typedef int T2945_master_year;
#define master_year (*(T2945_master_year *)((char *)year_key + 4))
typedef void *T2946_note_file;
#define note_file (*(T2946_note_file *)((char *)&linkhd_file + 0))
typedef short T2947_qnpbtv(int);
#define qnpbtv (*(T2947_qnpbtv *)dfaQueryNP)
typedef short T2948_qrybtv(const void *,int,int);
#define qrybtv (*(T2948_qrybtv *)dfaQuery)
typedef void T2949_setbtv(BTVFILE *);
#define setbtv (*(T2949_setbtv *)dfaSetBlk)
typedef int T2950_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2950_shop_price_percent_call *)shop_price_percent)
typedef char* T2951_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2951_signed_two_digits_call *)signed_two_digits)
typedef char * T2952_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2952_room_key_text_call *)room_key_text)
typedef void * T2953_memset_call(void *,int,unsigned);
#define memset_call (*(T2953_memset_call *)memset)
typedef void * T2954_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2954_strncpy_call *)strncpy)
typedef int T2955_toupper_call(int);
#define toupper_call (*(T2955_toupper_call *)toupper)
typedef void * T2956_strcpy_call(void *,const void *);
#define strcpy_call (*(T2956_strcpy_call *)strcpy)
typedef short T2957_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2957_dfa_query_call *)dfaQuery)
typedef void T2958_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2958_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2959_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2959_dfa_set_block_call *)dfaSetBlk)
typedef int T2960_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2960_dfa_absolute_position_call *)dfaAbs)
typedef void T2961_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2961_show_console_status_call *)shocst)
typedef short T2962_same_as_call(const void *,const void *);
#define same_as_call (*(T2962_same_as_call *)sameas)
typedef short T2963_same_in_call(const void *,const void *);
#define same_in_call (*(T2963_same_in_call *)sameto)
typedef char * T2964_format_text_call(const char *,...);
#define format_text_call (*(T2964_format_text_call *)spr)
typedef void T2965_updbtv(void *);
#define updbtv (*(T2965_updbtv *)dfaUpdate)
/*
 * The price of an item in a shop (amount is the amount, item the item): the
 * list price plus twice the list price times the shop's percentage (a long
 * computation), then a second price worked out in floating point the same
 * way. If the floating-point price is above 50,000,000 the price is set to
 * 50,000,000; a negative price becomes zero. (sic) The floating-point result
 * only decides the cap.
 * Original address: 0x004106F5.
 */

long shop_sell_price(
                            int amount, 
                            int item)
{
  long price; 
  double d;   

  price = item_price(amount, item);
  price = price + (price * shop_price_percent_call(1) / 100L) * 2;
  d = item_price(amount, item);
  d = shop_price_percent_call(1) * d / 100.0 * 2.0 + d;
  if (d > 50000000.0) {
    price = 50000000L;
  }
  if (price < 0L) {
    price = 0L;
  }
  return (price);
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
char text_you_get_thrown_back[21] = "You get thrown back!\r";
char text_terminator_43[] = "";
char text_a_magical_force_strikes_you_and_throws_you_back[] = "***\rA magical force strikes you and throws you back!\r";
char text_you_get_the_feeling_you_should_leave[] = "***\rYou get the feeling you should leave.\r";
char text_north_3[] = "\r       NORTH\r";
char text_y[1] = "Y";
char text_terminator_44[] = " ";
char text_character_2[] = "%c ";
char text_m_maintenance_shop_t_trading_center_roadway[] = "\rm-maintenance shop\rt-trading center\r#-roadway\r";
char text_text_text_has_just_dematerialized_from_this_world[] = "%s %s has just dematerialized from this world.";
char text_number_5[] = "%d";
char text_the_text[] = "The %s ";
char text_a_human[] = "a human";
char text_text_text_4[] = "%s%s";
char text_you_re_looking_text[] = "You're looking %s...\r";
char text_text_text_5[] = "%s%s\r";
char nt_data_41a768[] = "\033[1;31m";
char text_text_compass_number_e_number_n[] = "%sCompass: (%dE : %dN)\r";
char text_1_32m[] = "\033[1;32m";
char text_text_text_text_open_gate[] = "%s%-6s- %sopen gate.\r";
char text_1_33m_2[] = "\033[1;33m";
char text_1_36m[] = "\033[1;36m";
char text_text_text_text_wall_of_ice[] = "%s%-6s- %swall of ice.\r";
char text_text_text_text_closed_gate[] = "%s%-6s- %sclosed gate.\r";
char text_text_text_text_ion_force_field[] = "%s%-6s- %sion force field.\r";
char text_text_text_text_area_continues[] = "%s%-6s- %sarea continues.\r";
char text_terminator_45[] = ", ";
char text_who[] = "who";
char text_and[] = "and ";
char text_are_here_with_you[] = "are here with you.\r";
char text_is_here[] = "is here.\r";
char text_to_the[] = " to the ";
char text_terminator_46[] = "***\r";
char text_text_s[] = "%ss: ";
char text_text_7[] = "%s, ";
char text_text_8[] = "%s!\r";
char text_text_name_text_text_text[] = "%sName: %s%s / %s\r";
char text_text_exhaustion_text_number[] = "%sExhaustion    : %s%-3d%\r";
char text_text_str_text_number_text_int_text_number_text[] = "%sStr: %s%-3d    %sInt: %s%-3d   %sWis: %s%-3d\r";
char text_text_dex_text_number_text_con_text_number_text[] = "%sDex: %s%-3d    %sCon: %s%-3d   %sCha: %s%-3d\r";
char text_text_hit_points_text_number_number[] = "%sHit Points    %s: %-3d / %-3d";
char text_text_poisoned[] = " %sPOISONED!";
char text_text_exp_points_text_text_text_level_text_number[] = "%sExp. Points   : %s%-7s %sLevel: %s%-3d\r";
char text_number_6[] = "%ld";
char text_text_riblets_text_text[] = "%sRiblets       : %s%-7s\r";
char text_text_ions_text_text[] = "%sIons          : %s%-7s\r";
char text_text_wearing_armor[] = "%sWearing Armor : ";
char text_text_text_6[] = "%s%s ";
char text_text_nothing[] = "%sNothing.";
char text_text_armour_class_text_number[] = " %sArmour Class: %s%-3d\r";
char text_text_ready_to_combat_text_text[] = "%sReady to Combat: %s%-30s\r";
char text_text_summoned_text_text[] = "%sSUMMONED       : %s%-30s\r";
char text_text_ready_to_combat_text_no_one[] = "%sReady to Combat: %sNO ONE\r";
char text_text_readied_spell_text[] = "%sReadied Spell  : %s";
char text_text_year_a_d_text_number[] = "%sYear A.D.      : %s%d\r";
char text_inv[] = "inv";
char text_number_7[] = " (%d)";
char text_his_3[] = "his";
char text_her_3[] = "her";
char text_items[] = "items";
char text_text_dropped_text_text[] = "%s dropped %s %s.\r";
char text_egg[] = "egg";
char text_hey_eggs_are_poisonous[] = "Hey! Eggs are poisonous!\r";
char text_0[3] = "0";
char text_the_text_text_s_text_text[] = "The %s %ss: %s, %s!\r";
char text_text_number[] = "%-20s: %-3d ";
char text_you_don_t_have_the_strength_to_put_that[] = "You don't have the strength to put that on!\r";
char text_store[] = "store";
char text_mutant_players_have_been_known_to_explode_by_doing[] = "Mutant Players have been known to explode by doing that!\r";
char text_a_little_expensive_don_t_you_think[] = "A little expensive,don't you think?\r";
char text_for_sale_by_owner_number[] = "FOR SALE BY OWNER $ %ld";
char text_village_shop_2[] = "Village Shop";
char text_text_sold_one_of_your_stores_a_text_for[] = "%s sold one of your stores a %s for $ %ld!";
char text_credits[] = "credits";
char text_ions[] = "ions";
char text_for_sale_2[] = "FOR SALE";
char text_text_has_purchased_one_of_your_stores[] = "%s has purchased one of your stores!";
char text_post_2[] = "POST";
char text_store_owned_by[] = "STORE OWNED BY ";
char text_text_purchased_a_text_for_number[] = "%s purchased a %s for $ %ld!";
char text_it_s_too_heavy_to_carry[] = "It's too heavy to carry!\r";
char text_drop[] = "drop";
char text_number_text_text[] = "%2d. %-20s $ %-10s";
char text_owned_by_text[] = "Owned By       : %s\r";
char text_owned_by_village[] = "Owned By       : VILLAGE\r";
char text_number_text[] = "%d. %s\r";
char text_stock_report[] = "Stock Report\r------------\r";
char text_number_text_2[] = "%2d. %-20s";
char text_no_inventory[] = "No inventory.";
char text_terminator_48[] = "\r\r";
char text_player_not_found_dun_error_2402[] = "PLAYER NOT FOUND-DUN_ERROR: 2402";
char text_text_text_s[] = "%s %ss: ";
char text_understood[] = "Understood!\r";
char text_number_text_ready_for_ressurection[] = "%d. %s (READY FOR RESSURECTION)\r";
char text_player_not_found_dun_error_2334[] = "PLAYER NOT FOUND-DUN_ERROR: 2334";
char text_player_not_found_dun_error_2348[] = "PLAYER NOT FOUND-DUN_ERROR: 2348";
char text_you_re_healed_to_the_maximum[] = "You're healed to the maximum!\r";
char text_text_s_body_is_glowing[] = "%s's body is glowing!\r";
char text_hey_you_re_dead[] = "Hey! You're dead!\r";
char text_hey_this_year_is_a_safe_ground_you_can[] = "Hey! This year is a 'safe-ground'. You can't steal here!\r";
char text_this_class_does_not_have_theiving_abilities[] = "This class does not have theiving abilities.\r";
char text_character_3[] = "%c";
char text_you_suffer_number_hit_points_of_damage_and_ion[] = "You suffer %d hit points of damage and ion drainage!\r";
char text_village_shop_3[14] = "Village Shop";
char text_has_stolen_cash_from_one_of_your_stores[] = " has stolen cash from one of your stores!";
char text_has_stolen_an_item_from_one_of_your_stores[] = " has stolen an item from one of your stores!";
char text_you_telepathically_send_the_message[] = "You telepathically send the message.\r";
char text_hey_you_don_t_own_this_store[] = "Hey! You don't own this store!\r";
char text_you_can_t_remove_less_then_30_000_ions[] = "You can't remove less then 30,000 ions!\rStrange things might happen!\r";
char text_year_relative_worth[] = "Year           Relative             Worth\r\r";
char text_character_character[] = "%c%c";
char text_character_character_character_2[] = "%c%c%c";
char text_number_a_d_east_number_north_number_text[] = "%d A.D.    east: %-4d north: %-4d  $ %-8s\r";
char text_number_a_d_not_available_text[] = "%d A.D.    NOT AVAILABLE           $ %-8s\r";
char text_you_don_t_have_any_stores_established[] = "You don't have any stores established.\r";
char text_text_player_score_net_worth[] = "%sPLAYER                          SCORE         NET WORTH\r";
char text_text_9[] = "%s=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=-=\r";
char text_ml[] = "ML";
char nt_data_41b044[] = "\033[1;37m";
char text_text_text_text_text[] = "%s%-30s   %-10s   $ %-10s\r";
char text_text_keywords[] = "%sKeywords:\r\r";
char text_text_text_7[] = "%s%-10s  ";
char nt_data_41b07f[] = "combat";
char text_talking[] = "talking";
char text_moving[] = "moving";
char text_strategy[] = "strategy";
char text_class[] = "class";
char text_text_class_name_text_text[] = "\r%sClass Name: %s%s\r\r";
char text_text_strength_text_number[] = "%sStrength:        %s%d\r";
char text_text_intellengence_text_number[] = "%sIntellengence:   %s%d\r";
char text_text_wisdom_text_number[] = "%sWisdom:          %s%d\r";
char text_text_dexterity_text_number[] = "%sDexterity:       %s%d\r";
char text_text_constitution_text_number[] = "%sConstitution:    %s%d\r";
char text_text_charisma_text_number[] = "%sCharisma:        %s%d\r";
char text_text_ion_consumption_text_number[] = "%sIon Consumption: %s%d\r";
char text_text_level_exp_str_int_wis_dex_con_cha[] = "%sLevel     Exp.   Str+ Int+ Wis+ Dex+ Con+ Cha+ HP+ Spell Gained+\r";
char text_text_number_2[] = "%s %-5d   ";
char text_text_10[] = "%-7s  ";
char text_number_8[] = "%-5d";
char nt_data_41b1c4[] = "spell";
char text_text_text_8[] = "%s%-18s ";
char text_text_casting_cost_text_text_ions[] = "\r%sCasting Cost     : %s%s Ions";
char text_text_maintenance_cost_text_text_ions_second[] = "\r%sMaintenance Cost : %s%s Ions / Second\r";
char text_incomming_blurbs_text[] = "Incomming Blurbs %s\r";
char text_on[] = "ON";
char text_off[] = "OFF";
char text_text_deaf[] = "%s deaf!\r";
char text_you_re_now[] = "You're now ";
char text_you_re_no_longer[] = "You're no longer ";
char text_credit[] = "Credit";
char text_the_shop_keeper_just_laughs_at_you[] = "The shop keeper just laughs at you.\r";
char text_mutants_text_bought_number_credits_mutants[] = "MUTANTS: %s BOUGHT %ld CREDITS: MUTANTS";
char text_credits_2[] = "Credits";
char text_ion[] = "Ion";
char text_you_can_t_buy_that_many_ions_at_once[] = "You can't buy that many ions at once! You'd explode!\r";
char text_sorry_that_would_cost_you_a_ridiculous_amount[] = "Sorry,that would cost you a ridiculous amount!\r";
char text_number_number[9] = "%d %d\r";
