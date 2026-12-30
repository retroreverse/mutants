/* MUTRIP.C: recovered functions send_rip_line .. send_rip_query in target order. */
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

/* 0x00414710  send_rip_line */
#include "nt_port.h"
#include "messages.h"
extern char text_rip_not_initialized_use_initrip[];
extern char text_text_12[];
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
 * Sends one RIPscrip command line to the current user, but only if that user
 * has RIP turned on (the table at rip_on_for_user). The line is ended with a
 * carriage return. If the code table has not been made yet the module stops
 * with a message to the sysop (catastro).
 * Original address: 0x00414710.
 */
void send_rip_line(            
                          char* text)
{
  char* line;

  if (rip_codes_made == 0) {
    catastro(text_rip_not_initialized_use_initrip);
  }
  if (rip_is_on()) {
    line = spr(text_text_12, text);
    btuxmt(usrnum, line);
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

/* 0x00414752  rip_is_on */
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
#define current_player_view (*(T67_current_player_view *)((char *)&cur_plr + 0))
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
 * Tells whether the current user has RIP turned on.
 * Original address: 0x00414752.
 */

int rip_is_on(void)
{
  return (rip_on_for_user[usrnum]);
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

/* 0x00414761  turn_rip_off */
#include "nt_port.h"
#include "messages.h"
typedef long T101_absbtv(void);
#define absbtv (*(T101_absbtv *)dfaAbs)
typedef char* T102_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T102_article_for_word_call *)article_for_word)
typedef void T103_clsbtv(BTVFILE *);
#define clsbtv (*(T103_clsbtv *)dfaClose)
typedef int T104_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T104_daily_demo_and_reset *)count_demo_logon)
typedef void T105_delbtv(void);
#define delbtv (*(T105_delbtv *)dfaDelete)
typedef short T106_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T106_dfa_anp *)dfaAcqNPLock)
typedef void T107_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T107_dfa_gab *)dfaGetAbsLock)
typedef short T108_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T108_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T109_dfa_open(const char *,short,int);
#define dfa_open (*(T109_dfa_open *)dfaOpen)
typedef void T110_dfa_update_v(void *,int);
#define dfa_update_v (*(T110_dfa_update_v *)dfaUpdateV)
typedef int T111_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T111_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T112_spell_table_view[64];
#define spell_table_view ((T112_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T113_empty_utility_text;
#define empty_utility_text ((T113_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T114_decimal_number_format_view;
#define decimal_number_format_view ((T114_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T115_unowned_shop_text;
#define unowned_shop_text ((T115_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T116_item_count_view;
#define item_count_view (*(T116_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T117_current_player_view;
#define current_player_view (*(T117_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T118_item_table_view;
#define item_table_view (*(T118_item_table_view *)((char *)&item_table + 0))
typedef char T119_shop_key_view;
#define shop_key_view ((T119_shop_key_view *)((char *)&shop_buf + 0))
typedef char T120_shop_owner_view;
#define shop_owner_view ((T120_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T121_shop_markup_view;
#define shop_markup_view (*(T121_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T122_shop_markdown_view;
#define shop_markdown_view (*(T122_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T123_default_markup_view;
#define default_markup_view (*(T123_default_markup_view *)((char *)option_val + 16))
typedef int T124_default_markdown_view;
#define default_markdown_view (*(T124_default_markdown_view *)((char *)option_val + 20))
typedef int T125_shop_file_view;
#define shop_file_view (*(T125_shop_file_view *)((char *)&shop_file + 0))
typedef char * T126_getmsg(int);
#define getmsg (*(T126_getmsg *)getMsgBlk)
typedef void T127_insbtv(void *);
#define insbtv (*(T127_insbtv *)dfaInsert)
typedef long T128_item_rating_call(int item, int amount);
#define item_rating_call (*(T128_item_rating_call *)item_rating)
typedef long T129_lrand(void);
#define lrand (*(T129_lrand *)_lrand)
typedef int T130_master_year;
#define master_year (*(T130_master_year *)((char *)year_key + 4))
typedef void *T131_note_file;
#define note_file (*(T131_note_file *)((char *)&linkhd_file + 0))
typedef short T132_qnpbtv(int);
#define qnpbtv (*(T132_qnpbtv *)dfaQueryNP)
typedef short T133_qrybtv(const void *,int,int);
#define qrybtv (*(T133_qrybtv *)dfaQuery)
typedef void T134_setbtv(BTVFILE *);
#define setbtv (*(T134_setbtv *)dfaSetBlk)
typedef int T135_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T135_shop_price_percent_call *)shop_price_percent)
typedef char* T136_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T136_signed_two_digits_call *)signed_two_digits)
typedef char * T137_room_key_text_call(int,int,int);
#define room_key_text_call (*(T137_room_key_text_call *)room_key_text)
typedef void * T138_memset_call(void *,int,unsigned);
#define memset_call (*(T138_memset_call *)memset)
typedef void * T139_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T139_strncpy_call *)strncpy)
typedef int T140_toupper_call(int);
#define toupper_call (*(T140_toupper_call *)toupper)
typedef void * T141_strcpy_call(void *,const void *);
#define strcpy_call (*(T141_strcpy_call *)strcpy)
typedef short T142_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T142_dfa_query_call *)dfaQuery)
typedef void T143_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T143_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T144_dfa_set_block_call(int);
#define dfa_set_block_call (*(T144_dfa_set_block_call *)dfaSetBlk)
typedef int T145_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T145_dfa_absolute_position_call *)dfaAbs)
typedef void T146_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T146_show_console_status_call *)shocst)
typedef short T147_same_as_call(const void *,const void *);
#define same_as_call (*(T147_same_as_call *)sameas)
typedef short T148_same_in_call(const void *,const void *);
#define same_in_call (*(T148_same_in_call *)sameto)
typedef char * T149_format_text_call(const char *,...);
#define format_text_call (*(T149_format_text_call *)spr)
typedef void T150_updbtv(void *);
#define updbtv (*(T150_updbtv *)dfaUpdate)
/*
 * Turns RIP off for the current user.
 * Original address: 0x00414761.
 */

void turn_rip_off(void)
{
  rip_on_for_user[usrnum] = 0;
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

/* 0x00414772  init_rip */
#include "nt_port.h"
#include "messages.h"
extern char text_0123456789abcdefghijklmnopqrstuvwxyz[];
extern char text_rip_initialized_more_than_once[];
typedef long T151_absbtv(void);
#define absbtv (*(T151_absbtv *)dfaAbs)
typedef char* T152_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T152_article_for_word_call *)article_for_word)
typedef void T153_clsbtv(BTVFILE *);
#define clsbtv (*(T153_clsbtv *)dfaClose)
typedef int T154_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T154_daily_demo_and_reset *)count_demo_logon)
typedef void T155_delbtv(void);
#define delbtv (*(T155_delbtv *)dfaDelete)
typedef short T156_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T156_dfa_anp *)dfaAcqNPLock)
typedef void T157_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T157_dfa_gab *)dfaGetAbsLock)
typedef short T158_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T158_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T159_dfa_open(const char *,short,int);
#define dfa_open (*(T159_dfa_open *)dfaOpen)
typedef void T160_dfa_update_v(void *,int);
#define dfa_update_v (*(T160_dfa_update_v *)dfaUpdateV)
typedef int T161_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T161_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T162_spell_table_view[64];
#define spell_table_view ((T162_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T163_empty_utility_text;
#define empty_utility_text ((T163_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T164_decimal_number_format_view;
#define decimal_number_format_view ((T164_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T165_unowned_shop_text;
#define unowned_shop_text ((T165_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T166_item_count_view;
#define item_count_view (*(T166_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T167_current_player_view;
#define current_player_view (*(T167_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T168_item_table_view;
#define item_table_view (*(T168_item_table_view *)((char *)&item_table + 0))
typedef char T169_shop_key_view;
#define shop_key_view ((T169_shop_key_view *)((char *)&shop_buf + 0))
typedef char T170_shop_owner_view;
#define shop_owner_view ((T170_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T171_shop_markup_view;
#define shop_markup_view (*(T171_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T172_shop_markdown_view;
#define shop_markdown_view (*(T172_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T173_default_markup_view;
#define default_markup_view (*(T173_default_markup_view *)((char *)option_val + 16))
typedef int T174_default_markdown_view;
#define default_markdown_view (*(T174_default_markdown_view *)((char *)option_val + 20))
typedef int T175_shop_file_view;
#define shop_file_view (*(T175_shop_file_view *)((char *)&shop_file + 0))
typedef char * T176_getmsg(int);
#define getmsg (*(T176_getmsg *)getMsgBlk)
typedef void T177_insbtv(void *);
#define insbtv (*(T177_insbtv *)dfaInsert)
typedef long T178_item_rating_call(int item, int amount);
#define item_rating_call (*(T178_item_rating_call *)item_rating)
typedef long T179_lrand(void);
#define lrand (*(T179_lrand *)_lrand)
typedef int T180_master_year;
#define master_year (*(T180_master_year *)((char *)year_key + 4))
typedef void *T181_note_file;
#define note_file (*(T181_note_file *)((char *)&linkhd_file + 0))
typedef short T182_qnpbtv(int);
#define qnpbtv (*(T182_qnpbtv *)dfaQueryNP)
typedef short T183_qrybtv(const void *,int,int);
#define qrybtv (*(T183_qrybtv *)dfaQuery)
typedef void T184_setbtv(BTVFILE *);
#define setbtv (*(T184_setbtv *)dfaSetBlk)
typedef int T185_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T185_shop_price_percent_call *)shop_price_percent)
typedef char* T186_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T186_signed_two_digits_call *)signed_two_digits)
typedef char * T187_room_key_text_call(int,int,int);
#define room_key_text_call (*(T187_room_key_text_call *)room_key_text)
typedef void * T188_memset_call(void *,int,unsigned);
#define memset_call (*(T188_memset_call *)memset)
typedef void * T189_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T189_strncpy_call *)strncpy)
typedef int T190_toupper_call(int);
#define toupper_call (*(T190_toupper_call *)toupper)
typedef void * T191_strcpy_call(void *,const void *);
#define strcpy_call (*(T191_strcpy_call *)strcpy)
typedef short T192_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T192_dfa_query_call *)dfaQuery)
typedef void T193_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T193_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T194_dfa_set_block_call(int);
#define dfa_set_block_call (*(T194_dfa_set_block_call *)dfaSetBlk)
typedef int T195_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T195_dfa_absolute_position_call *)dfaAbs)
typedef void T196_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T196_show_console_status_call *)shocst)
typedef short T197_same_as_call(const void *,const void *);
#define same_as_call (*(T197_same_as_call *)sameas)
typedef short T198_same_in_call(const void *,const void *);
#define same_in_call (*(T198_same_in_call *)sameto)
typedef char * T199_format_text_call(const char *,...);
#define format_text_call (*(T199_format_text_call *)spr)
typedef void T200_updbtv(void *);
#define updbtv (*(T200_updbtv *)dfaUpdate)
/*
 * Start-up routine, called once. Makes the table of two-character base-36
 * codes (1,296 of its 1,300 entries; digits 0 to 9, then A to Z; the first
 * character counts slowly, the second quickly) and clears the RIP flag of all
 * 256 users. Calling it twice stops the module with a message to the sysop.
 * Original address: 0x00414772.
 */
