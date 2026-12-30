/* MUTHIS.C: recovered functions point_staff .. staff_make_room in target order. */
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

/* 0x00407C2C  point_staff */
#include "nt_port.h"
#include "messages.h"
extern char text_his_2[];
extern char text_her_2[];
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
#define item_table_view (*(T18_item_table_view *)((char *)&monster_table + -4))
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
 * Handles the command that points a staff in a direction. The command's first
 * word (word 3 of the input, word_buf[400]) names the staff among the ten
 * item slots of the player ; the second word (word_buf[200]) is the
 * direction, a number 0 to 3 for north, south, east or west. A staff that has
 * no charges left only hisses.
 * Original address: 0x00407C2C.
 */
void point_staff(void)
{
  int slot; 
  int dir;  
  int kind; 

  if (num_words < 3) {
    reply_what();
  } else {
    
    slot = find_held_item(&word_buf[400], 3);
    if (slot > -1) {
    if (item_table[cur_plr->items[slot]].item_type != 3) {
      send_game_message(cur_user, STUNS, item_table[cur_plr->items[slot]].key1);
      return;
    }
    
    dir = direction_from_word(&word_buf[200]);
    if (dir == -1) {
      reply_what();
      return;
    }
    if (cur_plr->item_extra[slot] <= 0) {
      send_game_message(cur_user, STHU, item_table[cur_plr->items[slot]].key1);
      return;
    }
    

    show_red_message(HEPST, cur_plr, (cur_plr->sex == 0 ? text_his_2 : text_her_2),
                     item_table[cur_plr->items[slot]].key1, dir_names[dir]);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
    

    kind = item_table[cur_plr->items[slot]].special_power;
    if (kind == 0) {
      send_game_message(cur_user, OKSTAF,
                        item_table[cur_plr->items[slot]].key1);
    } else if (kind == 1) {
      spell_lightning_bolt();
    } else if (kind == 2) {
      staff_make_room(dir);
    } else if (kind == 3) {
      spell_poison_bolt();
    } else {
      send_game_message(cur_user, OKSTAF,
                        item_table[cur_plr->items[slot]].key1);
    }
    
    cur_plr->item_extra[slot]--;
    } else { reply_what(); }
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

/* 0x00407E09  staff_make_room */
#include "nt_port.h"
#include "messages.h"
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
typedef int T66_item_count_view;
#define item_count_view (*(T66_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T67_current_player_view;
#define current_player_view (*(T67_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T68_item_table_view;
#define item_table_view (*(T68_item_table_view *)((char *)&item_table + 0))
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
#define shop_file_view (*(T75_shop_file_view *)((char *)&shop_file + 0))
typedef char * T76_getmsg(int);
#define getmsg (*(T76_getmsg *)getMsgBlk)
typedef void T77_insbtv(void *);
#define insbtv (*(T77_insbtv *)dfaInsert)
typedef long T78_item_rating_call(int item, int amount);
#define item_rating_call (*(T78_item_rating_call *)item_rating)
typedef long T79_lrand(void);
#define lrand (*(T79_lrand *)_lrand)
typedef int T80_master_year;
#define master_year (*(T80_master_year *)((char *)year_key + 4))
typedef void *T81_note_file;
#define note_file (*(T81_note_file *)((char *)&linkhd_file + 0))
typedef short T82_qnpbtv(int);
#define qnpbtv (*(T82_qnpbtv *)dfaQueryNP)
typedef short T83_qrybtv(const void *,int,int);
#define qrybtv (*(T83_qrybtv *)dfaQuery)
typedef void T84_setbtv(BTVFILE *);
#define setbtv (*(T84_setbtv *)dfaSetBlk)
typedef int T85_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T85_shop_price_percent_call *)shop_price_percent)
typedef char* T86_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T86_signed_two_digits_call *)signed_two_digits)
typedef char * T87_room_key_text_call(int,int,int);
#define room_key_text_call (*(T87_room_key_text_call *)room_key_text)
typedef void * T88_memset_call(void *,int,unsigned);
#define memset_call (*(T88_memset_call *)memset)
typedef void * T89_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T89_strncpy_call *)strncpy)
typedef int T90_toupper_call(int);
#define toupper_call (*(T90_toupper_call *)toupper)
typedef void * T91_strcpy_call(void *,const void *);
#define strcpy_call (*(T91_strcpy_call *)strcpy)
typedef short T92_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T92_dfa_query_call *)dfaQuery)
typedef void T93_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T93_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T94_dfa_set_block_call(int);
#define dfa_set_block_call (*(T94_dfa_set_block_call *)dfaSetBlk)
typedef int T95_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T95_dfa_absolute_position_call *)dfaAbs)
typedef void T96_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T96_show_console_status_call *)shocst)
typedef short T97_same_as_call(const void *,const void *);
#define same_as_call (*(T97_same_as_call *)sameas)
typedef short T98_same_in_call(const void *,const void *);
#define same_in_call (*(T98_same_in_call *)sameto)
typedef char * T99_format_text_call(const char *,...);
#define format_text_call (*(T99_format_text_call *)spr)
typedef void T100_updbtv(void *);
#define updbtv (*(T100_updbtv *)dfaUpdate)
/*
 * The staff effect that opens a way in the given direction: the place next to
 * the player's (x, y, year) in that direction is looked up in the room file
 * (MJWMUTR); if no room is there yet, one is made (open_exits_to_new_place).
 * If a room exists already the staff keeps its charge and "Nothing happens!"
 * is shown.
 * Original address: 0x00407E09.
 */

void staff_make_room(         
                            int dir)
{
  int slot; 

  
  slot = find_held_item(&word_buf[400], 3);
  

  if (read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                     cur_plr->y + dir_dy[dir],
                                     cur_plr->year + dir_dyear[dir])) == 0) {
    open_exits_to_new_place(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                            cur_plr->year + dir_dyear[dir]);
  } else {
    cur_plr->item_extra[slot]++;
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

/* The data of the unit, written from the archived image. */
char text_his_2[] = "his";
char text_her_2[] = "her";