void init_rip(void)
{
  char* digits = text_0123456789abcdefghijklmnopqrstuvwxyz;
  int i, hi, lo;

  
  if (rip_codes_made == 1) {
    catastro(text_rip_initialized_more_than_once);
  }
  
  setmem(rip_codes, sizeof(rip_codes), 0);
  hi = lo = 0;
  for (i = 0; i < 1296; i++) {
    rip_codes[i][0] = digits[hi];
    rip_codes[i][1] = digits[lo];
    rip_codes[i][2] = '\0';
    lo++;
    if (lo > 35) {
      lo = 0;
      hi++;
    }
  }
  
  rip_codes_made = 1;
  for (i = 0; i < 256; i++) {
    rip_on_for_user[i] = 0;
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

/* 0x004147FE  send_rip_reset_windows */
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_53[];
typedef long T201_absbtv(void);
#define absbtv (*(T201_absbtv *)dfaAbs)
typedef char* T202_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T202_article_for_word_call *)article_for_word)
typedef void T203_clsbtv(BTVFILE *);
#define clsbtv (*(T203_clsbtv *)dfaClose)
typedef int T204_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T204_daily_demo_and_reset *)count_demo_logon)
typedef void T205_delbtv(void);
#define delbtv (*(T205_delbtv *)dfaDelete)
typedef short T206_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T206_dfa_anp *)dfaAcqNPLock)
typedef void T207_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T207_dfa_gab *)dfaGetAbsLock)
typedef short T208_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T208_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T209_dfa_open(const char *,short,int);
#define dfa_open (*(T209_dfa_open *)dfaOpen)
typedef void T210_dfa_update_v(void *,int);
#define dfa_update_v (*(T210_dfa_update_v *)dfaUpdateV)
typedef int T211_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T211_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T212_spell_table_view[64];
#define spell_table_view ((T212_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T213_empty_utility_text;
#define empty_utility_text ((T213_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T214_decimal_number_format_view;
#define decimal_number_format_view ((T214_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T215_unowned_shop_text;
#define unowned_shop_text ((T215_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T216_item_count_view;
#define item_count_view (*(T216_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T217_current_player_view;
#define current_player_view (*(T217_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T218_item_table_view;
#define item_table_view (*(T218_item_table_view *)((char *)&item_table + 0))
typedef char T219_shop_key_view;
#define shop_key_view ((T219_shop_key_view *)((char *)&shop_buf + 0))
typedef char T220_shop_owner_view;
#define shop_owner_view ((T220_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T221_shop_markup_view;
#define shop_markup_view (*(T221_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T222_shop_markdown_view;
#define shop_markdown_view (*(T222_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T223_default_markup_view;
#define default_markup_view (*(T223_default_markup_view *)((char *)option_val + 16))
typedef int T224_default_markdown_view;
#define default_markdown_view (*(T224_default_markdown_view *)((char *)option_val + 20))
typedef int T225_shop_file_view;
#define shop_file_view (*(T225_shop_file_view *)((char *)&shop_file + 0))
typedef char * T226_getmsg(int);
#define getmsg (*(T226_getmsg *)getMsgBlk)
typedef void T227_insbtv(void *);
#define insbtv (*(T227_insbtv *)dfaInsert)
typedef long T228_item_rating_call(int item, int amount);
#define item_rating_call (*(T228_item_rating_call *)item_rating)
typedef long T229_lrand(void);
#define lrand (*(T229_lrand *)_lrand)
typedef int T230_master_year;
#define master_year (*(T230_master_year *)((char *)year_key + 4))
typedef void *T231_note_file;
#define note_file (*(T231_note_file *)((char *)&linkhd_file + 0))
typedef short T232_qnpbtv(int);
#define qnpbtv (*(T232_qnpbtv *)dfaQueryNP)
typedef short T233_qrybtv(const void *,int,int);
#define qrybtv (*(T233_qrybtv *)dfaQuery)
typedef void T234_setbtv(BTVFILE *);
#define setbtv (*(T234_setbtv *)dfaSetBlk)
typedef int T235_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T235_shop_price_percent_call *)shop_price_percent)
typedef char* T236_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T236_signed_two_digits_call *)signed_two_digits)
typedef char * T237_room_key_text_call(int,int,int);
#define room_key_text_call (*(T237_room_key_text_call *)room_key_text)
typedef void * T238_memset_call(void *,int,unsigned);
#define memset_call (*(T238_memset_call *)memset)
typedef void * T239_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T239_strncpy_call *)strncpy)
typedef int T240_toupper_call(int);
#define toupper_call (*(T240_toupper_call *)toupper)
typedef void * T241_strcpy_call(void *,const void *);
#define strcpy_call (*(T241_strcpy_call *)strcpy)
typedef short T242_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T242_dfa_query_call *)dfaQuery)
typedef void T243_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T243_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T244_dfa_set_block_call(int);
#define dfa_set_block_call (*(T244_dfa_set_block_call *)dfaSetBlk)
typedef int T245_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T245_dfa_absolute_position_call *)dfaAbs)
typedef void T246_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T246_show_console_status_call *)shocst)
typedef short T247_same_as_call(const void *,const void *);
#define same_as_call (*(T247_same_as_call *)sameas)
typedef short T248_same_in_call(const void *,const void *);
#define same_in_call (*(T248_same_in_call *)sameto)
typedef char * T249_format_text_call(const char *,...);
#define format_text_call (*(T249_format_text_call *)spr)
typedef void T250_updbtv(void *);
#define updbtv (*(T250_updbtv *)dfaUpdate)
/*
 * RIPscrip "reset windows" ("!|*"): clears the screen and resets the text
 * window and viewport to the whole screen.
 * Original address: 0x004147FE.
 */
void send_rip_reset_windows(void)
{
  send_rip_line(text_terminator_53);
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

/* 0x0041480A  send_rip_text_window */
#include "nt_port.h"
#include "messages.h"
extern char text_w_text_text_text_text_1_text[];
extern char text_number_11[];
typedef long T251_absbtv(void);
#define absbtv (*(T251_absbtv *)dfaAbs)
typedef char* T252_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T252_article_for_word_call *)article_for_word)
typedef void T253_clsbtv(BTVFILE *);
#define clsbtv (*(T253_clsbtv *)dfaClose)
typedef int T254_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T254_daily_demo_and_reset *)count_demo_logon)
typedef void T255_delbtv(void);
#define delbtv (*(T255_delbtv *)dfaDelete)
typedef short T256_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T256_dfa_anp *)dfaAcqNPLock)
typedef void T257_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T257_dfa_gab *)dfaGetAbsLock)
typedef short T258_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T258_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T259_dfa_open(const char *,short,int);
#define dfa_open (*(T259_dfa_open *)dfaOpen)
typedef void T260_dfa_update_v(void *,int);
#define dfa_update_v (*(T260_dfa_update_v *)dfaUpdateV)
typedef int T261_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T261_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T262_spell_table_view[64];
#define spell_table_view ((T262_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T263_empty_utility_text;
#define empty_utility_text ((T263_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T264_decimal_number_format_view;
#define decimal_number_format_view ((T264_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T265_unowned_shop_text;
#define unowned_shop_text ((T265_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T266_item_count_view;
#define item_count_view (*(T266_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T267_current_player_view;
#define current_player_view (*(T267_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T268_item_table_view;
#define item_table_view (*(T268_item_table_view *)((char *)&item_table + 0))
typedef char T269_shop_key_view;
#define shop_key_view ((T269_shop_key_view *)((char *)&shop_buf + 0))
typedef char T270_shop_owner_view;
#define shop_owner_view ((T270_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T271_shop_markup_view;
#define shop_markup_view (*(T271_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T272_shop_markdown_view;
#define shop_markdown_view (*(T272_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T273_default_markup_view;
#define default_markup_view (*(T273_default_markup_view *)((char *)option_val + 16))
typedef int T274_default_markdown_view;
#define default_markdown_view (*(T274_default_markdown_view *)((char *)option_val + 20))
typedef int T275_shop_file_view;
#define shop_file_view (*(T275_shop_file_view *)((char *)&shop_file + 0))
typedef char * T276_getmsg(int);
#define getmsg (*(T276_getmsg *)getMsgBlk)
typedef void T277_insbtv(void *);
#define insbtv (*(T277_insbtv *)dfaInsert)
typedef long T278_item_rating_call(int item, int amount);
#define item_rating_call (*(T278_item_rating_call *)item_rating)
typedef long T279_lrand(void);
#define lrand (*(T279_lrand *)_lrand)
typedef int T280_master_year;
#define master_year (*(T280_master_year *)((char *)year_key + 4))
typedef void *T281_note_file;
#define note_file (*(T281_note_file *)((char *)&linkhd_file + 0))
typedef short T282_qnpbtv(int);
#define qnpbtv (*(T282_qnpbtv *)dfaQueryNP)
typedef short T283_qrybtv(const void *,int,int);
#define qrybtv (*(T283_qrybtv *)dfaQuery)
typedef void T284_setbtv(BTVFILE *);
#define setbtv (*(T284_setbtv *)dfaSetBlk)
typedef int T285_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T285_shop_price_percent_call *)shop_price_percent)
typedef char* T286_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T286_signed_two_digits_call *)signed_two_digits)
typedef char * T287_room_key_text_call(int,int,int);
#define room_key_text_call (*(T287_room_key_text_call *)room_key_text)
typedef void * T288_memset_call(void *,int,unsigned);
#define memset_call (*(T288_memset_call *)memset)
typedef void * T289_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T289_strncpy_call *)strncpy)
typedef int T290_toupper_call(int);
#define toupper_call (*(T290_toupper_call *)toupper)
typedef void * T291_strcpy_call(void *,const void *);
#define strcpy_call (*(T291_strcpy_call *)strcpy)
typedef short T292_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T292_dfa_query_call *)dfaQuery)
typedef void T293_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T293_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T294_dfa_set_block_call(int);
#define dfa_set_block_call (*(T294_dfa_set_block_call *)dfaSetBlk)
typedef int T295_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T295_dfa_absolute_position_call *)dfaAbs)
typedef void T296_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T296_show_console_status_call *)shocst)
typedef short T297_same_as_call(const void *,const void *);
#define same_as_call (*(T297_same_as_call *)sameas)
typedef short T298_same_in_call(const void *,const void *);
#define same_in_call (*(T298_same_in_call *)sameto)
typedef char * T299_format_text_call(const char *,...);
#define format_text_call (*(T299_format_text_call *)spr)
typedef void T300_updbtv(void *);
#define updbtv (*(T300_updbtv *)dfaUpdate)
/*
 * RIPscrip text window ("!|w"): the corners of the window, a wrap flag of 1
 * and a font size n. The corners are screen positions (the argument is the
 * position's number in the code table).
 * Original address: 0x0041480A.
 */
void send_rip_text_window(        
                          int x0, 
                          int y0, 
                          int x1, 
                          int y1, 
                          int n)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, text_w_text_text_text_text_1_text, rip_codes[x0], rip_codes[y0], rip_codes[x1],
          rip_codes[y1], spr(text_number_11, n));
  send_rip_line(buf);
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

/* 0x00414884  send_rip_viewport */
#include "nt_port.h"
#include "messages.h"
extern char text_v_text_text_text_text[];
typedef long T301_absbtv(void);
#define absbtv (*(T301_absbtv *)dfaAbs)
typedef char* T302_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T302_article_for_word_call *)article_for_word)
typedef void T303_clsbtv(BTVFILE *);
#define clsbtv (*(T303_clsbtv *)dfaClose)
typedef int T304_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T304_daily_demo_and_reset *)count_demo_logon)
typedef void T305_delbtv(void);
#define delbtv (*(T305_delbtv *)dfaDelete)
typedef short T306_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T306_dfa_anp *)dfaAcqNPLock)
typedef void T307_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T307_dfa_gab *)dfaGetAbsLock)
typedef short T308_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T308_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T309_dfa_open(const char *,short,int);
#define dfa_open (*(T309_dfa_open *)dfaOpen)
typedef void T310_dfa_update_v(void *,int);
#define dfa_update_v (*(T310_dfa_update_v *)dfaUpdateV)
typedef int T311_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T311_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T312_spell_table_view[64];
#define spell_table_view ((T312_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T313_empty_utility_text;
#define empty_utility_text ((T313_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T314_decimal_number_format_view;
#define decimal_number_format_view ((T314_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T315_unowned_shop_text;
#define unowned_shop_text ((T315_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T316_item_count_view;
#define item_count_view (*(T316_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T317_current_player_view;
#define current_player_view (*(T317_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T318_item_table_view;
#define item_table_view (*(T318_item_table_view *)((char *)&item_table + 0))
typedef char T319_shop_key_view;
#define shop_key_view ((T319_shop_key_view *)((char *)&shop_buf + 0))
typedef char T320_shop_owner_view;
#define shop_owner_view ((T320_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T321_shop_markup_view;
#define shop_markup_view (*(T321_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T322_shop_markdown_view;
#define shop_markdown_view (*(T322_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T323_default_markup_view;
#define default_markup_view (*(T323_default_markup_view *)((char *)option_val + 16))
typedef int T324_default_markdown_view;
#define default_markdown_view (*(T324_default_markdown_view *)((char *)option_val + 20))
typedef int T325_shop_file_view;
#define shop_file_view (*(T325_shop_file_view *)((char *)&shop_file + 0))
typedef char * T326_getmsg(int);
#define getmsg (*(T326_getmsg *)getMsgBlk)
typedef void T327_insbtv(void *);
#define insbtv (*(T327_insbtv *)dfaInsert)
typedef long T328_item_rating_call(int item, int amount);
#define item_rating_call (*(T328_item_rating_call *)item_rating)
typedef long T329_lrand(void);
#define lrand (*(T329_lrand *)_lrand)
typedef int T330_master_year;
#define master_year (*(T330_master_year *)((char *)year_key + 4))
typedef void *T331_note_file;
#define note_file (*(T331_note_file *)((char *)&linkhd_file + 0))
typedef short T332_qnpbtv(int);
#define qnpbtv (*(T332_qnpbtv *)dfaQueryNP)
typedef short T333_qrybtv(const void *,int,int);
#define qrybtv (*(T333_qrybtv *)dfaQuery)
typedef void T334_setbtv(BTVFILE *);
#define setbtv (*(T334_setbtv *)dfaSetBlk)
typedef int T335_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T335_shop_price_percent_call *)shop_price_percent)
typedef char* T336_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T336_signed_two_digits_call *)signed_two_digits)
typedef char * T337_room_key_text_call(int,int,int);
#define room_key_text_call (*(T337_room_key_text_call *)room_key_text)
typedef void * T338_memset_call(void *,int,unsigned);
#define memset_call (*(T338_memset_call *)memset)
typedef void * T339_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T339_strncpy_call *)strncpy)
typedef int T340_toupper_call(int);
#define toupper_call (*(T340_toupper_call *)toupper)
typedef void * T341_strcpy_call(void *,const void *);
#define strcpy_call (*(T341_strcpy_call *)strcpy)
typedef short T342_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T342_dfa_query_call *)dfaQuery)
typedef void T343_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T343_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T344_dfa_set_block_call(int);
#define dfa_set_block_call (*(T344_dfa_set_block_call *)dfaSetBlk)
typedef int T345_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T345_dfa_absolute_position_call *)dfaAbs)
typedef void T346_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T346_show_console_status_call *)shocst)
typedef short T347_same_as_call(const void *,const void *);
#define same_as_call (*(T347_same_as_call *)sameas)
typedef short T348_same_in_call(const void *,const void *);
#define same_in_call (*(T348_same_in_call *)sameto)
typedef char * T349_format_text_call(const char *,...);
#define format_text_call (*(T349_format_text_call *)spr)
typedef void T350_updbtv(void *);
#define updbtv (*(T350_updbtv *)dfaUpdate)
/*
 * RIPscrip viewport ("!|v"): the part of the screen that drawing is clipped
 * to. Nothing in the module calls it (left-over code).
 * Original address: 0x00414884.
 */
void send_rip_viewport(        
                              int x0, 
                              int y0, 
                              int x1, 
                              int y1)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, text_v_text_text_text_text, rip_codes[x0], rip_codes[y0], rip_codes[x1],
          rip_codes[y1]);
  send_rip_line(buf);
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

/* 0x004148ED  send_rip_kill_fields */
#include "nt_port.h"
#include "messages.h"
extern char text_1k[];
typedef long T351_absbtv(void);
#define absbtv (*(T351_absbtv *)dfaAbs)
typedef char* T352_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T352_article_for_word_call *)article_for_word)
typedef void T353_clsbtv(BTVFILE *);
#define clsbtv (*(T353_clsbtv *)dfaClose)
typedef int T354_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T354_daily_demo_and_reset *)count_demo_logon)
typedef void T355_delbtv(void);
#define delbtv (*(T355_delbtv *)dfaDelete)
typedef short T356_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T356_dfa_anp *)dfaAcqNPLock)
typedef void T357_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T357_dfa_gab *)dfaGetAbsLock)
typedef short T358_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T358_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T359_dfa_open(const char *,short,int);
#define dfa_open (*(T359_dfa_open *)dfaOpen)
typedef void T360_dfa_update_v(void *,int);
#define dfa_update_v (*(T360_dfa_update_v *)dfaUpdateV)
typedef int T361_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T361_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T362_spell_table_view[64];
#define spell_table_view ((T362_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T363_empty_utility_text;
#define empty_utility_text ((T363_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T364_decimal_number_format_view;
#define decimal_number_format_view ((T364_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T365_unowned_shop_text;
#define unowned_shop_text ((T365_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T366_item_count_view;
#define item_count_view (*(T366_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T367_current_player_view;
#define current_player_view (*(T367_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T368_item_table_view;
#define item_table_view (*(T368_item_table_view *)((char *)&item_table + 0))
typedef char T369_shop_key_view;
#define shop_key_view ((T369_shop_key_view *)((char *)&shop_buf + 0))
typedef char T370_shop_owner_view;
#define shop_owner_view ((T370_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T371_shop_markup_view;
#define shop_markup_view (*(T371_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T372_shop_markdown_view;
#define shop_markdown_view (*(T372_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T373_default_markup_view;
#define default_markup_view (*(T373_default_markup_view *)((char *)option_val + 16))
typedef int T374_default_markdown_view;
#define default_markdown_view (*(T374_default_markdown_view *)((char *)option_val + 20))
typedef int T375_shop_file_view;
#define shop_file_view (*(T375_shop_file_view *)((char *)&shop_file + 0))
typedef char * T376_getmsg(int);
#define getmsg (*(T376_getmsg *)getMsgBlk)
typedef void T377_insbtv(void *);
#define insbtv (*(T377_insbtv *)dfaInsert)
typedef long T378_item_rating_call(int item, int amount);
#define item_rating_call (*(T378_item_rating_call *)item_rating)
typedef long T379_lrand(void);
#define lrand (*(T379_lrand *)_lrand)
typedef int T380_master_year;
#define master_year (*(T380_master_year *)((char *)year_key + 4))
typedef void *T381_note_file;
#define note_file (*(T381_note_file *)((char *)&linkhd_file + 0))
typedef short T382_qnpbtv(int);
#define qnpbtv (*(T382_qnpbtv *)dfaQueryNP)
typedef short T383_qrybtv(const void *,int,int);
#define qrybtv (*(T383_qrybtv *)dfaQuery)
typedef void T384_setbtv(BTVFILE *);
#define setbtv (*(T384_setbtv *)dfaSetBlk)
typedef int T385_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T385_shop_price_percent_call *)shop_price_percent)
typedef char* T386_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T386_signed_two_digits_call *)signed_two_digits)
typedef char * T387_room_key_text_call(int,int,int);
#define room_key_text_call (*(T387_room_key_text_call *)room_key_text)
typedef void * T388_memset_call(void *,int,unsigned);
#define memset_call (*(T388_memset_call *)memset)
typedef void * T389_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T389_strncpy_call *)strncpy)
typedef int T390_toupper_call(int);
#define toupper_call (*(T390_toupper_call *)toupper)
typedef void * T391_strcpy_call(void *,const void *);
#define strcpy_call (*(T391_strcpy_call *)strcpy)
typedef short T392_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T392_dfa_query_call *)dfaQuery)
typedef void T393_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T393_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T394_dfa_set_block_call(int);
#define dfa_set_block_call (*(T394_dfa_set_block_call *)dfaSetBlk)
typedef int T395_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T395_dfa_absolute_position_call *)dfaAbs)
typedef void T396_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T396_show_console_status_call *)shocst)
typedef short T397_same_as_call(const void *,const void *);
#define same_as_call (*(T397_same_as_call *)sameas)
typedef short T398_same_in_call(const void *,const void *);
#define same_in_call (*(T398_same_in_call *)sameto)
typedef char * T399_format_text_call(const char *,...);
#define format_text_call (*(T399_format_text_call *)spr)
typedef void T400_updbtv(void *);
#define updbtv (*(T400_updbtv *)dfaUpdate)
/*
 * RIPscrip "kill mouse fields" ("!|1K"): removes every button on the screen.
 * Original address: 0x004148ED.
 */
void send_rip_kill_fields(void)
{
  send_rip_line(text_1k);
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

/* 0x004148F9  send_rip_button */
#include "nt_port.h"
#include "messages.h"
extern char text_1u_text_text_text_text_0000_text_text[];
typedef long T401_absbtv(void);
#define absbtv (*(T401_absbtv *)dfaAbs)
typedef char* T402_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T402_article_for_word_call *)article_for_word)
typedef void T403_clsbtv(BTVFILE *);
#define clsbtv (*(T403_clsbtv *)dfaClose)
typedef int T404_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T404_daily_demo_and_reset *)count_demo_logon)
typedef void T405_delbtv(void);
#define delbtv (*(T405_delbtv *)dfaDelete)
typedef short T406_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T406_dfa_anp *)dfaAcqNPLock)
typedef void T407_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T407_dfa_gab *)dfaGetAbsLock)
typedef short T408_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T408_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T409_dfa_open(const char *,short,int);
#define dfa_open (*(T409_dfa_open *)dfaOpen)
typedef void T410_dfa_update_v(void *,int);
#define dfa_update_v (*(T410_dfa_update_v *)dfaUpdateV)
typedef int T411_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T411_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T412_spell_table_view[64];
#define spell_table_view ((T412_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T413_empty_utility_text;
#define empty_utility_text ((T413_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T414_decimal_number_format_view;
#define decimal_number_format_view ((T414_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T415_unowned_shop_text;
#define unowned_shop_text ((T415_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T416_item_count_view;
#define item_count_view (*(T416_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T417_current_player_view;
#define current_player_view (*(T417_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T418_item_table_view;
#define item_table_view (*(T418_item_table_view *)((char *)&item_table + 0))
typedef char T419_shop_key_view;
#define shop_key_view ((T419_shop_key_view *)((char *)&shop_buf + 0))
typedef char T420_shop_owner_view;
#define shop_owner_view ((T420_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T421_shop_markup_view;
#define shop_markup_view (*(T421_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T422_shop_markdown_view;
#define shop_markdown_view (*(T422_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T423_default_markup_view;
#define default_markup_view (*(T423_default_markup_view *)((char *)option_val + 16))
typedef int T424_default_markdown_view;
#define default_markdown_view (*(T424_default_markdown_view *)((char *)option_val + 20))
typedef int T425_shop_file_view;
#define shop_file_view (*(T425_shop_file_view *)((char *)&shop_file + 0))
typedef char * T426_getmsg(int);
#define getmsg (*(T426_getmsg *)getMsgBlk)
typedef void T427_insbtv(void *);
#define insbtv (*(T427_insbtv *)dfaInsert)
typedef long T428_item_rating_call(int item, int amount);
#define item_rating_call (*(T428_item_rating_call *)item_rating)
typedef long T429_lrand(void);
#define lrand (*(T429_lrand *)_lrand)
typedef int T430_master_year;
#define master_year (*(T430_master_year *)((char *)year_key + 4))
typedef void *T431_note_file;
#define note_file (*(T431_note_file *)((char *)&linkhd_file + 0))
typedef short T432_qnpbtv(int);
#define qnpbtv (*(T432_qnpbtv *)dfaQueryNP)
typedef short T433_qrybtv(const void *,int,int);
#define qrybtv (*(T433_qrybtv *)dfaQuery)
typedef void T434_setbtv(BTVFILE *);
#define setbtv (*(T434_setbtv *)dfaSetBlk)
typedef int T435_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T435_shop_price_percent_call *)shop_price_percent)
typedef char* T436_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T436_signed_two_digits_call *)signed_two_digits)
typedef char * T437_room_key_text_call(int,int,int);
#define room_key_text_call (*(T437_room_key_text_call *)room_key_text)
typedef void * T438_memset_call(void *,int,unsigned);
#define memset_call (*(T438_memset_call *)memset)
typedef void * T439_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T439_strncpy_call *)strncpy)
typedef int T440_toupper_call(int);
#define toupper_call (*(T440_toupper_call *)toupper)
typedef void * T441_strcpy_call(void *,const void *);
#define strcpy_call (*(T441_strcpy_call *)strcpy)
typedef short T442_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T442_dfa_query_call *)dfaQuery)
typedef void T443_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T443_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T444_dfa_set_block_call(int);
#define dfa_set_block_call (*(T444_dfa_set_block_call *)dfaSetBlk)
typedef int T445_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T445_dfa_absolute_position_call *)dfaAbs)
typedef void T446_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T446_show_console_status_call *)shocst)
typedef short T447_same_as_call(const void *,const void *);
#define same_as_call (*(T447_same_as_call *)sameas)
typedef short T448_same_in_call(const void *,const void *);
#define same_in_call (*(T448_same_in_call *)sameto)
typedef char * T449_format_text_call(const char *,...);
#define format_text_call (*(T449_format_text_call *)spr)
typedef void T450_updbtv(void *);
#define updbtv (*(T450_updbtv *)dfaUpdate)
/*
 * RIPscrip button ("!|1U"): a button with its corners, a hot key of "00"
 * (none), the text on the button and the text the button sends when it is
 * clicked.
 * Original address: 0x004148F9.
 */
void send_rip_button(               
                     int x0,        
                     int y0,        
                     int x1,        
                     int y1,        
                     char* label,   
                     char* command)
{
  char buf[256];

  setmem(buf, 256, 0);
  sprintf(buf, text_1u_text_text_text_text_0000_text_text, rip_codes[x0], rip_codes[y0],
          rip_codes[x1], rip_codes[y1], label, command);
  send_rip_line(buf);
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

/* 0x00414977  send_rip_button_style */
#include "nt_port.h"
#include "messages.h"
extern char text_1b3c0k02010q030e000f08_text_0000000000003c_y00000100[];
extern char text_1b00000200lc030f000f08_text_00000f07000000[];
extern char text_1b0a0a020302020e000f08_text_00000000000008[];
typedef long T451_absbtv(void);
#define absbtv (*(T451_absbtv *)dfaAbs)
typedef char* T452_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T452_article_for_word_call *)article_for_word)
typedef void T453_clsbtv(BTVFILE *);
#define clsbtv (*(T453_clsbtv *)dfaClose)
typedef int T454_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T454_daily_demo_and_reset *)count_demo_logon)
typedef void T455_delbtv(void);
#define delbtv (*(T455_delbtv *)dfaDelete)
typedef short T456_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T456_dfa_anp *)dfaAcqNPLock)
typedef void T457_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T457_dfa_gab *)dfaGetAbsLock)
typedef short T458_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T458_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T459_dfa_open(const char *,short,int);
#define dfa_open (*(T459_dfa_open *)dfaOpen)
typedef void T460_dfa_update_v(void *,int);
#define dfa_update_v (*(T460_dfa_update_v *)dfaUpdateV)
typedef int T461_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T461_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T462_spell_table_view[64];
#define spell_table_view ((T462_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T463_empty_utility_text;
#define empty_utility_text ((T463_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T464_decimal_number_format_view;
#define decimal_number_format_view ((T464_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T465_unowned_shop_text;
#define unowned_shop_text ((T465_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T466_item_count_view;
#define item_count_view (*(T466_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T467_current_player_view;
#define current_player_view (*(T467_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T468_item_table_view;
#define item_table_view (*(T468_item_table_view *)((char *)&item_table + 0))
typedef char T469_shop_key_view;
#define shop_key_view ((T469_shop_key_view *)((char *)&shop_buf + 0))
typedef char T470_shop_owner_view;
#define shop_owner_view ((T470_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T471_shop_markup_view;
#define shop_markup_view (*(T471_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T472_shop_markdown_view;
#define shop_markdown_view (*(T472_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T473_default_markup_view;
#define default_markup_view (*(T473_default_markup_view *)((char *)option_val + 16))
typedef int T474_default_markdown_view;
#define default_markdown_view (*(T474_default_markdown_view *)((char *)option_val + 20))
typedef int T475_shop_file_view;
#define shop_file_view (*(T475_shop_file_view *)((char *)&shop_file + 0))
typedef char * T476_getmsg(int);
#define getmsg (*(T476_getmsg *)getMsgBlk)
typedef void T477_insbtv(void *);
#define insbtv (*(T477_insbtv *)dfaInsert)
typedef long T478_item_rating_call(int item, int amount);
#define item_rating_call (*(T478_item_rating_call *)item_rating)
typedef long T479_lrand(void);
#define lrand (*(T479_lrand *)_lrand)
typedef int T480_master_year;
#define master_year (*(T480_master_year *)((char *)year_key + 4))
typedef void *T481_note_file;
#define note_file (*(T481_note_file *)((char *)&linkhd_file + 0))
typedef short T482_qnpbtv(int);
#define qnpbtv (*(T482_qnpbtv *)dfaQueryNP)
typedef short T483_qrybtv(const void *,int,int);
#define qrybtv (*(T483_qrybtv *)dfaQuery)
typedef void T484_setbtv(BTVFILE *);
#define setbtv (*(T484_setbtv *)dfaSetBlk)
typedef int T485_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T485_shop_price_percent_call *)shop_price_percent)
typedef char* T486_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T486_signed_two_digits_call *)signed_two_digits)
typedef char * T487_room_key_text_call(int,int,int);
#define room_key_text_call (*(T487_room_key_text_call *)room_key_text)
typedef void * T488_memset_call(void *,int,unsigned);
#define memset_call (*(T488_memset_call *)memset)
typedef void * T489_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T489_strncpy_call *)strncpy)
typedef int T490_toupper_call(int);
#define toupper_call (*(T490_toupper_call *)toupper)
typedef void * T491_strcpy_call(void *,const void *);
#define strcpy_call (*(T491_strcpy_call *)strcpy)
typedef short T492_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T492_dfa_query_call *)dfaQuery)
typedef void T493_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T493_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T494_dfa_set_block_call(int);
#define dfa_set_block_call (*(T494_dfa_set_block_call *)dfaSetBlk)
typedef int T495_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T495_dfa_absolute_position_call *)dfaAbs)
typedef void T496_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T496_show_console_status_call *)shocst)
typedef short T497_same_as_call(const void *,const void *);
#define same_as_call (*(T497_same_as_call *)sameas)
typedef short T498_same_in_call(const void *,const void *);
#define same_in_call (*(T498_same_in_call *)sameto)
typedef char * T499_format_text_call(const char *,...);
#define format_text_call (*(T499_format_text_call *)spr)
typedef void T500_updbtv(void *);
#define updbtv (*(T500_updbtv *)dfaUpdate)
/*
 * RIPscrip button style ("!|1B"): the sizes, colours and flags that later
 * buttons are drawn with. There are three styles, chosen by the first
 * argument (0, 1 or 2); the second argument is the screen position that goes
 * into the style (a position in the code table). Any other first argument
 * sends an empty line.
 * Original address: 0x00414977.
 */
void send_rip_button_style(           
                           int style, 
                           int pos)
{
  char buf[120];

  

  setmem(buf, 120, 0);
  switch (style) {
    case 0:
      sprintf(buf, text_1b3c0k02010q030e000f08_text_0000000000003c_y00000100,
              rip_codes[pos]);
      break;
    case 1:
      sprintf(buf, text_1b00000200lc030f000f08_text_00000f07000000, rip_codes[pos]);
      break;
    case 2:
      sprintf(buf, text_1b0a0a020302020e000f08_text_00000000000008, rip_codes[pos]);
      break;
  }
  
  send_rip_line(buf);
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

/* 0x00414A08  send_rip_rectangle */
#include "nt_port.h"
#include "messages.h"
extern char text_b_text_text_text_text[];
typedef long T501_absbtv(void);
#define absbtv (*(T501_absbtv *)dfaAbs)
typedef char* T502_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T502_article_for_word_call *)article_for_word)
typedef void T503_clsbtv(BTVFILE *);
#define clsbtv (*(T503_clsbtv *)dfaClose)
typedef int T504_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T504_daily_demo_and_reset *)count_demo_logon)
typedef void T505_delbtv(void);
#define delbtv (*(T505_delbtv *)dfaDelete)
typedef short T506_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T506_dfa_anp *)dfaAcqNPLock)
typedef void T507_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T507_dfa_gab *)dfaGetAbsLock)
typedef short T508_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T508_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T509_dfa_open(const char *,short,int);
#define dfa_open (*(T509_dfa_open *)dfaOpen)
typedef void T510_dfa_update_v(void *,int);
#define dfa_update_v (*(T510_dfa_update_v *)dfaUpdateV)
typedef int T511_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T511_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T512_spell_table_view[64];
#define spell_table_view ((T512_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T513_empty_utility_text;
#define empty_utility_text ((T513_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T514_decimal_number_format_view;
#define decimal_number_format_view ((T514_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T515_unowned_shop_text;
#define unowned_shop_text ((T515_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T516_item_count_view;
#define item_count_view (*(T516_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T517_current_player_view;
#define current_player_view (*(T517_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T518_item_table_view;
#define item_table_view (*(T518_item_table_view *)((char *)&item_table + 0))
typedef char T519_shop_key_view;
#define shop_key_view ((T519_shop_key_view *)((char *)&shop_buf + 0))
typedef char T520_shop_owner_view;
#define shop_owner_view ((T520_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T521_shop_markup_view;
#define shop_markup_view (*(T521_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T522_shop_markdown_view;
#define shop_markdown_view (*(T522_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T523_default_markup_view;
#define default_markup_view (*(T523_default_markup_view *)((char *)option_val + 16))
typedef int T524_default_markdown_view;
#define default_markdown_view (*(T524_default_markdown_view *)((char *)option_val + 20))
typedef int T525_shop_file_view;
#define shop_file_view (*(T525_shop_file_view *)((char *)&shop_file + 0))
typedef char * T526_getmsg(int);
#define getmsg (*(T526_getmsg *)getMsgBlk)
typedef void T527_insbtv(void *);
#define insbtv (*(T527_insbtv *)dfaInsert)
typedef long T528_item_rating_call(int item, int amount);
#define item_rating_call (*(T528_item_rating_call *)item_rating)
typedef long T529_lrand(void);
#define lrand (*(T529_lrand *)_lrand)
typedef int T530_master_year;
#define master_year (*(T530_master_year *)((char *)year_key + 4))
typedef void *T531_note_file;
#define note_file (*(T531_note_file *)((char *)&linkhd_file + 0))
typedef short T532_qnpbtv(int);
#define qnpbtv (*(T532_qnpbtv *)dfaQueryNP)
typedef short T533_qrybtv(const void *,int,int);
#define qrybtv (*(T533_qrybtv *)dfaQuery)
typedef void T534_setbtv(BTVFILE *);
#define setbtv (*(T534_setbtv *)dfaSetBlk)
typedef int T535_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T535_shop_price_percent_call *)shop_price_percent)
typedef char* T536_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T536_signed_two_digits_call *)signed_two_digits)
typedef char * T537_room_key_text_call(int,int,int);
#define room_key_text_call (*(T537_room_key_text_call *)room_key_text)
typedef void * T538_memset_call(void *,int,unsigned);
#define memset_call (*(T538_memset_call *)memset)
typedef void * T539_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T539_strncpy_call *)strncpy)
typedef int T540_toupper_call(int);
#define toupper_call (*(T540_toupper_call *)toupper)
typedef void * T541_strcpy_call(void *,const void *);
#define strcpy_call (*(T541_strcpy_call *)strcpy)
typedef short T542_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T542_dfa_query_call *)dfaQuery)
typedef void T543_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T543_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T544_dfa_set_block_call(int);
#define dfa_set_block_call (*(T544_dfa_set_block_call *)dfaSetBlk)
typedef int T545_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T545_dfa_absolute_position_call *)dfaAbs)
typedef void T546_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T546_show_console_status_call *)shocst)
typedef short T547_same_as_call(const void *,const void *);
#define same_as_call (*(T547_same_as_call *)sameas)
typedef short T548_same_in_call(const void *,const void *);
#define same_in_call (*(T548_same_in_call *)sameto)
typedef char * T549_format_text_call(const char *,...);
#define format_text_call (*(T549_format_text_call *)spr)
typedef void T550_updbtv(void *);
#define updbtv (*(T550_updbtv *)dfaUpdate)
/*
 * RIPscrip rectangle ("!|B"): the outline of a rectangle in the current
 * colour. Nothing in the module calls it (left-over code).
 * Original address: 0x00414A08.
 */
void send_rip_rectangle(
                               int x0, 
                               int y0, 
                               int x1, 
                               int y1)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, text_b_text_text_text_text, rip_codes[x0], rip_codes[y0], rip_codes[x1],
          rip_codes[y1]);
  send_rip_line(buf);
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

/* 0x00414A71  send_rip_bar */
#include "nt_port.h"
#include "messages.h"
extern char text_r_text_text_text_text[];
typedef long T551_absbtv(void);
#define absbtv (*(T551_absbtv *)dfaAbs)
typedef char* T552_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T552_article_for_word_call *)article_for_word)
typedef void T553_clsbtv(BTVFILE *);
#define clsbtv (*(T553_clsbtv *)dfaClose)
typedef int T554_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T554_daily_demo_and_reset *)count_demo_logon)
typedef void T555_delbtv(void);
#define delbtv (*(T555_delbtv *)dfaDelete)
typedef short T556_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T556_dfa_anp *)dfaAcqNPLock)
typedef void T557_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T557_dfa_gab *)dfaGetAbsLock)
typedef short T558_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T558_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T559_dfa_open(const char *,short,int);
#define dfa_open (*(T559_dfa_open *)dfaOpen)
typedef void T560_dfa_update_v(void *,int);
#define dfa_update_v (*(T560_dfa_update_v *)dfaUpdateV)
typedef int T561_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T561_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T562_spell_table_view[64];
#define spell_table_view ((T562_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T563_empty_utility_text;
#define empty_utility_text ((T563_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T564_decimal_number_format_view;
#define decimal_number_format_view ((T564_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T565_unowned_shop_text;
#define unowned_shop_text ((T565_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T566_item_count_view;
#define item_count_view (*(T566_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T567_current_player_view;
#define current_player_view (*(T567_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T568_item_table_view;
#define item_table_view (*(T568_item_table_view *)((char *)&item_table + 0))
typedef char T569_shop_key_view;
#define shop_key_view ((T569_shop_key_view *)((char *)&shop_buf + 0))
typedef char T570_shop_owner_view;
#define shop_owner_view ((T570_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T571_shop_markup_view;
#define shop_markup_view (*(T571_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T572_shop_markdown_view;
#define shop_markdown_view (*(T572_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T573_default_markup_view;
#define default_markup_view (*(T573_default_markup_view *)((char *)option_val + 16))
typedef int T574_default_markdown_view;
#define default_markdown_view (*(T574_default_markdown_view *)((char *)option_val + 20))
typedef int T575_shop_file_view;
#define shop_file_view (*(T575_shop_file_view *)((char *)&shop_file + 0))
typedef char * T576_getmsg(int);
#define getmsg (*(T576_getmsg *)getMsgBlk)
typedef void T577_insbtv(void *);
#define insbtv (*(T577_insbtv *)dfaInsert)
typedef long T578_item_rating_call(int item, int amount);
#define item_rating_call (*(T578_item_rating_call *)item_rating)
typedef long T579_lrand(void);
#define lrand (*(T579_lrand *)_lrand)
typedef int T580_master_year;
#define master_year (*(T580_master_year *)((char *)year_key + 4))
typedef void *T581_note_file;
#define note_file (*(T581_note_file *)((char *)&linkhd_file + 0))
typedef short T582_qnpbtv(int);
#define qnpbtv (*(T582_qnpbtv *)dfaQueryNP)
typedef short T583_qrybtv(const void *,int,int);
#define qrybtv (*(T583_qrybtv *)dfaQuery)
typedef void T584_setbtv(BTVFILE *);
#define setbtv (*(T584_setbtv *)dfaSetBlk)
typedef int T585_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T585_shop_price_percent_call *)shop_price_percent)
typedef char* T586_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T586_signed_two_digits_call *)signed_two_digits)
typedef char * T587_room_key_text_call(int,int,int);
#define room_key_text_call (*(T587_room_key_text_call *)room_key_text)
typedef void * T588_memset_call(void *,int,unsigned);
#define memset_call (*(T588_memset_call *)memset)
typedef void * T589_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T589_strncpy_call *)strncpy)
typedef int T590_toupper_call(int);
#define toupper_call (*(T590_toupper_call *)toupper)
typedef void * T591_strcpy_call(void *,const void *);
#define strcpy_call (*(T591_strcpy_call *)strcpy)
typedef short T592_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T592_dfa_query_call *)dfaQuery)
typedef void T593_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T593_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T594_dfa_set_block_call(int);
#define dfa_set_block_call (*(T594_dfa_set_block_call *)dfaSetBlk)
typedef int T595_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T595_dfa_absolute_position_call *)dfaAbs)
typedef void T596_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T596_show_console_status_call *)shocst)
typedef short T597_same_as_call(const void *,const void *);
#define same_as_call (*(T597_same_as_call *)sameas)
typedef short T598_same_in_call(const void *,const void *);
#define same_in_call (*(T598_same_in_call *)sameto)
typedef char * T599_format_text_call(const char *,...);
#define format_text_call (*(T599_format_text_call *)spr)
typedef void T600_updbtv(void *);
#define updbtv (*(T600_updbtv *)dfaUpdate)
/*
 * RIPscrip bar ("!|R"): a filled rectangle in the current colour and fill
 * pattern.
 * Original address: 0x00414A71.
 */
void send_rip_bar(        
                  int x0, 
                  int y0, 
                  int x1, 
                  int y1)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, text_r_text_text_text_text, rip_codes[x0], rip_codes[y0], rip_codes[x1],
          rip_codes[y1]);
  send_rip_line(buf);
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

/* 0x00414ADA  send_rip_move */
#include "nt_port.h"
#include "messages.h"
extern char text_m_text_text[];
typedef long T601_absbtv(void);
#define absbtv (*(T601_absbtv *)dfaAbs)
typedef char* T602_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T602_article_for_word_call *)article_for_word)
typedef void T603_clsbtv(BTVFILE *);
#define clsbtv (*(T603_clsbtv *)dfaClose)
typedef int T604_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T604_daily_demo_and_reset *)count_demo_logon)
typedef void T605_delbtv(void);
#define delbtv (*(T605_delbtv *)dfaDelete)
typedef short T606_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T606_dfa_anp *)dfaAcqNPLock)
typedef void T607_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T607_dfa_gab *)dfaGetAbsLock)
typedef short T608_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T608_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T609_dfa_open(const char *,short,int);
#define dfa_open (*(T609_dfa_open *)dfaOpen)
typedef void T610_dfa_update_v(void *,int);
#define dfa_update_v (*(T610_dfa_update_v *)dfaUpdateV)
typedef int T611_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T611_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T612_spell_table_view[64];
#define spell_table_view ((T612_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T613_empty_utility_text;
#define empty_utility_text ((T613_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T614_decimal_number_format_view;
#define decimal_number_format_view ((T614_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T615_unowned_shop_text;
#define unowned_shop_text ((T615_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T616_item_count_view;
#define item_count_view (*(T616_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T617_current_player_view;
#define current_player_view (*(T617_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T618_item_table_view;
#define item_table_view (*(T618_item_table_view *)((char *)&item_table + 0))
typedef char T619_shop_key_view;
#define shop_key_view ((T619_shop_key_view *)((char *)&shop_buf + 0))
typedef char T620_shop_owner_view;
#define shop_owner_view ((T620_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T621_shop_markup_view;
#define shop_markup_view (*(T621_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T622_shop_markdown_view;
#define shop_markdown_view (*(T622_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T623_default_markup_view;
#define default_markup_view (*(T623_default_markup_view *)((char *)option_val + 16))
typedef int T624_default_markdown_view;
#define default_markdown_view (*(T624_default_markdown_view *)((char *)option_val + 20))
typedef int T625_shop_file_view;
#define shop_file_view (*(T625_shop_file_view *)((char *)&shop_file + 0))
typedef char * T626_getmsg(int);
#define getmsg (*(T626_getmsg *)getMsgBlk)
typedef void T627_insbtv(void *);
#define insbtv (*(T627_insbtv *)dfaInsert)
typedef long T628_item_rating_call(int item, int amount);
#define item_rating_call (*(T628_item_rating_call *)item_rating)
typedef long T629_lrand(void);
#define lrand (*(T629_lrand *)_lrand)
typedef int T630_master_year;
#define master_year (*(T630_master_year *)((char *)year_key + 4))
typedef void *T631_note_file;
#define note_file (*(T631_note_file *)((char *)&linkhd_file + 0))
typedef short T632_qnpbtv(int);
#define qnpbtv (*(T632_qnpbtv *)dfaQueryNP)
typedef short T633_qrybtv(const void *,int,int);
#define qrybtv (*(T633_qrybtv *)dfaQuery)
typedef void T634_setbtv(BTVFILE *);
#define setbtv (*(T634_setbtv *)dfaSetBlk)
typedef int T635_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T635_shop_price_percent_call *)shop_price_percent)
typedef char* T636_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T636_signed_two_digits_call *)signed_two_digits)
typedef char * T637_room_key_text_call(int,int,int);
#define room_key_text_call (*(T637_room_key_text_call *)room_key_text)
typedef void * T638_memset_call(void *,int,unsigned);
#define memset_call (*(T638_memset_call *)memset)
typedef void * T639_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T639_strncpy_call *)strncpy)
typedef int T640_toupper_call(int);
#define toupper_call (*(T640_toupper_call *)toupper)
typedef void * T641_strcpy_call(void *,const void *);
#define strcpy_call (*(T641_strcpy_call *)strcpy)
typedef short T642_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T642_dfa_query_call *)dfaQuery)
typedef void T643_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T643_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T644_dfa_set_block_call(int);
#define dfa_set_block_call (*(T644_dfa_set_block_call *)dfaSetBlk)
typedef int T645_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T645_dfa_absolute_position_call *)dfaAbs)
typedef void T646_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T646_show_console_status_call *)shocst)
typedef short T647_same_as_call(const void *,const void *);
#define same_as_call (*(T647_same_as_call *)sameas)
typedef short T648_same_in_call(const void *,const void *);
#define same_in_call (*(T648_same_in_call *)sameto)
typedef char * T649_format_text_call(const char *,...);
#define format_text_call (*(T649_format_text_call *)spr)
typedef void T650_updbtv(void *);
#define updbtv (*(T650_updbtv *)dfaUpdate)
/*
 * RIPscrip move ("!|m"): moves the drawing position, where the next text
 * goes.
 * Original address: 0x00414ADA.
 */
void send_rip_move(       
                   int x, 
                   int y)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, text_m_text_text, rip_codes[x], rip_codes[y]);
  send_rip_line(buf);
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

/* 0x00414B29  send_rip_text */
#include "nt_port.h"
#include "messages.h"
extern char text_t_text[];
typedef long T651_absbtv(void);
#define absbtv (*(T651_absbtv *)dfaAbs)
typedef char* T652_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T652_article_for_word_call *)article_for_word)
typedef void T653_clsbtv(BTVFILE *);
#define clsbtv (*(T653_clsbtv *)dfaClose)
typedef int T654_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T654_daily_demo_and_reset *)count_demo_logon)
typedef void T655_delbtv(void);
#define delbtv (*(T655_delbtv *)dfaDelete)
typedef short T656_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T656_dfa_anp *)dfaAcqNPLock)
typedef void T657_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T657_dfa_gab *)dfaGetAbsLock)
typedef short T658_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T658_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T659_dfa_open(const char *,short,int);
#define dfa_open (*(T659_dfa_open *)dfaOpen)
typedef void T660_dfa_update_v(void *,int);
#define dfa_update_v (*(T660_dfa_update_v *)dfaUpdateV)
typedef int T661_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T661_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T662_spell_table_view[64];
#define spell_table_view ((T662_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T663_empty_utility_text;
#define empty_utility_text ((T663_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T664_decimal_number_format_view;
#define decimal_number_format_view ((T664_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T665_unowned_shop_text;
#define unowned_shop_text ((T665_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T666_item_count_view;
#define item_count_view (*(T666_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T667_current_player_view;
#define current_player_view (*(T667_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T668_item_table_view;
#define item_table_view (*(T668_item_table_view *)((char *)&item_table + 0))
typedef char T669_shop_key_view;
#define shop_key_view ((T669_shop_key_view *)((char *)&shop_buf + 0))
typedef char T670_shop_owner_view;
#define shop_owner_view ((T670_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T671_shop_markup_view;
#define shop_markup_view (*(T671_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T672_shop_markdown_view;
#define shop_markdown_view (*(T672_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T673_default_markup_view;
#define default_markup_view (*(T673_default_markup_view *)((char *)option_val + 16))
typedef int T674_default_markdown_view;
#define default_markdown_view (*(T674_default_markdown_view *)((char *)option_val + 20))
typedef int T675_shop_file_view;
#define shop_file_view (*(T675_shop_file_view *)((char *)&shop_file + 0))
typedef char * T676_getmsg(int);
#define getmsg (*(T676_getmsg *)getMsgBlk)
typedef void T677_insbtv(void *);
#define insbtv (*(T677_insbtv *)dfaInsert)
typedef long T678_item_rating_call(int item, int amount);
#define item_rating_call (*(T678_item_rating_call *)item_rating)
typedef long T679_lrand(void);
#define lrand (*(T679_lrand *)_lrand)
typedef int T680_master_year;
#define master_year (*(T680_master_year *)((char *)year_key + 4))
typedef void *T681_note_file;
#define note_file (*(T681_note_file *)((char *)&linkhd_file + 0))
typedef short T682_qnpbtv(int);
#define qnpbtv (*(T682_qnpbtv *)dfaQueryNP)
typedef short T683_qrybtv(const void *,int,int);
#define qrybtv (*(T683_qrybtv *)dfaQuery)
typedef void T684_setbtv(BTVFILE *);
#define setbtv (*(T684_setbtv *)dfaSetBlk)
typedef int T685_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T685_shop_price_percent_call *)shop_price_percent)
typedef char* T686_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T686_signed_two_digits_call *)signed_two_digits)
typedef char * T687_room_key_text_call(int,int,int);
#define room_key_text_call (*(T687_room_key_text_call *)room_key_text)
typedef void * T688_memset_call(void *,int,unsigned);
#define memset_call (*(T688_memset_call *)memset)
typedef void * T689_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T689_strncpy_call *)strncpy)
typedef int T690_toupper_call(int);
#define toupper_call (*(T690_toupper_call *)toupper)
typedef void * T691_strcpy_call(void *,const void *);
#define strcpy_call (*(T691_strcpy_call *)strcpy)
typedef short T692_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T692_dfa_query_call *)dfaQuery)
typedef void T693_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T693_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T694_dfa_set_block_call(int);
#define dfa_set_block_call (*(T694_dfa_set_block_call *)dfaSetBlk)
typedef int T695_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T695_dfa_absolute_position_call *)dfaAbs)
typedef void T696_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T696_show_console_status_call *)shocst)
typedef short T697_same_as_call(const void *,const void *);
#define same_as_call (*(T697_same_as_call *)sameas)
typedef short T698_same_in_call(const void *,const void *);
#define same_in_call (*(T698_same_in_call *)sameto)
typedef char * T699_format_text_call(const char *,...);
#define format_text_call (*(T699_format_text_call *)spr)
typedef void T700_updbtv(void *);
#define updbtv (*(T700_updbtv *)dfaUpdate)
/*
 * RIPscrip text ("!|T"): draws the text at the drawing position.
 * Original address: 0x00414B29.
 */
void send_rip_text(            
                   char* text)
{
  char buf[120];

  setmem(buf, 120, 0);
  sprintf(buf, text_t_text, text);
  send_rip_line(buf);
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

/* 0x00414B61  send_rip_font_style */
#include "nt_port.h"
#include "messages.h"
extern char text_y_text_text_text_00[];
typedef long T701_absbtv(void);
#define absbtv (*(T701_absbtv *)dfaAbs)
typedef char* T702_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T702_article_for_word_call *)article_for_word)
typedef void T703_clsbtv(BTVFILE *);
#define clsbtv (*(T703_clsbtv *)dfaClose)
typedef int T704_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T704_daily_demo_and_reset *)count_demo_logon)
typedef void T705_delbtv(void);
#define delbtv (*(T705_delbtv *)dfaDelete)
typedef short T706_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T706_dfa_anp *)dfaAcqNPLock)
typedef void T707_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T707_dfa_gab *)dfaGetAbsLock)
typedef short T708_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T708_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T709_dfa_open(const char *,short,int);
#define dfa_open (*(T709_dfa_open *)dfaOpen)
typedef void T710_dfa_update_v(void *,int);
#define dfa_update_v (*(T710_dfa_update_v *)dfaUpdateV)
typedef int T711_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T711_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T712_spell_table_view[64];
#define spell_table_view ((T712_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T713_empty_utility_text;
#define empty_utility_text ((T713_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T714_decimal_number_format_view;
#define decimal_number_format_view ((T714_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T715_unowned_shop_text;
#define unowned_shop_text ((T715_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T716_item_count_view;
#define item_count_view (*(T716_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T717_current_player_view;
#define current_player_view (*(T717_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T718_item_table_view;
#define item_table_view (*(T718_item_table_view *)((char *)&item_table + 0))
typedef char T719_shop_key_view;
#define shop_key_view ((T719_shop_key_view *)((char *)&shop_buf + 0))
typedef char T720_shop_owner_view;
#define shop_owner_view ((T720_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T721_shop_markup_view;
#define shop_markup_view (*(T721_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T722_shop_markdown_view;
#define shop_markdown_view (*(T722_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T723_default_markup_view;
#define default_markup_view (*(T723_default_markup_view *)((char *)option_val + 16))
typedef int T724_default_markdown_view;
#define default_markdown_view (*(T724_default_markdown_view *)((char *)option_val + 20))
typedef int T725_shop_file_view;
#define shop_file_view (*(T725_shop_file_view *)((char *)&shop_file + 0))
typedef char * T726_getmsg(int);
#define getmsg (*(T726_getmsg *)getMsgBlk)
typedef void T727_insbtv(void *);
#define insbtv (*(T727_insbtv *)dfaInsert)
typedef long T728_item_rating_call(int item, int amount);
#define item_rating_call (*(T728_item_rating_call *)item_rating)
typedef long T729_lrand(void);
#define lrand (*(T729_lrand *)_lrand)
typedef int T730_master_year;
#define master_year (*(T730_master_year *)((char *)year_key + 4))
typedef void *T731_note_file;
#define note_file (*(T731_note_file *)((char *)&linkhd_file + 0))
typedef short T732_qnpbtv(int);
#define qnpbtv (*(T732_qnpbtv *)dfaQueryNP)
typedef short T733_qrybtv(const void *,int,int);
#define qrybtv (*(T733_qrybtv *)dfaQuery)
typedef void T734_setbtv(BTVFILE *);
#define setbtv (*(T734_setbtv *)dfaSetBlk)
typedef int T735_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T735_shop_price_percent_call *)shop_price_percent)
typedef char* T736_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T736_signed_two_digits_call *)signed_two_digits)
typedef char * T737_room_key_text_call(int,int,int);
#define room_key_text_call (*(T737_room_key_text_call *)room_key_text)
typedef void * T738_memset_call(void *,int,unsigned);
#define memset_call (*(T738_memset_call *)memset)
typedef void * T739_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T739_strncpy_call *)strncpy)
typedef int T740_toupper_call(int);
#define toupper_call (*(T740_toupper_call *)toupper)
typedef void * T741_strcpy_call(void *,const void *);
#define strcpy_call (*(T741_strcpy_call *)strcpy)
typedef short T742_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T742_dfa_query_call *)dfaQuery)
typedef void T743_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T743_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T744_dfa_set_block_call(int);
#define dfa_set_block_call (*(T744_dfa_set_block_call *)dfaSetBlk)
typedef int T745_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T745_dfa_absolute_position_call *)dfaAbs)
typedef void T746_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T746_show_console_status_call *)shocst)
typedef short T747_same_as_call(const void *,const void *);
#define same_as_call (*(T747_same_as_call *)sameas)
typedef short T748_same_in_call(const void *,const void *);
#define same_in_call (*(T748_same_in_call *)sameto)
typedef char * T749_format_text_call(const char *,...);
#define format_text_call (*(T749_format_text_call *)spr)
typedef void T750_updbtv(void *);
#define updbtv (*(T750_updbtv *)dfaUpdate)
/*
 * RIPscrip font style ("!|Y"): the font, the direction and the size of the
 * text that is drawn next. The last two digits sent are "00" (reserved).
 * Original address: 0x00414B61.
 */
void send_rip_font_style(          
                         int font, 
                         int direction, 
                         int size)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, text_y_text_text_text_00, rip_codes[font], rip_codes[direction],
          rip_codes[size]);
  send_rip_line(buf);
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

/* 0x00414BBD  send_rip_color */
#include "nt_port.h"
#include "messages.h"
extern char text_c_text[];
typedef long T751_absbtv(void);
#define absbtv (*(T751_absbtv *)dfaAbs)
typedef char* T752_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T752_article_for_word_call *)article_for_word)
typedef void T753_clsbtv(BTVFILE *);
#define clsbtv (*(T753_clsbtv *)dfaClose)
typedef int T754_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T754_daily_demo_and_reset *)count_demo_logon)
typedef void T755_delbtv(void);
#define delbtv (*(T755_delbtv *)dfaDelete)
typedef short T756_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T756_dfa_anp *)dfaAcqNPLock)
typedef void T757_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T757_dfa_gab *)dfaGetAbsLock)
typedef short T758_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T758_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T759_dfa_open(const char *,short,int);
#define dfa_open (*(T759_dfa_open *)dfaOpen)
typedef void T760_dfa_update_v(void *,int);
#define dfa_update_v (*(T760_dfa_update_v *)dfaUpdateV)
typedef int T761_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T761_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T762_spell_table_view[64];
#define spell_table_view ((T762_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T763_empty_utility_text;
#define empty_utility_text ((T763_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T764_decimal_number_format_view;
#define decimal_number_format_view ((T764_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T765_unowned_shop_text;
#define unowned_shop_text ((T765_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T766_item_count_view;
#define item_count_view (*(T766_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T767_current_player_view;
#define current_player_view (*(T767_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T768_item_table_view;
#define item_table_view (*(T768_item_table_view *)((char *)&item_table + 0))
typedef char T769_shop_key_view;
#define shop_key_view ((T769_shop_key_view *)((char *)&shop_buf + 0))
typedef char T770_shop_owner_view;
#define shop_owner_view ((T770_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T771_shop_markup_view;
#define shop_markup_view (*(T771_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T772_shop_markdown_view;
#define shop_markdown_view (*(T772_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T773_default_markup_view;
#define default_markup_view (*(T773_default_markup_view *)((char *)option_val + 16))
typedef int T774_default_markdown_view;
#define default_markdown_view (*(T774_default_markdown_view *)((char *)option_val + 20))
typedef int T775_shop_file_view;
#define shop_file_view (*(T775_shop_file_view *)((char *)&shop_file + 0))
typedef char * T776_getmsg(int);
#define getmsg (*(T776_getmsg *)getMsgBlk)
typedef void T777_insbtv(void *);
#define insbtv (*(T777_insbtv *)dfaInsert)
typedef long T778_item_rating_call(int item, int amount);
#define item_rating_call (*(T778_item_rating_call *)item_rating)
typedef long T779_lrand(void);
#define lrand (*(T779_lrand *)_lrand)
typedef int T780_master_year;
#define master_year (*(T780_master_year *)((char *)year_key + 4))
typedef void *T781_note_file;
#define note_file (*(T781_note_file *)((char *)&linkhd_file + 0))
typedef short T782_qnpbtv(int);
#define qnpbtv (*(T782_qnpbtv *)dfaQueryNP)
typedef short T783_qrybtv(const void *,int,int);
#define qrybtv (*(T783_qrybtv *)dfaQuery)
typedef void T784_setbtv(BTVFILE *);
#define setbtv (*(T784_setbtv *)dfaSetBlk)
typedef int T785_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T785_shop_price_percent_call *)shop_price_percent)
typedef char* T786_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T786_signed_two_digits_call *)signed_two_digits)
typedef char * T787_room_key_text_call(int,int,int);
#define room_key_text_call (*(T787_room_key_text_call *)room_key_text)
typedef void * T788_memset_call(void *,int,unsigned);
#define memset_call (*(T788_memset_call *)memset)
typedef void * T789_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T789_strncpy_call *)strncpy)
typedef int T790_toupper_call(int);
#define toupper_call (*(T790_toupper_call *)toupper)
typedef void * T791_strcpy_call(void *,const void *);
#define strcpy_call (*(T791_strcpy_call *)strcpy)
typedef short T792_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T792_dfa_query_call *)dfaQuery)
typedef void T793_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T793_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T794_dfa_set_block_call(int);
#define dfa_set_block_call (*(T794_dfa_set_block_call *)dfaSetBlk)
typedef int T795_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T795_dfa_absolute_position_call *)dfaAbs)
typedef void T796_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T796_show_console_status_call *)shocst)
typedef short T797_same_as_call(const void *,const void *);
#define same_as_call (*(T797_same_as_call *)sameas)
typedef short T798_same_in_call(const void *,const void *);
#define same_in_call (*(T798_same_in_call *)sameto)
typedef char * T799_format_text_call(const char *,...);
#define format_text_call (*(T799_format_text_call *)spr)
typedef void T800_updbtv(void *);
#define updbtv (*(T800_updbtv *)dfaUpdate)
/*
 * RIPscrip colour ("!|c"): the colour that is drawn with next.
 * Original address: 0x00414BBD.
 */
void send_rip_color(           
                    int color)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, text_c_text, rip_codes[color]);
  send_rip_line(buf);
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

/* 0x00414BFF  add_menu_button */
#include "nt_port.h"
#include "messages.h"
extern char text_text_m[];
typedef long T801_absbtv(void);
#define absbtv (*(T801_absbtv *)dfaAbs)
typedef char* T802_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T802_article_for_word_call *)article_for_word)
typedef void T803_clsbtv(BTVFILE *);
#define clsbtv (*(T803_clsbtv *)dfaClose)
typedef int T804_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T804_daily_demo_and_reset *)count_demo_logon)
typedef void T805_delbtv(void);
#define delbtv (*(T805_delbtv *)dfaDelete)
typedef short T806_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T806_dfa_anp *)dfaAcqNPLock)
typedef void T807_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T807_dfa_gab *)dfaGetAbsLock)
typedef short T808_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T808_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T809_dfa_open(const char *,short,int);
#define dfa_open (*(T809_dfa_open *)dfaOpen)
typedef void T810_dfa_update_v(void *,int);
#define dfa_update_v (*(T810_dfa_update_v *)dfaUpdateV)
typedef int T811_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T811_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T812_spell_table_view[64];
#define spell_table_view ((T812_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T813_empty_utility_text;
#define empty_utility_text ((T813_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T814_decimal_number_format_view;
#define decimal_number_format_view ((T814_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T815_unowned_shop_text;
#define unowned_shop_text ((T815_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T816_item_count_view;
#define item_count_view (*(T816_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T817_current_player_view;
#define current_player_view (*(T817_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T818_item_table_view;
#define item_table_view (*(T818_item_table_view *)((char *)&item_table + 0))
typedef char T819_shop_key_view;
#define shop_key_view ((T819_shop_key_view *)((char *)&shop_buf + 0))
typedef char T820_shop_owner_view;
#define shop_owner_view ((T820_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T821_shop_markup_view;
#define shop_markup_view (*(T821_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T822_shop_markdown_view;
#define shop_markdown_view (*(T822_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T823_default_markup_view;
#define default_markup_view (*(T823_default_markup_view *)((char *)option_val + 16))
typedef int T824_default_markdown_view;
#define default_markdown_view (*(T824_default_markdown_view *)((char *)option_val + 20))
typedef int T825_shop_file_view;
#define shop_file_view (*(T825_shop_file_view *)((char *)&shop_file + 0))
typedef char * T826_getmsg(int);
#define getmsg (*(T826_getmsg *)getMsgBlk)
typedef void T827_insbtv(void *);
#define insbtv (*(T827_insbtv *)dfaInsert)
typedef long T828_item_rating_call(int item, int amount);
#define item_rating_call (*(T828_item_rating_call *)item_rating)
typedef long T829_lrand(void);
#define lrand (*(T829_lrand *)_lrand)
typedef int T830_master_year;
#define master_year (*(T830_master_year *)((char *)year_key + 4))
typedef void *T831_note_file;
#define note_file (*(T831_note_file *)((char *)&linkhd_file + 0))
typedef short T832_qnpbtv(int);
#define qnpbtv (*(T832_qnpbtv *)dfaQueryNP)
typedef short T833_qrybtv(const void *,int,int);
#define qrybtv (*(T833_qrybtv *)dfaQuery)
typedef void T834_setbtv(BTVFILE *);
#define setbtv (*(T834_setbtv *)dfaSetBlk)
typedef int T835_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T835_shop_price_percent_call *)shop_price_percent)
typedef char* T836_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T836_signed_two_digits_call *)signed_two_digits)
typedef char * T837_room_key_text_call(int,int,int);
#define room_key_text_call (*(T837_room_key_text_call *)room_key_text)
typedef void * T838_memset_call(void *,int,unsigned);
#define memset_call (*(T838_memset_call *)memset)
typedef void * T839_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T839_strncpy_call *)strncpy)
typedef int T840_toupper_call(int);
#define toupper_call (*(T840_toupper_call *)toupper)
typedef void * T841_strcpy_call(void *,const void *);
#define strcpy_call (*(T841_strcpy_call *)strcpy)
typedef short T842_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T842_dfa_query_call *)dfaQuery)
typedef void T843_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T843_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T844_dfa_set_block_call(int);
#define dfa_set_block_call (*(T844_dfa_set_block_call *)dfaSetBlk)
typedef int T845_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T845_dfa_absolute_position_call *)dfaAbs)
typedef void T846_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T846_show_console_status_call *)shocst)
typedef short T847_same_as_call(const void *,const void *);
#define same_as_call (*(T847_same_as_call *)sameas)
typedef short T848_same_in_call(const void *,const void *);
#define same_in_call (*(T848_same_in_call *)sameto)
typedef char * T849_format_text_call(const char *,...);
#define format_text_call (*(T849_format_text_call *)spr)
typedef void T850_updbtv(void *);
#define updbtv (*(T850_updbtv *)dfaUpdate)
/*
 * Puts one menu button into the next free slot of the right-hand column (the
 * x and y positions of the slot are in the two tables at button_slot_x and
 * button_slot_y, ten slots). The button shows the text and, when it is
 * clicked, sends the text followed by a return ("^M" in RIPscrip). The slot
 * counter moves on and wraps to the first slot after the tenth.
 * Original address: 0x00414BFF.
 */
void add_menu_button(            
                     char* text)
{
  char command[30];

  setmem(command, 30, 0);
  sprintf(command, text_text_m, text);
  send_rip_button(button_slot_x[next_button_slot],
                  button_slot_y[next_button_slot], 0, 0, text, command);
  next_button_slot++;
  if (next_button_slot > 9) {
    next_button_slot = 0;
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

/* 0x00414C71  clear_menu_buttons */
#include "nt_port.h"
#include "messages.h"
extern char text_rmf[];
typedef long T851_absbtv(void);
#define absbtv (*(T851_absbtv *)dfaAbs)
typedef char* T852_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T852_article_for_word_call *)article_for_word)
typedef void T853_clsbtv(BTVFILE *);
#define clsbtv (*(T853_clsbtv *)dfaClose)
typedef int T854_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T854_daily_demo_and_reset *)count_demo_logon)
typedef void T855_delbtv(void);
#define delbtv (*(T855_delbtv *)dfaDelete)
typedef short T856_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T856_dfa_anp *)dfaAcqNPLock)
typedef void T857_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T857_dfa_gab *)dfaGetAbsLock)
typedef short T858_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T858_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T859_dfa_open(const char *,short,int);
#define dfa_open (*(T859_dfa_open *)dfaOpen)
typedef void T860_dfa_update_v(void *,int);
#define dfa_update_v (*(T860_dfa_update_v *)dfaUpdateV)
typedef int T861_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T861_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T862_spell_table_view[64];
#define spell_table_view ((T862_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T863_empty_utility_text;
#define empty_utility_text ((T863_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T864_decimal_number_format_view;
#define decimal_number_format_view ((T864_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T865_unowned_shop_text;
#define unowned_shop_text ((T865_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T866_item_count_view;
#define item_count_view (*(T866_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T867_current_player_view;
#define current_player_view (*(T867_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T868_item_table_view;
#define item_table_view (*(T868_item_table_view *)((char *)&item_table + 0))
typedef char T869_shop_key_view;
#define shop_key_view ((T869_shop_key_view *)((char *)&shop_buf + 0))
typedef char T870_shop_owner_view;
#define shop_owner_view ((T870_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T871_shop_markup_view;
#define shop_markup_view (*(T871_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T872_shop_markdown_view;
#define shop_markdown_view (*(T872_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T873_default_markup_view;
#define default_markup_view (*(T873_default_markup_view *)((char *)option_val + 16))
typedef int T874_default_markdown_view;
#define default_markdown_view (*(T874_default_markdown_view *)((char *)option_val + 20))
typedef int T875_shop_file_view;
#define shop_file_view (*(T875_shop_file_view *)((char *)&shop_file + 0))
typedef char * T876_getmsg(int);
#define getmsg (*(T876_getmsg *)getMsgBlk)
typedef void T877_insbtv(void *);
#define insbtv (*(T877_insbtv *)dfaInsert)
typedef long T878_item_rating_call(int item, int amount);
#define item_rating_call (*(T878_item_rating_call *)item_rating)
typedef long T879_lrand(void);
#define lrand (*(T879_lrand *)_lrand)
typedef int T880_master_year;
#define master_year (*(T880_master_year *)((char *)year_key + 4))
typedef void *T881_note_file;
#define note_file (*(T881_note_file *)((char *)&linkhd_file + 0))
typedef short T882_qnpbtv(int);
#define qnpbtv (*(T882_qnpbtv *)dfaQueryNP)
typedef short T883_qrybtv(const void *,int,int);
#define qrybtv (*(T883_qrybtv *)dfaQuery)
typedef void T884_setbtv(BTVFILE *);
#define setbtv (*(T884_setbtv *)dfaSetBlk)
typedef int T885_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T885_shop_price_percent_call *)shop_price_percent)
typedef char* T886_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T886_signed_two_digits_call *)signed_two_digits)
typedef char * T887_room_key_text_call(int,int,int);
#define room_key_text_call (*(T887_room_key_text_call *)room_key_text)
typedef void * T888_memset_call(void *,int,unsigned);
#define memset_call (*(T888_memset_call *)memset)
typedef void * T889_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T889_strncpy_call *)strncpy)
typedef int T890_toupper_call(int);
#define toupper_call (*(T890_toupper_call *)toupper)
typedef void * T891_strcpy_call(void *,const void *);
#define strcpy_call (*(T891_strcpy_call *)strcpy)
typedef short T892_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T892_dfa_query_call *)dfaQuery)
typedef void T893_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T893_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T894_dfa_set_block_call(int);
#define dfa_set_block_call (*(T894_dfa_set_block_call *)dfaSetBlk)
typedef int T895_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T895_dfa_absolute_position_call *)dfaAbs)
typedef void T896_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T896_show_console_status_call *)shocst)
typedef short T897_same_as_call(const void *,const void *);
#define same_as_call (*(T897_same_as_call *)sameas)
typedef short T898_same_in_call(const void *,const void *);
#define same_in_call (*(T898_same_in_call *)sameto)
typedef char * T899_format_text_call(const char *,...);
#define format_text_call (*(T899_format_text_call *)spr)
typedef void T900_updbtv(void *);
#define updbtv (*(T900_updbtv *)dfaUpdate)
/*
 * Clears the menu: removes every button from the screen and starts the slot
 * counter again at the first slot. Also sends the query text "$RMF$"
 * (RIPscrip's "reset mouse fields" variable).
 * Original address: 0x00414C71.
 */
void clear_menu_buttons(void)
{
  send_rip_kill_fields();
  send_rip_query(text_rmf);
  next_button_slot = 0;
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

/* 0x00414C89  blank_menu_buttons */
#define text_terminator_52 text_terminator_52__7_18
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_52[];
#undef text_terminator_52
typedef long T901_absbtv(void);
#define absbtv (*(T901_absbtv *)dfaAbs)
typedef char* T902_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T902_article_for_word_call *)article_for_word)
typedef void T903_clsbtv(BTVFILE *);
#define clsbtv (*(T903_clsbtv *)dfaClose)
typedef int T904_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T904_daily_demo_and_reset *)count_demo_logon)
typedef void T905_delbtv(void);
#define delbtv (*(T905_delbtv *)dfaDelete)
typedef short T906_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T906_dfa_anp *)dfaAcqNPLock)
typedef void T907_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T907_dfa_gab *)dfaGetAbsLock)
typedef short T908_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T908_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T909_dfa_open(const char *,short,int);
#define dfa_open (*(T909_dfa_open *)dfaOpen)
typedef void T910_dfa_update_v(void *,int);
#define dfa_update_v (*(T910_dfa_update_v *)dfaUpdateV)
typedef int T911_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T911_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T912_spell_table_view[64];
#define spell_table_view ((T912_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T913_empty_utility_text;
#define empty_utility_text ((T913_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T914_decimal_number_format_view;
#define decimal_number_format_view ((T914_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T915_unowned_shop_text;
#define unowned_shop_text ((T915_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T916_item_count_view;
#define item_count_view (*(T916_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T917_current_player_view;
#define current_player_view (*(T917_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T918_item_table_view;
#define item_table_view (*(T918_item_table_view *)((char *)&item_table + 0))
typedef char T919_shop_key_view;
#define shop_key_view ((T919_shop_key_view *)((char *)&shop_buf + 0))
typedef char T920_shop_owner_view;
#define shop_owner_view ((T920_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T921_shop_markup_view;
#define shop_markup_view (*(T921_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T922_shop_markdown_view;
#define shop_markdown_view (*(T922_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T923_default_markup_view;
#define default_markup_view (*(T923_default_markup_view *)((char *)option_val + 16))
typedef int T924_default_markdown_view;
#define default_markdown_view (*(T924_default_markdown_view *)((char *)option_val + 20))
typedef int T925_shop_file_view;
#define shop_file_view (*(T925_shop_file_view *)((char *)&shop_file + 0))
typedef char * T926_getmsg(int);
#define getmsg (*(T926_getmsg *)getMsgBlk)
typedef void T927_insbtv(void *);
#define insbtv (*(T927_insbtv *)dfaInsert)
typedef long T928_item_rating_call(int item, int amount);
#define item_rating_call (*(T928_item_rating_call *)item_rating)
typedef long T929_lrand(void);
#define lrand (*(T929_lrand *)_lrand)
typedef int T930_master_year;
#define master_year (*(T930_master_year *)((char *)year_key + 4))
typedef void *T931_note_file;
#define note_file (*(T931_note_file *)((char *)&linkhd_file + 0))
typedef short T932_qnpbtv(int);
#define qnpbtv (*(T932_qnpbtv *)dfaQueryNP)
typedef short T933_qrybtv(const void *,int,int);
#define qrybtv (*(T933_qrybtv *)dfaQuery)
typedef void T934_setbtv(BTVFILE *);
#define setbtv (*(T934_setbtv *)dfaSetBlk)
typedef int T935_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T935_shop_price_percent_call *)shop_price_percent)
typedef char* T936_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T936_signed_two_digits_call *)signed_two_digits)
extern char text_rip_not_initialized_use_initrip[];
typedef char T937_text_terminator_52;
#define text_terminator_52 ((T937_text_terminator_52 *)((char *)text_rip_not_initialized_use_initrip + 33))
typedef char * T938_room_key_text_call(int,int,int);
#define room_key_text_call (*(T938_room_key_text_call *)room_key_text)
typedef void * T939_memset_call(void *,int,unsigned);
#define memset_call (*(T939_memset_call *)memset)
typedef void * T940_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T940_strncpy_call *)strncpy)
typedef int T941_toupper_call(int);
#define toupper_call (*(T941_toupper_call *)toupper)
typedef void * T942_strcpy_call(void *,const void *);
#define strcpy_call (*(T942_strcpy_call *)strcpy)
typedef short T943_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T943_dfa_query_call *)dfaQuery)
typedef void T944_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T944_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T945_dfa_set_block_call(int);
#define dfa_set_block_call (*(T945_dfa_set_block_call *)dfaSetBlk)
typedef int T946_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T946_dfa_absolute_position_call *)dfaAbs)
typedef void T947_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T947_show_console_status_call *)shocst)
typedef short T948_same_as_call(const void *,const void *);
#define same_as_call (*(T948_same_as_call *)sameas)
typedef short T949_same_in_call(const void *,const void *);
#define same_in_call (*(T949_same_in_call *)sameto)
typedef char * T950_format_text_call(const char *,...);
#define format_text_call (*(T950_format_text_call *)spr)
typedef void T951_updbtv(void *);
#define updbtv (*(T951_updbtv *)dfaUpdate)
/*
 * Fills the slots after the last used one with empty buttons (no text), so
 * that the buttons of an earlier, longer menu are overdrawn.
 * Original address: 0x00414C89.
 */
void blank_menu_buttons(void)
{
  int i;

  for (i = next_button_slot; i < 10; i++) {
    add_menu_button(text_terminator_52);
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
#undef text_terminator_52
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

/* 0x00414CA8  send_rip_query */
#include "nt_port.h"
#include "messages.h"
extern char text_1_character_0000_text[];
typedef long T952_absbtv(void);
#define absbtv (*(T952_absbtv *)dfaAbs)
typedef char* T953_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T953_article_for_word_call *)article_for_word)
typedef void T954_clsbtv(BTVFILE *);
#define clsbtv (*(T954_clsbtv *)dfaClose)
typedef int T955_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T955_daily_demo_and_reset *)count_demo_logon)
typedef void T956_delbtv(void);
#define delbtv (*(T956_delbtv *)dfaDelete)
typedef short T957_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T957_dfa_anp *)dfaAcqNPLock)
typedef void T958_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T958_dfa_gab *)dfaGetAbsLock)
typedef short T959_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T959_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T960_dfa_open(const char *,short,int);
#define dfa_open (*(T960_dfa_open *)dfaOpen)
typedef void T961_dfa_update_v(void *,int);
#define dfa_update_v (*(T961_dfa_update_v *)dfaUpdateV)
typedef int T962_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T962_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T963_spell_table_view[64];
#define spell_table_view ((T963_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T964_empty_utility_text;
#define empty_utility_text ((T964_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T965_decimal_number_format_view;
#define decimal_number_format_view ((T965_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T966_unowned_shop_text;
#define unowned_shop_text ((T966_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T967_item_count_view;
#define item_count_view (*(T967_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T968_current_player_view;
#define current_player_view (*(T968_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T969_item_table_view;
#define item_table_view (*(T969_item_table_view *)((char *)&item_table + 0))
typedef char T970_shop_key_view;
#define shop_key_view ((T970_shop_key_view *)((char *)&shop_buf + 0))
typedef char T971_shop_owner_view;
#define shop_owner_view ((T971_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T972_shop_markup_view;
#define shop_markup_view (*(T972_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T973_shop_markdown_view;
#define shop_markdown_view (*(T973_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T974_default_markup_view;
#define default_markup_view (*(T974_default_markup_view *)((char *)option_val + 16))
typedef int T975_default_markdown_view;
#define default_markdown_view (*(T975_default_markdown_view *)((char *)option_val + 20))
typedef int T976_shop_file_view;
#define shop_file_view (*(T976_shop_file_view *)((char *)&shop_file + 0))
typedef char * T977_getmsg(int);
#define getmsg (*(T977_getmsg *)getMsgBlk)
typedef void T978_insbtv(void *);
#define insbtv (*(T978_insbtv *)dfaInsert)
typedef long T979_item_rating_call(int item, int amount);
#define item_rating_call (*(T979_item_rating_call *)item_rating)
typedef long T980_lrand(void);
#define lrand (*(T980_lrand *)_lrand)
typedef int T981_master_year;
#define master_year (*(T981_master_year *)((char *)year_key + 4))
typedef void *T982_note_file;
#define note_file (*(T982_note_file *)((char *)&linkhd_file + 0))
typedef short T983_qnpbtv(int);
#define qnpbtv (*(T983_qnpbtv *)dfaQueryNP)
typedef short T984_qrybtv(const void *,int,int);
#define qrybtv (*(T984_qrybtv *)dfaQuery)
typedef void T985_setbtv(BTVFILE *);
#define setbtv (*(T985_setbtv *)dfaSetBlk)
typedef int T986_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T986_shop_price_percent_call *)shop_price_percent)
typedef char* T987_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T987_signed_two_digits_call *)signed_two_digits)
typedef char * T988_room_key_text_call(int,int,int);
#define room_key_text_call (*(T988_room_key_text_call *)room_key_text)
typedef void * T989_memset_call(void *,int,unsigned);
#define memset_call (*(T989_memset_call *)memset)
typedef void * T990_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T990_strncpy_call *)strncpy)
typedef int T991_toupper_call(int);
#define toupper_call (*(T991_toupper_call *)toupper)
typedef void * T992_strcpy_call(void *,const void *);
#define strcpy_call (*(T992_strcpy_call *)strcpy)
typedef short T993_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T993_dfa_query_call *)dfaQuery)
typedef void T994_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T994_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T995_dfa_set_block_call(int);
#define dfa_set_block_call (*(T995_dfa_set_block_call *)dfaSetBlk)
typedef int T996_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T996_dfa_absolute_position_call *)dfaAbs)
typedef void T997_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T997_show_console_status_call *)shocst)
typedef short T998_same_as_call(const void *,const void *);
#define same_as_call (*(T998_same_as_call *)sameas)
typedef short T999_same_in_call(const void *,const void *);
#define same_in_call (*(T999_same_in_call *)sameto)
typedef char * T1000_format_text_call(const char *,...);
#define format_text_call (*(T1000_format_text_call *)spr)
typedef void T1001_updbtv(void *);
#define updbtv (*(T1001_updbtv *)dfaUpdate)
/*
 * RIPscrip query ("!|1" followed by the Escape character, mode "0000"): has
 * the terminal answer the text, which names the query to run.
 * Original address: 0x00414CA8.
 */
void send_rip_query(            
                    char* text)
{
  char buf[50];

  setmem(buf, 50, 0);
  sprintf(buf, text_1_character_0000_text, 27, text);
  send_rip_line(buf);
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
int rip_codes_made = 0;
int next_button_slot = 0;
int button_slot_x[10] = {510, 510, 510, 510, 510, 510, 510, 510, 510, 510};
int button_slot_y[10] = {0, 20, 40, 60, 80, 100, 120, 140, 160, 180};
char text_rip_not_initialized_use_initrip[] = "RIP NOT INITIALIZED! USE INITRIP!";
char text_text_12[] = "%s\r";
char text_0123456789abcdefghijklmnopqrstuvwxyz[] = "0123456789ABCDEFGHIJKLMNOPQRSTUVWXYZ";
char text_rip_initialized_more_than_once[] = "RIP INITIALIZED MORE THAN ONCE!";
char text_terminator_53[] = "!|*";
char text_w_text_text_text_text_1_text[] = "!|w%s%s%s%s1%s";
char text_number_11[] = "%d";
char text_v_text_text_text_text[] = "!|v%s%s%s%s";
char text_1k[] = "!|1K";
char text_1u_text_text_text_text_0000_text_text[] = "!|1U%s%s%s%s0000<>%s<>%s";
char text_1b3c0k02010q030e000f08_text_0000000000003c_y00000100[] = "!|1B3C0K02010Q030E000F08%s0000000000003C|Y00000100";
char text_1b00000200lc030f000f08_text_00000f07000000[] = "!|1B00000200LC030F000F08%s00000F07000000";
char text_1b0a0a020302020e000f08_text_00000000000008[] = "!|1B0A0A020302020E000F08%s00000000000008";
char text_b_text_text_text_text[] = "!|B%s%s%s%s";
char text_r_text_text_text_text[] = "!|R%s%s%s%s";
char text_m_text_text[] = "!|m%s%s";
char text_t_text[] = "!|T%s";
char text_y_text_text_text_00[] = "!|Y%s%s%s00";
char text_c_text[] = "!|c%s";
char text_text_m[] = "%s^M";
char text_rmf[] = "$RMF$";
char text_1_character_0000_text[13] = "!|1%c0000%s";
