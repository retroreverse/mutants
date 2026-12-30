/* MUTUTIL.C: recovered functions article_for_word_call .. show_sum_question in target order. */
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
void dfaAcqAbsLock();

/* 0x00401140  article_for_word_call */
#include "mutants_nt.h"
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
 * Puts "A " or "An " in front of a word: "An " when the word starts with a
 * vowel, which is tested against the letters AEIOU. The text is made in a
 * static buffer, so the caller must use it before calling again. Returns the
 * address of the buffer.
 * Original address: 0x00401140.
 */
unsigned char *article_for_word(unsigned char *text,int lower) {
 unsigned char vowels[6];
 unsigned char *result=article_buffer;
 int i;
 /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
 (void)text; (void)text; (void)text; (void)text; (void)text; (void)text; 
 strcpy_call(vowels,article_vowels);
 memset_call(result,0,4);
 result[1]=' ';
 if(lower==0) result[0]='A'; else result[0]='a';
 for(i=0;i<5;i++) {
  if(toupper_call(text[0])==vowels[i]) {
   result[1]='n'; result[2]=' '; i=6;
  }
 }
 return result;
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

/* 0x004011B4  signed_two_digits_call */
#include "mutants_nt.h"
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
 * Turns a number into a sign and two digits: "+05", "-12", "+99". A number
 * with more than two digits loses its leading digits. The text is made in a
 * static buffer.
 * Original address: 0x004011B4.
 */
unsigned char *signed_two_digits(int value) {
 unsigned char number[4];
 unsigned char *result=signed_number_buffer;
 /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
 (void)value; (void)value; (void)value; (void)value; (void)value; (void)value; 
 memset_call(result,0,4);
 memset_call(number,0,4);
 strncpy_call(number,format_text_call((char *)decimal_number_format_view,value),3);
 if(value>=0) result[0]='+'; else result[0]='-';
 if(value<10 && value>-10) {
  result[1]='0';
  if(value<0) result[2]=number[1]; else result[2]=number[0];
 } else {
  if(value<0) { result[1]=number[1]; result[2]=number[2]; }
  else { result[1]=number[0]; result[2]=number[1]; }
 }
 result[3]=0;
 return result;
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

/* 0x00401253  room_key_text */
#define text_terminator_4 text_terminator_4__1_2
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_4[];
#undef text_terminator_4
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
typedef char T137_text_terminator_4;
#define text_terminator_4 ((T137_text_terminator_4 *)((char *)text_number + 2))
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
 * Builds the key of a room in MJWMUTR.DAT from its three position numbers (x,
 * y and the third word of a player's position): each is made two digits with
 * a sign by signed_two_digits_call, so the room at 0,0,0 is "+00+00+00". The text
 * is made in a static buffer. Called with the position words of a player .
 * Original address: 0x00401253.
 */
char* room_key_text(       
                    int x, 
                    int y, 
                    int z)
{
  setmem(room_key_buf, 10, 0);
  strcpy(room_key_buf, signed_two_digits_call(x));
  strcat(room_key_buf, signed_two_digits_call(y));
  strcat(room_key_buf, signed_two_digits_call(z));
  strcat(room_key_buf, text_terminator_4);
  return (room_key_buf);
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
#undef text_terminator_4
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

/* 0x004012B5  ing_form_of_word */
#include "nt_port.h"
#include "messages.h"
extern char text_aeiou[];
extern char text_bcdmnprstz[];
extern char text_ing[];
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
typedef unsigned char T163_spell_table_view[64];
#define spell_table_view ((T163_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T164_empty_utility_text;
#define empty_utility_text ((T164_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T165_decimal_number_format_view;
#define decimal_number_format_view ((T165_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T166_unowned_shop_text;
#define unowned_shop_text ((T166_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T167_item_count_view;
#define item_count_view (*(T167_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T168_current_player_view;
#define current_player_view (*(T168_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T169_item_table_view;
#define item_table_view (*(T169_item_table_view *)((char *)&item_table + 0))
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
 * Makes the "-ing" form of a word: a last vowel is dropped, a last consonant
 * that is one of "bcdmnprstz" is doubled unless the last two letters are the
 * same, then "ing" is added (make: "making", run: "running"). The text is
 * made in a static buffer.
 * Original address: 0x004012B5.
 */
char* ing_form_of_word(            
                       char* word)
{
  char *storage = ing_text;
  char vowels[6];      
  char consonants[26]; 
  int i;


  strncpy(vowels, text_aeiou, 6);
  setmem(storage, 255, 0);
  strcpy(storage, word);
  
  for (i = 0; i < 5; i++) {
    /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
    (void)i;(void)i;
    if (tolower(storage[strlen(storage) - 1]) == vowels[i]) {
      storage[strlen(storage) - 1] = 0;
      i = 5;
    }
  }
  
  if (strlen(storage) > 1 && tolower(storage[strlen(storage) - 1]) !=
                                  tolower(storage[strlen(storage) - 2])) {
    strncpy(consonants, text_bcdmnprstz, 25);
    for (i = 0; strlen(consonants) > i; i++) {
      if (consonants[i] == tolower(storage[strlen(storage) - 1])) {
        storage[strlen(storage)] = consonants[i];
        i = strlen(consonants);
      }
    }
  }
  strcat(storage, text_ing);
  return (storage);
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

/* 0x004013D6  item_price */
#include "nt_port.h"
#include "messages.h"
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
typedef int T217_item_count_view;
#define item_count_view (*(T217_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T218_current_player_view;
#define current_player_view (*(T218_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T219_item_table_view;
#define item_table_view (*(T219_item_table_view *)((char *)&monster_table + -4))
typedef char T220_shop_key_view;
#define shop_key_view ((T220_shop_key_view *)((char *)&shop_buf + 0))
typedef char T221_shop_owner_view;
#define shop_owner_view ((T221_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T222_shop_markup_view;
#define shop_markup_view (*(T222_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T223_shop_markdown_view;
#define shop_markdown_view (*(T223_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T224_default_markup_view;
#define default_markup_view (*(T224_default_markup_view *)((char *)option_val + 16))
typedef int T225_default_markdown_view;
#define default_markdown_view (*(T225_default_markdown_view *)((char *)option_val + 20))
typedef int T226_shop_file_view;
#define shop_file_view (*(T226_shop_file_view *)((char *)&shop_file + 0))
typedef char * T227_getmsg(int);
#define getmsg (*(T227_getmsg *)getMsgBlk)
typedef void T228_insbtv(void *);
#define insbtv (*(T228_insbtv *)dfaInsert)
typedef long T229_item_rating_call(int item, int amount);
#define item_rating_call (*(T229_item_rating_call *)item_rating)
typedef long T230_lrand(void);
#define lrand (*(T230_lrand *)_lrand)
typedef int T231_master_year;
#define master_year (*(T231_master_year *)((char *)year_key + 4))
typedef void *T232_note_file;
#define note_file (*(T232_note_file *)((char *)&linkhd_file + 0))
typedef short T233_qnpbtv(int);
#define qnpbtv (*(T233_qnpbtv *)dfaQueryNP)
typedef short T234_qrybtv(const void *,int,int);
#define qrybtv (*(T234_qrybtv *)dfaQuery)
typedef void T235_setbtv(BTVFILE *);
#define setbtv (*(T235_setbtv *)dfaSetBlk)
typedef int T236_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T236_shop_price_percent_call *)shop_price_percent)
typedef char* T237_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T237_signed_two_digits_call *)signed_two_digits)
typedef char * T238_room_key_text_call(int,int,int);
#define room_key_text_call (*(T238_room_key_text_call *)room_key_text)
typedef void * T239_memset_call(void *,int,unsigned);
#define memset_call (*(T239_memset_call *)memset)
typedef void * T240_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T240_strncpy_call *)strncpy)
typedef int T241_toupper_call(int);
#define toupper_call (*(T241_toupper_call *)toupper)
typedef void * T242_strcpy_call(void *,const void *);
#define strcpy_call (*(T242_strcpy_call *)strcpy)
typedef short T243_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T243_dfa_query_call *)dfaQuery)
typedef void T244_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T244_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T245_dfa_set_block_call(int);
#define dfa_set_block_call (*(T245_dfa_set_block_call *)dfaSetBlk)
typedef int T246_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T246_dfa_absolute_position_call *)dfaAbs)
typedef void T247_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T247_show_console_status_call *)shocst)
typedef short T248_same_as_call(const void *,const void *);
#define same_as_call (*(T248_same_as_call *)sameas)
typedef short T249_same_in_call(const void *,const void *);
#define same_in_call (*(T249_same_in_call *)sameto)
typedef char * T250_format_text_call(const char *,...);
#define format_text_call (*(T250_format_text_call *)spr)
typedef void T251_updbtv(void *);
#define updbtv (*(T251_updbtv *)dfaUpdate)
/*
 * The price of an item in its present state. The amount is the word at +0x50
 * of the player's item slot (the condition of a weapon or armour, which is
 * 100 when new, or the charges of a staff). The price is the long at +0x20 of
 * the item record (the base price) plus the amount times the long at +0x24,
 * plus 1000 for each point of amount above 100.
 * Original address: 0x004013D6.
 */

long item_price(            
                int amount, 
                int item)
{
  long total;

  total = 0;
  total += (long)amount * item_table[item].repair_cost;
  total += item_table[item].value;
  if (amount > 100) {
    total += amount * 1000 - 100000;
  }
  return (total);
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

/* 0x00401419  shop_price_percent_call */
#include "mutants_nt.h"
typedef long T252_absbtv(void);
#define absbtv (*(T252_absbtv *)dfaAbs)
typedef char* T253_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T253_article_for_word_call *)article_for_word)
typedef void T254_clsbtv(BTVFILE *);
#define clsbtv (*(T254_clsbtv *)dfaClose)
typedef int T255_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T255_daily_demo_and_reset *)count_demo_logon)
typedef void T256_delbtv(void);
#define delbtv (*(T256_delbtv *)dfaDelete)
typedef short T257_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T257_dfa_anp *)dfaAcqNPLock)
typedef void T258_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T258_dfa_gab *)dfaGetAbsLock)
typedef short T259_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T259_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T260_dfa_open(const char *,short,int);
#define dfa_open (*(T260_dfa_open *)dfaOpen)
typedef void T261_dfa_update_v(void *,int);
#define dfa_update_v (*(T261_dfa_update_v *)dfaUpdateV)
typedef int T262_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T262_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T263_spell_table_view[64];
#define spell_table_view ((T263_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T264_empty_utility_text;
#define empty_utility_text ((T264_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T265_decimal_number_format_view;
#define decimal_number_format_view ((T265_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T266_unowned_shop_text;
#define unowned_shop_text ((T266_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T267_item_count_view;
#define item_count_view (*(T267_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T268_current_player_view;
#define current_player_view (*(T268_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T269_item_table_view;
#define item_table_view (*(T269_item_table_view *)((char *)&item_table + 0))
typedef char T270_shop_key_view;
#define shop_key_view ((T270_shop_key_view *)((char *)&shop_buf + 0))
typedef char T271_shop_owner_view;
#define shop_owner_view ((T271_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T272_shop_markup_view;
#define shop_markup_view (*(T272_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T273_shop_markdown_view;
#define shop_markdown_view (*(T273_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T274_default_markup_view;
#define default_markup_view (*(T274_default_markup_view *)((char *)option_val + 16))
typedef int T275_default_markdown_view;
#define default_markdown_view (*(T275_default_markdown_view *)((char *)option_val + 20))
typedef int T276_shop_file_view;
#define shop_file_view (*(T276_shop_file_view *)((char *)&shop_file + 0))
typedef char * T277_getmsg(int);
#define getmsg (*(T277_getmsg *)getMsgBlk)
typedef void T278_insbtv(void *);
#define insbtv (*(T278_insbtv *)dfaInsert)
typedef long T279_item_rating_call(int item, int amount);
#define item_rating_call (*(T279_item_rating_call *)item_rating)
typedef long T280_lrand(void);
#define lrand (*(T280_lrand *)_lrand)
typedef int T281_master_year;
#define master_year (*(T281_master_year *)((char *)year_key + 4))
typedef void *T282_note_file;
#define note_file (*(T282_note_file *)((char *)&linkhd_file + 0))
typedef short T283_qnpbtv(int);
#define qnpbtv (*(T283_qnpbtv *)dfaQueryNP)
typedef short T284_qrybtv(const void *,int,int);
#define qrybtv (*(T284_qrybtv *)dfaQuery)
typedef void T285_setbtv(BTVFILE *);
#define setbtv (*(T285_setbtv *)dfaSetBlk)
typedef int T286_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T286_shop_price_percent_call *)shop_price_percent)
typedef char* T287_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T287_signed_two_digits_call *)signed_two_digits)
typedef char * T288_room_key_text_call(int,int,int);
#define room_key_text_call (*(T288_room_key_text_call *)room_key_text)
typedef void * T289_memset_call(void *,int,unsigned);
#define memset_call (*(T289_memset_call *)memset)
typedef void * T290_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T290_strncpy_call *)strncpy)
typedef int T291_toupper_call(int);
#define toupper_call (*(T291_toupper_call *)toupper)
typedef void * T292_strcpy_call(void *,const void *);
#define strcpy_call (*(T292_strcpy_call *)strcpy)
typedef short T293_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T293_dfa_query_call *)dfaQuery)
typedef void T294_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T294_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T295_dfa_set_block_call(int);
#define dfa_set_block_call (*(T295_dfa_set_block_call *)dfaSetBlk)
typedef int T296_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T296_dfa_absolute_position_call *)dfaAbs)
typedef void T297_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T297_show_console_status_call *)shocst)
typedef short T298_same_as_call(const void *,const void *);
#define same_as_call (*(T298_same_as_call *)sameas)
typedef short T299_same_in_call(const void *,const void *);
#define same_in_call (*(T299_same_in_call *)sameto)
typedef char * T300_format_text_call(const char *,...);
#define format_text_call (*(T300_format_text_call *)spr)
typedef void T301_updbtv(void *);
#define updbtv (*(T301_updbtv *)dfaUpdate)
/*
 * Gives a price adjustment, in percent, for the shop the current player
 * stands in (the caller adds a price times this figure divided by 100 to the
 * price). Looks the room up in MJWMUTS.DAT by its key and reads one of two
 * longs of the record in the shared buffer , cut to an int. In a room named
 * "Village Shop" the figure comes from two sysop settings in the table at
 * option_val instead .
 * Original address: 0x00401419.
 */
int shop_price_percent(int which) {
 int flag=0;
 /* (sic) flag starts at zero; -Od retains this unreachable branch and call. */
 if(flag==99) show_console_status_call(empty_utility_text,empty_status_text);
 dfa_set_block_call(shop_file_view);
 if(dfa_query_call(room_key_text_call(current_player_view->x,current_player_view->y,current_player_view->z),0,55)) {
  dfa_get_absolute_lock_call(shop_key_view,dfa_absolute_position_call(),0,0);
  if(which==1) flag=shop_markup_view; else flag=shop_markdown_view;
 } else flag=0;
 if(same_as_call(shop_owner_view,unowned_shop_text)) {
  if(which==1) flag=default_markup_view; else flag=default_markdown_view;
 }
 return flag;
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

/* 0x004014DC  list_account_players */
#define text_terminator_3 text_terminator_3__1_6
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_5[];
extern char text_number_text_level_number_year_number_number_number[];
extern char text_dead_number_day_s_left[];
extern char text_type_bury_class_number_to_reset_a_player[];
extern char text_terminator_3[];
#undef text_terminator_3
typedef long T302_absbtv(void);
#define absbtv (*(T302_absbtv *)dfaAbs)
typedef char* T303_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T303_article_for_word_call *)article_for_word)
typedef void T304_clsbtv(BTVFILE *);
#define clsbtv (*(T304_clsbtv *)dfaClose)
typedef int T305_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T305_daily_demo_and_reset *)count_demo_logon)
typedef void T306_delbtv(void);
#define delbtv (*(T306_delbtv *)dfaDelete)
typedef short T307_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T307_dfa_anp *)dfaAcqNPLock)
typedef void T308_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T308_dfa_gab *)dfaGetAbsLock)
typedef short T309_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T309_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T310_dfa_open(const char *,short,int);
#define dfa_open (*(T310_dfa_open *)dfaOpen)
typedef void T311_dfa_update_v(void *,int);
#define dfa_update_v (*(T311_dfa_update_v *)dfaUpdateV)
typedef int T312_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T312_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T313_spell_table_view[64];
#define spell_table_view ((T313_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T314_empty_utility_text;
#define empty_utility_text ((T314_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T315_decimal_number_format_view;
#define decimal_number_format_view ((T315_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T316_unowned_shop_text;
#define unowned_shop_text ((T316_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T317_item_count_view;
#define item_count_view (*(T317_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T318_current_player_view;
#define current_player_view (*(T318_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T319_item_table_view;
#define item_table_view (*(T319_item_table_view *)((char *)&item_table + 0))
typedef char T320_shop_key_view;
#define shop_key_view ((T320_shop_key_view *)((char *)&shop_buf + 0))
typedef char T321_shop_owner_view;
#define shop_owner_view ((T321_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T322_shop_markup_view;
#define shop_markup_view (*(T322_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T323_shop_markdown_view;
#define shop_markdown_view (*(T323_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T324_default_markup_view;
#define default_markup_view (*(T324_default_markup_view *)((char *)option_val + 16))
typedef int T325_default_markdown_view;
#define default_markdown_view (*(T325_default_markdown_view *)((char *)option_val + 20))
typedef int T326_shop_file_view;
#define shop_file_view (*(T326_shop_file_view *)((char *)&shop_file + 0))
typedef char * T327_getmsg(int);
#define getmsg (*(T327_getmsg *)getMsgBlk)
typedef void T328_insbtv(void *);
#define insbtv (*(T328_insbtv *)dfaInsert)
typedef long T329_item_rating_call(int item, int amount);
#define item_rating_call (*(T329_item_rating_call *)item_rating)
typedef long T330_lrand(void);
#define lrand (*(T330_lrand *)_lrand)
typedef int T331_master_year;
#define master_year (*(T331_master_year *)((char *)year_key + 4))
typedef void *T332_note_file;
#define note_file (*(T332_note_file *)((char *)&linkhd_file + 0))
typedef short T333_qnpbtv(int);
#define qnpbtv (*(T333_qnpbtv *)dfaQueryNP)
typedef short T334_qrybtv(const void *,int,int);
#define qrybtv (*(T334_qrybtv *)dfaQuery)
typedef void T335_setbtv(BTVFILE *);
#define setbtv (*(T335_setbtv *)dfaSetBlk)
typedef int T336_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T336_shop_price_percent_call *)shop_price_percent)
typedef char* T337_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T337_signed_two_digits_call *)signed_two_digits)
typedef char T338_text_terminator_3;
#define text_terminator_3 ((T338_text_terminator_3 *)((char *)text_number + -1))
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
 * Lists the characters of the user's account, for the BURY command: every
 * record of MJWMUTPL.DAT whose name is the user's account name, numbered,
 * with the class, level, year (the third position word times 100 plus 2000)
 * and position, and how many days are left for a dead one . Ends with the
 * hint to type BURY and the class selection message.
 * Original address: 0x004014DC.
 */
void list_account_players(void)
{
  char name[30]; 
  int num;       
  int more;      

  setbtv(player_file);
  prf(text_terminator_5);
  num = 0;
  setmem(name, 30, 0);
  strcpy(name, uacoff(usrnum));
  if (qrybtv(name, 0, 55)) {
    gabbtv(cur_plr, absbtv(), 0);
    more = 1;
    if (more == 10000) shocst(text_terminator_3,text_terminator_3);
    do {
      num++;

      prf(text_number_text_level_number_year_number_number_number, num,
          class_tab[cur_plr->class_num].title, cur_plr->level,
          cur_plr->year * 100 + 2000, cur_plr->x, cur_plr->y);
      if (cur_plr->dead_nights > -1) {
        prf(text_dead_number_day_s_left, cur_plr->dead_nights);
      }
      prf(text_terminator_5);
      more = anpbtv(cur_plr, 6);
      if (more == 1) {
        gabbtv(cur_plr, absbtv(), 0);
        if (!sameas(name, cur_plr)) {
          more = 0;
        }
      }
    } while (more == 1);
    

  }
  prf(text_type_bury_class_number_to_reset_a_player);
  send_game_message(cur_user, CLASEL);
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
#undef text_terminator_3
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

/* 0x00401658  item_rating_call */
#include "mutants_nt.h"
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
#define current_player_view (*(T369_current_player_view *)((char *)&cur_plr + 0))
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
typedef char * T389_room_key_text_call(int,int,int);
#define room_key_text_call (*(T389_room_key_text_call *)room_key_text)
typedef void * T390_memset_call(void *,int,unsigned);
#define memset_call (*(T390_memset_call *)memset)
typedef void * T391_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T391_strncpy_call *)strncpy)
typedef int T392_toupper_call(int);
#define toupper_call (*(T392_toupper_call *)toupper)
typedef void * T393_strcpy_call(void *,const void *);
#define strcpy_call (*(T393_strcpy_call *)strcpy)
typedef short T394_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T394_dfa_query_call *)dfaQuery)
typedef void T395_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T395_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T396_dfa_set_block_call(int);
#define dfa_set_block_call (*(T396_dfa_set_block_call *)dfaSetBlk)
typedef int T397_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T397_dfa_absolute_position_call *)dfaAbs)
typedef void T398_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T398_show_console_status_call *)shocst)
typedef short T399_same_as_call(const void *,const void *);
#define same_as_call (*(T399_same_as_call *)sameas)
typedef short T400_same_in_call(const void *,const void *);
#define same_in_call (*(T400_same_in_call *)sameto)
typedef char * T401_format_text_call(const char *,...);
#define format_text_call (*(T401_format_text_call *)spr)
typedef void T402_updbtv(void *);
#define updbtv (*(T402_updbtv *)dfaUpdate)
/*
 * A rating of an item for comparing items, used to pick the best one: the
 * first argument is an item number above 1 and below the count of items
 * (item_count), the second the slot's word at +0x50; for any other item -1 is
 * returned. The rating is the amount, plus 10 times each of the two bonus
 * words of the item record , plus 100 for each point of amount above 100.
 * Original address: 0x00401658.
 */
int item_rating(int which,int level) {
 int result=-1;
 if(which>1 && which<item_count_view) {
  result=level;
  result+=item_table_view[which].b*10;
  result+=item_table_view[which].a*10;
  if(level>100) { result+=level*100; result+=-10000; }
 }
 return result;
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

/* 0x004016B2  show_red_message */
#include "nt_port.h"
extern char text_text[],text_1_31m[],text_1_37m[];
typedef long T403_absbtv(void);
#define absbtv (*(T403_absbtv *)dfaAbs)
typedef char* T404_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T404_article_for_word_call *)article_for_word)
typedef void T405_clsbtv(BTVFILE *);
#define clsbtv (*(T405_clsbtv *)dfaClose)
typedef int T406_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T406_daily_demo_and_reset *)count_demo_logon)
typedef void T407_delbtv(void);
#define delbtv (*(T407_delbtv *)dfaDelete)
typedef short T408_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T408_dfa_anp *)dfaAcqNPLock)
typedef void T409_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T409_dfa_gab *)dfaGetAbsLock)
typedef short T410_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T410_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T411_dfa_open(const char *,short,int);
#define dfa_open (*(T411_dfa_open *)dfaOpen)
typedef void T412_dfa_update_v(void *,int);
#define dfa_update_v (*(T412_dfa_update_v *)dfaUpdateV)
typedef int T413_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T413_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T414_spell_table_view[64];
#define spell_table_view ((T414_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T415_empty_utility_text;
#define empty_utility_text ((T415_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T416_decimal_number_format_view;
#define decimal_number_format_view ((T416_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T417_unowned_shop_text;
#define unowned_shop_text ((T417_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T418_item_count_view;
#define item_count_view (*(T418_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T419_current_player_view;
#define current_player_view (*(T419_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T420_item_table_view;
#define item_table_view (*(T420_item_table_view *)((char *)&item_table + 0))
typedef char T421_shop_key_view;
#define shop_key_view ((T421_shop_key_view *)((char *)&shop_buf + 0))
typedef char T422_shop_owner_view;
#define shop_owner_view ((T422_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T423_shop_markup_view;
#define shop_markup_view (*(T423_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T424_shop_markdown_view;
#define shop_markdown_view (*(T424_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T425_default_markup_view;
#define default_markup_view (*(T425_default_markup_view *)((char *)option_val + 16))
typedef int T426_default_markdown_view;
#define default_markdown_view (*(T426_default_markdown_view *)((char *)option_val + 20))
typedef int T427_shop_file_view;
#define shop_file_view (*(T427_shop_file_view *)((char *)&shop_file + 0))
typedef char * T428_getmsg(int);
#define getmsg (*(T428_getmsg *)getMsgBlk)
typedef void T429_insbtv(void *);
#define insbtv (*(T429_insbtv *)dfaInsert)
typedef long T430_item_rating_call(int item, int amount);
#define item_rating_call (*(T430_item_rating_call *)item_rating)
typedef long T431_lrand(void);
#define lrand (*(T431_lrand *)_lrand)
typedef int T432_master_year;
#define master_year (*(T432_master_year *)((char *)year_key + 4))
typedef void *T433_note_file;
#define note_file (*(T433_note_file *)((char *)&linkhd_file + 0))
typedef short T434_qnpbtv(int);
#define qnpbtv (*(T434_qnpbtv *)dfaQueryNP)
typedef short T435_qrybtv(const void *,int,int);
#define qrybtv (*(T435_qrybtv *)dfaQuery)
typedef void T436_setbtv(BTVFILE *);
#define setbtv (*(T436_setbtv *)dfaSetBlk)
typedef int T437_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T437_shop_price_percent_call *)shop_price_percent)
typedef char* T438_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T438_signed_two_digits_call *)signed_two_digits)
typedef char * T439_room_key_text_call(int,int,int);
#define room_key_text_call (*(T439_room_key_text_call *)room_key_text)
typedef void * T440_memset_call(void *,int,unsigned);
#define memset_call (*(T440_memset_call *)memset)
typedef void * T441_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T441_strncpy_call *)strncpy)
typedef int T442_toupper_call(int);
#define toupper_call (*(T442_toupper_call *)toupper)
typedef void * T443_strcpy_call(void *,const void *);
#define strcpy_call (*(T443_strcpy_call *)strcpy)
typedef short T444_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T444_dfa_query_call *)dfaQuery)
typedef void T445_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T445_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T446_dfa_set_block_call(int);
#define dfa_set_block_call (*(T446_dfa_set_block_call *)dfaSetBlk)
typedef int T447_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T447_dfa_absolute_position_call *)dfaAbs)
typedef void T448_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T448_show_console_status_call *)shocst)
typedef short T449_same_as_call(const void *,const void *);
#define same_as_call (*(T449_same_as_call *)sameas)
typedef short T450_same_in_call(const void *,const void *);
#define same_in_call (*(T450_same_in_call *)sameto)
typedef char * T451_format_text_call(const char *,...);
#define format_text_call (*(T451_format_text_call *)spr)
typedef void T452_updbtv(void *);
#define updbtv (*(T452_updbtv *)dfaUpdate)
/*
 * Shows a message to the current user in red: switches to the game's message
 * file, prints the colour code, the message (with up to eight arguments, all
 * passed on unchanged) and the code for white. Nothing is sent: the caller
 * sends the output buffer. Written in the old style (parameters declared
 * after the name) so that the calls in this file, which pass only the
 * arguments the message needs, compile: with a prototype the compiler would
 * refuse them.
 * Original address: 0x004016B2.
 */
void show_red_message(int msgno,...) {
 char *ap=(char *)&msgno+4;
 int a1,a2,a3,a4;
 a1=nt_va_arg(ap);a2=nt_va_arg(ap);a3=nt_va_arg(ap);a4=nt_va_arg(ap);
 /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
 (void)ap;
 setmbk(msg_file);prf(text_text,text_1_31m);
 prfmsg(msgno,a1,a2,a3,a4);prf(text_text,text_1_37m);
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

/* 0x0040171E  send_game_message */
#include "nt_port.h"
extern char text_text_text[],text_1_37m[],text_1_33m[];
typedef long T453_absbtv(void);
#define absbtv (*(T453_absbtv *)dfaAbs)
typedef char* T454_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T454_article_for_word_call *)article_for_word)
typedef void T455_clsbtv(BTVFILE *);
#define clsbtv (*(T455_clsbtv *)dfaClose)
typedef int T456_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T456_daily_demo_and_reset *)count_demo_logon)
typedef void T457_delbtv(void);
#define delbtv (*(T457_delbtv *)dfaDelete)
typedef short T458_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T458_dfa_anp *)dfaAcqNPLock)
typedef void T459_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T459_dfa_gab *)dfaGetAbsLock)
typedef short T460_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T460_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T461_dfa_open(const char *,short,int);
#define dfa_open (*(T461_dfa_open *)dfaOpen)
typedef void T462_dfa_update_v(void *,int);
#define dfa_update_v (*(T462_dfa_update_v *)dfaUpdateV)
typedef int T463_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T463_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T464_spell_table_view[64];
#define spell_table_view ((T464_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T465_empty_utility_text;
#define empty_utility_text ((T465_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T466_decimal_number_format_view;
#define decimal_number_format_view ((T466_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T467_unowned_shop_text;
#define unowned_shop_text ((T467_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T468_item_count_view;
#define item_count_view (*(T468_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T469_current_player_view;
#define current_player_view (*(T469_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T470_item_table_view;
#define item_table_view (*(T470_item_table_view *)((char *)&item_table + 0))
typedef char T471_shop_key_view;
#define shop_key_view ((T471_shop_key_view *)((char *)&shop_buf + 0))
typedef char T472_shop_owner_view;
#define shop_owner_view ((T472_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T473_shop_markup_view;
#define shop_markup_view (*(T473_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T474_shop_markdown_view;
#define shop_markdown_view (*(T474_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T475_default_markup_view;
#define default_markup_view (*(T475_default_markup_view *)((char *)option_val + 16))
typedef int T476_default_markdown_view;
#define default_markdown_view (*(T476_default_markdown_view *)((char *)option_val + 20))
typedef int T477_shop_file_view;
#define shop_file_view (*(T477_shop_file_view *)((char *)&shop_file + 0))
typedef char * T478_getmsg(int);
#define getmsg (*(T478_getmsg *)getMsgBlk)
typedef void T479_insbtv(void *);
#define insbtv (*(T479_insbtv *)dfaInsert)
typedef long T480_item_rating_call(int item, int amount);
#define item_rating_call (*(T480_item_rating_call *)item_rating)
typedef long T481_lrand(void);
#define lrand (*(T481_lrand *)_lrand)
typedef int T482_master_year;
#define master_year (*(T482_master_year *)((char *)year_key + 4))
typedef void *T483_note_file;
#define note_file (*(T483_note_file *)((char *)&linkhd_file + 0))
typedef short T484_qnpbtv(int);
#define qnpbtv (*(T484_qnpbtv *)dfaQueryNP)
typedef short T485_qrybtv(const void *,int,int);
#define qrybtv (*(T485_qrybtv *)dfaQuery)
typedef void T486_setbtv(BTVFILE *);
#define setbtv (*(T486_setbtv *)dfaSetBlk)
typedef int T487_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T487_shop_price_percent_call *)shop_price_percent)
typedef char* T488_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T488_signed_two_digits_call *)signed_two_digits)
typedef char * T489_room_key_text_call(int,int,int);
#define room_key_text_call (*(T489_room_key_text_call *)room_key_text)
typedef void * T490_memset_call(void *,int,unsigned);
#define memset_call (*(T490_memset_call *)memset)
typedef void * T491_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T491_strncpy_call *)strncpy)
typedef int T492_toupper_call(int);
#define toupper_call (*(T492_toupper_call *)toupper)
typedef void * T493_strcpy_call(void *,const void *);
#define strcpy_call (*(T493_strcpy_call *)strcpy)
typedef short T494_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T494_dfa_query_call *)dfaQuery)
typedef void T495_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T495_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T496_dfa_set_block_call(int);
#define dfa_set_block_call (*(T496_dfa_set_block_call *)dfaSetBlk)
typedef int T497_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T497_dfa_absolute_position_call *)dfaAbs)
typedef void T498_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T498_show_console_status_call *)shocst)
typedef short T499_same_as_call(const void *,const void *);
#define same_as_call (*(T499_same_as_call *)sameas)
typedef short T500_same_in_call(const void *,const void *);
#define same_in_call (*(T500_same_in_call *)sameto)
typedef char * T501_format_text_call(const char *,...);
#define format_text_call (*(T501_format_text_call *)spr)
typedef void T502_updbtv(void *);
#define updbtv (*(T502_updbtv *)dfaUpdate)
/*
 * Sends a message to one user: if the user number is a valid one (above -1
 * and below the count of users line_count), prints a white "***", a carriage
 * return and the code for yellow, then the message (with up to eight
 * arguments) and sends the output buffer to the user. Clears the output
 * buffer in any case.
 * Original address: 0x0040171E.
 */
void send_game_message(int unum,...) {
 char *ap=(char *)&unum+4;
 int msgno,a1,a2,a3,a4;
 msgno=nt_va_arg(ap);a1=nt_va_arg(ap);a2=nt_va_arg(ap);a3=nt_va_arg(ap);a4=nt_va_arg(ap);
 /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
 (void)ap;
 if(unum<line_count && unum>-1) {
  setmbk(msg_file);prf(text_text_text,text_1_37m,text_1_33m);
  prfmsg(msgno,a1,a2,a3,a4);outprf(unum);
 }
 clrprf();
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

/* 0x004017A8  reply_what */
#include "nt_port.h"
#include "messages.h"
extern char text_what[];
typedef long T503_absbtv(void);
#define absbtv (*(T503_absbtv *)dfaAbs)
typedef char* T504_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T504_article_for_word_call *)article_for_word)
typedef void T505_clsbtv(BTVFILE *);
#define clsbtv (*(T505_clsbtv *)dfaClose)
typedef int T506_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T506_daily_demo_and_reset *)count_demo_logon)
typedef void T507_delbtv(void);
#define delbtv (*(T507_delbtv *)dfaDelete)
typedef short T508_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T508_dfa_anp *)dfaAcqNPLock)
typedef void T509_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T509_dfa_gab *)dfaGetAbsLock)
typedef short T510_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T510_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T511_dfa_open(const char *,short,int);
#define dfa_open (*(T511_dfa_open *)dfaOpen)
typedef void T512_dfa_update_v(void *,int);
#define dfa_update_v (*(T512_dfa_update_v *)dfaUpdateV)
typedef int T513_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T513_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T514_spell_table_view[64];
#define spell_table_view ((T514_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T515_empty_utility_text;
#define empty_utility_text ((T515_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T516_decimal_number_format_view;
#define decimal_number_format_view ((T516_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T517_unowned_shop_text;
#define unowned_shop_text ((T517_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T518_item_count_view;
#define item_count_view (*(T518_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T519_current_player_view;
#define current_player_view (*(T519_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T520_item_table_view;
#define item_table_view (*(T520_item_table_view *)((char *)&item_table + 0))
typedef char T521_shop_key_view;
#define shop_key_view ((T521_shop_key_view *)((char *)&shop_buf + 0))
typedef char T522_shop_owner_view;
#define shop_owner_view ((T522_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T523_shop_markup_view;
#define shop_markup_view (*(T523_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T524_shop_markdown_view;
#define shop_markdown_view (*(T524_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T525_default_markup_view;
#define default_markup_view (*(T525_default_markup_view *)((char *)option_val + 16))
typedef int T526_default_markdown_view;
#define default_markdown_view (*(T526_default_markdown_view *)((char *)option_val + 20))
typedef int T527_shop_file_view;
#define shop_file_view (*(T527_shop_file_view *)((char *)&shop_file + 0))
typedef char * T528_getmsg(int);
#define getmsg (*(T528_getmsg *)getMsgBlk)
typedef void T529_insbtv(void *);
#define insbtv (*(T529_insbtv *)dfaInsert)
typedef long T530_item_rating_call(int item, int amount);
#define item_rating_call (*(T530_item_rating_call *)item_rating)
typedef long T531_lrand(void);
#define lrand (*(T531_lrand *)_lrand)
typedef int T532_master_year;
#define master_year (*(T532_master_year *)((char *)year_key + 4))
typedef void *T533_note_file;
#define note_file (*(T533_note_file *)((char *)&linkhd_file + 0))
typedef short T534_qnpbtv(int);
#define qnpbtv (*(T534_qnpbtv *)dfaQueryNP)
typedef short T535_qrybtv(const void *,int,int);
#define qrybtv (*(T535_qrybtv *)dfaQuery)
typedef void T536_setbtv(BTVFILE *);
#define setbtv (*(T536_setbtv *)dfaSetBlk)
typedef int T537_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T537_shop_price_percent_call *)shop_price_percent)
typedef char* T538_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T538_signed_two_digits_call *)signed_two_digits)
typedef char * T539_room_key_text_call(int,int,int);
#define room_key_text_call (*(T539_room_key_text_call *)room_key_text)
typedef void * T540_memset_call(void *,int,unsigned);
#define memset_call (*(T540_memset_call *)memset)
typedef void * T541_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T541_strncpy_call *)strncpy)
typedef int T542_toupper_call(int);
#define toupper_call (*(T542_toupper_call *)toupper)
typedef void * T543_strcpy_call(void *,const void *);
#define strcpy_call (*(T543_strcpy_call *)strcpy)
typedef short T544_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T544_dfa_query_call *)dfaQuery)
typedef void T545_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T545_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T546_dfa_set_block_call(int);
#define dfa_set_block_call (*(T546_dfa_set_block_call *)dfaSetBlk)
typedef int T547_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T547_dfa_absolute_position_call *)dfaAbs)
typedef void T548_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T548_show_console_status_call *)shocst)
typedef short T549_same_as_call(const void *,const void *);
#define same_as_call (*(T549_same_as_call *)sameas)
typedef short T550_same_in_call(const void *,const void *);
#define same_in_call (*(T550_same_in_call *)sameto)
typedef char * T551_format_text_call(const char *,...);
#define format_text_call (*(T551_format_text_call *)spr)
typedef void T552_updbtv(void *);
#define updbtv (*(T552_updbtv *)dfaUpdate)
/*
 * Tells the current user that the command was not understood: when the user
 * number is valid it shows the error message set up in cmd_help_msg (or
 * "WHAT?" when there is none), sends it and clears the output buffer.
 * Original address: 0x004017A8.
 */
void reply_what(void)
{
  if (cur_user <= line_count && cur_user >= 0) {
    if (cmd_help_msg > -1) {
      setmbk(msg_file);
      prfmsg(cmd_help_msg);
      outprf(cur_user); clrprf(); return;
    } else {
      prf(text_what);
      outprf(cur_user); clrprf(); return;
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

/* 0x0040180E  read_room_by_key */
#include "nt_port.h"
#include "messages.h"
typedef long T553_absbtv(void);
#define absbtv (*(T553_absbtv *)dfaAbs)
typedef char* T554_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T554_article_for_word_call *)article_for_word)
typedef void T555_clsbtv(BTVFILE *);
#define clsbtv (*(T555_clsbtv *)dfaClose)
typedef int T556_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T556_daily_demo_and_reset *)count_demo_logon)
typedef void T557_delbtv(void);
#define delbtv (*(T557_delbtv *)dfaDelete)
typedef short T558_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T558_dfa_anp *)dfaAcqNPLock)
typedef void T559_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T559_dfa_gab *)dfaGetAbsLock)
typedef short T560_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T560_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T561_dfa_open(const char *,short,int);
#define dfa_open (*(T561_dfa_open *)dfaOpen)
typedef void T562_dfa_update_v(void *,int);
#define dfa_update_v (*(T562_dfa_update_v *)dfaUpdateV)
typedef int T563_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T563_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T564_spell_table_view[64];
#define spell_table_view ((T564_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T565_empty_utility_text;
#define empty_utility_text ((T565_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T566_decimal_number_format_view;
#define decimal_number_format_view ((T566_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T567_unowned_shop_text;
#define unowned_shop_text ((T567_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T568_item_count_view;
#define item_count_view (*(T568_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T569_current_player_view;
#define current_player_view (*(T569_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T570_item_table_view;
#define item_table_view (*(T570_item_table_view *)((char *)&item_table + 0))
typedef char T571_shop_key_view;
#define shop_key_view ((T571_shop_key_view *)((char *)&shop_buf + 0))
typedef char T572_shop_owner_view;
#define shop_owner_view ((T572_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T573_shop_markup_view;
#define shop_markup_view (*(T573_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T574_shop_markdown_view;
#define shop_markdown_view (*(T574_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T575_default_markup_view;
#define default_markup_view (*(T575_default_markup_view *)((char *)option_val + 16))
typedef int T576_default_markdown_view;
#define default_markdown_view (*(T576_default_markdown_view *)((char *)option_val + 20))
typedef int T577_shop_file_view;
#define shop_file_view (*(T577_shop_file_view *)((char *)&shop_file + 0))
typedef char * T578_getmsg(int);
#define getmsg (*(T578_getmsg *)getMsgBlk)
typedef void T579_insbtv(void *);
#define insbtv (*(T579_insbtv *)dfaInsert)
typedef long T580_item_rating_call(int item, int amount);
#define item_rating_call (*(T580_item_rating_call *)item_rating)
typedef long T581_lrand(void);
#define lrand (*(T581_lrand *)_lrand)
typedef int T582_master_year;
#define master_year (*(T582_master_year *)((char *)year_key + 4))
typedef void *T583_note_file;
#define note_file (*(T583_note_file *)((char *)&linkhd_file + 0))
typedef short T584_qnpbtv(int);
#define qnpbtv (*(T584_qnpbtv *)dfaQueryNP)
typedef short T585_qrybtv(const void *,int,int);
#define qrybtv (*(T585_qrybtv *)dfaQuery)
typedef void T586_setbtv(BTVFILE *);
#define setbtv (*(T586_setbtv *)dfaSetBlk)
typedef int T587_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T587_shop_price_percent_call *)shop_price_percent)
typedef char* T588_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T588_signed_two_digits_call *)signed_two_digits)
typedef char * T589_room_key_text_call(int,int,int);
#define room_key_text_call (*(T589_room_key_text_call *)room_key_text)
typedef void * T590_memset_call(void *,int,unsigned);
#define memset_call (*(T590_memset_call *)memset)
typedef void * T591_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T591_strncpy_call *)strncpy)
typedef int T592_toupper_call(int);
#define toupper_call (*(T592_toupper_call *)toupper)
typedef void * T593_strcpy_call(void *,const void *);
#define strcpy_call (*(T593_strcpy_call *)strcpy)
typedef short T594_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T594_dfa_query_call *)dfaQuery)
typedef void T595_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T595_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T596_dfa_set_block_call(int);
#define dfa_set_block_call (*(T596_dfa_set_block_call *)dfaSetBlk)
typedef int T597_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T597_dfa_absolute_position_call *)dfaAbs)
typedef void T598_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T598_show_console_status_call *)shocst)
typedef short T599_same_as_call(const void *,const void *);
#define same_as_call (*(T599_same_as_call *)sameas)
typedef short T600_same_in_call(const void *,const void *);
#define same_in_call (*(T600_same_in_call *)sameto)
typedef char * T601_format_text_call(const char *,...);
#define format_text_call (*(T601_format_text_call *)spr)
typedef void T602_updbtv(void *);
#define updbtv (*(T602_updbtv *)dfaUpdate)
/*
 * Reads the MJWMUTR.DAT record with the given room key into the shared buffer
 * (room_buf). Returns 1 when the room exists, 0 when it does not.
 * Original address: 0x0040180E.
 */

int read_room_by_key(           
                     char* key)
{
  char keybuf[10]; 

  stzcpy(keybuf, key, 10);
  setbtv(room_file);
  if (obtbtv(&room_buf, keybuf, 0, 5)) {
    return (1);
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

/* 0x0040185A  save_room_record */
#include "nt_port.h"
#include "messages.h"
typedef long T603_absbtv(void);
#define absbtv (*(T603_absbtv *)dfaAbs)
typedef char* T604_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T604_article_for_word_call *)article_for_word)
typedef void T605_clsbtv(BTVFILE *);
#define clsbtv (*(T605_clsbtv *)dfaClose)
typedef int T606_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T606_daily_demo_and_reset *)count_demo_logon)
typedef void T607_delbtv(void);
#define delbtv (*(T607_delbtv *)dfaDelete)
typedef short T608_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T608_dfa_anp *)dfaAcqNPLock)
typedef void T609_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T609_dfa_gab *)dfaGetAbsLock)
typedef short T610_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T610_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T611_dfa_open(const char *,short,int);
#define dfa_open (*(T611_dfa_open *)dfaOpen)
typedef void T612_dfa_update_v(void *,int);
#define dfa_update_v (*(T612_dfa_update_v *)dfaUpdateV)
typedef int T613_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T613_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T614_spell_table_view[64];
#define spell_table_view ((T614_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T615_empty_utility_text;
#define empty_utility_text ((T615_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T616_decimal_number_format_view;
#define decimal_number_format_view ((T616_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T617_unowned_shop_text;
#define unowned_shop_text ((T617_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T618_item_count_view;
#define item_count_view (*(T618_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T619_current_player_view;
#define current_player_view (*(T619_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T620_item_table_view;
#define item_table_view (*(T620_item_table_view *)((char *)&item_table + 0))
typedef char T621_shop_key_view;
#define shop_key_view ((T621_shop_key_view *)((char *)&shop_buf + 0))
typedef char T622_shop_owner_view;
#define shop_owner_view ((T622_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T623_shop_markup_view;
#define shop_markup_view (*(T623_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T624_shop_markdown_view;
#define shop_markdown_view (*(T624_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T625_default_markup_view;
#define default_markup_view (*(T625_default_markup_view *)((char *)option_val + 16))
typedef int T626_default_markdown_view;
#define default_markdown_view (*(T626_default_markdown_view *)((char *)option_val + 20))
typedef int T627_shop_file_view;
#define shop_file_view (*(T627_shop_file_view *)((char *)&shop_file + 0))
typedef char * T628_getmsg(int);
#define getmsg (*(T628_getmsg *)getMsgBlk)
typedef void T629_insbtv(void *);
#define insbtv (*(T629_insbtv *)dfaInsert)
typedef long T630_item_rating_call(int item, int amount);
#define item_rating_call (*(T630_item_rating_call *)item_rating)
typedef long T631_lrand(void);
#define lrand (*(T631_lrand *)_lrand)
typedef int T632_master_year;
#define master_year (*(T632_master_year *)((char *)year_key + 4))
typedef void *T633_note_file;
#define note_file (*(T633_note_file *)((char *)&linkhd_file + 0))
typedef short T634_qnpbtv(int);
#define qnpbtv (*(T634_qnpbtv *)dfaQueryNP)
typedef short T635_qrybtv(const void *,int,int);
#define qrybtv (*(T635_qrybtv *)dfaQuery)
typedef void T636_setbtv(BTVFILE *);
#define setbtv (*(T636_setbtv *)dfaSetBlk)
typedef int T637_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T637_shop_price_percent_call *)shop_price_percent)
typedef char* T638_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T638_signed_two_digits_call *)signed_two_digits)
typedef char * T639_room_key_text_call(int,int,int);
#define room_key_text_call (*(T639_room_key_text_call *)room_key_text)
typedef void * T640_memset_call(void *,int,unsigned);
#define memset_call (*(T640_memset_call *)memset)
typedef void * T641_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T641_strncpy_call *)strncpy)
typedef int T642_toupper_call(int);
#define toupper_call (*(T642_toupper_call *)toupper)
typedef void * T643_strcpy_call(void *,const void *);
#define strcpy_call (*(T643_strcpy_call *)strcpy)
typedef short T644_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T644_dfa_query_call *)dfaQuery)
typedef void T645_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T645_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T646_dfa_set_block_call(int);
#define dfa_set_block_call (*(T646_dfa_set_block_call *)dfaSetBlk)
typedef int T647_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T647_dfa_absolute_position_call *)dfaAbs)
typedef void T648_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T648_show_console_status_call *)shocst)
typedef short T649_same_as_call(const void *,const void *);
#define same_as_call (*(T649_same_as_call *)sameas)
typedef short T650_same_in_call(const void *,const void *);
#define same_in_call (*(T650_same_in_call *)sameto)
typedef char * T651_format_text_call(const char *,...);
#define format_text_call (*(T651_format_text_call *)spr)
typedef void T652_updbtv(void *);
#define updbtv (*(T652_updbtv *)dfaUpdate)
/*
 * Writes the room record in the shared buffer (room_buf) to MJWMUTR.DAT: an
 * update of the record with the same key when there is one, else an insert.
 * Original address: 0x0040185A.
 */

void save_room_record(void)
{
  setbtv(room_file);
  if (qrybtv(&room_buf, 0, 55)) {
    gabbtv(NULL, absbtv(), 0);
    updbtv(&room_buf);
  } else {
    insbtv(&room_buf);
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

/* 0x004018A8  init_user_map_grid */
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_6[];
typedef long T653_absbtv(void);
#define absbtv (*(T653_absbtv *)dfaAbs)
typedef char* T654_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T654_article_for_word_call *)article_for_word)
typedef void T655_clsbtv(BTVFILE *);
#define clsbtv (*(T655_clsbtv *)dfaClose)
typedef int T656_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T656_daily_demo_and_reset *)count_demo_logon)
typedef void T657_delbtv(void);
#define delbtv (*(T657_delbtv *)dfaDelete)
typedef short T658_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T658_dfa_anp *)dfaAcqNPLock)
typedef void T659_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T659_dfa_gab *)dfaGetAbsLock)
typedef short T660_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T660_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T661_dfa_open(const char *,short,int);
#define dfa_open (*(T661_dfa_open *)dfaOpen)
typedef void T662_dfa_update_v(void *,int);
#define dfa_update_v (*(T662_dfa_update_v *)dfaUpdateV)
typedef int T663_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T663_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T664_spell_table_view[64];
#define spell_table_view ((T664_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T665_empty_utility_text;
#define empty_utility_text ((T665_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T666_decimal_number_format_view;
#define decimal_number_format_view ((T666_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T667_unowned_shop_text;
#define unowned_shop_text ((T667_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T668_item_count_view;
#define item_count_view (*(T668_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T669_current_player_view;
#define current_player_view (*(T669_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T670_item_table_view;
#define item_table_view (*(T670_item_table_view *)((char *)&item_table + 0))
typedef char T671_shop_key_view;
#define shop_key_view ((T671_shop_key_view *)((char *)&shop_buf + 0))
typedef char T672_shop_owner_view;
#define shop_owner_view ((T672_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T673_shop_markup_view;
#define shop_markup_view (*(T673_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T674_shop_markdown_view;
#define shop_markdown_view (*(T674_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T675_default_markup_view;
#define default_markup_view (*(T675_default_markup_view *)((char *)option_val + 16))
typedef int T676_default_markdown_view;
#define default_markdown_view (*(T676_default_markdown_view *)((char *)option_val + 20))
typedef int T677_shop_file_view;
#define shop_file_view (*(T677_shop_file_view *)((char *)&shop_file + 0))
typedef char * T678_getmsg(int);
#define getmsg (*(T678_getmsg *)getMsgBlk)
typedef void T679_insbtv(void *);
#define insbtv (*(T679_insbtv *)dfaInsert)
typedef long T680_item_rating_call(int item, int amount);
#define item_rating_call (*(T680_item_rating_call *)item_rating)
typedef long T681_lrand(void);
#define lrand (*(T681_lrand *)_lrand)
typedef int T682_master_year;
#define master_year (*(T682_master_year *)((char *)year_key + 4))
typedef void *T683_note_file;
#define note_file (*(T683_note_file *)((char *)&linkhd_file + 0))
typedef short T684_qnpbtv(int);
#define qnpbtv (*(T684_qnpbtv *)dfaQueryNP)
typedef short T685_qrybtv(const void *,int,int);
#define qrybtv (*(T685_qrybtv *)dfaQuery)
typedef void T686_setbtv(BTVFILE *);
#define setbtv (*(T686_setbtv *)dfaSetBlk)
typedef int T687_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T687_shop_price_percent_call *)shop_price_percent)
typedef char* T688_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T688_signed_two_digits_call *)signed_two_digits)
typedef char * T689_room_key_text_call(int,int,int);
#define room_key_text_call (*(T689_room_key_text_call *)room_key_text)
typedef void * T690_memset_call(void *,int,unsigned);
#define memset_call (*(T690_memset_call *)memset)
typedef void * T691_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T691_strncpy_call *)strncpy)
typedef int T692_toupper_call(int);
#define toupper_call (*(T692_toupper_call *)toupper)
typedef void * T693_strcpy_call(void *,const void *);
#define strcpy_call (*(T693_strcpy_call *)strcpy)
typedef short T694_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T694_dfa_query_call *)dfaQuery)
typedef void T695_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T695_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T696_dfa_set_block_call(int);
#define dfa_set_block_call (*(T696_dfa_set_block_call *)dfaSetBlk)
typedef int T697_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T697_dfa_absolute_position_call *)dfaAbs)
typedef void T698_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T698_show_console_status_call *)shocst)
typedef short T699_same_as_call(const void *,const void *);
#define same_as_call (*(T699_same_as_call *)sameas)
typedef short T700_same_in_call(const void *,const void *);
#define same_in_call (*(T700_same_in_call *)sameto)
typedef char * T701_format_text_call(const char *,...);
#define format_text_call (*(T701_format_text_call *)spr)
typedef void T702_updbtv(void *);
#define updbtv (*(T702_updbtv *)dfaUpdate)
/*
 * Sets up the map grid of the current user: fills the nine text rows of the
 * user's 10 x 10 grid (map_grids) with dots, reads the room of the player's
 * position, and marks the middle (row 4, column 4): "m" when the room record
 * has +0x1A equal to 1, "t" when +0x18 equals 1, and a dot left there becomes
 * a "#". What the marks stand for is not shown by the code.
 * Original address: 0x004018A8.
 */
void init_user_map_grid(void)
{
  int i;

  
  if (cur_user < line_count) {
    
    for (i = 0; i < 9; i++) {
      strcpy(map_grids[cur_user][i], text_terminator_6);
    }
    

    read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
    if (room_buf.maint_center == 1) {
      map_grids[cur_user][4][4] = 'm';
    }
    if (room_buf.sale_state == 1) {
      map_grids[cur_user][4][4] = 't';
    }
    if (map_grids[cur_user][4][4] == '.') {
      map_grids[cur_user][4][4] = '#';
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

/* 0x00401986  find_spell_by_name_call */
#include "mutants_nt.h"
typedef long T703_absbtv(void);
#define absbtv (*(T703_absbtv *)dfaAbs)
typedef char* T704_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T704_article_for_word_call *)article_for_word)
typedef void T705_clsbtv(BTVFILE *);
#define clsbtv (*(T705_clsbtv *)dfaClose)
typedef int T706_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T706_daily_demo_and_reset *)count_demo_logon)
typedef void T707_delbtv(void);
#define delbtv (*(T707_delbtv *)dfaDelete)
typedef short T708_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T708_dfa_anp *)dfaAcqNPLock)
typedef void T709_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T709_dfa_gab *)dfaGetAbsLock)
typedef short T710_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T710_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T711_dfa_open(const char *,short,int);
#define dfa_open (*(T711_dfa_open *)dfaOpen)
typedef void T712_dfa_update_v(void *,int);
#define dfa_update_v (*(T712_dfa_update_v *)dfaUpdateV)
typedef int T713_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T713_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T714_spell_table_view[64];
#define spell_table_view ((T714_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T715_empty_utility_text;
#define empty_utility_text ((T715_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T716_decimal_number_format_view;
#define decimal_number_format_view ((T716_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T717_unowned_shop_text;
#define unowned_shop_text ((T717_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T718_item_count_view;
#define item_count_view (*(T718_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T719_current_player_view;
#define current_player_view (*(T719_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T720_item_table_view;
#define item_table_view (*(T720_item_table_view *)((char *)&item_table + 0))
typedef char T721_shop_key_view;
#define shop_key_view ((T721_shop_key_view *)((char *)&shop_buf + 0))
typedef char T722_shop_owner_view;
#define shop_owner_view ((T722_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T723_shop_markup_view;
#define shop_markup_view (*(T723_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T724_shop_markdown_view;
#define shop_markdown_view (*(T724_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T725_default_markup_view;
#define default_markup_view (*(T725_default_markup_view *)((char *)option_val + 16))
typedef int T726_default_markdown_view;
#define default_markdown_view (*(T726_default_markdown_view *)((char *)option_val + 20))
typedef int T727_shop_file_view;
#define shop_file_view (*(T727_shop_file_view *)((char *)&shop_file + 0))
typedef char * T728_getmsg(int);
#define getmsg (*(T728_getmsg *)getMsgBlk)
typedef void T729_insbtv(void *);
#define insbtv (*(T729_insbtv *)dfaInsert)
typedef long T730_item_rating_call(int item, int amount);
#define item_rating_call (*(T730_item_rating_call *)item_rating)
typedef long T731_lrand(void);
#define lrand (*(T731_lrand *)_lrand)
typedef int T732_master_year;
#define master_year (*(T732_master_year *)((char *)year_key + 4))
typedef void *T733_note_file;
#define note_file (*(T733_note_file *)((char *)&linkhd_file + 0))
typedef short T734_qnpbtv(int);
#define qnpbtv (*(T734_qnpbtv *)dfaQueryNP)
typedef short T735_qrybtv(const void *,int,int);
#define qrybtv (*(T735_qrybtv *)dfaQuery)
typedef void T736_setbtv(BTVFILE *);
#define setbtv (*(T736_setbtv *)dfaSetBlk)
typedef int T737_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T737_shop_price_percent_call *)shop_price_percent)
typedef char* T738_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T738_signed_two_digits_call *)signed_two_digits)
typedef char * T739_room_key_text_call(int,int,int);
#define room_key_text_call (*(T739_room_key_text_call *)room_key_text)
typedef void * T740_memset_call(void *,int,unsigned);
#define memset_call (*(T740_memset_call *)memset)
typedef void * T741_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T741_strncpy_call *)strncpy)
typedef int T742_toupper_call(int);
#define toupper_call (*(T742_toupper_call *)toupper)
typedef void * T743_strcpy_call(void *,const void *);
#define strcpy_call (*(T743_strcpy_call *)strcpy)
typedef short T744_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T744_dfa_query_call *)dfaQuery)
typedef void T745_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T745_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T746_dfa_set_block_call(int);
#define dfa_set_block_call (*(T746_dfa_set_block_call *)dfaSetBlk)
typedef int T747_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T747_dfa_absolute_position_call *)dfaAbs)
typedef void T748_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T748_show_console_status_call *)shocst)
typedef short T749_same_as_call(const void *,const void *);
#define same_as_call (*(T749_same_as_call *)sameas)
typedef short T750_same_in_call(const void *,const void *);
#define same_in_call (*(T750_same_in_call *)sameto)
typedef char * T751_format_text_call(const char *,...);
#define format_text_call (*(T751_format_text_call *)spr)
typedef void T752_updbtv(void *);
#define updbtv (*(T752_updbtv *)dfaUpdate)
/*
 * Finds a spell the current player knows by the start of its name. The
 * player's twenty spell slots hold numbers of the spell table at spell_tab,
 * -1 for an empty slot. Returns the slot found, or -1.
 * Original address: 0x00401986.
 */
int find_spell_by_name(unsigned char *name) {
 int found=-1,i;
 for(i=0;i<20;i++) {
  if(current_player_view->inventory[i]>-1) {
   if(same_in_call(name,spell_table_view[current_player_view->inventory[i]])) { found=i; i=21; }
  }
 }
 return found;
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

/* 0x004019D8  find_player_here */
#include "nt_port.h"
#include "messages.h"
typedef long T753_absbtv(void);
#define absbtv (*(T753_absbtv *)dfaAbs)
typedef char* T754_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T754_article_for_word_call *)article_for_word)
typedef void T755_clsbtv(BTVFILE *);
#define clsbtv (*(T755_clsbtv *)dfaClose)
typedef int T756_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T756_daily_demo_and_reset *)count_demo_logon)
typedef void T757_delbtv(void);
#define delbtv (*(T757_delbtv *)dfaDelete)
typedef short T758_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T758_dfa_anp *)dfaAcqNPLock)
typedef void T759_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T759_dfa_gab *)dfaGetAbsLock)
typedef short T760_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T760_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T761_dfa_open(const char *,short,int);
#define dfa_open (*(T761_dfa_open *)dfaOpen)
typedef void T762_dfa_update_v(void *,int);
#define dfa_update_v (*(T762_dfa_update_v *)dfaUpdateV)
typedef int T763_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T763_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T764_spell_table_view[64];
#define spell_table_view ((T764_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T765_empty_utility_text;
#define empty_utility_text ((T765_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T766_decimal_number_format_view;
#define decimal_number_format_view ((T766_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T767_unowned_shop_text;
#define unowned_shop_text ((T767_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T768_item_count_view;
#define item_count_view (*(T768_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T769_current_player_view;
#define current_player_view (*(T769_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T770_item_table_view;
#define item_table_view (*(T770_item_table_view *)((char *)&item_table + 0))
typedef char T771_shop_key_view;
#define shop_key_view ((T771_shop_key_view *)((char *)&shop_buf + 0))
typedef char T772_shop_owner_view;
#define shop_owner_view ((T772_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T773_shop_markup_view;
#define shop_markup_view (*(T773_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T774_shop_markdown_view;
#define shop_markdown_view (*(T774_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T775_default_markup_view;
#define default_markup_view (*(T775_default_markup_view *)((char *)option_val + 16))
typedef int T776_default_markdown_view;
#define default_markdown_view (*(T776_default_markdown_view *)((char *)option_val + 20))
typedef int T777_shop_file_view;
#define shop_file_view (*(T777_shop_file_view *)((char *)&shop_file + 0))
typedef char * T778_getmsg(int);
#define getmsg (*(T778_getmsg *)getMsgBlk)
typedef void T779_insbtv(void *);
#define insbtv (*(T779_insbtv *)dfaInsert)
typedef long T780_item_rating_call(int item, int amount);
#define item_rating_call (*(T780_item_rating_call *)item_rating)
typedef long T781_lrand(void);
#define lrand (*(T781_lrand *)_lrand)
typedef int T782_master_year;
#define master_year (*(T782_master_year *)((char *)year_key + 4))
typedef void *T783_note_file;
#define note_file (*(T783_note_file *)((char *)&linkhd_file + 0))
typedef short T784_qnpbtv(int);
#define qnpbtv (*(T784_qnpbtv *)dfaQueryNP)
typedef short T785_qrybtv(const void *,int,int);
#define qrybtv (*(T785_qrybtv *)dfaQuery)
typedef void T786_setbtv(BTVFILE *);
#define setbtv (*(T786_setbtv *)dfaSetBlk)
typedef int T787_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T787_shop_price_percent_call *)shop_price_percent)
typedef char* T788_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T788_signed_two_digits_call *)signed_two_digits)
typedef char * T789_room_key_text_call(int,int,int);
#define room_key_text_call (*(T789_room_key_text_call *)room_key_text)
typedef void * T790_memset_call(void *,int,unsigned);
#define memset_call (*(T790_memset_call *)memset)
typedef void * T791_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T791_strncpy_call *)strncpy)
typedef int T792_toupper_call(int);
#define toupper_call (*(T792_toupper_call *)toupper)
typedef void * T793_strcpy_call(void *,const void *);
#define strcpy_call (*(T793_strcpy_call *)strcpy)
typedef short T794_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T794_dfa_query_call *)dfaQuery)
typedef void T795_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T795_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T796_dfa_set_block_call(int);
#define dfa_set_block_call (*(T796_dfa_set_block_call *)dfaSetBlk)
typedef int T797_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T797_dfa_absolute_position_call *)dfaAbs)
typedef void T798_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T798_show_console_status_call *)shocst)
typedef short T799_same_as_call(const void *,const void *);
#define same_as_call (*(T799_same_as_call *)sameas)
typedef short T800_same_in_call(const void *,const void *);
#define same_in_call (*(T800_same_in_call *)sameto)
typedef char * T801_format_text_call(const char *,...);
#define format_text_call (*(T801_format_text_call *)spr)
typedef void T802_updbtv(void *);
#define updbtv (*(T802_updbtv *)dfaUpdate)
/*
 * Finds a player who is in the same place as the current player by the start
 * of the name. Walks the list of the year record (the third position word of
 * the player) and tests each user's record: the name begins with the typed
 * word, the state word +0xD6 is 2 (the player is in the game), the position
 * words +0x20 and +0x22 are the same and bit 4 of the flags is clear. Returns
 * the user number found, or -1.
 * Original address: 0x004019D8.
 */

int find_player_here(            
                     char* word)
{
  struct mutpl_rec* other; 
  int year;                
  int count;               
  int i;
  int unum; 

  year = cur_plr->year;
  count = find_year_record(year)->count;
  for (i = 0; i < count; i++) {
    unum = find_year_record(year)->users[i];
    other = find_user_record(unum);
    if (sameto(word, other) && other->state == 2 && other->x == cur_plr->x &&
        other->y == cur_plr->y && (other->option_bits & 4) == 0) {
      return (unum);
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

/* 0x00401A75  find_held_item */
#include "nt_port.h"
#include "messages.h"
typedef long T803_absbtv(void);
#define absbtv (*(T803_absbtv *)dfaAbs)
typedef char* T804_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T804_article_for_word_call *)article_for_word)
typedef void T805_clsbtv(BTVFILE *);
#define clsbtv (*(T805_clsbtv *)dfaClose)
typedef int T806_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T806_daily_demo_and_reset *)count_demo_logon)
typedef void T807_delbtv(void);
#define delbtv (*(T807_delbtv *)dfaDelete)
typedef short T808_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T808_dfa_anp *)dfaAcqNPLock)
typedef void T809_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T809_dfa_gab *)dfaGetAbsLock)
typedef short T810_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T810_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T811_dfa_open(const char *,short,int);
#define dfa_open (*(T811_dfa_open *)dfaOpen)
typedef void T812_dfa_update_v(void *,int);
#define dfa_update_v (*(T812_dfa_update_v *)dfaUpdateV)
typedef int T813_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T813_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T814_spell_table_view[64];
#define spell_table_view ((T814_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T815_empty_utility_text;
#define empty_utility_text ((T815_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T816_decimal_number_format_view;
#define decimal_number_format_view ((T816_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T817_unowned_shop_text;
#define unowned_shop_text ((T817_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T818_item_count_view;
#define item_count_view (*(T818_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T819_current_player_view;
#define current_player_view (*(T819_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T820_item_table_view;
#define item_table_view (*(T820_item_table_view *)((char *)&monster_table + -4))
typedef char T821_shop_key_view;
#define shop_key_view ((T821_shop_key_view *)((char *)&shop_buf + 0))
typedef char T822_shop_owner_view;
#define shop_owner_view ((T822_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T823_shop_markup_view;
#define shop_markup_view (*(T823_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T824_shop_markdown_view;
#define shop_markdown_view (*(T824_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T825_default_markup_view;
#define default_markup_view (*(T825_default_markup_view *)((char *)option_val + 16))
typedef int T826_default_markdown_view;
#define default_markdown_view (*(T826_default_markdown_view *)((char *)option_val + 20))
typedef int T827_shop_file_view;
#define shop_file_view (*(T827_shop_file_view *)((char *)&shop_file + 0))
typedef char * T828_getmsg(int);
#define getmsg (*(T828_getmsg *)getMsgBlk)
typedef void T829_insbtv(void *);
#define insbtv (*(T829_insbtv *)dfaInsert)
typedef long T830_item_rating_call(int item, int amount);
#define item_rating_call (*(T830_item_rating_call *)item_rating)
typedef long T831_lrand(void);
#define lrand (*(T831_lrand *)_lrand)
typedef int T832_master_year;
#define master_year (*(T832_master_year *)((char *)year_key + 4))
typedef void *T833_note_file;
#define note_file (*(T833_note_file *)((char *)&linkhd_file + 0))
typedef short T834_qnpbtv(int);
#define qnpbtv (*(T834_qnpbtv *)dfaQueryNP)
typedef short T835_qrybtv(const void *,int,int);
#define qrybtv (*(T835_qrybtv *)dfaQuery)
typedef void T836_setbtv(BTVFILE *);
#define setbtv (*(T836_setbtv *)dfaSetBlk)
typedef int T837_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T837_shop_price_percent_call *)shop_price_percent)
typedef char* T838_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T838_signed_two_digits_call *)signed_two_digits)
typedef char * T839_room_key_text_call(int,int,int);
#define room_key_text_call (*(T839_room_key_text_call *)room_key_text)
typedef void * T840_memset_call(void *,int,unsigned);
#define memset_call (*(T840_memset_call *)memset)
typedef void * T841_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T841_strncpy_call *)strncpy)
typedef int T842_toupper_call(int);
#define toupper_call (*(T842_toupper_call *)toupper)
typedef void * T843_strcpy_call(void *,const void *);
#define strcpy_call (*(T843_strcpy_call *)strcpy)
typedef short T844_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T844_dfa_query_call *)dfaQuery)
typedef void T845_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T845_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T846_dfa_set_block_call(int);
#define dfa_set_block_call (*(T846_dfa_set_block_call *)dfaSetBlk)
typedef int T847_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T847_dfa_absolute_position_call *)dfaAbs)
typedef void T848_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T848_show_console_status_call *)shocst)
typedef short T849_same_as_call(const void *,const void *);
#define same_as_call (*(T849_same_as_call *)sameas)
typedef short T850_same_in_call(const void *,const void *);
#define same_in_call (*(T850_same_in_call *)sameto)
typedef char * T851_format_text_call(const char *,...);
#define format_text_call (*(T851_format_text_call *)spr)
typedef void T852_updbtv(void *);
#define updbtv (*(T852_updbtv *)dfaUpdate)
/*
 * Finds one of the current player's ten item slots by the start of an item
 * name typed as a word of the command line. The word may carry a number in
 * front, taken from the word with the given index (word_buf holds 200 bytes a
 * word, num_words their count): "2 sword" is the second item of that name.
 * The slots hold item numbers , -1 for an empty slot; the name of the item is
 * compared with the typed word as far as the word goes.
 * Original address: 0x00401A75.
 */

int find_held_item(            
                   char* word, 
                   int wordno)
{
  char name[256]; 
  int n;          
  int found;      
  int ord;        
  int i;

  n = 0;
  found = -1;
  ord = 0;
  if (num_words > wordno) {
    ord = atol(&word_buf[wordno * 200]);
  }
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] > -1) {
      strncpy(name, item_table[cur_plr->items[i]].key1, strlen(word));
      name[strlen(word)] = 0;
      if (sameas(name, word) && n == ord) {
        found = i;
        i = 11;
      } else if (sameas(name, word)) {
        n++;
      }
    }
  }
  
  if (found == -1) {
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] > -1) {
        strncpy(name, item_table[cur_plr->items[i]].key1, strlen(word));
        name[strlen(word)] = 0;
        if (sameas(name, word)) {
          found = i;
          i = 11;
        }
      }
    }
  }
  return (found);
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

/* 0x00401BC4  find_room_item */
#include "nt_port.h"
#include "messages.h"
typedef long T853_absbtv(void);
#define absbtv (*(T853_absbtv *)dfaAbs)
typedef char* T854_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T854_article_for_word_call *)article_for_word)
typedef void T855_clsbtv(BTVFILE *);
#define clsbtv (*(T855_clsbtv *)dfaClose)
typedef int T856_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T856_daily_demo_and_reset *)count_demo_logon)
typedef void T857_delbtv(void);
#define delbtv (*(T857_delbtv *)dfaDelete)
typedef short T858_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T858_dfa_anp *)dfaAcqNPLock)
typedef void T859_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T859_dfa_gab *)dfaGetAbsLock)
typedef short T860_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T860_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T861_dfa_open(const char *,short,int);
#define dfa_open (*(T861_dfa_open *)dfaOpen)
typedef void T862_dfa_update_v(void *,int);
#define dfa_update_v (*(T862_dfa_update_v *)dfaUpdateV)
typedef int T863_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T863_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T864_spell_table_view[64];
#define spell_table_view ((T864_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T865_empty_utility_text;
#define empty_utility_text ((T865_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T866_decimal_number_format_view;
#define decimal_number_format_view ((T866_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T867_unowned_shop_text;
#define unowned_shop_text ((T867_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T868_item_count_view;
#define item_count_view (*(T868_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T869_current_player_view;
#define current_player_view (*(T869_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T870_item_table_view;
#define item_table_view (*(T870_item_table_view *)((char *)&monster_table + -4))
typedef char T871_shop_key_view;
#define shop_key_view ((T871_shop_key_view *)((char *)&shop_buf + 0))
typedef char T872_shop_owner_view;
#define shop_owner_view ((T872_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T873_shop_markup_view;
#define shop_markup_view (*(T873_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T874_shop_markdown_view;
#define shop_markdown_view (*(T874_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T875_default_markup_view;
#define default_markup_view (*(T875_default_markup_view *)((char *)option_val + 16))
typedef int T876_default_markdown_view;
#define default_markdown_view (*(T876_default_markdown_view *)((char *)option_val + 20))
typedef int T877_shop_file_view;
#define shop_file_view (*(T877_shop_file_view *)((char *)&shop_file + 0))
typedef char * T878_getmsg(int);
#define getmsg (*(T878_getmsg *)getMsgBlk)
typedef void T879_insbtv(void *);
#define insbtv (*(T879_insbtv *)dfaInsert)
typedef long T880_item_rating_call(int item, int amount);
#define item_rating_call (*(T880_item_rating_call *)item_rating)
typedef long T881_lrand(void);
#define lrand (*(T881_lrand *)_lrand)
typedef int T882_master_year;
#define master_year (*(T882_master_year *)((char *)year_key + 4))
typedef void *T883_note_file;
#define note_file (*(T883_note_file *)((char *)&linkhd_file + 0))
typedef short T884_qnpbtv(int);
#define qnpbtv (*(T884_qnpbtv *)dfaQueryNP)
typedef short T885_qrybtv(const void *,int,int);
#define qrybtv (*(T885_qrybtv *)dfaQuery)
typedef void T886_setbtv(BTVFILE *);
#define setbtv (*(T886_setbtv *)dfaSetBlk)
typedef int T887_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T887_shop_price_percent_call *)shop_price_percent)
typedef char* T888_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T888_signed_two_digits_call *)signed_two_digits)
typedef char * T889_room_key_text_call(int,int,int);
#define room_key_text_call (*(T889_room_key_text_call *)room_key_text)
typedef void * T890_memset_call(void *,int,unsigned);
#define memset_call (*(T890_memset_call *)memset)
typedef void * T891_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T891_strncpy_call *)strncpy)
typedef int T892_toupper_call(int);
#define toupper_call (*(T892_toupper_call *)toupper)
typedef void * T893_strcpy_call(void *,const void *);
#define strcpy_call (*(T893_strcpy_call *)strcpy)
typedef short T894_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T894_dfa_query_call *)dfaQuery)
typedef void T895_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T895_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T896_dfa_set_block_call(int);
#define dfa_set_block_call (*(T896_dfa_set_block_call *)dfaSetBlk)
typedef int T897_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T897_dfa_absolute_position_call *)dfaAbs)
typedef void T898_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T898_show_console_status_call *)shocst)
typedef short T899_same_as_call(const void *,const void *);
#define same_as_call (*(T899_same_as_call *)sameas)
typedef short T900_same_in_call(const void *,const void *);
#define same_in_call (*(T900_same_in_call *)sameto)
typedef char * T901_format_text_call(const char *,...);
#define format_text_call (*(T901_format_text_call *)spr)
typedef void T902_updbtv(void *);
#define updbtv (*(T902_updbtv *)dfaUpdate)
/*
 * The same search as find_held_item among the six item slots of the room .
 * Returns the slot, or -1.
 * Original address: 0x00401BC4.
 */

int find_room_item(            
                   char* word, 
                   int wordno)
{
  char name[256]; 
  int found;      
  int n;          
  int i;

  n = 0;
  found = -1;
  
  if (num_words > wordno) {
    wordno = atol(&word_buf[wordno * 200]);
  } else {
    wordno = 0;
  }
  for (i = 0; i < 6; i++) {
    if (room_buf.items[i] > -1) {
      strncpy(name, item_table[room_buf.items[i]].key1, strlen(word));
      name[strlen(word)] = 0;
      if (sameas(name, word) && n == wordno) {
        found = i;
        i = 6;
      } else if (sameas(name, word)) {
        n++;
      }
    }
  }
  
  if (found == -1) {
    for (i = 0; i < 6; i++) {
      if (room_buf.items[i] > -1) {
        strncpy(name, item_table[room_buf.items[i]].key1, strlen(word));
        name[strlen(word)] = 0;
        if (sameas(name, word)) {
          found = i;
          i = 11;
        }
      }
    }
  }
  return (found);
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

/* 0x00401D0C  hit_with_weapon */
#include "nt_port.h"
#include "messages.h"
extern char text_number[];
extern char text_combat[];
typedef long T903_absbtv(void);
#define absbtv (*(T903_absbtv *)dfaAbs)
typedef char* T904_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T904_article_for_word_call *)article_for_word)
typedef void T905_clsbtv(BTVFILE *);
#define clsbtv (*(T905_clsbtv *)dfaClose)
typedef int T906_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T906_daily_demo_and_reset *)count_demo_logon)
typedef void T907_delbtv(void);
#define delbtv (*(T907_delbtv *)dfaDelete)
typedef short T908_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T908_dfa_anp *)dfaAcqNPLock)
typedef void T909_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T909_dfa_gab *)dfaGetAbsLock)
typedef short T910_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T910_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T911_dfa_open(const char *,short,int);
#define dfa_open (*(T911_dfa_open *)dfaOpen)
typedef void T912_dfa_update_v(void *,int);
#define dfa_update_v (*(T912_dfa_update_v *)dfaUpdateV)
typedef int T913_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T913_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T914_spell_table_view[64];
#define spell_table_view ((T914_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T915_empty_utility_text;
#define empty_utility_text ((T915_empty_utility_text *)((char *)article_vowels + 5))
extern char text_aeiou[];
typedef unsigned char T916_decimal_number_format_view;
#define decimal_number_format_view ((T916_decimal_number_format_view *)((char *)text_aeiou + -3))
typedef unsigned char T917_unowned_shop_text;
#define unowned_shop_text ((T917_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T918_item_count_view;
#define item_count_view (*(T918_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T919_current_player_view;
#define current_player_view (*(T919_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T920_item_table_view;
#define item_table_view (*(T920_item_table_view *)((char *)&monster_table + -4))
typedef char T921_shop_key_view;
#define shop_key_view ((T921_shop_key_view *)((char *)&shop_buf + 0))
typedef char T922_shop_owner_view;
#define shop_owner_view ((T922_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T923_shop_markup_view;
#define shop_markup_view (*(T923_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T924_shop_markdown_view;
#define shop_markdown_view (*(T924_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T925_default_markup_view;
#define default_markup_view (*(T925_default_markup_view *)((char *)option_val + 16))
typedef int T926_default_markdown_view;
#define default_markdown_view (*(T926_default_markdown_view *)((char *)option_val + 20))
typedef int T927_shop_file_view;
#define shop_file_view (*(T927_shop_file_view *)((char *)&shop_file + 0))
typedef char * T928_getmsg(int);
#define getmsg (*(T928_getmsg *)getMsgBlk)
typedef void T929_insbtv(void *);
#define insbtv (*(T929_insbtv *)dfaInsert)
typedef long T930_item_rating_call(int item, int amount);
#define item_rating_call (*(T930_item_rating_call *)item_rating)
typedef long T931_lrand(void);
#define lrand (*(T931_lrand *)_lrand)
typedef int T932_master_year;
#define master_year (*(T932_master_year *)((char *)year_key + 4))
typedef void *T933_note_file;
#define note_file (*(T933_note_file *)((char *)&linkhd_file + 0))
typedef short T934_qnpbtv(int);
#define qnpbtv (*(T934_qnpbtv *)dfaQueryNP)
typedef short T935_qrybtv(const void *,int,int);
#define qrybtv (*(T935_qrybtv *)dfaQuery)
typedef void T936_setbtv(BTVFILE *);
#define setbtv (*(T936_setbtv *)dfaSetBlk)
typedef int T937_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T937_shop_price_percent_call *)shop_price_percent)
typedef char* T938_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T938_signed_two_digits_call *)signed_two_digits)
typedef char * T939_room_key_text_call(int,int,int);
#define room_key_text_call (*(T939_room_key_text_call *)room_key_text)
typedef void * T940_memset_call(void *,int,unsigned);
#define memset_call (*(T940_memset_call *)memset)
typedef void * T941_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T941_strncpy_call *)strncpy)
typedef int T942_toupper_call(int);
#define toupper_call (*(T942_toupper_call *)toupper)
typedef void * T943_strcpy_call(void *,const void *);
#define strcpy_call (*(T943_strcpy_call *)strcpy)
typedef short T944_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T944_dfa_query_call *)dfaQuery)
typedef void T945_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T945_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T946_dfa_set_block_call(int);
#define dfa_set_block_call (*(T946_dfa_set_block_call *)dfaSetBlk)
typedef int T947_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T947_dfa_absolute_position_call *)dfaAbs)
typedef void T948_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T948_show_console_status_call *)shocst)
typedef short T949_same_as_call(const void *,const void *);
#define same_as_call (*(T949_same_as_call *)sameas)
typedef short T950_same_in_call(const void *,const void *);
#define same_in_call (*(T950_same_in_call *)sameto)
typedef char * T951_format_text_call(const char *,...);
#define format_text_call (*(T951_format_text_call *)spr)
typedef void T952_updbtv(void *);
#define updbtv (*(T952_updbtv *)dfaUpdate)
/*
 * One blow in a fight, with a weapon or with bare hands. The attacker is the
 * current player (cur_plr, the record of the user in cur_user); the defender
 * is a user number. Both records get the word at option_val+0x16 in their
 * +0xD8 (the time of the fight).
 * Original address: 0x00401D0C.
 */
void hit_with_weapon(              
                     int attacker, 
                     int defender, 
                     int slot)
{
  int saved_user;           
  struct mutpl_rec* victim; 
  int dmg;                  

  saved_user = cur_user;
  victim = find_user_record(defender);
  victim->fight_time = option_val[9];
  cur_plr->fight_time = option_val[9];
  if (victim->hit_points > 0) {
    
    dmg = cur_plr->strength / 10;
    dmg; 
    if (slot > -1) {
      
      if (item_table[cur_plr->items[slot]].item_type != 2) {
        dmg = dmg + item_table[cur_plr->items[slot]].dam_pro;
        
        if (item_table[cur_plr->items[slot]].item_type == 0 &&
            cur_plr->items[slot] == 0) {
          dmg = dmg - item_table[cur_plr->items[slot]].dam_pro;
        }
      } else {
        dmg += 4;
      }
      if (item_table[cur_plr->items[slot]].item_type == 0) {
        
        if (cur_plr->item_extra[slot] < 100) {
          dmg -= (100 - cur_plr->item_extra[slot]) / 10;
        }
        if (dmg < 0) {
          dmg = 0;
        }
        
        if (cur_plr->item_extra[slot] < 101 && cur_plr->item_extra[slot] > 0) {
          cur_plr->item_extra[slot] -= armour_rating_of_user(defender);
        }
        
        if (cur_plr->item_extra[slot] < 0 && cur_plr->items[slot] != 0) {
          send_game_message(cur_user, SCRAK,
                            item_table[cur_plr->items[slot]].key1);
          show_red_message(HSCRA, cur_plr->key0,
                           item_table[cur_plr->items[slot]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->items[slot] = 0;
          cur_plr->item_extra[slot] = 0;
        }
        
        if (cur_plr->item_extra[slot] > 100 &&
            cur_plr->item_extra[slot] < 111) {
          dmg += cur_plr->item_extra[slot] - 100;
        } else if (cur_plr->item_extra[slot] > 110) {
          victim->poison = victim->poison + 10;
          if (victim->poison > 50) {
            victim->poison = 50;
          }
          dmg += cur_plr->item_extra[slot] - 100;
        }
      }
    }
    
    dmg -= armour_rating_of_user(defender) / 3;
    if (victim->armour_condition > 100) {
      dmg -= (victim->armour_condition - 100) / 2;
    }
    

    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].item_type == 0 &&
          cur_plr->item_extra[slot] > 100) {
        dmg += cur_plr->item_extra[slot] * 3;
        dmg += -300;
      }
    } else {
      dmg = dmg / 2;
    }
    if (dmg < 0) {
      dmg = 0;
    }
    
    if (dmg > 0) {
      send_game_message(defender, DAMAGE, spr(text_number, dmg));
    }
    

    if (line_count - 1 < defender) {
      if (victim->hit_points > 10) {
        if (victim->hit_points - dmg < 11) {
          victim->hit_points = 9;
        } else {
          victim->hit_points -= dmg;
        }
      } else {
        victim->hit_points -= dmg;
      }
    } else {
      victim->hit_points -= dmg;
    }
    
    if (victim->armour_item > 1) {
      if (victim->armour_condition < 101 && victim->armour_condition > 0) {
        if (dmg > 1) {
          victim->armour_condition -= dmg;
        } else {
          victim->armour_condition -= 2;
        }
      }
      if (victim->armour_condition < 0) {
        victim->armour_condition = 0;
        victim->armour_item = 1;
        send_game_message(defender, ACIH);
        show_red_message(HACIH, victim->key0);
        broadcast_to_room(room_key_text(victim->x, victim->y, victim->year), -1,
                          defender, 0);
      }
    }
    if (victim->hit_points <= 0) {
      process_death(defender, attacker);
    } else if (line_count - 1 < defender && nterms > attacker &&
               victim->opponent != attacker) {
      




      if (victim->opponent == -1) {
        dmg = cur_user;
        cur_user = defender;
        strncpy(word_buf, text_combat, 10);
        strncpy(&word_buf[200], find_user_record(attacker)->key0, 30);
        num_words = 2;
        cur_plr = find_user_record(defender);
        start_combat();
        cur_plr = find_user_record(dmg);
        cur_user = dmg;
      } else {
        switch (random(3)) {
          case 0:
            dmg = cur_user;
            cur_user = defender;
            cur_plr = find_user_record(defender);
            monster_flee_from_user(dmg);
            cur_user = dmg;
            cur_plr = find_user_record(dmg);
            find_user_record(defender);
            break;
          case 1:
            dmg = cur_user;
            cur_user = defender;
            strncpy(word_buf, text_combat, 10);
            strncpy(&word_buf[200], find_user_record(attacker)->key0, 30);
            num_words = 2;
            cur_plr = find_user_record(defender);
            start_combat();
            cur_plr = find_user_record(dmg);
            cur_user = dmg;
            break;
        }
      }
    }
  }
  cur_user = saved_user;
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

/* 0x004022A0  special_attack_hit */
#include "nt_port.h"
#include "messages.h"
extern char text_number[];
extern char text_text_text_s_text_text[];
typedef long T953_absbtv(void);
#define absbtv (*(T953_absbtv *)dfaAbs)
typedef char* T954_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T954_article_for_word_call *)article_for_word)
typedef void T955_clsbtv(BTVFILE *);
#define clsbtv (*(T955_clsbtv *)dfaClose)
typedef int T956_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T956_daily_demo_and_reset *)count_demo_logon)
typedef void T957_delbtv(void);
#define delbtv (*(T957_delbtv *)dfaDelete)
typedef short T958_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T958_dfa_anp *)dfaAcqNPLock)
typedef void T959_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T959_dfa_gab *)dfaGetAbsLock)
typedef short T960_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T960_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T961_dfa_open(const char *,short,int);
#define dfa_open (*(T961_dfa_open *)dfaOpen)
typedef void T962_dfa_update_v(void *,int);
#define dfa_update_v (*(T962_dfa_update_v *)dfaUpdateV)
typedef int T963_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T963_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T964_spell_table_view[64];
#define spell_table_view ((T964_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T965_empty_utility_text;
#define empty_utility_text ((T965_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T966_decimal_number_format_view;
#define decimal_number_format_view ((T966_decimal_number_format_view *)((char *)text_aeiou + -3))
typedef unsigned char T967_unowned_shop_text;
#define unowned_shop_text ((T967_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T968_item_count_view;
#define item_count_view (*(T968_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T969_current_player_view;
#define current_player_view (*(T969_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T970_item_table_view;
#define item_table_view (*(T970_item_table_view *)((char *)&item_table + 0))
typedef char T971_shop_key_view;
#define shop_key_view ((T971_shop_key_view *)((char *)&shop_buf + 0))
typedef char T972_shop_owner_view;
#define shop_owner_view ((T972_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T973_shop_markup_view;
#define shop_markup_view (*(T973_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T974_shop_markdown_view;
#define shop_markdown_view (*(T974_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T975_default_markup_view;
#define default_markup_view (*(T975_default_markup_view *)((char *)option_val + 16))
typedef int T976_default_markdown_view;
#define default_markdown_view (*(T976_default_markdown_view *)((char *)option_val + 20))
typedef int T977_shop_file_view;
#define shop_file_view (*(T977_shop_file_view *)((char *)&shop_file + 0))
typedef char * T978_getmsg(int);
#define getmsg (*(T978_getmsg *)getMsgBlk)
typedef void T979_insbtv(void *);
#define insbtv (*(T979_insbtv *)dfaInsert)
typedef long T980_item_rating_call(int item, int amount);
#define item_rating_call (*(T980_item_rating_call *)item_rating)
typedef long T981_lrand(void);
#define lrand (*(T981_lrand *)_lrand)
typedef int T982_master_year;
#define master_year (*(T982_master_year *)((char *)year_key + 4))
typedef void *T983_note_file;
#define note_file (*(T983_note_file *)((char *)&linkhd_file + 0))
typedef short T984_qnpbtv(int);
#define qnpbtv (*(T984_qnpbtv *)dfaQueryNP)
typedef short T985_qrybtv(const void *,int,int);
#define qrybtv (*(T985_qrybtv *)dfaQuery)
typedef void T986_setbtv(BTVFILE *);
#define setbtv (*(T986_setbtv *)dfaSetBlk)
typedef int T987_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T987_shop_price_percent_call *)shop_price_percent)
typedef char* T988_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T988_signed_two_digits_call *)signed_two_digits)
typedef char * T989_room_key_text_call(int,int,int);
#define room_key_text_call (*(T989_room_key_text_call *)room_key_text)
typedef void * T990_memset_call(void *,int,unsigned);
#define memset_call (*(T990_memset_call *)memset)
typedef void * T991_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T991_strncpy_call *)strncpy)
typedef int T992_toupper_call(int);
#define toupper_call (*(T992_toupper_call *)toupper)
typedef void * T993_strcpy_call(void *,const void *);
#define strcpy_call (*(T993_strcpy_call *)strcpy)
typedef short T994_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T994_dfa_query_call *)dfaQuery)
typedef void T995_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T995_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T996_dfa_set_block_call(int);
#define dfa_set_block_call (*(T996_dfa_set_block_call *)dfaSetBlk)
typedef int T997_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T997_dfa_absolute_position_call *)dfaAbs)
typedef void T998_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T998_show_console_status_call *)shocst)
typedef short T999_same_as_call(const void *,const void *);
#define same_as_call (*(T999_same_as_call *)sameas)
typedef short T1000_same_in_call(const void *,const void *);
#define same_in_call (*(T1000_same_in_call *)sameto)
typedef char * T1001_format_text_call(const char *,...);
#define format_text_call (*(T1001_format_text_call *)spr)
typedef void T1002_updbtv(void *);
#define updbtv (*(T1002_updbtv *)dfaUpdate)
/*
 * A blow without weapon figures: the damage is the two figures given, less a
 * quarter of the defender's armour figure (armour_rating_of_user), and at
 * least 6. It is shown to the target and taken from its hit points ; at zero
 * the target dies (process_death). A monster that is hit while it is not yet
 * fighting the current user turns on him: its opponent is set, the room is
 * told "name verb text, name!" from the monster's name and the two texts of
 * its monster record , and the monster routine monster_freed_confused runs.
 * Original address: 0x004022A0.
 */
void special_attack_hit(              
                        int attacker, 
                        int target,   
                        int base,     
                        int bonus)
{
  struct mutpl_rec* victim; 
  int dmg;                  

  victim = find_user_record(target);
  victim->fight_time = option_val[9];
  cur_plr->fight_time = option_val[9];
  dmg = base + bonus;
  dmg -= armour_rating_of_user(target) / 4;
  if (dmg < 6) {
    dmg = 6;
  }
  send_game_message(target, DAMAGE, spr(text_number, dmg));
  victim->hit_points = victim->hit_points - dmg;
  if (victim->hit_points <= 0) {
    process_death(target, attacker);
  } else if (line_count - 1 < target) {
    if (victim->opponent != cur_user) {
      
      dmg = cur_user;
      cur_user = target;
      cur_plr = find_user_record(target);
      cur_plr->opponent = dmg;
      prf(text_text_text_s_text_text, cur_plr->key0,
          monster_table[cur_plr->class_num].talk_verb,
          monster_table[cur_plr->class_num].battle_phrase,
          find_user_record(cur_plr->opponent)->key0);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 4);
      monster_freed_confused(cur_user);
      cur_user = dmg;
      cur_plr = find_user_record(cur_user);
    }
    if (victim->level > 10 && room_buf.darkness > 0) {
      
      room_buf.darkness = 0;
      save_room_record();
      show_red_message(DARKLI);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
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

/* 0x00402482  process_death */
#include "nt_port.h"
#include "messages.h"
extern char text_text_has_slain[];
extern char text_text_2[];
extern char text_text_3[];
extern char text_south[];
extern char text_north[];
extern char text_west[];
extern char text_east[];
extern char text_number_2[];
typedef long T1003_absbtv(void);
#define absbtv (*(T1003_absbtv *)dfaAbs)
typedef char* T1004_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1004_article_for_word_call *)article_for_word)
typedef void T1005_clsbtv(BTVFILE *);
#define clsbtv (*(T1005_clsbtv *)dfaClose)
typedef int T1006_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1006_daily_demo_and_reset *)count_demo_logon)
typedef void T1007_delbtv(void);
#define delbtv (*(T1007_delbtv *)dfaDelete)
typedef short T1008_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1008_dfa_anp *)dfaAcqNPLock)
typedef void T1009_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1009_dfa_gab *)dfaGetAbsLock)
typedef short T1010_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1010_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1011_dfa_open(const char *,short,int);
#define dfa_open (*(T1011_dfa_open *)dfaOpen)
typedef void T1012_dfa_update_v(void *,int);
#define dfa_update_v (*(T1012_dfa_update_v *)dfaUpdateV)
typedef int T1013_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1013_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1014_spell_table_view[64];
#define spell_table_view ((T1014_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1015_empty_utility_text;
#define empty_utility_text ((T1015_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1016_decimal_number_format_view;
#define decimal_number_format_view ((T1016_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1017_unowned_shop_text;
#define unowned_shop_text ((T1017_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1018_item_count_view;
#define item_count_view (*(T1018_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1019_current_player_view;
#define current_player_view (*(T1019_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1020_item_table_view;
#define item_table_view (*(T1020_item_table_view *)((char *)&item_table + 0))
typedef char T1021_shop_key_view;
#define shop_key_view ((T1021_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1022_shop_owner_view;
#define shop_owner_view ((T1022_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1023_shop_markup_view;
#define shop_markup_view (*(T1023_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1024_shop_markdown_view;
#define shop_markdown_view (*(T1024_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1025_default_markup_view;
#define default_markup_view (*(T1025_default_markup_view *)((char *)option_val + 16))
typedef int T1026_default_markdown_view;
#define default_markdown_view (*(T1026_default_markdown_view *)((char *)option_val + 20))
typedef int T1027_shop_file_view;
#define shop_file_view (*(T1027_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1028_getmsg(int);
#define getmsg (*(T1028_getmsg *)getMsgBlk)
typedef void T1029_insbtv(void *);
#define insbtv (*(T1029_insbtv *)dfaInsert)
typedef long T1030_item_rating_call(int item, int amount);
#define item_rating_call (*(T1030_item_rating_call *)item_rating)
typedef long T1031_lrand(void);
#define lrand (*(T1031_lrand *)_lrand)
typedef int T1032_master_year;
#define master_year (*(T1032_master_year *)((char *)year_key + 4))
typedef void *T1033_note_file;
#define note_file (*(T1033_note_file *)((char *)&linkhd_file + 0))
typedef short T1034_qnpbtv(int);
#define qnpbtv (*(T1034_qnpbtv *)dfaQueryNP)
typedef short T1035_qrybtv(const void *,int,int);
#define qrybtv (*(T1035_qrybtv *)dfaQuery)
typedef void T1036_setbtv(BTVFILE *);
#define setbtv (*(T1036_setbtv *)dfaSetBlk)
typedef int T1037_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1037_shop_price_percent_call *)shop_price_percent)
typedef char* T1038_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1038_signed_two_digits_call *)signed_two_digits)
typedef char * T1039_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1039_room_key_text_call *)room_key_text)
typedef void * T1040_memset_call(void *,int,unsigned);
#define memset_call (*(T1040_memset_call *)memset)
typedef void * T1041_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1041_strncpy_call *)strncpy)
typedef int T1042_toupper_call(int);
#define toupper_call (*(T1042_toupper_call *)toupper)
typedef void * T1043_strcpy_call(void *,const void *);
#define strcpy_call (*(T1043_strcpy_call *)strcpy)
typedef short T1044_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1044_dfa_query_call *)dfaQuery)
typedef void T1045_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1045_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1046_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1046_dfa_set_block_call *)dfaSetBlk)
typedef int T1047_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1047_dfa_absolute_position_call *)dfaAbs)
typedef void T1048_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1048_show_console_status_call *)shocst)
typedef short T1049_same_as_call(const void *,const void *);
#define same_as_call (*(T1049_same_as_call *)sameas)
typedef short T1050_same_in_call(const void *,const void *);
#define same_in_call (*(T1050_same_in_call *)sameto)
typedef char * T1051_format_text_call(const char *,...);
#define format_text_call (*(T1051_format_text_call *)spr)
typedef void T1052_updbtv(void *);
#define updbtv (*(T1052_updbtv *)dfaUpdate)
/*
 * A player or a monster has died (its hit points are at zero). The death is
 * announced to everybody (send_telepathic_blurb) as " <killer> has slain
 * <victim>!" with the victim's class text, the victim is told "<killer> has
 * killed you!" (HKILL) and shown the "you have died" screen (YOUDEAD), and
 * purge_attack_list runs for the killer. When killer and victim differ, the
 * killer is rewarded: - the ion half is half of the victim's ions , and the
 * killer's ions grow by it; - the experience is a fifteenth of the victim's
 * experience , cut to the long at option_val+0x42 (set by a sysop option)
 * when a monster is the victim; it is added to the killer's +0x2C; - when a
 * player is involved, the killer also takes the victim's +0x90 (the first
 * figure of YCOLL, "Riblets"); - the killer's level is checked against the
 * experience table level_tab (ten longs per class; from level 10 on the tenth
 * entry times the levels past 9; monsters use 10000 times the level) and
 * raise_level raises the level when the experience is enough.
 * Original address: 0x00402482.
 */
void process_death(
                          int victim_user, 
                          int killer)
{
  long ion_half;            
  long exp_gain;            
  struct mutpl_rec* victim; 
  char buf[256];            
  int old;                  

  setmem(buf, 255, 0);
  victim = find_user_record(victim_user);
  

  if (line_count > killer) {
    strcat(buf, class_tab[cur_plr->class_num].title);
  }
  sprintf(buf, text_text_has_slain, cur_plr->key0);
  if (line_count > victim_user) {
    strcat(buf, spr(text_text_2, class_tab[victim->class_num].title));
  }
  strcat(buf, spr(text_text_3, victim->key0));
  send_telepathic_blurb(buf);
  send_game_message(victim_user, HKILL, cur_plr->key0);
  send_game_message(victim_user, YOUDEAD);
  purge_attack_list(killer);
  if (victim_user != killer) {
    ion_half = 0;
    if (victim->ions > 0) {
      ion_half = victim->ions / 2;
    }
    if (ion_half < 0) {
      ion_half = 0;
    }
    
    if (victim->year == 79 && line_count < victim_user &&
        find_user_record(line_count)->state == 2) {
      setmem(buf, 255, 0);
      if (find_user_record(line_count)->y < victim->y) {
        strcat(buf, text_south);
      } else if (find_user_record(line_count)->y > victim->y) {
        strcat(buf, text_north);
      }
      if (find_user_record(line_count)->x < victim->x) {
        strcat(buf, text_west);
      } else if (find_user_record(line_count)->x > victim->x) {
        strcat(buf, text_east);
      }
      if (strlen(buf) > 0) {
        
        buf[strlen(buf) - 1] = '\0';
        show_red_message(WHRSAT, victim->key0, cur_plr->key0, buf);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          -1, -1, 0);
      }
    }
    show_red_message(YSLAY, victim->key0);
    

    exp_gain = (long)victim->experience / 15;
    if (exp_gain > *(long*)&option_val[24] && line_count > victim_user) {
      exp_gain = *(long*)&option_val[24];
    }
    show_red_message(YEXPI, spr(text_number_2, exp_gain));
    show_red_message(YCOLL, spr(text_number_2, victim->riblets), spr(text_number_2, ion_half));
    flush_starred_output(killer);
    cur_plr->experience += exp_gain;
    if (line_count > victim_user || line_count > killer) {
      cur_plr->riblets += victim->riblets;
    }
    cur_plr->ions += ion_half;
    
    if (line_count - 1 < killer) {
      if ((long)cur_plr->experience > cur_plr->level * 10000) {
        raise_level(killer);
      }
    } else if (cur_plr->level < 10) {
      if (level_tab[cur_plr->class_num].points_needed[cur_plr->level - 1] <=
          (long)cur_plr->experience) {
        raise_level(killer);
      }
    } else {
      if ((level_tab[cur_plr->class_num].points_needed[9] *
           (cur_plr->level - 10 + 1)) <= (long)cur_plr->experience) {
        raise_level(killer);
      }
    }
  }
  

  victim->hit_points = 0;
  old = cur_user;
  cur_plr = find_user_record(victim_user);
  cur_user = victim_user;
  end_memorized_spell();
  cur_plr = find_user_record(old);
  cur_user = old;
  victim->fight_time = -1;
  drop_items_on_death(victim_user);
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

/* 0x004028E0  raise_level */
#include "nt_port.h"
#include "messages.h"
typedef long T1053_absbtv(void);
#define absbtv (*(T1053_absbtv *)dfaAbs)
typedef char* T1054_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1054_article_for_word_call *)article_for_word)
typedef void T1055_clsbtv(BTVFILE *);
#define clsbtv (*(T1055_clsbtv *)dfaClose)
typedef int T1056_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1056_daily_demo_and_reset *)count_demo_logon)
typedef void T1057_delbtv(void);
#define delbtv (*(T1057_delbtv *)dfaDelete)
typedef short T1058_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1058_dfa_anp *)dfaAcqNPLock)
typedef void T1059_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1059_dfa_gab *)dfaGetAbsLock)
typedef short T1060_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1060_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1061_dfa_open(const char *,short,int);
#define dfa_open (*(T1061_dfa_open *)dfaOpen)
typedef void T1062_dfa_update_v(void *,int);
#define dfa_update_v (*(T1062_dfa_update_v *)dfaUpdateV)
typedef int T1063_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1063_find_spell_by_name_call *)find_spell_by_name)
extern char nt_data_419c24[];
typedef unsigned char T1064_spell_table_view[64];
#define spell_table_view ((T1064_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T1065_empty_utility_text;
#define empty_utility_text ((T1065_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1066_decimal_number_format_view;
#define decimal_number_format_view ((T1066_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1067_unowned_shop_text;
#define unowned_shop_text ((T1067_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1068_item_count_view;
#define item_count_view (*(T1068_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1069_current_player_view;
#define current_player_view (*(T1069_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1070_item_table_view;
#define item_table_view (*(T1070_item_table_view *)((char *)&item_table + 0))
typedef char T1071_shop_key_view;
#define shop_key_view ((T1071_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1072_shop_owner_view;
#define shop_owner_view ((T1072_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1073_shop_markup_view;
#define shop_markup_view (*(T1073_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1074_shop_markdown_view;
#define shop_markdown_view (*(T1074_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1075_default_markup_view;
#define default_markup_view (*(T1075_default_markup_view *)((char *)option_val + 16))
typedef int T1076_default_markdown_view;
#define default_markdown_view (*(T1076_default_markdown_view *)((char *)option_val + 20))
typedef int T1077_shop_file_view;
#define shop_file_view (*(T1077_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1078_getmsg(int);
#define getmsg (*(T1078_getmsg *)getMsgBlk)
typedef void T1079_insbtv(void *);
#define insbtv (*(T1079_insbtv *)dfaInsert)
typedef long T1080_item_rating_call(int item, int amount);
#define item_rating_call (*(T1080_item_rating_call *)item_rating)
typedef long T1081_lrand(void);
#define lrand (*(T1081_lrand *)_lrand)
typedef int T1082_master_year;
#define master_year (*(T1082_master_year *)((char *)year_key + 4))
typedef void *T1083_note_file;
#define note_file (*(T1083_note_file *)((char *)&linkhd_file + 0))
typedef short T1084_qnpbtv(int);
#define qnpbtv (*(T1084_qnpbtv *)dfaQueryNP)
typedef short T1085_qrybtv(const void *,int,int);
#define qrybtv (*(T1085_qrybtv *)dfaQuery)
typedef void T1086_setbtv(BTVFILE *);
#define setbtv (*(T1086_setbtv *)dfaSetBlk)
typedef int T1087_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1087_shop_price_percent_call *)shop_price_percent)
typedef char* T1088_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1088_signed_two_digits_call *)signed_two_digits)
typedef char * T1089_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1089_room_key_text_call *)room_key_text)
typedef void * T1090_memset_call(void *,int,unsigned);
#define memset_call (*(T1090_memset_call *)memset)
typedef void * T1091_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1091_strncpy_call *)strncpy)
typedef int T1092_toupper_call(int);
#define toupper_call (*(T1092_toupper_call *)toupper)
typedef void * T1093_strcpy_call(void *,const void *);
#define strcpy_call (*(T1093_strcpy_call *)strcpy)
typedef short T1094_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1094_dfa_query_call *)dfaQuery)
typedef void T1095_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1095_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1096_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1096_dfa_set_block_call *)dfaSetBlk)
typedef int T1097_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1097_dfa_absolute_position_call *)dfaAbs)
typedef void T1098_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1098_show_console_status_call *)shocst)
typedef short T1099_same_as_call(const void *,const void *);
#define same_as_call (*(T1099_same_as_call *)sameas)
typedef short T1100_same_in_call(const void *,const void *);
#define same_in_call (*(T1100_same_in_call *)sameto)
typedef char * T1101_format_text_call(const char *,...);
#define format_text_call (*(T1101_format_text_call *)spr)
typedef void T1102_updbtv(void *);
#define updbtv (*(T1102_updbtv *)dfaUpdate)
/*
 * Raises a user's level by one; the level check (process_death) calls it when
 * the experience has reached the next figure. For a player (a user number
 * below line_count) the row of the level table (level_tab) for the player's
 * class and level is added to the record: six scores , and the hit points,
 * which grow in both the maximum and the present value . When the row also
 * names a spell (its last figure, not -1) and the level is not past the
 * table, the spell is put in the first free place of the spell list and the
 * player is told (GRSP).
 * Original address: 0x004028E0.
 */

void raise_level(          
                        int unum)
{
  int idx;              
  int over;             
  struct mutlevel* row; 
  int i;                

  if (line_count > unum) {
    
    send_game_message(unum, LEVINC);
    
    idx = cur_plr->level - 1;
    over = 0;
    if (idx > 9) {
      idx = 9;
      over = 1;
    }
    


    row = &level_tab[cur_plr->class_num];
    cur_plr->strength += row->gain[0][idx];
    cur_plr->intelligence += row->gain[1][idx];
    cur_plr->wisdom += row->gain[2][idx];
    cur_plr->dexterity += row->gain[3][idx];
    cur_plr->constitution += row->gain[4][idx];
    cur_plr->charisma += row->gain[5][idx];
    
    cur_plr->max_hit_points += row->gain[6][idx];
    cur_plr->hit_points += row->gain[6][idx];
    
    if (row->gain[7][idx] > -1 && over == 0) {
      for (i = 0; i < spell_count; i++) {
        if (cur_plr->known_spells[i] == -1) {
          cur_plr->known_spells[i] = row->gain[7][idx];
          send_game_message(cur_user, GRSP, spell_tab[row->gain[7][idx]].name);
          break;
        }
      }
    }
    
    cur_plr->level++;
  } else {
    
    if (cur_plr->level > 3) {
      cur_plr->level++;
      cur_plr->strength += 2;
      cur_plr->intelligence += 2;
      cur_plr->wisdom += 2;
      cur_plr->dexterity += 2;
      cur_plr->constitution += 2;
      cur_plr->charisma += 2;
      cur_plr->max_hit_points += 10;
      cur_plr->hit_points = cur_plr->max_hit_points;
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

/* 0x00402A4C  flush_starred_output */
#include "nt_port.h"
#include "messages.h"
extern char text_text_4[];
extern char text_1_37m[];
typedef long T1103_absbtv(void);
#define absbtv (*(T1103_absbtv *)dfaAbs)
typedef char* T1104_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1104_article_for_word_call *)article_for_word)
typedef void T1105_clsbtv(BTVFILE *);
#define clsbtv (*(T1105_clsbtv *)dfaClose)
typedef int T1106_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1106_daily_demo_and_reset *)count_demo_logon)
typedef void T1107_delbtv(void);
#define delbtv (*(T1107_delbtv *)dfaDelete)
typedef short T1108_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1108_dfa_anp *)dfaAcqNPLock)
typedef void T1109_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1109_dfa_gab *)dfaGetAbsLock)
typedef short T1110_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1110_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1111_dfa_open(const char *,short,int);
#define dfa_open (*(T1111_dfa_open *)dfaOpen)
typedef void T1112_dfa_update_v(void *,int);
#define dfa_update_v (*(T1112_dfa_update_v *)dfaUpdateV)
typedef int T1113_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1113_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1114_spell_table_view[64];
#define spell_table_view ((T1114_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1115_empty_utility_text;
#define empty_utility_text ((T1115_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1116_decimal_number_format_view;
#define decimal_number_format_view ((T1116_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1117_unowned_shop_text;
#define unowned_shop_text ((T1117_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1118_item_count_view;
#define item_count_view (*(T1118_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1119_current_player_view;
#define current_player_view (*(T1119_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1120_item_table_view;
#define item_table_view (*(T1120_item_table_view *)((char *)&item_table + 0))
typedef char T1121_shop_key_view;
#define shop_key_view ((T1121_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1122_shop_owner_view;
#define shop_owner_view ((T1122_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1123_shop_markup_view;
#define shop_markup_view (*(T1123_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1124_shop_markdown_view;
#define shop_markdown_view (*(T1124_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1125_default_markup_view;
#define default_markup_view (*(T1125_default_markup_view *)((char *)option_val + 16))
typedef int T1126_default_markdown_view;
#define default_markdown_view (*(T1126_default_markdown_view *)((char *)option_val + 20))
typedef int T1127_shop_file_view;
#define shop_file_view (*(T1127_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1128_getmsg(int);
#define getmsg (*(T1128_getmsg *)getMsgBlk)
typedef void T1129_insbtv(void *);
#define insbtv (*(T1129_insbtv *)dfaInsert)
typedef long T1130_item_rating_call(int item, int amount);
#define item_rating_call (*(T1130_item_rating_call *)item_rating)
typedef long T1131_lrand(void);
#define lrand (*(T1131_lrand *)_lrand)
typedef int T1132_master_year;
#define master_year (*(T1132_master_year *)((char *)year_key + 4))
typedef void *T1133_note_file;
#define note_file (*(T1133_note_file *)((char *)&linkhd_file + 0))
typedef short T1134_qnpbtv(int);
#define qnpbtv (*(T1134_qnpbtv *)dfaQueryNP)
typedef short T1135_qrybtv(const void *,int,int);
#define qrybtv (*(T1135_qrybtv *)dfaQuery)
typedef void T1136_setbtv(BTVFILE *);
#define setbtv (*(T1136_setbtv *)dfaSetBlk)
typedef int T1137_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1137_shop_price_percent_call *)shop_price_percent)
typedef char* T1138_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1138_signed_two_digits_call *)signed_two_digits)
typedef char * T1139_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1139_room_key_text_call *)room_key_text)
typedef void * T1140_memset_call(void *,int,unsigned);
#define memset_call (*(T1140_memset_call *)memset)
typedef void * T1141_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1141_strncpy_call *)strncpy)
typedef int T1142_toupper_call(int);
#define toupper_call (*(T1142_toupper_call *)toupper)
typedef void * T1143_strcpy_call(void *,const void *);
#define strcpy_call (*(T1143_strcpy_call *)strcpy)
typedef short T1144_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1144_dfa_query_call *)dfaQuery)
typedef void T1145_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1145_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1146_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1146_dfa_set_block_call *)dfaSetBlk)
typedef int T1147_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1147_dfa_absolute_position_call *)dfaAbs)
typedef void T1148_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1148_show_console_status_call *)shocst)
typedef short T1149_same_as_call(const void *,const void *);
#define same_as_call (*(T1149_same_as_call *)sameas)
typedef short T1150_same_in_call(const void *,const void *);
#define same_in_call (*(T1150_same_in_call *)sameto)
typedef char * T1151_format_text_call(const char *,...);
#define format_text_call (*(T1151_format_text_call *)spr)
typedef void T1152_updbtv(void *);
#define updbtv (*(T1152_updbtv *)dfaUpdate)
/*
 * Sends a user the white "***" line and then the text waiting in the output
 * buffer (prepared with prf or prfmsg), and clears the buffer. Nothing is
 * sent when the user number is not a user that can be written to (below 0 or
 * past nterms), but the buffer is cleared in any case.
 * Original address: 0x00402A4C.
 */
void flush_starred_output(          
                          int unum)
{
  if (nterms > unum && unum > -1) {
    btuxmt(unum, spr(text_text_4, text_1_37m));
    outprf(unum);
  }
  clrprf();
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

/* 0x00402A8C  broadcast_to_room */
#define text_terminator_8 text_terminator_8__1_23
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_8[];
#undef text_terminator_8
typedef long T1153_absbtv(void);
#define absbtv (*(T1153_absbtv *)dfaAbs)
typedef char* T1154_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1154_article_for_word_call *)article_for_word)
typedef void T1155_clsbtv(BTVFILE *);
#define clsbtv (*(T1155_clsbtv *)dfaClose)
typedef int T1156_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1156_daily_demo_and_reset *)count_demo_logon)
typedef void T1157_delbtv(void);
#define delbtv (*(T1157_delbtv *)dfaDelete)
typedef short T1158_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1158_dfa_anp *)dfaAcqNPLock)
typedef void T1159_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1159_dfa_gab *)dfaGetAbsLock)
typedef short T1160_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1160_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1161_dfa_open(const char *,short,int);
#define dfa_open (*(T1161_dfa_open *)dfaOpen)
typedef void T1162_dfa_update_v(void *,int);
#define dfa_update_v (*(T1162_dfa_update_v *)dfaUpdateV)
typedef int T1163_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1163_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1164_spell_table_view[64];
#define spell_table_view ((T1164_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1165_empty_utility_text;
#define empty_utility_text ((T1165_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1166_decimal_number_format_view;
#define decimal_number_format_view ((T1166_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1167_unowned_shop_text;
#define unowned_shop_text ((T1167_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1168_item_count_view;
#define item_count_view (*(T1168_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1169_current_player_view;
#define current_player_view (*(T1169_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1170_item_table_view;
#define item_table_view (*(T1170_item_table_view *)((char *)&item_table + 0))
typedef char T1171_shop_key_view;
#define shop_key_view ((T1171_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1172_shop_owner_view;
#define shop_owner_view ((T1172_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1173_shop_markup_view;
#define shop_markup_view (*(T1173_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1174_shop_markdown_view;
#define shop_markdown_view (*(T1174_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1175_default_markup_view;
#define default_markup_view (*(T1175_default_markup_view *)((char *)option_val + 16))
typedef int T1176_default_markdown_view;
#define default_markdown_view (*(T1176_default_markdown_view *)((char *)option_val + 20))
typedef int T1177_shop_file_view;
#define shop_file_view (*(T1177_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1178_getmsg(int);
#define getmsg (*(T1178_getmsg *)getMsgBlk)
typedef void T1179_insbtv(void *);
#define insbtv (*(T1179_insbtv *)dfaInsert)
typedef long T1180_item_rating_call(int item, int amount);
#define item_rating_call (*(T1180_item_rating_call *)item_rating)
typedef long T1181_lrand(void);
#define lrand (*(T1181_lrand *)_lrand)
typedef int T1182_master_year;
#define master_year (*(T1182_master_year *)((char *)year_key + 4))
typedef void *T1183_note_file;
#define note_file (*(T1183_note_file *)((char *)&linkhd_file + 0))
typedef short T1184_qnpbtv(int);
#define qnpbtv (*(T1184_qnpbtv *)dfaQueryNP)
typedef short T1185_qrybtv(const void *,int,int);
#define qrybtv (*(T1185_qrybtv *)dfaQuery)
typedef void T1186_setbtv(BTVFILE *);
#define setbtv (*(T1186_setbtv *)dfaSetBlk)
typedef int T1187_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1187_shop_price_percent_call *)shop_price_percent)
typedef char* T1188_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1188_signed_two_digits_call *)signed_two_digits)
extern char text_text_4[];
typedef char T1189_text_terminator_8;
#define text_terminator_8 ((T1189_text_terminator_8 *)((char *)text_text_4 + 2))
typedef char * T1190_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1190_room_key_text_call *)room_key_text)
typedef void * T1191_memset_call(void *,int,unsigned);
#define memset_call (*(T1191_memset_call *)memset)
typedef void * T1192_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1192_strncpy_call *)strncpy)
typedef int T1193_toupper_call(int);
#define toupper_call (*(T1193_toupper_call *)toupper)
typedef void * T1194_strcpy_call(void *,const void *);
#define strcpy_call (*(T1194_strcpy_call *)strcpy)
typedef short T1195_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1195_dfa_query_call *)dfaQuery)
typedef void T1196_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1196_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1197_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1197_dfa_set_block_call *)dfaSetBlk)
typedef int T1198_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1198_dfa_absolute_position_call *)dfaAbs)
typedef void T1199_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1199_show_console_status_call *)shocst)
typedef short T1200_same_as_call(const void *,const void *);
#define same_as_call (*(T1200_same_as_call *)sameas)
typedef short T1201_same_in_call(const void *,const void *);
#define same_in_call (*(T1201_same_in_call *)sameto)
typedef char * T1202_format_text_call(const char *,...);
#define format_text_call (*(T1202_format_text_call *)spr)
typedef void T1203_updbtv(void *);
#define updbtv (*(T1203_updbtv *)dfaUpdate)
/*
 * Sends what is waiting in the output buffer (a message made with
 * show_red_message) to everybody who is in the game (state 2) and in the room
 * named by key, except for the two users given (-1 for none), each with a
 * "***" line in front. The buffer is cleared, and then the neighbours are
 * told of a noise (announce_noise) of the kind given. Called by the fight,
 * death and bait routines after they have made the message.
 * Original address: 0x00402A8C.
 */
void broadcast_to_room(           
                       char* key, 
                       int user1, 
                       int user2, 
                       int sound)
{
  char room[10];         
  struct mutpl_rec* plr; 
  int i;                 

  strncpy(room, key, 10);
  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2 && i != user1 && i != user2) {
      plr = find_user_record(i);
      if (sameas(room, room_key_text(plr->x, plr->y, plr->year))) {
        btuxmt(i, text_terminator_8);
        outprf(i);
      }
    }
  }
  clrprf();
  announce_noise(room, sound);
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
#undef text_terminator_8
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

/* 0x00402B33  announce_noise */
#define text_terminator_3 text_terminator_3__1_24
#define text_terminator_7 text_terminator_7__1_24
#include "nt_port.h"
#include "messages.h"
extern char text_character_character_character[];
extern char text_south_2[];
extern char text_north_2[];
extern char text_terminator_3[];
extern char text_terminator_7[];
extern char text_west_2[];
extern char text_east_2[];
extern char text_loud[];
extern char text_far[];
extern char text_faint[];
#undef text_terminator_3
#undef text_terminator_7
typedef long T1204_absbtv(void);
#define absbtv (*(T1204_absbtv *)dfaAbs)
typedef char* T1205_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1205_article_for_word_call *)article_for_word)
typedef void T1206_clsbtv(BTVFILE *);
#define clsbtv (*(T1206_clsbtv *)dfaClose)
typedef int T1207_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1207_daily_demo_and_reset *)count_demo_logon)
typedef void T1208_delbtv(void);
#define delbtv (*(T1208_delbtv *)dfaDelete)
typedef short T1209_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1209_dfa_anp *)dfaAcqNPLock)
typedef void T1210_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1210_dfa_gab *)dfaGetAbsLock)
typedef short T1211_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1211_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1212_dfa_open(const char *,short,int);
#define dfa_open (*(T1212_dfa_open *)dfaOpen)
typedef void T1213_dfa_update_v(void *,int);
#define dfa_update_v (*(T1213_dfa_update_v *)dfaUpdateV)
typedef int T1214_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1214_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1215_spell_table_view[64];
#define spell_table_view ((T1215_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1216_empty_utility_text;
#define empty_utility_text ((T1216_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1217_decimal_number_format_view;
#define decimal_number_format_view ((T1217_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1218_unowned_shop_text;
#define unowned_shop_text ((T1218_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1219_item_count_view;
#define item_count_view (*(T1219_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1220_current_player_view;
#define current_player_view (*(T1220_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1221_item_table_view;
#define item_table_view (*(T1221_item_table_view *)((char *)&item_table + 0))
typedef char T1222_shop_key_view;
#define shop_key_view ((T1222_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1223_shop_owner_view;
#define shop_owner_view ((T1223_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1224_shop_markup_view;
#define shop_markup_view (*(T1224_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1225_shop_markdown_view;
#define shop_markdown_view (*(T1225_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1226_default_markup_view;
#define default_markup_view (*(T1226_default_markup_view *)((char *)option_val + 16))
typedef int T1227_default_markdown_view;
#define default_markdown_view (*(T1227_default_markdown_view *)((char *)option_val + 20))
typedef int T1228_shop_file_view;
#define shop_file_view (*(T1228_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1229_getmsg(int);
#define getmsg (*(T1229_getmsg *)getMsgBlk)
typedef void T1230_insbtv(void *);
#define insbtv (*(T1230_insbtv *)dfaInsert)
typedef long T1231_item_rating_call(int item, int amount);
#define item_rating_call (*(T1231_item_rating_call *)item_rating)
typedef long T1232_lrand(void);
#define lrand (*(T1232_lrand *)_lrand)
typedef int T1233_master_year;
#define master_year (*(T1233_master_year *)((char *)year_key + 4))
typedef void *T1234_note_file;
#define note_file (*(T1234_note_file *)((char *)&linkhd_file + 0))
typedef short T1235_qnpbtv(int);
#define qnpbtv (*(T1235_qnpbtv *)dfaQueryNP)
typedef short T1236_qrybtv(const void *,int,int);
#define qrybtv (*(T1236_qrybtv *)dfaQuery)
typedef void T1237_setbtv(BTVFILE *);
#define setbtv (*(T1237_setbtv *)dfaSetBlk)
typedef int T1238_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1238_shop_price_percent_call *)shop_price_percent)
typedef char* T1239_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1239_signed_two_digits_call *)signed_two_digits)
typedef char T1240_text_terminator_3;
#define text_terminator_3 ((T1240_text_terminator_3 *)((char *)text_number + -1))
extern char text_south[];
typedef char T1241_text_terminator_7;
#define text_terminator_7 ((T1241_text_terminator_7 *)((char *)text_south + 5))
typedef char * T1242_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1242_room_key_text_call *)room_key_text)
typedef void * T1243_memset_call(void *,int,unsigned);
#define memset_call (*(T1243_memset_call *)memset)
typedef void * T1244_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1244_strncpy_call *)strncpy)
typedef int T1245_toupper_call(int);
#define toupper_call (*(T1245_toupper_call *)toupper)
typedef void * T1246_strcpy_call(void *,const void *);
#define strcpy_call (*(T1246_strcpy_call *)strcpy)
typedef short T1247_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1247_dfa_query_call *)dfaQuery)
typedef void T1248_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1248_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1249_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1249_dfa_set_block_call *)dfaSetBlk)
typedef int T1250_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1250_dfa_absolute_position_call *)dfaAbs)
typedef void T1251_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1251_show_console_status_call *)shocst)
typedef short T1252_same_as_call(const void *,const void *);
#define same_as_call (*(T1252_same_as_call *)sameas)
typedef short T1253_same_in_call(const void *,const void *);
#define same_in_call (*(T1253_same_in_call *)sameto)
typedef char * T1254_format_text_call(const char *,...);
#define format_text_call (*(T1254_format_text_call *)spr)
typedef void T1255_updbtv(void *);
#define updbtv (*(T1255_updbtv *)dfaUpdate)
/*
 * Lets the players near a noise hear it. The noise is made in the room named
 * by key. Every user in the game (state 2) who is not in that room, in the
 * same year (the third figure of the key) and no further away than the
 * hearing distance , gets one of the "You hear ..." messages: which one
 * depends on the kind of noise (1 clashing metal, 2 a last cry, 3 footsteps,
 * 4 yelling, 5 a battle, 6 crashing, 7 a thump, 8 mumbling, 9 an explosion),
 * and the words fill in whether it is loud (within half the distance) or
 * faint and far, and the direction it came from ("north-east" and so on, cut
 * to the first five letters when it is shorter than seven).
 * Original address: 0x00402B33.
 */
void announce_noise(           
                           char* key, 
                           int kind)
{
  char faraway[10];      
  char loudness[10];     
  char where[10];        
  int x, y, z;           
  struct mutpl_rec* plr; 
          
  int sounds[10] = {
      0,       METAL, DEATH,  FOOTSTEP, YELLSCR, BATTLE,
      MYCRASH, THUMP, MUMBLE, EXPLODE}; 
  char dir[40];
  int i, dist;

  if (kind > 0) {
    strncpy(where, key, 10);
    x = atol(spr(text_character_character_character, where[0], where[1], where[2]));
    y = atol(spr(text_character_character_character, where[3], where[4], where[5]));
    z = atol(spr(text_character_character_character, where[6], where[7], where[8]));
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2) {
        plr = find_user_record(i);
        if (!sameas(where, room_key_text(plr->x, plr->y, plr->year))) {
          dist = abs(x - plr->x);
          dist += abs(y - plr->y);
          if (dist <= option_val[7] && plr->year == z) {
            setmem(dir, 40, 0);
            if (y - plr->y < 0) {
              strcat(dir, text_south_2);
            } else if (y - plr->y > 0) {
              strcat(dir, text_north_2);
            }
            if (sameas(dir, text_terminator_3) == 0) {
              strcat(dir, text_terminator_7);
            }
            if (x - plr->x < 0) {
              strcat(dir, text_west_2);
            } else if (x - plr->x > 0) {
              strcat(dir, text_east_2);
            }
            if (strlen(dir) < 7) {
              dir[5] = '\0';
            }
            setmem(faraway, 10, 0);
            setmem(loudness, 10, 0);
            if (option_val[7] / 2 > dist) {
              strcpy(faraway, text_terminator_3);
              strcpy(loudness, text_loud);
            } else {
              strcpy(faraway, text_far);
              strcpy(loudness, text_faint);
            }
            if ((plr->option_bits & 0x10) == 0) {
              send_game_message(i, sounds[kind], loudness, faraway, dir);
            }
          }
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
#undef text_terminator_3
#undef text_terminator_7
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

/* 0x00402DE1  user_status_timer */
#include "nt_port.h"
#include "messages.h"
extern char text_you_regain_your_strength[];
typedef long T1256_absbtv(void);
#define absbtv (*(T1256_absbtv *)dfaAbs)
typedef char* T1257_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1257_article_for_word_call *)article_for_word)
typedef void T1258_clsbtv(BTVFILE *);
#define clsbtv (*(T1258_clsbtv *)dfaClose)
typedef int T1259_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1259_daily_demo_and_reset *)count_demo_logon)
typedef void T1260_delbtv(void);
#define delbtv (*(T1260_delbtv *)dfaDelete)
typedef short T1261_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1261_dfa_anp *)dfaAcqNPLock)
typedef void T1262_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1262_dfa_gab *)dfaGetAbsLock)
typedef short T1263_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1263_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1264_dfa_open(const char *,short,int);
#define dfa_open (*(T1264_dfa_open *)dfaOpen)
typedef void T1265_dfa_update_v(void *,int);
#define dfa_update_v (*(T1265_dfa_update_v *)dfaUpdateV)
typedef int T1266_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1266_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1267_spell_table_view[64];
#define spell_table_view ((T1267_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T1268_empty_utility_text;
#define empty_utility_text ((T1268_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1269_decimal_number_format_view;
#define decimal_number_format_view ((T1269_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1270_unowned_shop_text;
#define unowned_shop_text ((T1270_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1271_item_count_view;
#define item_count_view (*(T1271_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1272_current_player_view;
#define current_player_view (*(T1272_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1273_item_table_view;
#define item_table_view (*(T1273_item_table_view *)((char *)&item_table + 0))
typedef char T1274_shop_key_view;
#define shop_key_view ((T1274_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1275_shop_owner_view;
#define shop_owner_view ((T1275_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1276_shop_markup_view;
#define shop_markup_view (*(T1276_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1277_shop_markdown_view;
#define shop_markdown_view (*(T1277_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1278_default_markup_view;
#define default_markup_view (*(T1278_default_markup_view *)((char *)option_val + 16))
typedef int T1279_default_markdown_view;
#define default_markdown_view (*(T1279_default_markdown_view *)((char *)option_val + 20))
typedef int T1280_shop_file_view;
#define shop_file_view (*(T1280_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1281_getmsg(int);
#define getmsg (*(T1281_getmsg *)getMsgBlk)
typedef void T1282_insbtv(void *);
#define insbtv (*(T1282_insbtv *)dfaInsert)
typedef long T1283_item_rating_call(int item, int amount);
#define item_rating_call (*(T1283_item_rating_call *)item_rating)
typedef long T1284_lrand(void);
#define lrand (*(T1284_lrand *)_lrand)
typedef int T1285_master_year;
#define master_year (*(T1285_master_year *)((char *)year_key + 4))
typedef void *T1286_note_file;
#define note_file (*(T1286_note_file *)((char *)&linkhd_file + 0))
typedef short T1287_qnpbtv(int);
#define qnpbtv (*(T1287_qnpbtv *)dfaQueryNP)
typedef short T1288_qrybtv(const void *,int,int);
#define qrybtv (*(T1288_qrybtv *)dfaQuery)
typedef void T1289_setbtv(BTVFILE *);
#define setbtv (*(T1289_setbtv *)dfaSetBlk)
typedef int T1290_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1290_shop_price_percent_call *)shop_price_percent)
typedef char* T1291_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1291_signed_two_digits_call *)signed_two_digits)
typedef char * T1292_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1292_room_key_text_call *)room_key_text)
typedef void * T1293_memset_call(void *,int,unsigned);
#define memset_call (*(T1293_memset_call *)memset)
typedef void * T1294_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1294_strncpy_call *)strncpy)
typedef int T1295_toupper_call(int);
#define toupper_call (*(T1295_toupper_call *)toupper)
typedef void * T1296_strcpy_call(void *,const void *);
#define strcpy_call (*(T1296_strcpy_call *)strcpy)
typedef short T1297_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1297_dfa_query_call *)dfaQuery)
typedef void T1298_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1298_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1299_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1299_dfa_set_block_call *)dfaSetBlk)
typedef int T1300_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1300_dfa_absolute_position_call *)dfaAbs)
typedef void T1301_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1301_show_console_status_call *)shocst)
typedef short T1302_same_as_call(const void *,const void *);
#define same_as_call (*(T1302_same_as_call *)sameas)
typedef short T1303_same_in_call(const void *,const void *);
#define same_in_call (*(T1303_same_in_call *)sameto)
typedef char * T1304_format_text_call(const char *,...);
#define format_text_call (*(T1304_format_text_call *)spr)
typedef void T1305_updbtv(void *);
#define updbtv (*(T1305_updbtv *)dfaUpdate)
/*
 * The five-second timer of the game (it puts itself back on the kernel's
 * timer list with rtkick as its last act). Unless the game is paused , it
 * goes through every user in the game (state 2) and for each one: - sets or
 * clears the encumbered flag : it is set (and ENCUMB shown) when the strength
 * is below 60 and the product of the strength and the figure option_val+0x1C
 * is less than the weight carried , and cleared again with "You regain your
 * strength." when it is not; - counts down the memorizing of a spell and
 * tells the player when it is done (FINMEM); - counts down a spell in force .
 * For a player it is paid for from the ions .
 * Original address: 0x00402DE1.
 */
void user_status_timer(void)
{
  struct mutcmd_spell* spl; 
  struct mutpl_rec* plr;    
  int i;                    
  int loss;                 

  if (option_val[6] == 0) {
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2) {
        plr = find_user_record(i);
        
        if ((long)option_val[12] * plr->strength < plr->load &&
            plr->strength < 60) {
          if ((plr->option_bits & 0x40) == 0) {
            plr->option_bits |= 0x40;
            send_game_message(i, ENCUMB);
          }
        } else {
          if ((plr->option_bits & 0x40) != 0) {
            plr->option_bits &= ~0x40;
            prf(text_you_regain_your_strength);
            flush_starred_output(i);
          }
        }
        
        if (plr->spell_memorized > -1 && plr->memorize_time > 0) {
          plr->memorize_time = plr->memorize_time - 5;
          if (plr->memorize_time < 1) {
            plr->memorize_time = 0;
            send_game_message(i, FINMEM, spell_tab[plr->spell_memorized].name);
          }
        }
        
        if (plr->spell_time > 0) {
          plr->spell_time -= 5;
          if (plr->spell_time <= 0) {
            
            plr->spell_time = 0;
            spl = &spell_tab[plr->spell_memorized];
            send_game_message(i, SPEOVE, spl);
            cur_plr = find_user_record(i);
            cur_user = i;
            (*spl->routine2)();
          } else {
            spl = &spell_tab[plr->spell_memorized];
            if (line_count > i) {
              plr->ions -= spl->upkeep * 5;
            }
            if (plr->ions < 1) {
              usrnum = -1;
              plr->ions = 0;
              send_game_message(i, NOION);
              cur_plr = find_user_record(i);
              cur_user = i;
              (*spl->routine2)();
              plr->spell_time = 0;
            }
          }
        }
        if (plr->fight_time > 0) {
          plr->fight_time -= 5;
        }
        if (line_count > i) {
          
          if (plr->poison > 0) {
            send_game_message(i, UPOIS);
            loss = plr->poison;
            loss -= plr->constitution / 100;
            if (loss < 2) {
              loss = 2;
            }
            plr->hit_points -= loss;
            if (plr->hit_points < 1) {
              plr->hit_points = 1;
            }
            plr->poison--;
            if (plr->hit_points < 15) {
              send_game_message(i, ILLS);
              if (plr->hit_points < 1) {
                send_game_message(i, POKY);
              }
            }
            if (plr->poison <= 0) {
              plr->poison = 0;
              send_game_message(i, POWO);
            }
          }
          if (plr->hit_points < 1) {
            end_memorized_spell();
            send_game_message(i, YOUDEAD);
            drop_items_on_death(i);
          }
        }
      }
    }
  }
  rtkick(5, user_status_timer);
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

/* 0x00403079  ion_upkeep_timer */
#include "nt_port.h"
#include "messages.h"
typedef long T1306_absbtv(void);
#define absbtv (*(T1306_absbtv *)dfaAbs)
typedef char* T1307_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1307_article_for_word_call *)article_for_word)
typedef void T1308_clsbtv(BTVFILE *);
#define clsbtv (*(T1308_clsbtv *)dfaClose)
typedef int T1309_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1309_daily_demo_and_reset *)count_demo_logon)
typedef void T1310_delbtv(void);
#define delbtv (*(T1310_delbtv *)dfaDelete)
typedef short T1311_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1311_dfa_anp *)dfaAcqNPLock)
typedef void T1312_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1312_dfa_gab *)dfaGetAbsLock)
typedef short T1313_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1313_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1314_dfa_open(const char *,short,int);
#define dfa_open (*(T1314_dfa_open *)dfaOpen)
typedef void T1315_dfa_update_v(void *,int);
#define dfa_update_v (*(T1315_dfa_update_v *)dfaUpdateV)
typedef int T1316_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1316_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1317_spell_table_view[64];
#define spell_table_view ((T1317_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1318_empty_utility_text;
#define empty_utility_text ((T1318_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1319_decimal_number_format_view;
#define decimal_number_format_view ((T1319_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1320_unowned_shop_text;
#define unowned_shop_text ((T1320_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1321_item_count_view;
#define item_count_view (*(T1321_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1322_current_player_view;
#define current_player_view (*(T1322_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1323_item_table_view;
#define item_table_view (*(T1323_item_table_view *)((char *)&item_table + 0))
typedef char T1324_shop_key_view;
#define shop_key_view ((T1324_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1325_shop_owner_view;
#define shop_owner_view ((T1325_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1326_shop_markup_view;
#define shop_markup_view (*(T1326_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1327_shop_markdown_view;
#define shop_markdown_view (*(T1327_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1328_default_markup_view;
#define default_markup_view (*(T1328_default_markup_view *)((char *)option_val + 16))
typedef int T1329_default_markdown_view;
#define default_markdown_view (*(T1329_default_markdown_view *)((char *)option_val + 20))
typedef int T1330_shop_file_view;
#define shop_file_view (*(T1330_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1331_getmsg(int);
#define getmsg (*(T1331_getmsg *)getMsgBlk)
typedef void T1332_insbtv(void *);
#define insbtv (*(T1332_insbtv *)dfaInsert)
typedef long T1333_item_rating_call(int item, int amount);
#define item_rating_call (*(T1333_item_rating_call *)item_rating)
typedef long T1334_lrand(void);
#define lrand (*(T1334_lrand *)_lrand)
typedef int T1335_master_year;
#define master_year (*(T1335_master_year *)((char *)year_key + 4))
typedef void *T1336_note_file;
#define note_file (*(T1336_note_file *)((char *)&linkhd_file + 0))
typedef short T1337_qnpbtv(int);
#define qnpbtv (*(T1337_qnpbtv *)dfaQueryNP)
typedef short T1338_qrybtv(const void *,int,int);
#define qrybtv (*(T1338_qrybtv *)dfaQuery)
typedef void T1339_setbtv(BTVFILE *);
#define setbtv (*(T1339_setbtv *)dfaSetBlk)
typedef int T1340_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1340_shop_price_percent_call *)shop_price_percent)
typedef char* T1341_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1341_signed_two_digits_call *)signed_two_digits)
typedef char * T1342_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1342_room_key_text_call *)room_key_text)
typedef void * T1343_memset_call(void *,int,unsigned);
#define memset_call (*(T1343_memset_call *)memset)
typedef void * T1344_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1344_strncpy_call *)strncpy)
typedef int T1345_toupper_call(int);
#define toupper_call (*(T1345_toupper_call *)toupper)
typedef void * T1346_strcpy_call(void *,const void *);
#define strcpy_call (*(T1346_strcpy_call *)strcpy)
typedef short T1347_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1347_dfa_query_call *)dfaQuery)
typedef void T1348_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1348_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1349_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1349_dfa_set_block_call *)dfaSetBlk)
typedef int T1350_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1350_dfa_absolute_position_call *)dfaAbs)
typedef void T1351_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1351_show_console_status_call *)shocst)
typedef short T1352_same_as_call(const void *,const void *);
#define same_as_call (*(T1352_same_as_call *)sameas)
typedef short T1353_same_in_call(const void *,const void *);
#define same_in_call (*(T1353_same_in_call *)sameto)
typedef char * T1354_format_text_call(const char *,...);
#define format_text_call (*(T1354_format_text_call *)spr)
typedef void T1355_updbtv(void *);
#define updbtv (*(T1355_updbtv *)dfaUpdate)
/*
 * The ten-second timer of the game (it starts itself again with rtkick).
 * Unless the game is paused , it makes each user in the game (state 2) the
 * current user and then: - lowers the +0xCA counter by the figure at +0x38,
 * not below 0; - takes the ions a character costs to live: the class figure
 * at +0x2A of its template (class_tab) times half the level, at most 10000; -
 * when the ions are gone (NOILE, "starving for IONS") it sets them to 0 and
 * takes the level in hit points off the user; at less than 1 hit point the
 * user dies of ion starvation (DISTA); - sends a user left without hit points
 * to drop_items_on_death (the death routine).
 * Original address: 0x00403079.
 */

void ion_upkeep_timer(void)
{
  long upkeep; 
  int i;       

  if (option_val[6] == 0) {
    for (i = 0; i < nterms; i++) {
      if (find_user_record(i)->state == 2) {
        
        cur_plr = find_user_record(i);
        cur_user = i;
        
        if (cur_plr->exhaustion > 0) {
          cur_plr->exhaustion = cur_plr->exhaustion - cur_plr->constitution;
          if (cur_plr->exhaustion < 0) {
            cur_plr->exhaustion = 0;
          }
        }
        
        upkeep = class_tab[cur_plr->class_num].ion_use * (cur_plr->level / 2);
        if (upkeep > 10000) {
          upkeep = 10000;
        }
        cur_plr->ions -= upkeep;
        
        if (cur_plr->ions < 1) {
          cur_plr->ions = 0;
          send_game_message(cur_user, NOILE);
          cur_plr->hit_points = cur_plr->hit_points - cur_plr->level;
          if (cur_plr->hit_points < 1) {
            send_game_message(cur_user, DISTA);
          }
        }
        
        if (cur_plr->hit_points < 1) {
          drop_items_on_death(cur_user);
        }
      }
    }
  }
  rtkick(10, ion_upkeep_timer);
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

/* 0x0040319E  item_restock_timer */
#define utility_text_buffer utility_text_buffer__1_27
#include "nt_port.h"
#include "messages.h"

extern short utility_text_buffer[];
#undef utility_text_buffer
typedef long T1356_absbtv(void);
#define absbtv (*(T1356_absbtv *)dfaAbs)
typedef char* T1357_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1357_article_for_word_call *)article_for_word)
typedef void T1358_clsbtv(BTVFILE *);
#define clsbtv (*(T1358_clsbtv *)dfaClose)
typedef int T1359_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1359_daily_demo_and_reset *)count_demo_logon)
typedef void T1360_delbtv(void);
#define delbtv (*(T1360_delbtv *)dfaDelete)
typedef short T1361_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1361_dfa_anp *)dfaAcqNPLock)
typedef void T1362_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1362_dfa_gab *)dfaGetAbsLock)
typedef short T1363_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1363_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1364_dfa_open(const char *,short,int);
#define dfa_open (*(T1364_dfa_open *)dfaOpen)
typedef void T1365_dfa_update_v(void *,int);
#define dfa_update_v (*(T1365_dfa_update_v *)dfaUpdateV)
typedef int T1366_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1366_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1367_spell_table_view[64];
#define spell_table_view ((T1367_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1368_empty_utility_text;
#define empty_utility_text ((T1368_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1369_decimal_number_format_view;
#define decimal_number_format_view ((T1369_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1370_unowned_shop_text;
#define unowned_shop_text ((T1370_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1371_item_count_view;
#define item_count_view (*(T1371_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1372_current_player_view;
#define current_player_view (*(T1372_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1373_item_table_view;
#define item_table_view (*(T1373_item_table_view *)((char *)&monster_table + -4))
typedef char T1374_shop_key_view;
#define shop_key_view ((T1374_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1375_shop_owner_view;
#define shop_owner_view ((T1375_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1376_shop_markup_view;
#define shop_markup_view (*(T1376_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1377_shop_markdown_view;
#define shop_markdown_view (*(T1377_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1378_default_markup_view;
#define default_markup_view (*(T1378_default_markup_view *)((char *)option_val + 16))
typedef int T1379_default_markdown_view;
#define default_markdown_view (*(T1379_default_markdown_view *)((char *)option_val + 20))
typedef int T1380_shop_file_view;
#define shop_file_view (*(T1380_shop_file_view *)((char *)&shop_file + 0))
typedef short T1381_utility_text_buffer;
#define utility_text_buffer ((T1381_utility_text_buffer *)((char *)year_key + 0))
typedef char * T1382_getmsg(int);
#define getmsg (*(T1382_getmsg *)getMsgBlk)
typedef void T1383_insbtv(void *);
#define insbtv (*(T1383_insbtv *)dfaInsert)
typedef long T1384_item_rating_call(int item, int amount);
#define item_rating_call (*(T1384_item_rating_call *)item_rating)
typedef long T1385_lrand(void);
#define lrand (*(T1385_lrand *)_lrand)
typedef int T1386_master_year;
#define master_year (*(T1386_master_year *)((char *)year_key + 4))
typedef void *T1387_note_file;
#define note_file (*(T1387_note_file *)((char *)&linkhd_file + 0))
typedef short T1388_qnpbtv(int);
#define qnpbtv (*(T1388_qnpbtv *)dfaQueryNP)
typedef short T1389_qrybtv(const void *,int,int);
#define qrybtv (*(T1389_qrybtv *)dfaQuery)
typedef void T1390_setbtv(BTVFILE *);
#define setbtv (*(T1390_setbtv *)dfaSetBlk)
typedef int T1391_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1391_shop_price_percent_call *)shop_price_percent)
typedef char* T1392_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1392_signed_two_digits_call *)signed_two_digits)
typedef char * T1393_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1393_room_key_text_call *)room_key_text)
typedef void * T1394_memset_call(void *,int,unsigned);
#define memset_call (*(T1394_memset_call *)memset)
typedef void * T1395_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1395_strncpy_call *)strncpy)
typedef int T1396_toupper_call(int);
#define toupper_call (*(T1396_toupper_call *)toupper)
typedef void * T1397_strcpy_call(void *,const void *);
#define strcpy_call (*(T1397_strcpy_call *)strcpy)
typedef short T1398_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1398_dfa_query_call *)dfaQuery)
typedef void T1399_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1399_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1400_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1400_dfa_set_block_call *)dfaSetBlk)
typedef int T1401_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1401_dfa_absolute_position_call *)dfaAbs)
typedef void T1402_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1402_show_console_status_call *)shocst)
typedef short T1403_same_as_call(const void *,const void *);
#define same_as_call (*(T1403_same_as_call *)sameas)
typedef short T1404_same_in_call(const void *,const void *);
#define same_in_call (*(T1404_same_in_call *)sameto)
typedef char * T1405_format_text_call(const char *,...);
#define format_text_call (*(T1405_format_text_call *)spr)
typedef void T1406_updbtv(void *);
#define updbtv (*(T1406_updbtv *)dfaUpdate)
/*
 * The five-second timer that puts a new item into the world. It picks a place
 * at random, as the two numbers of key 3 of the room file MJWMUTR: a number
 * from 0 to 78 and then a number below the figure that the table at
 * first_room_key holds for the first (random_below(n) gives a random number
 * from 0 to n-1). It reads that room record and, when its first place for
 * items is empty (-1), puts in it an item chosen with random_below from the
 * table at regen_items: the item numbers are the first 100 words, the
 * matching counts or conditions the next 100, and the word 200 holds how many
 * items there are.
 * Original address: 0x0040319E.
 */
void item_restock_timer(void)
{
  int k; 

  setbtv(room_file);
  utility_text_buffer[0] = random_below(79);
  utility_text_buffer[1] = random_below(first_room_key[utility_text_buffer[0]]);
  obtbtv(&room_buf, utility_text_buffer, 3, 5);
  if (room_buf.items[0] == -1) {
    k = random_below(regen_items[200]);
    room_buf.items[0] = regen_items[k];
    room_buf.item_extra[0] = regen_items[100 + k];
    updbtv(&room_buf);
    show_red_message(ITAP, item_table[room_buf.items[0]].key1);
    broadcast_to_room(room_buf.key0, -1, -1, 0);
  }
  rtkick(5, item_restock_timer);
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

/* 0x0040326D  monster_bait_timer */
#include "nt_port.h"
#include "messages.h"
typedef long T1407_absbtv(void);
#define absbtv (*(T1407_absbtv *)dfaAbs)
typedef char* T1408_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1408_article_for_word_call *)article_for_word)
typedef void T1409_clsbtv(BTVFILE *);
#define clsbtv (*(T1409_clsbtv *)dfaClose)
typedef int T1410_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1410_daily_demo_and_reset *)count_demo_logon)
typedef void T1411_delbtv(void);
#define delbtv (*(T1411_delbtv *)dfaDelete)
typedef short T1412_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1412_dfa_anp *)dfaAcqNPLock)
typedef void T1413_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1413_dfa_gab *)dfaGetAbsLock)
typedef short T1414_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1414_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1415_dfa_open(const char *,short,int);
#define dfa_open (*(T1415_dfa_open *)dfaOpen)
typedef void T1416_dfa_update_v(void *,int);
#define dfa_update_v (*(T1416_dfa_update_v *)dfaUpdateV)
typedef int T1417_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1417_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1418_spell_table_view[64];
#define spell_table_view ((T1418_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1419_empty_utility_text;
#define empty_utility_text ((T1419_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1420_decimal_number_format_view;
#define decimal_number_format_view ((T1420_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1421_unowned_shop_text;
#define unowned_shop_text ((T1421_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1422_item_count_view;
#define item_count_view (*(T1422_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1423_current_player_view;
#define current_player_view (*(T1423_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1424_item_table_view;
#define item_table_view (*(T1424_item_table_view *)((char *)&item_table + 0))
typedef char T1425_shop_key_view;
#define shop_key_view ((T1425_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1426_shop_owner_view;
#define shop_owner_view ((T1426_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1427_shop_markup_view;
#define shop_markup_view (*(T1427_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1428_shop_markdown_view;
#define shop_markdown_view (*(T1428_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1429_default_markup_view;
#define default_markup_view (*(T1429_default_markup_view *)((char *)option_val + 16))
typedef int T1430_default_markdown_view;
#define default_markdown_view (*(T1430_default_markdown_view *)((char *)option_val + 20))
typedef int T1431_shop_file_view;
#define shop_file_view (*(T1431_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1432_getmsg(int);
#define getmsg (*(T1432_getmsg *)getMsgBlk)
typedef void T1433_insbtv(void *);
#define insbtv (*(T1433_insbtv *)dfaInsert)
typedef long T1434_item_rating_call(int item, int amount);
#define item_rating_call (*(T1434_item_rating_call *)item_rating)
typedef long T1435_lrand(void);
#define lrand (*(T1435_lrand *)_lrand)
typedef int T1436_master_year;
#define master_year (*(T1436_master_year *)((char *)year_key + 4))
typedef void *T1437_note_file;
#define note_file (*(T1437_note_file *)((char *)&linkhd_file + 0))
typedef short T1438_qnpbtv(int);
#define qnpbtv (*(T1438_qnpbtv *)dfaQueryNP)
typedef short T1439_qrybtv(const void *,int,int);
#define qrybtv (*(T1439_qrybtv *)dfaQuery)
typedef void T1440_setbtv(BTVFILE *);
#define setbtv (*(T1440_setbtv *)dfaSetBlk)
typedef int T1441_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1441_shop_price_percent_call *)shop_price_percent)
typedef char* T1442_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1442_signed_two_digits_call *)signed_two_digits)
typedef char * T1443_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1443_room_key_text_call *)room_key_text)
typedef void * T1444_memset_call(void *,int,unsigned);
#define memset_call (*(T1444_memset_call *)memset)
typedef void * T1445_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1445_strncpy_call *)strncpy)
typedef int T1446_toupper_call(int);
#define toupper_call (*(T1446_toupper_call *)toupper)
typedef void * T1447_strcpy_call(void *,const void *);
#define strcpy_call (*(T1447_strcpy_call *)strcpy)
typedef short T1448_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1448_dfa_query_call *)dfaQuery)
typedef void T1449_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1449_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1450_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1450_dfa_set_block_call *)dfaSetBlk)
typedef int T1451_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1451_dfa_absolute_position_call *)dfaAbs)
typedef void T1452_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1452_show_console_status_call *)shocst)
typedef short T1453_same_as_call(const void *,const void *);
#define same_as_call (*(T1453_same_as_call *)sameas)
typedef short T1454_same_in_call(const void *,const void *);
#define same_in_call (*(T1454_same_in_call *)sameto)
typedef char * T1455_format_text_call(const char *,...);
#define format_text_call (*(T1455_format_text_call *)spr)
typedef void T1456_updbtv(void *);
#define updbtv (*(T1456_updbtv *)dfaUpdate)
/*
 * The ten-second timer that sends a monster to a player who carries monster
 * bait (item 265, 0x109). The users in the game (state 2) are listed in the
 * table at bait_list and one is picked at random with random_below. If that
 * player has the bait in one of the ten item places, the first monster in the
 * game (a user number from line_count+1 up to slot_count, state 2) that is in
 * the same year and is not fighting is taken out of its place
 * (remove_from_year_list; HEWPORT tells its old room that it disappeared
 * through a time portal), put at the player's position (HECPORT tells the new
 * room), entered in the year table of find_year_record, and, unless the
 * player has bit 4 of +0xE0 set, makes the monster yell GIMBAIT, set the
 * player as its opponent and start the fight (add_to_attack_list).
 * Original address: 0x0040326D.
 */

void monster_bait_timer(void)
{
  int k;                    
  int year;
  int slot;                 
  struct mutpl_rec* target; 
  int count, i;             
  int found;

  /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  (void)&year;
  /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  (void)&slot;
  count = 0;
  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2) {
      bait_list[count] = i;
      count++;
    }
  }
  if (count > 0) {
    k = random_below(count);
    target = find_user_record(bait_list[k]);
    
    found = 0;
    for (i = 0; i < 10; i++) {
      if (target->items[i] == 265) {
        found = 1;
        i = 10;
      }
    }
    if (found == 1) {
      for (i = line_count + 1; slot_count > i; i++) {
        if (find_user_record(i)->state == 2 &&
            find_user_record(i)->year == target->year &&
            find_user_record(i)->opponent == -1) {
          
          show_red_message(HEWPORT, find_user_record(i));
          broadcast_to_room(
              room_key_text(find_user_record(i)->x, find_user_record(i)->y,
                            find_user_record(i)->year),
              -1, -1, 0);
          remove_from_year_list(i);
          
          find_user_record(i)->x = target->x;
          find_user_record(i)->y = target->y;
          year = find_user_record(i)->year;
          slot = reserve_year_list_slot(year);
          find_year_record(year)->xs[slot] = find_user_record(i)->x;
          find_year_record(year)->ys[slot] = find_user_record(i)->y;
          find_year_record(year)->users[slot] = i;
          show_red_message(HECPORT, find_user_record(i));
          broadcast_to_room(room_key_text(target->x, target->y, target->year),
                            -1, -1, 0);
          if ((target->option_bits & 4) == 0) {
            show_red_message(GIMBAIT, find_user_record(i), target);
            broadcast_to_room(room_key_text(target->x, target->y, target->year),
                              -1, -1, 0);
            find_user_record(i)->opponent = bait_list[k];
            add_to_attack_list(i);
          }
          i = slot_count;
        }
      }
    }
  }
  rtkick(10, monster_bait_timer);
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

/* 0x004034D6  armour_rating_of_user */
#include "nt_port.h"
#include "messages.h"
typedef long T1457_absbtv(void);
#define absbtv (*(T1457_absbtv *)dfaAbs)
typedef char* T1458_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1458_article_for_word_call *)article_for_word)
typedef void T1459_clsbtv(BTVFILE *);
#define clsbtv (*(T1459_clsbtv *)dfaClose)
typedef int T1460_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1460_daily_demo_and_reset *)count_demo_logon)
typedef void T1461_delbtv(void);
#define delbtv (*(T1461_delbtv *)dfaDelete)
typedef short T1462_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1462_dfa_anp *)dfaAcqNPLock)
typedef void T1463_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1463_dfa_gab *)dfaGetAbsLock)
typedef short T1464_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1464_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1465_dfa_open(const char *,short,int);
#define dfa_open (*(T1465_dfa_open *)dfaOpen)
typedef void T1466_dfa_update_v(void *,int);
#define dfa_update_v (*(T1466_dfa_update_v *)dfaUpdateV)
typedef int T1467_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1467_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1468_spell_table_view[64];
#define spell_table_view ((T1468_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1469_empty_utility_text;
#define empty_utility_text ((T1469_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1470_decimal_number_format_view;
#define decimal_number_format_view ((T1470_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1471_unowned_shop_text;
#define unowned_shop_text ((T1471_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1472_item_count_view;
#define item_count_view (*(T1472_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1473_current_player_view;
#define current_player_view (*(T1473_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1474_item_table_view;
#define item_table_view (*(T1474_item_table_view *)((char *)&monster_table + -4))
typedef char T1475_shop_key_view;
#define shop_key_view ((T1475_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1476_shop_owner_view;
#define shop_owner_view ((T1476_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1477_shop_markup_view;
#define shop_markup_view (*(T1477_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1478_shop_markdown_view;
#define shop_markdown_view (*(T1478_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1479_default_markup_view;
#define default_markup_view (*(T1479_default_markup_view *)((char *)option_val + 16))
typedef int T1480_default_markdown_view;
#define default_markdown_view (*(T1480_default_markdown_view *)((char *)option_val + 20))
typedef int T1481_shop_file_view;
#define shop_file_view (*(T1481_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1482_getmsg(int);
#define getmsg (*(T1482_getmsg *)getMsgBlk)
typedef void T1483_insbtv(void *);
#define insbtv (*(T1483_insbtv *)dfaInsert)
typedef long T1484_item_rating_call(int item, int amount);
#define item_rating_call (*(T1484_item_rating_call *)item_rating)
typedef long T1485_lrand(void);
#define lrand (*(T1485_lrand *)_lrand)
typedef int T1486_master_year;
#define master_year (*(T1486_master_year *)((char *)year_key + 4))
typedef void *T1487_note_file;
#define note_file (*(T1487_note_file *)((char *)&linkhd_file + 0))
typedef short T1488_qnpbtv(int);
#define qnpbtv (*(T1488_qnpbtv *)dfaQueryNP)
typedef short T1489_qrybtv(const void *,int,int);
#define qrybtv (*(T1489_qrybtv *)dfaQuery)
typedef void T1490_setbtv(BTVFILE *);
#define setbtv (*(T1490_setbtv *)dfaSetBlk)
typedef int T1491_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1491_shop_price_percent_call *)shop_price_percent)
typedef char* T1492_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1492_signed_two_digits_call *)signed_two_digits)
typedef char * T1493_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1493_room_key_text_call *)room_key_text)
typedef void * T1494_memset_call(void *,int,unsigned);
#define memset_call (*(T1494_memset_call *)memset)
typedef void * T1495_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1495_strncpy_call *)strncpy)
typedef int T1496_toupper_call(int);
#define toupper_call (*(T1496_toupper_call *)toupper)
typedef void * T1497_strcpy_call(void *,const void *);
#define strcpy_call (*(T1497_strcpy_call *)strcpy)
typedef short T1498_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1498_dfa_query_call *)dfaQuery)
typedef void T1499_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1499_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1500_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1500_dfa_set_block_call *)dfaSetBlk)
typedef int T1501_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1501_dfa_absolute_position_call *)dfaAbs)
typedef void T1502_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1502_show_console_status_call *)shocst)
typedef short T1503_same_as_call(const void *,const void *);
#define same_as_call (*(T1503_same_as_call *)sameas)
typedef short T1504_same_in_call(const void *,const void *);
#define same_in_call (*(T1504_same_in_call *)sameto)
typedef char * T1505_format_text_call(const char *,...);
#define format_text_call (*(T1505_format_text_call *)spr)
typedef void T1506_updbtv(void *);
#define updbtv (*(T1506_updbtv *)dfaUpdate)
/*
 * The armour points of a user, as the weapon-wear code of hit_with_weapon
 * uses them. The record (find_user_record) names one worn item and its
 * condition . With an item the points are its first bonus word less a tenth
 * of the wear (100 less the condition), but not below 0; when the condition
 * is above 100 the surplus and the item's second bonus are added.
 * Original address: 0x004034D6.
 */

int armour_rating_of_user(          
                          int unum)
{
  struct mutpl_rec* p; 
  int pts;             

  p = find_user_record(unum);
  pts = 0;
  if (p->armour_item > -1) {
    pts += item_table[p->armour_item].dam_pro;
    pts -= (100 - p->armour_condition) / 10;
    if (pts < 0) {
      pts = 0;
    }
    if (p->armour_condition > 100) {
      pts += p->armour_condition;
      pts += -100;
      pts += item_table[p->armour_item].special_power;
    }
  }
  pts += p->dexterity / 10;
  return (pts);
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

/* 0x00403569  show_memorized_spell */
#include "nt_port.h"
#include "messages.h"
extern char text_no_spell_memorized[];
extern char text_text_5[];
extern char text_casted[];
extern char text_ready[];
extern char text_memorizing_number[];
extern char text_terminator_5[];
typedef long T1507_absbtv(void);
#define absbtv (*(T1507_absbtv *)dfaAbs)
typedef char* T1508_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1508_article_for_word_call *)article_for_word)
typedef void T1509_clsbtv(BTVFILE *);
#define clsbtv (*(T1509_clsbtv *)dfaClose)
typedef int T1510_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1510_daily_demo_and_reset *)count_demo_logon)
typedef void T1511_delbtv(void);
#define delbtv (*(T1511_delbtv *)dfaDelete)
typedef short T1512_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1512_dfa_anp *)dfaAcqNPLock)
typedef void T1513_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1513_dfa_gab *)dfaGetAbsLock)
typedef short T1514_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1514_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1515_dfa_open(const char *,short,int);
#define dfa_open (*(T1515_dfa_open *)dfaOpen)
typedef void T1516_dfa_update_v(void *,int);
#define dfa_update_v (*(T1516_dfa_update_v *)dfaUpdateV)
typedef int T1517_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1517_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1518_spell_table_view[64];
#define spell_table_view ((T1518_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T1519_empty_utility_text;
#define empty_utility_text ((T1519_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1520_decimal_number_format_view;
#define decimal_number_format_view ((T1520_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1521_unowned_shop_text;
#define unowned_shop_text ((T1521_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1522_item_count_view;
#define item_count_view (*(T1522_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1523_current_player_view;
#define current_player_view (*(T1523_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1524_item_table_view;
#define item_table_view (*(T1524_item_table_view *)((char *)&item_table + 0))
typedef char T1525_shop_key_view;
#define shop_key_view ((T1525_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1526_shop_owner_view;
#define shop_owner_view ((T1526_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1527_shop_markup_view;
#define shop_markup_view (*(T1527_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1528_shop_markdown_view;
#define shop_markdown_view (*(T1528_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1529_default_markup_view;
#define default_markup_view (*(T1529_default_markup_view *)((char *)option_val + 16))
typedef int T1530_default_markdown_view;
#define default_markdown_view (*(T1530_default_markdown_view *)((char *)option_val + 20))
typedef int T1531_shop_file_view;
#define shop_file_view (*(T1531_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1532_getmsg(int);
#define getmsg (*(T1532_getmsg *)getMsgBlk)
typedef void T1533_insbtv(void *);
#define insbtv (*(T1533_insbtv *)dfaInsert)
typedef long T1534_item_rating_call(int item, int amount);
#define item_rating_call (*(T1534_item_rating_call *)item_rating)
typedef long T1535_lrand(void);
#define lrand (*(T1535_lrand *)_lrand)
typedef int T1536_master_year;
#define master_year (*(T1536_master_year *)((char *)year_key + 4))
typedef void *T1537_note_file;
#define note_file (*(T1537_note_file *)((char *)&linkhd_file + 0))
typedef short T1538_qnpbtv(int);
#define qnpbtv (*(T1538_qnpbtv *)dfaQueryNP)
typedef short T1539_qrybtv(const void *,int,int);
#define qrybtv (*(T1539_qrybtv *)dfaQuery)
typedef void T1540_setbtv(BTVFILE *);
#define setbtv (*(T1540_setbtv *)dfaSetBlk)
typedef int T1541_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1541_shop_price_percent_call *)shop_price_percent)
typedef char* T1542_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1542_signed_two_digits_call *)signed_two_digits)
typedef char * T1543_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1543_room_key_text_call *)room_key_text)
typedef void * T1544_memset_call(void *,int,unsigned);
#define memset_call (*(T1544_memset_call *)memset)
typedef void * T1545_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1545_strncpy_call *)strncpy)
typedef int T1546_toupper_call(int);
#define toupper_call (*(T1546_toupper_call *)toupper)
typedef void * T1547_strcpy_call(void *,const void *);
#define strcpy_call (*(T1547_strcpy_call *)strcpy)
typedef short T1548_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1548_dfa_query_call *)dfaQuery)
typedef void T1549_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1549_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1550_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1550_dfa_set_block_call *)dfaSetBlk)
typedef int T1551_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1551_dfa_absolute_position_call *)dfaAbs)
typedef void T1552_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1552_show_console_status_call *)shocst)
typedef short T1553_same_as_call(const void *,const void *);
#define same_as_call (*(T1553_same_as_call *)sameas)
typedef short T1554_same_in_call(const void *,const void *);
#define same_in_call (*(T1554_same_in_call *)sameto)
typedef char * T1555_format_text_call(const char *,...);
#define format_text_call (*(T1555_format_text_call *)spr)
typedef void T1556_updbtv(void *);
#define updbtv (*(T1556_updbtv *)dfaUpdate)
/*
 * Shows the state of the current player's memorized spell : its name and one
 * of CASTED. , READY. (below 1 and charge 0) or "(memorizing n)" with the
 * count.
 * Original address: 0x00403569.
 */
void show_memorized_spell(void)
{
  struct mutpl_rec * *storage = &cur_plr;
  
  if ((*storage)->spell_memorized == -1) {
    prf(text_no_spell_memorized);
  } else {
    

    prf(text_text_5, spell_tab[(*storage)->spell_memorized].name);
    if ((*storage)->memorize_time < 1 && (*storage)->spell_time > 0) {
      prf(text_casted);
    } else if ((*storage)->memorize_time < 1 && (*storage)->spell_time == 0) {
      prf(text_ready);
    } else {
      prf(text_memorizing_number, (*storage)->memorize_time);
    }
  }
  prf(text_terminator_5);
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

/* 0x0040360E  drop_items_on_death */
#include "nt_port.h"
#include "messages.h"
extern char text_text_text_is_falling_from_text_s_body[];
typedef long T1557_absbtv(void);
#define absbtv (*(T1557_absbtv *)dfaAbs)
typedef char* T1558_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1558_article_for_word_call *)article_for_word)
typedef void T1559_clsbtv(BTVFILE *);
#define clsbtv (*(T1559_clsbtv *)dfaClose)
typedef int T1560_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1560_daily_demo_and_reset *)count_demo_logon)
typedef void T1561_delbtv(void);
#define delbtv (*(T1561_delbtv *)dfaDelete)
typedef short T1562_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1562_dfa_anp *)dfaAcqNPLock)
typedef void T1563_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1563_dfa_gab *)dfaGetAbsLock)
typedef short T1564_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1564_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1565_dfa_open(const char *,short,int);
#define dfa_open (*(T1565_dfa_open *)dfaOpen)
typedef void T1566_dfa_update_v(void *,int);
#define dfa_update_v (*(T1566_dfa_update_v *)dfaUpdateV)
typedef int T1567_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1567_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1568_spell_table_view[64];
#define spell_table_view ((T1568_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1569_empty_utility_text;
#define empty_utility_text ((T1569_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1570_decimal_number_format_view;
#define decimal_number_format_view ((T1570_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1571_unowned_shop_text;
#define unowned_shop_text ((T1571_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1572_item_count_view;
#define item_count_view (*(T1572_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1573_current_player_view;
#define current_player_view (*(T1573_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1574_item_table_view;
#define item_table_view (*(T1574_item_table_view *)((char *)&monster_table + -4))
typedef char T1575_shop_key_view;
#define shop_key_view ((T1575_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1576_shop_owner_view;
#define shop_owner_view ((T1576_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1577_shop_markup_view;
#define shop_markup_view (*(T1577_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1578_shop_markdown_view;
#define shop_markdown_view (*(T1578_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1579_default_markup_view;
#define default_markup_view (*(T1579_default_markup_view *)((char *)option_val + 16))
typedef int T1580_default_markdown_view;
#define default_markdown_view (*(T1580_default_markdown_view *)((char *)option_val + 20))
typedef int T1581_shop_file_view;
#define shop_file_view (*(T1581_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1582_getmsg(int);
#define getmsg (*(T1582_getmsg *)getMsgBlk)
typedef void T1583_insbtv(void *);
#define insbtv (*(T1583_insbtv *)dfaInsert)
typedef long T1584_item_rating_call(int item, int amount);
#define item_rating_call (*(T1584_item_rating_call *)item_rating)
typedef long T1585_lrand(void);
#define lrand (*(T1585_lrand *)_lrand)
typedef int T1586_master_year;
#define master_year (*(T1586_master_year *)((char *)year_key + 4))
typedef void *T1587_note_file;
#define note_file (*(T1587_note_file *)((char *)&linkhd_file + 0))
typedef short T1588_qnpbtv(int);
#define qnpbtv (*(T1588_qnpbtv *)dfaQueryNP)
typedef short T1589_qrybtv(const void *,int,int);
#define qrybtv (*(T1589_qrybtv *)dfaQuery)
typedef void T1590_setbtv(BTVFILE *);
#define setbtv (*(T1590_setbtv *)dfaSetBlk)
typedef int T1591_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1591_shop_price_percent_call *)shop_price_percent)
typedef char* T1592_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1592_signed_two_digits_call *)signed_two_digits)
typedef char * T1593_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1593_room_key_text_call *)room_key_text)
typedef void * T1594_memset_call(void *,int,unsigned);
#define memset_call (*(T1594_memset_call *)memset)
typedef void * T1595_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1595_strncpy_call *)strncpy)
typedef int T1596_toupper_call(int);
#define toupper_call (*(T1596_toupper_call *)toupper)
typedef void * T1597_strcpy_call(void *,const void *);
#define strcpy_call (*(T1597_strcpy_call *)strcpy)
typedef short T1598_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1598_dfa_query_call *)dfaQuery)
typedef void T1599_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1599_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1600_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1600_dfa_set_block_call *)dfaSetBlk)
typedef int T1601_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1601_dfa_absolute_position_call *)dfaAbs)
typedef void T1602_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1602_show_console_status_call *)shocst)
typedef short T1603_same_as_call(const void *,const void *);
#define same_as_call (*(T1603_same_as_call *)sameas)
typedef short T1604_same_in_call(const void *,const void *);
#define same_in_call (*(T1604_same_in_call *)sameto)
typedef char * T1605_format_text_call(const char *,...);
#define format_text_call (*(T1605_format_text_call *)spr)
typedef void T1606_updbtv(void *);
#define updbtv (*(T1606_updbtv *)dfaUpdate)
/*
 * A user has died (called by hit_with_weapon, special_attack_hit,
 * user_status_timer and ion_upkeep_timer): what the user carried is left in
 * the room. In the user's record (find_user_record) the worn item and its
 * condition are moved to the last carried place ; place 8 gets item 2 (a
 * body) with the class number as its condition, and +0xD4 is cleared. For a
 * player (a user number below line_count) the MUTMISC routine
 * end_memorized_spell runs with the dead user as the current one, and the
 * body's condition is set to 111.
 * Original address: 0x0040360E.
 */
void drop_items_on_death(          
                         int unum)
{
  int i;               
  struct mutpl_rec* p; 
  int j;               
                       

  

  p = find_user_record(unum);
  read_room_by_key(room_key_text(p->x, p->y, p->year));
  p->items[9] = p->armour_item;
  p->item_extra[9] = p->armour_condition;
  p->items[8] = 2;
  p->item_extra[8] = p->class_num;
  p->summoned = 0;
  if (unum < line_count) {
    
    j = cur_user;
    cur_user = unum;
    cur_plr = find_user_record(cur_user);
    end_memorized_spell();
    cur_user = j;
    cur_plr = find_user_record(cur_user);
    p->item_extra[8] = 111;
  }
  

  for (i = 0; i < 10; i++) {
    if (p->items[i] > 1) {
      for (j = 0; j < 6; j++) {
        if (room_buf.items[j] == -1) {
          prf(text_text_text_is_falling_from_text_s_body,
              article_for_word_call(item_table[p->items[i]].key1, 0),
              item_table[p->items[i]].key1, p);
          room_buf.items[j] = p->items[i];
          room_buf.item_extra[j] = p->item_extra[i];
          j = 6;
          j = j; j = j;
        }
      }
    }
  }
  
  show_red_message(CRUMB, p);
  broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
  save_room_record();
  
  for (i = 0; i < slot_count; i++) {
    if (find_user_record(i)->state == 2 &&
        find_user_record(i)->opponent == unum) {
      find_user_record(i)->opponent = -1;
      if (line_count - 1 < i) {
        monster_freed_confused(i);
      }
    }
  }
  
  if (line_count - 1 < unum) {
    
    find_user_record(unum)->state = 0;
    if (unum > line_count) {
      respawn_monster_as_egg(unum);
    }
  } else {
    

    if (poll_user == unum) {
      stop_polling(poll_user);
      poll_user = -1;
      find_user_record(unum)->state = 3;
      for (j = 0; j < nterms; j++) {
        if (find_user_record(j)->state == 2) {
          poll_user = j;
          begin_polling(poll_user, monster_clock_timer);
          j = nterms;
        }
      }
    }
    
    reset_dead_player(unum);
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

/* 0x00403876  direction_from_word */
#include "nt_port.h"
#include "messages.h"
typedef long T1607_absbtv(void);
#define absbtv (*(T1607_absbtv *)dfaAbs)
typedef char* T1608_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1608_article_for_word_call *)article_for_word)
typedef void T1609_clsbtv(BTVFILE *);
#define clsbtv (*(T1609_clsbtv *)dfaClose)
typedef int T1610_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1610_daily_demo_and_reset *)count_demo_logon)
typedef void T1611_delbtv(void);
#define delbtv (*(T1611_delbtv *)dfaDelete)
typedef short T1612_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1612_dfa_anp *)dfaAcqNPLock)
typedef void T1613_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1613_dfa_gab *)dfaGetAbsLock)
typedef short T1614_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1614_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1615_dfa_open(const char *,short,int);
#define dfa_open (*(T1615_dfa_open *)dfaOpen)
typedef void T1616_dfa_update_v(void *,int);
#define dfa_update_v (*(T1616_dfa_update_v *)dfaUpdateV)
typedef int T1617_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1617_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1618_spell_table_view[64];
#define spell_table_view ((T1618_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1619_empty_utility_text;
#define empty_utility_text ((T1619_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1620_decimal_number_format_view;
#define decimal_number_format_view ((T1620_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1621_unowned_shop_text;
#define unowned_shop_text ((T1621_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1622_item_count_view;
#define item_count_view (*(T1622_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1623_current_player_view;
#define current_player_view (*(T1623_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1624_item_table_view;
#define item_table_view (*(T1624_item_table_view *)((char *)&item_table + 0))
typedef char T1625_shop_key_view;
#define shop_key_view ((T1625_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1626_shop_owner_view;
#define shop_owner_view ((T1626_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1627_shop_markup_view;
#define shop_markup_view (*(T1627_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1628_shop_markdown_view;
#define shop_markdown_view (*(T1628_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1629_default_markup_view;
#define default_markup_view (*(T1629_default_markup_view *)((char *)option_val + 16))
typedef int T1630_default_markdown_view;
#define default_markdown_view (*(T1630_default_markdown_view *)((char *)option_val + 20))
typedef int T1631_shop_file_view;
#define shop_file_view (*(T1631_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1632_getmsg(int);
#define getmsg (*(T1632_getmsg *)getMsgBlk)
typedef void T1633_insbtv(void *);
#define insbtv (*(T1633_insbtv *)dfaInsert)
typedef long T1634_item_rating_call(int item, int amount);
#define item_rating_call (*(T1634_item_rating_call *)item_rating)
typedef long T1635_lrand(void);
#define lrand (*(T1635_lrand *)_lrand)
typedef int T1636_master_year;
#define master_year (*(T1636_master_year *)((char *)year_key + 4))
typedef void *T1637_note_file;
#define note_file (*(T1637_note_file *)((char *)&linkhd_file + 0))
typedef short T1638_qnpbtv(int);
#define qnpbtv (*(T1638_qnpbtv *)dfaQueryNP)
typedef short T1639_qrybtv(const void *,int,int);
#define qrybtv (*(T1639_qrybtv *)dfaQuery)
typedef void T1640_setbtv(BTVFILE *);
#define setbtv (*(T1640_setbtv *)dfaSetBlk)
typedef int T1641_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1641_shop_price_percent_call *)shop_price_percent)
typedef char* T1642_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1642_signed_two_digits_call *)signed_two_digits)
typedef char * T1643_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1643_room_key_text_call *)room_key_text)
typedef void * T1644_memset_call(void *,int,unsigned);
#define memset_call (*(T1644_memset_call *)memset)
typedef void * T1645_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1645_strncpy_call *)strncpy)
typedef int T1646_toupper_call(int);
#define toupper_call (*(T1646_toupper_call *)toupper)
typedef void * T1647_strcpy_call(void *,const void *);
#define strcpy_call (*(T1647_strcpy_call *)strcpy)
typedef short T1648_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1648_dfa_query_call *)dfaQuery)
typedef void T1649_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1649_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1650_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1650_dfa_set_block_call *)dfaSetBlk)
typedef int T1651_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1651_dfa_absolute_position_call *)dfaAbs)
typedef void T1652_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1652_show_console_status_call *)shocst)
typedef short T1653_same_as_call(const void *,const void *);
#define same_as_call (*(T1653_same_as_call *)sameas)
typedef short T1654_same_in_call(const void *,const void *);
#define same_in_call (*(T1654_same_in_call *)sameto)
typedef char * T1655_format_text_call(const char *,...);
#define format_text_call (*(T1655_format_text_call *)spr)
typedef void T1656_updbtv(void *);
#define updbtv (*(T1656_updbtv *)dfaUpdate)
/*
 * Reads the first letter of a direction word: n gives 0, s gives 1, e gives
 * 2, w gives 3, and anything else gives -1.
 * Original address: 0x00403876.
 */

int direction_from_word(            
                        char* word)
{
  int dir; 

  dir = -1;
  if (*word == 'n') {
    dir = 0;
  } else if (*word == 's') {
    dir = 1;
  } else if (*word == 'e') {
    dir = 2;
  } else if (*word == 'w') {
    dir = 3;
  }
  return (dir);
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

/* 0x004038AC  tell_player_or_store */
#include "nt_port.h"
#include "messages.h"
extern char text_village_shop[];
extern char text_post[];
extern char text_number_riblets_have_been_added_to_your_bank_balance[];
extern char text_text_6[];
typedef long T1657_absbtv(void);
#define absbtv (*(T1657_absbtv *)dfaAbs)
typedef char* T1658_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1658_article_for_word_call *)article_for_word)
typedef void T1659_clsbtv(BTVFILE *);
#define clsbtv (*(T1659_clsbtv *)dfaClose)
typedef int T1660_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1660_daily_demo_and_reset *)count_demo_logon)
typedef void T1661_delbtv(void);
#define delbtv (*(T1661_delbtv *)dfaDelete)
typedef short T1662_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1662_dfa_anp *)dfaAcqNPLock)
typedef void T1663_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1663_dfa_gab *)dfaGetAbsLock)
typedef short T1664_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1664_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1665_dfa_open(const char *,short,int);
#define dfa_open (*(T1665_dfa_open *)dfaOpen)
typedef void T1666_dfa_update_v(void *,int);
#define dfa_update_v (*(T1666_dfa_update_v *)dfaUpdateV)
typedef int T1667_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1667_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1668_spell_table_view[64];
#define spell_table_view ((T1668_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1669_empty_utility_text;
#define empty_utility_text ((T1669_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1670_decimal_number_format_view;
#define decimal_number_format_view ((T1670_decimal_number_format_view *)((char *)text_number + 0))
extern char text_terminator_5[];
typedef unsigned char T1671_unowned_shop_text;
#define unowned_shop_text ((T1671_unowned_shop_text *)((char *)text_terminator_5 + -13))
typedef int T1672_item_count_view;
#define item_count_view (*(T1672_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1673_current_player_view;
#define current_player_view (*(T1673_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1674_item_table_view;
#define item_table_view (*(T1674_item_table_view *)((char *)&item_table + 0))
typedef char T1675_shop_key_view;
#define shop_key_view ((T1675_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1676_shop_owner_view;
#define shop_owner_view ((T1676_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1677_shop_markup_view;
#define shop_markup_view (*(T1677_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1678_shop_markdown_view;
#define shop_markdown_view (*(T1678_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1679_default_markup_view;
#define default_markup_view (*(T1679_default_markup_view *)((char *)option_val + 16))
typedef int T1680_default_markdown_view;
#define default_markdown_view (*(T1680_default_markdown_view *)((char *)option_val + 20))
typedef int T1681_shop_file_view;
#define shop_file_view (*(T1681_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1682_getmsg(int);
#define getmsg (*(T1682_getmsg *)getMsgBlk)
typedef void T1683_insbtv(void *);
#define insbtv (*(T1683_insbtv *)dfaInsert)
typedef long T1684_item_rating_call(int item, int amount);
#define item_rating_call (*(T1684_item_rating_call *)item_rating)
typedef long T1685_lrand(void);
#define lrand (*(T1685_lrand *)_lrand)
typedef int T1686_master_year;
#define master_year (*(T1686_master_year *)((char *)year_key + 4))
typedef void *T1687_note_file;
#define note_file (*(T1687_note_file *)((char *)&linkhd_file + 0))
typedef short T1688_qnpbtv(int);
#define qnpbtv (*(T1688_qnpbtv *)dfaQueryNP)
typedef short T1689_qrybtv(const void *,int,int);
#define qrybtv (*(T1689_qrybtv *)dfaQuery)
typedef void T1690_setbtv(BTVFILE *);
#define setbtv (*(T1690_setbtv *)dfaSetBlk)
typedef int T1691_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1691_shop_price_percent_call *)shop_price_percent)
typedef char* T1692_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1692_signed_two_digits_call *)signed_two_digits)
typedef char * T1693_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1693_room_key_text_call *)room_key_text)
typedef void * T1694_memset_call(void *,int,unsigned);
#define memset_call (*(T1694_memset_call *)memset)
typedef void * T1695_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1695_strncpy_call *)strncpy)
typedef int T1696_toupper_call(int);
#define toupper_call (*(T1696_toupper_call *)toupper)
typedef void * T1697_strcpy_call(void *,const void *);
#define strcpy_call (*(T1697_strcpy_call *)strcpy)
typedef short T1698_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1698_dfa_query_call *)dfaQuery)
typedef void T1699_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1699_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1700_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1700_dfa_set_block_call *)dfaSetBlk)
typedef int T1701_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1701_dfa_absolute_position_call *)dfaAbs)
typedef void T1702_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1702_show_console_status_call *)shocst)
typedef short T1703_same_as_call(const void *,const void *);
#define same_as_call (*(T1703_same_as_call *)sameas)
typedef short T1704_same_in_call(const void *,const void *);
#define same_in_call (*(T1704_same_in_call *)sameto)
typedef char * T1705_format_text_call(const char *,...);
#define format_text_call (*(T1705_format_text_call *)spr)
typedef void T1706_updbtv(void *);
#define updbtv (*(T1706_updbtv *)dfaUpdate)
/*
 * Sends a text to a player by name. The "Village Shop" is never told. The
 * text is copied (100 characters); the text POST stands for a bank deposit
 * and is replaced by "n Riblets have been added to your bank balance." with
 * the amount.
 * Original address: 0x004038AC.
 */
void tell_player_or_store(            
                          char* name, 
                          char* text, 
                          long amount)
{
  struct mutpl_rec* pp; 
  char buf[100];        
  int found;            
  int i;                

  if (sameas(name, text_village_shop)) {
    return;
  }
  strncpy(buf, text, 100);
  if (sameas(text, text_post)) {
    sprintf(buf, text_number_riblets_have_been_added_to_your_bank_balance, amount);
  }
  found = 0;
  for (i = 0; i < line_count; i++) {
    if (find_user_record(i)->state == 2) {
      pp = find_user_record(i);
      if (sameas(pp->key0, name)) {
        if (sameas(text, text_post)) {
          pp->riblets = pp->riblets + amount;
        }
        prf(text_text_6, buf);
        flush_starred_output(i);
        found = 1;
        i = line_count;
      }
    }
  }
  if (found) {
    return;
  }
  if (amount == -10L) {
    return;
  }
  strncpy(lo_buf.key0, name, 30);
  strncpy(lo_buf.note, buf, 100);
  lo_buf.amount = amount;
  setbtv(note_file);
  insbtv(&lo_buf);
  if (sameas(text, text_post)) {
    strncpy(lo_buf.note, text_post, 100);
    insbtv(&lo_buf);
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

/* 0x00403A10  deliver_stored_notes */
#include "nt_port.h"
#include "messages.h"
extern char text_post[];
extern char text_text_6[];
typedef long T1707_absbtv(void);
#define absbtv (*(T1707_absbtv *)dfaAbs)
typedef char* T1708_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1708_article_for_word_call *)article_for_word)
typedef void T1709_clsbtv(BTVFILE *);
#define clsbtv (*(T1709_clsbtv *)dfaClose)
typedef int T1710_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1710_daily_demo_and_reset *)count_demo_logon)
typedef void T1711_delbtv(void);
#define delbtv (*(T1711_delbtv *)dfaDelete)
typedef short T1712_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1712_dfa_anp *)dfaAcqNPLock)
typedef void T1713_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1713_dfa_gab *)dfaGetAbsLock)
typedef short T1714_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1714_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1715_dfa_open(const char *,short,int);
#define dfa_open (*(T1715_dfa_open *)dfaOpen)
typedef void T1716_dfa_update_v(void *,int);
#define dfa_update_v (*(T1716_dfa_update_v *)dfaUpdateV)
typedef int T1717_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1717_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1718_spell_table_view[64];
#define spell_table_view ((T1718_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1719_empty_utility_text;
#define empty_utility_text ((T1719_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1720_decimal_number_format_view;
#define decimal_number_format_view ((T1720_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1721_unowned_shop_text;
#define unowned_shop_text ((T1721_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1722_item_count_view;
#define item_count_view (*(T1722_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1723_current_player_view;
#define current_player_view (*(T1723_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1724_item_table_view;
#define item_table_view (*(T1724_item_table_view *)((char *)&item_table + 0))
typedef char T1725_shop_key_view;
#define shop_key_view ((T1725_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1726_shop_owner_view;
#define shop_owner_view ((T1726_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1727_shop_markup_view;
#define shop_markup_view (*(T1727_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1728_shop_markdown_view;
#define shop_markdown_view (*(T1728_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1729_default_markup_view;
#define default_markup_view (*(T1729_default_markup_view *)((char *)option_val + 16))
typedef int T1730_default_markdown_view;
#define default_markdown_view (*(T1730_default_markdown_view *)((char *)option_val + 20))
typedef int T1731_shop_file_view;
#define shop_file_view (*(T1731_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1732_getmsg(int);
#define getmsg (*(T1732_getmsg *)getMsgBlk)
typedef void T1733_insbtv(void *);
#define insbtv (*(T1733_insbtv *)dfaInsert)
typedef long T1734_item_rating_call(int item, int amount);
#define item_rating_call (*(T1734_item_rating_call *)item_rating)
typedef long T1735_lrand(void);
#define lrand (*(T1735_lrand *)_lrand)
typedef int T1736_master_year;
#define master_year (*(T1736_master_year *)((char *)year_key + 4))
typedef void *T1737_note_file;
#define note_file (*(T1737_note_file *)((char *)&linkhd_file + 0))
typedef short T1738_qnpbtv(int);
#define qnpbtv (*(T1738_qnpbtv *)dfaQueryNP)
typedef short T1739_qrybtv(const void *,int,int);
#define qrybtv (*(T1739_qrybtv *)dfaQuery)
typedef void T1740_setbtv(BTVFILE *);
#define setbtv (*(T1740_setbtv *)dfaSetBlk)
typedef int T1741_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1741_shop_price_percent_call *)shop_price_percent)
typedef char* T1742_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1742_signed_two_digits_call *)signed_two_digits)
typedef char * T1743_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1743_room_key_text_call *)room_key_text)
typedef void * T1744_memset_call(void *,int,unsigned);
#define memset_call (*(T1744_memset_call *)memset)
typedef void * T1745_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1745_strncpy_call *)strncpy)
typedef int T1746_toupper_call(int);
#define toupper_call (*(T1746_toupper_call *)toupper)
typedef void * T1747_strcpy_call(void *,const void *);
#define strcpy_call (*(T1747_strcpy_call *)strcpy)
typedef short T1748_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1748_dfa_query_call *)dfaQuery)
typedef void T1749_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1749_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1750_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1750_dfa_set_block_call *)dfaSetBlk)
typedef int T1751_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1751_dfa_absolute_position_call *)dfaAbs)
typedef void T1752_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1752_show_console_status_call *)shocst)
typedef short T1753_same_as_call(const void *,const void *);
#define same_as_call (*(T1753_same_as_call *)sameas)
typedef short T1754_same_in_call(const void *,const void *);
#define same_in_call (*(T1754_same_in_call *)sameto)
typedef char * T1755_format_text_call(const char *,...);
#define format_text_call (*(T1755_format_text_call *)spr)
typedef void T1756_updbtv(void *);
#define updbtv (*(T1756_updbtv *)dfaUpdate)
/*
 * Hands the current user the messages that were kept for the player's name
 * (see tell_player_or_store) in the MJWMUTLO file. The name is the user's
 * account name (uacoff of the user number). When there is a record of it, the
 * user is told LOGR and every record of the name is read in turn: a POST
 * record adds its amount to the bank , any other record shows its text ; the
 * record is deleted after it has been used.
 * Original address: 0x00403A10.
 */
void deliver_stored_notes(void)
{
  char name[30]; 

  
  setmem(name, 30, 0);
  strcpy(name, uacoff(usrnum));
  setbtv(note_file);
  if (qrybtv(name, 0, 55)) {
    
    send_game_message(usrnum, LOGR);
    setbtv(note_file);
    do {
      gabbtv(&lo_buf, absbtv(), 0);
      
      if (!sameas(&lo_buf, name)) {
        break;
      }
      

      if (sameas(lo_buf.note, text_post)) {
        cur_plr->riblets = cur_plr->riblets + lo_buf.amount;
      } else {
        prf(text_text_6, lo_buf.note);
      }
      
      delbtv();
    } while (qnpbtv(56));
    
    outprf(cur_user);
    clrprf();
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

/* 0x00403B17  random_below */
#include "nt_port.h"
#include "messages.h"
typedef long T1757_absbtv(void);
#define absbtv (*(T1757_absbtv *)dfaAbs)
typedef char* T1758_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1758_article_for_word_call *)article_for_word)
typedef void T1759_clsbtv(BTVFILE *);
#define clsbtv (*(T1759_clsbtv *)dfaClose)
typedef int T1760_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1760_daily_demo_and_reset *)count_demo_logon)
typedef void T1761_delbtv(void);
#define delbtv (*(T1761_delbtv *)dfaDelete)
typedef short T1762_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1762_dfa_anp *)dfaAcqNPLock)
typedef void T1763_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1763_dfa_gab *)dfaGetAbsLock)
typedef short T1764_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1764_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1765_dfa_open(const char *,short,int);
#define dfa_open (*(T1765_dfa_open *)dfaOpen)
typedef void T1766_dfa_update_v(void *,int);
#define dfa_update_v (*(T1766_dfa_update_v *)dfaUpdateV)
typedef int T1767_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1767_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1768_spell_table_view[64];
#define spell_table_view ((T1768_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1769_empty_utility_text;
#define empty_utility_text ((T1769_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1770_decimal_number_format_view;
#define decimal_number_format_view ((T1770_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1771_unowned_shop_text;
#define unowned_shop_text ((T1771_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1772_item_count_view;
#define item_count_view (*(T1772_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1773_current_player_view;
#define current_player_view (*(T1773_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1774_item_table_view;
#define item_table_view (*(T1774_item_table_view *)((char *)&item_table + 0))
typedef char T1775_shop_key_view;
#define shop_key_view ((T1775_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1776_shop_owner_view;
#define shop_owner_view ((T1776_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1777_shop_markup_view;
#define shop_markup_view (*(T1777_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1778_shop_markdown_view;
#define shop_markdown_view (*(T1778_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1779_default_markup_view;
#define default_markup_view (*(T1779_default_markup_view *)((char *)option_val + 16))
typedef int T1780_default_markdown_view;
#define default_markdown_view (*(T1780_default_markdown_view *)((char *)option_val + 20))
typedef int T1781_shop_file_view;
#define shop_file_view (*(T1781_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1782_getmsg(int);
#define getmsg (*(T1782_getmsg *)getMsgBlk)
typedef void T1783_insbtv(void *);
#define insbtv (*(T1783_insbtv *)dfaInsert)
typedef long T1784_item_rating_call(int item, int amount);
#define item_rating_call (*(T1784_item_rating_call *)item_rating)
typedef long T1785_lrand(void);
#define lrand (*(T1785_lrand *)_lrand)
typedef int T1786_master_year;
#define master_year (*(T1786_master_year *)((char *)year_key + 4))
typedef void *T1787_note_file;
#define note_file (*(T1787_note_file *)((char *)&linkhd_file + 0))
typedef short T1788_qnpbtv(int);
#define qnpbtv (*(T1788_qnpbtv *)dfaQueryNP)
typedef short T1789_qrybtv(const void *,int,int);
#define qrybtv (*(T1789_qrybtv *)dfaQuery)
typedef void T1790_setbtv(BTVFILE *);
#define setbtv (*(T1790_setbtv *)dfaSetBlk)
typedef int T1791_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1791_shop_price_percent_call *)shop_price_percent)
typedef char* T1792_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1792_signed_two_digits_call *)signed_two_digits)
typedef char * T1793_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1793_room_key_text_call *)room_key_text)
typedef void * T1794_memset_call(void *,int,unsigned);
#define memset_call (*(T1794_memset_call *)memset)
typedef void * T1795_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1795_strncpy_call *)strncpy)
typedef int T1796_toupper_call(int);
#define toupper_call (*(T1796_toupper_call *)toupper)
typedef void * T1797_strcpy_call(void *,const void *);
#define strcpy_call (*(T1797_strcpy_call *)strcpy)
typedef short T1798_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1798_dfa_query_call *)dfaQuery)
typedef void T1799_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1799_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1800_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1800_dfa_set_block_call *)dfaSetBlk)
typedef int T1801_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1801_dfa_absolute_position_call *)dfaAbs)
typedef void T1802_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1802_show_console_status_call *)shocst)
typedef short T1803_same_as_call(const void *,const void *);
#define same_as_call (*(T1803_same_as_call *)sameas)
typedef short T1804_same_in_call(const void *,const void *);
#define same_in_call (*(T1804_same_in_call *)sameto)
typedef char * T1805_format_text_call(const char *,...);
#define format_text_call (*(T1805_format_text_call *)spr)
typedef void T1806_updbtv(void *);
#define updbtv (*(T1806_updbtv *)dfaUpdate)
/*
 * A random number from 0 up to but not including n (0 when n is not above 0):
 * the random number of the C library (0 to 32767) times n, divided by 32768.
 * Original address: 0x00403B17.
 */

int random_below(       
                 int n)
{
  int r; 

  r = 0;
  if (n > 0) {
    r = random(n);
  }
  return (r);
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

/* 0x00403B39  roll_attack_figure */
#include "nt_port.h"
#include "messages.h"
typedef long T1807_absbtv(void);
#define absbtv (*(T1807_absbtv *)dfaAbs)
typedef char* T1808_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1808_article_for_word_call *)article_for_word)
typedef void T1809_clsbtv(BTVFILE *);
#define clsbtv (*(T1809_clsbtv *)dfaClose)
typedef int T1810_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1810_daily_demo_and_reset *)count_demo_logon)
typedef void T1811_delbtv(void);
#define delbtv (*(T1811_delbtv *)dfaDelete)
typedef short T1812_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1812_dfa_anp *)dfaAcqNPLock)
typedef void T1813_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1813_dfa_gab *)dfaGetAbsLock)
typedef short T1814_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1814_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1815_dfa_open(const char *,short,int);
#define dfa_open (*(T1815_dfa_open *)dfaOpen)
typedef void T1816_dfa_update_v(void *,int);
#define dfa_update_v (*(T1816_dfa_update_v *)dfaUpdateV)
typedef int T1817_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1817_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1818_spell_table_view[64];
#define spell_table_view ((T1818_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1819_empty_utility_text;
#define empty_utility_text ((T1819_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1820_decimal_number_format_view;
#define decimal_number_format_view ((T1820_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1821_unowned_shop_text;
#define unowned_shop_text ((T1821_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1822_item_count_view;
#define item_count_view (*(T1822_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1823_current_player_view;
#define current_player_view (*(T1823_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1824_item_table_view;
#define item_table_view (*(T1824_item_table_view *)((char *)&item_table + 0))
typedef char T1825_shop_key_view;
#define shop_key_view ((T1825_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1826_shop_owner_view;
#define shop_owner_view ((T1826_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1827_shop_markup_view;
#define shop_markup_view (*(T1827_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1828_shop_markdown_view;
#define shop_markdown_view (*(T1828_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1829_default_markup_view;
#define default_markup_view (*(T1829_default_markup_view *)((char *)option_val + 16))
typedef int T1830_default_markdown_view;
#define default_markdown_view (*(T1830_default_markdown_view *)((char *)option_val + 20))
typedef int T1831_shop_file_view;
#define shop_file_view (*(T1831_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1832_getmsg(int);
#define getmsg (*(T1832_getmsg *)getMsgBlk)
typedef void T1833_insbtv(void *);
#define insbtv (*(T1833_insbtv *)dfaInsert)
typedef long T1834_item_rating_call(int item, int amount);
#define item_rating_call (*(T1834_item_rating_call *)item_rating)
typedef long T1835_lrand(void);
#define lrand (*(T1835_lrand *)_lrand)
typedef int T1836_master_year;
#define master_year (*(T1836_master_year *)((char *)year_key + 4))
typedef void *T1837_note_file;
#define note_file (*(T1837_note_file *)((char *)&linkhd_file + 0))
typedef short T1838_qnpbtv(int);
#define qnpbtv (*(T1838_qnpbtv *)dfaQueryNP)
typedef short T1839_qrybtv(const void *,int,int);
#define qrybtv (*(T1839_qrybtv *)dfaQuery)
typedef void T1840_setbtv(BTVFILE *);
#define setbtv (*(T1840_setbtv *)dfaSetBlk)
typedef int T1841_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1841_shop_price_percent_call *)shop_price_percent)
typedef char* T1842_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1842_signed_two_digits_call *)signed_two_digits)
typedef char * T1843_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1843_room_key_text_call *)room_key_text)
typedef void * T1844_memset_call(void *,int,unsigned);
#define memset_call (*(T1844_memset_call *)memset)
typedef void * T1845_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1845_strncpy_call *)strncpy)
typedef int T1846_toupper_call(int);
#define toupper_call (*(T1846_toupper_call *)toupper)
typedef void * T1847_strcpy_call(void *,const void *);
#define strcpy_call (*(T1847_strcpy_call *)strcpy)
typedef short T1848_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1848_dfa_query_call *)dfaQuery)
typedef void T1849_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1849_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1850_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1850_dfa_set_block_call *)dfaSetBlk)
typedef int T1851_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1851_dfa_absolute_position_call *)dfaAbs)
typedef void T1852_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1852_show_console_status_call *)shocst)
typedef short T1853_same_as_call(const void *,const void *);
#define same_as_call (*(T1853_same_as_call *)sameas)
typedef short T1854_same_in_call(const void *,const void *);
#define same_in_call (*(T1854_same_in_call *)sameto)
typedef char * T1855_format_text_call(const char *,...);
#define format_text_call (*(T1855_format_text_call *)spr)
typedef void T1856_updbtv(void *);
#define updbtv (*(T1856_updbtv *)dfaUpdate)
/*
 * How good a hit a fighter lands on a defender (a figure from 1 to 2, the
 * caller multiplies with it): 1 when the defender (user unum) is not between
 * 1 and 9 points above the current player's own score , otherwise a random
 * number from 0 to 5, and never more than 2 (3 or more gives 1). It is also 1
 * when the current player's item condition in the given place is above 100 or
 * when the current user (cur_user) is a monster (a user number above the last
 * player).
 * Original address: 0x00403B39.
 */

int roll_attack_figure(          
                       int unum, 
                       int slot)
{
  struct mutpl_rec* p; 
  int r;               
  int d;               

  p = find_user_record(unum);
  d = p->dexterity - cur_plr->dexterity;
  if (d < 10 && d > 0) {
    r = random_below(6);
  } else {
    r = 1;
  }
  if (r > 2) {
    r = 1;
  }
  if (cur_plr->item_extra[slot] > 100) {
    r = 1;
  }
  if (cur_user > line_count - 1) {
    r = 1;
  }
  return (r);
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

/* 0x00403BA3  create_account_characters */
#include "nt_port.h"
#include "messages.h"
typedef long T1857_absbtv(void);
#define absbtv (*(T1857_absbtv *)dfaAbs)
typedef char* T1858_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1858_article_for_word_call *)article_for_word)
typedef void T1859_clsbtv(BTVFILE *);
#define clsbtv (*(T1859_clsbtv *)dfaClose)
typedef int T1860_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1860_daily_demo_and_reset *)count_demo_logon)
typedef void T1861_delbtv(void);
#define delbtv (*(T1861_delbtv *)dfaDelete)
typedef short T1862_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1862_dfa_anp *)dfaAcqNPLock)
typedef void T1863_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1863_dfa_gab *)dfaGetAbsLock)
typedef short T1864_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1864_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1865_dfa_open(const char *,short,int);
#define dfa_open (*(T1865_dfa_open *)dfaOpen)
typedef void T1866_dfa_update_v(void *,int);
#define dfa_update_v (*(T1866_dfa_update_v *)dfaUpdateV)
typedef int T1867_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1867_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1868_spell_table_view[64];
#define spell_table_view ((T1868_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1869_empty_utility_text;
#define empty_utility_text ((T1869_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1870_decimal_number_format_view;
#define decimal_number_format_view ((T1870_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1871_unowned_shop_text;
#define unowned_shop_text ((T1871_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1872_item_count_view;
#define item_count_view (*(T1872_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1873_current_player_view;
#define current_player_view (*(T1873_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1874_item_table_view;
#define item_table_view (*(T1874_item_table_view *)((char *)&item_table + 0))
typedef char T1875_shop_key_view;
#define shop_key_view ((T1875_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1876_shop_owner_view;
#define shop_owner_view ((T1876_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1877_shop_markup_view;
#define shop_markup_view (*(T1877_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1878_shop_markdown_view;
#define shop_markdown_view (*(T1878_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1879_default_markup_view;
#define default_markup_view (*(T1879_default_markup_view *)((char *)option_val + 16))
typedef int T1880_default_markdown_view;
#define default_markdown_view (*(T1880_default_markdown_view *)((char *)option_val + 20))
typedef int T1881_shop_file_view;
#define shop_file_view (*(T1881_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1882_getmsg(int);
#define getmsg (*(T1882_getmsg *)getMsgBlk)
typedef void T1883_insbtv(void *);
#define insbtv (*(T1883_insbtv *)dfaInsert)
typedef long T1884_item_rating_call(int item, int amount);
#define item_rating_call (*(T1884_item_rating_call *)item_rating)
typedef long T1885_lrand(void);
#define lrand (*(T1885_lrand *)_lrand)
typedef int T1886_master_year;
#define master_year (*(T1886_master_year *)((char *)year_key + 4))
typedef void *T1887_note_file;
#define note_file (*(T1887_note_file *)((char *)&linkhd_file + 0))
typedef short T1888_qnpbtv(int);
#define qnpbtv (*(T1888_qnpbtv *)dfaQueryNP)
typedef short T1889_qrybtv(const void *,int,int);
#define qrybtv (*(T1889_qrybtv *)dfaQuery)
typedef void T1890_setbtv(BTVFILE *);
#define setbtv (*(T1890_setbtv *)dfaSetBlk)
typedef int T1891_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1891_shop_price_percent_call *)shop_price_percent)
typedef char* T1892_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1892_signed_two_digits_call *)signed_two_digits)
typedef char * T1893_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1893_room_key_text_call *)room_key_text)
typedef void * T1894_memset_call(void *,int,unsigned);
#define memset_call (*(T1894_memset_call *)memset)
typedef void * T1895_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1895_strncpy_call *)strncpy)
typedef int T1896_toupper_call(int);
#define toupper_call (*(T1896_toupper_call *)toupper)
typedef void * T1897_strcpy_call(void *,const void *);
#define strcpy_call (*(T1897_strcpy_call *)strcpy)
typedef short T1898_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1898_dfa_query_call *)dfaQuery)
typedef void T1899_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1899_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1900_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1900_dfa_set_block_call *)dfaSetBlk)
typedef int T1901_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1901_dfa_absolute_position_call *)dfaAbs)
typedef void T1902_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1902_show_console_status_call *)shocst)
typedef short T1903_same_as_call(const void *,const void *);
#define same_as_call (*(T1903_same_as_call *)sameas)
typedef short T1904_same_in_call(const void *,const void *);
#define same_in_call (*(T1904_same_in_call *)sameto)
typedef char * T1905_format_text_call(const char *,...);
#define format_text_call (*(T1905_format_text_call *)spr)
typedef void T1906_updbtv(void *);
#define updbtv (*(T1906_updbtv *)dfaUpdate)
/*
 * Creates the five player records of the MJWMUTPL file for a new account, one
 * for each class (0 to 4): for each class the template is filled in
 * (build_new_character), the account name is put in the key and the record is
 * added.
 * Original address: 0x00403BA3.
 */

void create_account_characters(void)
{
  int i; 

  setbtv(player_file);
  for (i = 0; i < 5; i++) {
    build_new_character(i);
    strncpy(spare_plr.key0, uacoff(usrnum), 30);
    insbtv(&spare_plr);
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

/* 0x00403BE8  build_new_character */
#include "nt_port.h"
#include "messages.h"
typedef long T1907_absbtv(void);
#define absbtv (*(T1907_absbtv *)dfaAbs)
typedef char* T1908_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1908_article_for_word_call *)article_for_word)
typedef void T1909_clsbtv(BTVFILE *);
#define clsbtv (*(T1909_clsbtv *)dfaClose)
typedef int T1910_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1910_daily_demo_and_reset *)count_demo_logon)
typedef void T1911_delbtv(void);
#define delbtv (*(T1911_delbtv *)dfaDelete)
typedef short T1912_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1912_dfa_anp *)dfaAcqNPLock)
typedef void T1913_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1913_dfa_gab *)dfaGetAbsLock)
typedef short T1914_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1914_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1915_dfa_open(const char *,short,int);
#define dfa_open (*(T1915_dfa_open *)dfaOpen)
typedef void T1916_dfa_update_v(void *,int);
#define dfa_update_v (*(T1916_dfa_update_v *)dfaUpdateV)
typedef int T1917_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1917_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1918_spell_table_view[64];
#define spell_table_view ((T1918_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1919_empty_utility_text;
#define empty_utility_text ((T1919_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1920_decimal_number_format_view;
#define decimal_number_format_view ((T1920_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1921_unowned_shop_text;
#define unowned_shop_text ((T1921_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1922_item_count_view;
#define item_count_view (*(T1922_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1923_current_player_view;
#define current_player_view (*(T1923_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1924_item_table_view;
#define item_table_view (*(T1924_item_table_view *)((char *)&item_table + 0))
typedef char T1925_shop_key_view;
#define shop_key_view ((T1925_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1926_shop_owner_view;
#define shop_owner_view ((T1926_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1927_shop_markup_view;
#define shop_markup_view (*(T1927_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1928_shop_markdown_view;
#define shop_markdown_view (*(T1928_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1929_default_markup_view;
#define default_markup_view (*(T1929_default_markup_view *)((char *)option_val + 16))
typedef int T1930_default_markdown_view;
#define default_markdown_view (*(T1930_default_markdown_view *)((char *)option_val + 20))
typedef int T1931_shop_file_view;
#define shop_file_view (*(T1931_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1932_getmsg(int);
#define getmsg (*(T1932_getmsg *)getMsgBlk)
typedef void T1933_insbtv(void *);
#define insbtv (*(T1933_insbtv *)dfaInsert)
typedef long T1934_item_rating_call(int item, int amount);
#define item_rating_call (*(T1934_item_rating_call *)item_rating)
typedef long T1935_lrand(void);
#define lrand (*(T1935_lrand *)_lrand)
typedef int T1936_master_year;
#define master_year (*(T1936_master_year *)((char *)year_key + 4))
typedef void *T1937_note_file;
#define note_file (*(T1937_note_file *)((char *)&linkhd_file + 0))
typedef short T1938_qnpbtv(int);
#define qnpbtv (*(T1938_qnpbtv *)dfaQueryNP)
typedef short T1939_qrybtv(const void *,int,int);
#define qrybtv (*(T1939_qrybtv *)dfaQuery)
typedef void T1940_setbtv(BTVFILE *);
#define setbtv (*(T1940_setbtv *)dfaSetBlk)
typedef int T1941_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1941_shop_price_percent_call *)shop_price_percent)
typedef char* T1942_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1942_signed_two_digits_call *)signed_two_digits)
typedef char * T1943_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1943_room_key_text_call *)room_key_text)
typedef void * T1944_memset_call(void *,int,unsigned);
#define memset_call (*(T1944_memset_call *)memset)
typedef void * T1945_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1945_strncpy_call *)strncpy)
typedef int T1946_toupper_call(int);
#define toupper_call (*(T1946_toupper_call *)toupper)
typedef void * T1947_strcpy_call(void *,const void *);
#define strcpy_call (*(T1947_strcpy_call *)strcpy)
typedef short T1948_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1948_dfa_query_call *)dfaQuery)
typedef void T1949_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1949_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1950_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1950_dfa_set_block_call *)dfaSetBlk)
typedef int T1951_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1951_dfa_absolute_position_call *)dfaAbs)
typedef void T1952_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1952_show_console_status_call *)shocst)
typedef short T1953_same_as_call(const void *,const void *);
#define same_as_call (*(T1953_same_as_call *)sameas)
typedef short T1954_same_in_call(const void *,const void *);
#define same_in_call (*(T1954_same_in_call *)sameto)
typedef char * T1955_format_text_call(const char *,...);
#define format_text_call (*(T1955_format_text_call *)spr)
typedef void T1956_updbtv(void *);
#define updbtv (*(T1956_updbtv *)dfaUpdate)
/*
 * Fills the spare player record (spare_plr) with a new character of the given
 * class (0 to 4) from the class table (class_tab): the class number , the six
 * scores and the hit points from the class's entry. The position is zero, the
 * level is 1, the experience is 0, the armour is -1, all ten item places and
 * all twenty spell places are -1 (empty), the riblets are 0, the ions are
 * 30000, +0x98 is -1 and +0x9A is 0.
 * Original address: 0x00403BE8.
 */

void build_new_character(         
                         int cls)
{
  int i; 

  spare_plr.class_num = cls;
  
  spare_plr.strength = class_tab[spare_plr.class_num].strength;
  spare_plr.intelligence = class_tab[spare_plr.class_num].intelligence;
  spare_plr.wisdom = class_tab[spare_plr.class_num].wisdom;
  spare_plr.dexterity = class_tab[spare_plr.class_num].dexterity;
  spare_plr.constitution = class_tab[spare_plr.class_num].constitution;
  spare_plr.charisma = class_tab[spare_plr.class_num].charisma;
  spare_plr.hit_points = class_tab[spare_plr.class_num].hit_points;
  
  spare_plr.x = 0;
  spare_plr.y = 0;
  spare_plr.year = 0;
  spare_plr.level = 1;
  spare_plr.experience = 0;
  spare_plr.max_hit_points = spare_plr.hit_points;
  spare_plr.armour_item = -1;
  spare_plr.armour_condition = -1;
  
  for (i = 0; i < 10; i++) {
    spare_plr.items[i] = -1;
    spare_plr.item_extra[i] = -1;
  }
  for (i = 0; i < 20; i++) {
    spare_plr.known_spells[i] = -1;
  }
  spare_plr.riblets = 0;
  spare_plr.ions = 30000;
  spare_plr.dead_nights = -1;
  spare_plr.poison = 0;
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

/* 0x00403CEF  light_lit_at_place */
#include "nt_port.h"
#include "messages.h"
typedef long T1957_absbtv(void);
#define absbtv (*(T1957_absbtv *)dfaAbs)
typedef char* T1958_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1958_article_for_word_call *)article_for_word)
typedef void T1959_clsbtv(BTVFILE *);
#define clsbtv (*(T1959_clsbtv *)dfaClose)
typedef int T1960_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1960_daily_demo_and_reset *)count_demo_logon)
typedef void T1961_delbtv(void);
#define delbtv (*(T1961_delbtv *)dfaDelete)
typedef short T1962_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1962_dfa_anp *)dfaAcqNPLock)
typedef void T1963_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1963_dfa_gab *)dfaGetAbsLock)
typedef short T1964_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1964_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1965_dfa_open(const char *,short,int);
#define dfa_open (*(T1965_dfa_open *)dfaOpen)
typedef void T1966_dfa_update_v(void *,int);
#define dfa_update_v (*(T1966_dfa_update_v *)dfaUpdateV)
typedef int T1967_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1967_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1968_spell_table_view[64];
#define spell_table_view ((T1968_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1969_empty_utility_text;
#define empty_utility_text ((T1969_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1970_decimal_number_format_view;
#define decimal_number_format_view ((T1970_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1971_unowned_shop_text;
#define unowned_shop_text ((T1971_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1972_item_count_view;
#define item_count_view (*(T1972_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1973_current_player_view;
#define current_player_view (*(T1973_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1974_item_table_view;
#define item_table_view (*(T1974_item_table_view *)((char *)&item_table + 0))
typedef char T1975_shop_key_view;
#define shop_key_view ((T1975_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1976_shop_owner_view;
#define shop_owner_view ((T1976_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1977_shop_markup_view;
#define shop_markup_view (*(T1977_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1978_shop_markdown_view;
#define shop_markdown_view (*(T1978_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1979_default_markup_view;
#define default_markup_view (*(T1979_default_markup_view *)((char *)option_val + 16))
typedef int T1980_default_markdown_view;
#define default_markdown_view (*(T1980_default_markdown_view *)((char *)option_val + 20))
typedef int T1981_shop_file_view;
#define shop_file_view (*(T1981_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1982_getmsg(int);
#define getmsg (*(T1982_getmsg *)getMsgBlk)
typedef void T1983_insbtv(void *);
#define insbtv (*(T1983_insbtv *)dfaInsert)
typedef long T1984_item_rating_call(int item, int amount);
#define item_rating_call (*(T1984_item_rating_call *)item_rating)
typedef long T1985_lrand(void);
#define lrand (*(T1985_lrand *)_lrand)
typedef int T1986_master_year;
#define master_year (*(T1986_master_year *)((char *)year_key + 4))
typedef void *T1987_note_file;
#define note_file (*(T1987_note_file *)((char *)&linkhd_file + 0))
typedef short T1988_qnpbtv(int);
#define qnpbtv (*(T1988_qnpbtv *)dfaQueryNP)
typedef short T1989_qrybtv(const void *,int,int);
#define qrybtv (*(T1989_qrybtv *)dfaQuery)
typedef void T1990_setbtv(BTVFILE *);
#define setbtv (*(T1990_setbtv *)dfaSetBlk)
typedef int T1991_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1991_shop_price_percent_call *)shop_price_percent)
typedef char* T1992_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1992_signed_two_digits_call *)signed_two_digits)
typedef char * T1993_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1993_room_key_text_call *)room_key_text)
typedef void * T1994_memset_call(void *,int,unsigned);
#define memset_call (*(T1994_memset_call *)memset)
typedef void * T1995_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1995_strncpy_call *)strncpy)
typedef int T1996_toupper_call(int);
#define toupper_call (*(T1996_toupper_call *)toupper)
typedef void * T1997_strcpy_call(void *,const void *);
#define strcpy_call (*(T1997_strcpy_call *)strcpy)
typedef short T1998_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1998_dfa_query_call *)dfaQuery)
typedef void T1999_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1999_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2000_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2000_dfa_set_block_call *)dfaSetBlk)
typedef int T2001_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2001_dfa_absolute_position_call *)dfaAbs)
typedef void T2002_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2002_show_console_status_call *)shocst)
typedef short T2003_same_as_call(const void *,const void *);
#define same_as_call (*(T2003_same_as_call *)sameas)
typedef short T2004_same_in_call(const void *,const void *);
#define same_in_call (*(T2004_same_in_call *)sameto)
typedef char * T2005_format_text_call(const char *,...);
#define format_text_call (*(T2005_format_text_call *)spr)
typedef void T2006_updbtv(void *);
#define updbtv (*(T2006_updbtv *)dfaUpdate)
/*
 * Finds out whether any player at the current player's place carries a lit
 * light . Returns 1 when one does, otherwise 0. The argument is only the
 * place of the result (the callers pass 0).
 * Original address: 0x00403CEF.
 */

int light_lit_at_place(
                              int found)
{
  int i;                
  struct mutpl_rec* pp; 

  found = 0;
  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2) {
      pp = find_user_record(i);
      if (cur_plr->x == pp->x && cur_plr->y == pp->y &&
          cur_plr->year == pp->year && (pp->option_bits & 2L) != 0) {
        found = 1;
        i = nterms;
      }
    }
  }
  return (found);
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

/* 0x00403D61  announce_light_lit */
#include "nt_port.h"
#include "messages.h"
typedef long T2007_absbtv(void);
#define absbtv (*(T2007_absbtv *)dfaAbs)
typedef char* T2008_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2008_article_for_word_call *)article_for_word)
typedef void T2009_clsbtv(BTVFILE *);
#define clsbtv (*(T2009_clsbtv *)dfaClose)
typedef int T2010_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2010_daily_demo_and_reset *)count_demo_logon)
typedef void T2011_delbtv(void);
#define delbtv (*(T2011_delbtv *)dfaDelete)
typedef short T2012_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2012_dfa_anp *)dfaAcqNPLock)
typedef void T2013_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2013_dfa_gab *)dfaGetAbsLock)
typedef short T2014_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2014_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2015_dfa_open(const char *,short,int);
#define dfa_open (*(T2015_dfa_open *)dfaOpen)
typedef void T2016_dfa_update_v(void *,int);
#define dfa_update_v (*(T2016_dfa_update_v *)dfaUpdateV)
typedef int T2017_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2017_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2018_spell_table_view[64];
#define spell_table_view ((T2018_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2019_empty_utility_text;
#define empty_utility_text ((T2019_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2020_decimal_number_format_view;
#define decimal_number_format_view ((T2020_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2021_unowned_shop_text;
#define unowned_shop_text ((T2021_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2022_item_count_view;
#define item_count_view (*(T2022_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2023_current_player_view;
#define current_player_view (*(T2023_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2024_item_table_view;
#define item_table_view (*(T2024_item_table_view *)((char *)&item_table + 0))
typedef char T2025_shop_key_view;
#define shop_key_view ((T2025_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2026_shop_owner_view;
#define shop_owner_view ((T2026_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2027_shop_markup_view;
#define shop_markup_view (*(T2027_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2028_shop_markdown_view;
#define shop_markdown_view (*(T2028_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2029_default_markup_view;
#define default_markup_view (*(T2029_default_markup_view *)((char *)option_val + 16))
typedef int T2030_default_markdown_view;
#define default_markdown_view (*(T2030_default_markdown_view *)((char *)option_val + 20))
typedef int T2031_shop_file_view;
#define shop_file_view (*(T2031_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2032_getmsg(int);
#define getmsg (*(T2032_getmsg *)getMsgBlk)
typedef void T2033_insbtv(void *);
#define insbtv (*(T2033_insbtv *)dfaInsert)
typedef long T2034_item_rating_call(int item, int amount);
#define item_rating_call (*(T2034_item_rating_call *)item_rating)
typedef long T2035_lrand(void);
#define lrand (*(T2035_lrand *)_lrand)
typedef int T2036_master_year;
#define master_year (*(T2036_master_year *)((char *)year_key + 4))
typedef void *T2037_note_file;
#define note_file (*(T2037_note_file *)((char *)&linkhd_file + 0))
typedef short T2038_qnpbtv(int);
#define qnpbtv (*(T2038_qnpbtv *)dfaQueryNP)
typedef short T2039_qrybtv(const void *,int,int);
#define qrybtv (*(T2039_qrybtv *)dfaQuery)
typedef void T2040_setbtv(BTVFILE *);
#define setbtv (*(T2040_setbtv *)dfaSetBlk)
typedef int T2041_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2041_shop_price_percent_call *)shop_price_percent)
typedef char* T2042_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2042_signed_two_digits_call *)signed_two_digits)
typedef char * T2043_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2043_room_key_text_call *)room_key_text)
typedef void * T2044_memset_call(void *,int,unsigned);
#define memset_call (*(T2044_memset_call *)memset)
typedef void * T2045_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2045_strncpy_call *)strncpy)
typedef int T2046_toupper_call(int);
#define toupper_call (*(T2046_toupper_call *)toupper)
typedef void * T2047_strcpy_call(void *,const void *);
#define strcpy_call (*(T2047_strcpy_call *)strcpy)
typedef short T2048_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2048_dfa_query_call *)dfaQuery)
typedef void T2049_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2049_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2050_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2050_dfa_set_block_call *)dfaSetBlk)
typedef int T2051_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2051_dfa_absolute_position_call *)dfaAbs)
typedef void T2052_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2052_show_console_status_call *)shocst)
typedef short T2053_same_as_call(const void *,const void *);
#define same_as_call (*(T2053_same_as_call *)sameas)
typedef short T2054_same_in_call(const void *,const void *);
#define same_in_call (*(T2054_same_in_call *)sameto)
typedef char * T2055_format_text_call(const char *,...);
#define format_text_call (*(T2055_format_text_call *)spr)
typedef void T2056_updbtv(void *);
#define updbtv (*(T2056_updbtv *)dfaUpdate)
/*
 * The current player's light is lit : the player is told LIGHTR and the room
 * is told the same (a light source radiates brightly).
 * Original address: 0x00403D61.
 */

void announce_light_lit(void)
{
  if ((cur_plr->option_bits & 2L) != 0) {
    show_red_message(LIGHTR, cur_plr);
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

/* 0x00403DBE  place_is_dark */
#include "nt_port.h"
#include "messages.h"
typedef long T2057_absbtv(void);
#define absbtv (*(T2057_absbtv *)dfaAbs)
typedef char* T2058_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2058_article_for_word_call *)article_for_word)
typedef void T2059_clsbtv(BTVFILE *);
#define clsbtv (*(T2059_clsbtv *)dfaClose)
typedef int T2060_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2060_daily_demo_and_reset *)count_demo_logon)
typedef void T2061_delbtv(void);
#define delbtv (*(T2061_delbtv *)dfaDelete)
typedef short T2062_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2062_dfa_anp *)dfaAcqNPLock)
typedef void T2063_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2063_dfa_gab *)dfaGetAbsLock)
typedef short T2064_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2064_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2065_dfa_open(const char *,short,int);
#define dfa_open (*(T2065_dfa_open *)dfaOpen)
typedef void T2066_dfa_update_v(void *,int);
#define dfa_update_v (*(T2066_dfa_update_v *)dfaUpdateV)
typedef int T2067_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2067_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2068_spell_table_view[64];
#define spell_table_view ((T2068_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2069_empty_utility_text;
#define empty_utility_text ((T2069_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2070_decimal_number_format_view;
#define decimal_number_format_view ((T2070_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2071_unowned_shop_text;
#define unowned_shop_text ((T2071_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2072_item_count_view;
#define item_count_view (*(T2072_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2073_current_player_view;
#define current_player_view (*(T2073_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2074_item_table_view;
#define item_table_view (*(T2074_item_table_view *)((char *)&item_table + 0))
typedef char T2075_shop_key_view;
#define shop_key_view ((T2075_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2076_shop_owner_view;
#define shop_owner_view ((T2076_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2077_shop_markup_view;
#define shop_markup_view (*(T2077_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2078_shop_markdown_view;
#define shop_markdown_view (*(T2078_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2079_default_markup_view;
#define default_markup_view (*(T2079_default_markup_view *)((char *)option_val + 16))
typedef int T2080_default_markdown_view;
#define default_markdown_view (*(T2080_default_markdown_view *)((char *)option_val + 20))
typedef int T2081_shop_file_view;
#define shop_file_view (*(T2081_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2082_getmsg(int);
#define getmsg (*(T2082_getmsg *)getMsgBlk)
typedef void T2083_insbtv(void *);
#define insbtv (*(T2083_insbtv *)dfaInsert)
typedef long T2084_item_rating_call(int item, int amount);
#define item_rating_call (*(T2084_item_rating_call *)item_rating)
typedef long T2085_lrand(void);
#define lrand (*(T2085_lrand *)_lrand)
typedef int T2086_master_year;
#define master_year (*(T2086_master_year *)((char *)year_key + 4))
typedef void *T2087_note_file;
#define note_file (*(T2087_note_file *)((char *)&linkhd_file + 0))
typedef short T2088_qnpbtv(int);
#define qnpbtv (*(T2088_qnpbtv *)dfaQueryNP)
typedef short T2089_qrybtv(const void *,int,int);
#define qrybtv (*(T2089_qrybtv *)dfaQuery)
typedef void T2090_setbtv(BTVFILE *);
#define setbtv (*(T2090_setbtv *)dfaSetBlk)
typedef int T2091_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2091_shop_price_percent_call *)shop_price_percent)
typedef char* T2092_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2092_signed_two_digits_call *)signed_two_digits)
typedef char * T2093_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2093_room_key_text_call *)room_key_text)
typedef void * T2094_memset_call(void *,int,unsigned);
#define memset_call (*(T2094_memset_call *)memset)
typedef void * T2095_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2095_strncpy_call *)strncpy)
typedef int T2096_toupper_call(int);
#define toupper_call (*(T2096_toupper_call *)toupper)
typedef void * T2097_strcpy_call(void *,const void *);
#define strcpy_call (*(T2097_strcpy_call *)strcpy)
typedef short T2098_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2098_dfa_query_call *)dfaQuery)
typedef void T2099_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2099_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2100_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2100_dfa_set_block_call *)dfaSetBlk)
typedef int T2101_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2101_dfa_absolute_position_call *)dfaAbs)
typedef void T2102_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2102_show_console_status_call *)shocst)
typedef short T2103_same_as_call(const void *,const void *);
#define same_as_call (*(T2103_same_as_call *)sameas)
typedef short T2104_same_in_call(const void *,const void *);
#define same_in_call (*(T2104_same_in_call *)sameto)
typedef char * T2105_format_text_call(const char *,...);
#define format_text_call (*(T2105_format_text_call *)spr)
typedef void T2106_updbtv(void *);
#define updbtv (*(T2106_updbtv *)dfaUpdate)
/*
 * Tells whether the current place is dark: 1 when the room is above 0 and no
 * player here carries a lit light (light_lit_at_place), otherwise 0. The
 * argument is only the place of the result.
 * Original address: 0x00403DBE.
 */

int place_is_dark(          
                  int dark)
{
  dark = 0;
  if (room_buf.darkness > 0 && light_lit_at_place(0) == 0) {
    dark = 1;
  }
  return (dark);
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

/* 0x00403DE4  open_exits_to_new_place */
#define text_terminator_3 text_terminator_3__1_42
#include "nt_port.h"
#include "messages.h"
extern char text_you_see_rubble_everywhere[];
extern char text_crumbling_buildings_surround_you[];
extern char text_you_re_in_an_abandoned_building[];
extern char text_the_two_moons_are_rising_above[];
extern char text_you_hear_volcanoes_erupt_in_the_distance[];
extern char text_you_feel_a_cold_breeze[];
extern char text_graffiti_lines_the_city_walls[];
extern char text_relics_of_the_war_line_the_streets[];
extern char text_broken_lamp_posts_line_the_streets[];
extern char text_the_street_is_cracked_here[];
extern char text_you_re_in_a_wrecked_building[];
extern char text_an_old_hydro_line_has_fallen_here[];
extern char text_broken_glass_covers_the_road[];
extern char text_the_wind_is_whistling_through_open_windows[];
extern char text_an_eerie_calm_settles_in_the_distance[];
extern char text_terminator_3[];
extern char text_city_trading_centre[];
extern char text_village_shop[];
extern char text_you_re_in_a_maintenance_shop[];
#undef text_terminator_3
typedef long T2107_absbtv(void);
#define absbtv (*(T2107_absbtv *)dfaAbs)
typedef char* T2108_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2108_article_for_word_call *)article_for_word)
typedef void T2109_clsbtv(BTVFILE *);
#define clsbtv (*(T2109_clsbtv *)dfaClose)
typedef int T2110_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2110_daily_demo_and_reset *)count_demo_logon)
typedef void T2111_delbtv(void);
#define delbtv (*(T2111_delbtv *)dfaDelete)
typedef short T2112_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2112_dfa_anp *)dfaAcqNPLock)
typedef void T2113_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2113_dfa_gab *)dfaGetAbsLock)
typedef short T2114_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2114_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2115_dfa_open(const char *,short,int);
#define dfa_open (*(T2115_dfa_open *)dfaOpen)
typedef void T2116_dfa_update_v(void *,int);
#define dfa_update_v (*(T2116_dfa_update_v *)dfaUpdateV)
typedef int T2117_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2117_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2118_spell_table_view[64];
#define spell_table_view ((T2118_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2119_empty_utility_text;
#define empty_utility_text ((T2119_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2120_decimal_number_format_view;
#define decimal_number_format_view ((T2120_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2121_unowned_shop_text;
#define unowned_shop_text ((T2121_unowned_shop_text *)((char *)text_terminator_5 + -13))
typedef int T2122_item_count_view;
#define item_count_view (*(T2122_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2123_current_player_view;
#define current_player_view (*(T2123_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2124_item_table_view;
#define item_table_view (*(T2124_item_table_view *)((char *)&item_table + 0))
typedef char T2125_shop_key_view;
#define shop_key_view ((T2125_shop_key_view *)((char *)&lo_buf + -144))
typedef char T2126_shop_owner_view;
#define shop_owner_view ((T2126_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2127_shop_markup_view;
#define shop_markup_view (*(T2127_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2128_shop_markdown_view;
#define shop_markdown_view (*(T2128_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2129_default_markup_view;
#define default_markup_view (*(T2129_default_markup_view *)((char *)option_val + 16))
typedef int T2130_default_markdown_view;
#define default_markdown_view (*(T2130_default_markdown_view *)((char *)option_val + 20))
typedef int T2131_shop_file_view;
#define shop_file_view (*(T2131_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T2132_getmsg(int);
#define getmsg (*(T2132_getmsg *)getMsgBlk)
typedef void T2133_insbtv(void *);
#define insbtv (*(T2133_insbtv *)dfaInsert)
typedef long T2134_item_rating_call(int item, int amount);
#define item_rating_call (*(T2134_item_rating_call *)item_rating)
typedef long T2135_lrand(void);
#define lrand (*(T2135_lrand *)_lrand)
typedef int T2136_master_year;
#define master_year (*(T2136_master_year *)((char *)year_key + 4))
typedef void *T2137_note_file;
#define note_file (*(T2137_note_file *)((char *)&linkhd_file + 0))
typedef short T2138_qnpbtv(int);
#define qnpbtv (*(T2138_qnpbtv *)dfaQueryNP)
typedef short T2139_qrybtv(const void *,int,int);
#define qrybtv (*(T2139_qrybtv *)dfaQuery)
typedef void T2140_setbtv(BTVFILE *);
#define setbtv (*(T2140_setbtv *)dfaSetBlk)
typedef int T2141_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2141_shop_price_percent_call *)shop_price_percent)
typedef char* T2142_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2142_signed_two_digits_call *)signed_two_digits)
typedef char T2143_text_terminator_3;
#define text_terminator_3 ((T2143_text_terminator_3 *)((char *)text_number + -1))
typedef char * T2144_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2144_room_key_text_call *)room_key_text)
typedef void * T2145_memset_call(void *,int,unsigned);
#define memset_call (*(T2145_memset_call *)memset)
typedef void * T2146_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2146_strncpy_call *)strncpy)
typedef int T2147_toupper_call(int);
#define toupper_call (*(T2147_toupper_call *)toupper)
typedef void * T2148_strcpy_call(void *,const void *);
#define strcpy_call (*(T2148_strcpy_call *)strcpy)
typedef short T2149_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2149_dfa_query_call *)dfaQuery)
typedef void T2150_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2150_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2151_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2151_dfa_set_block_call *)dfaSetBlk)
typedef int T2152_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2152_dfa_absolute_position_call *)dfaAbs)
typedef void T2153_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2153_show_console_status_call *)shocst)
typedef short T2154_same_as_call(const void *,const void *);
#define same_as_call (*(T2154_same_as_call *)sameas)
typedef short T2155_same_in_call(const void *,const void *);
#define same_in_call (*(T2155_same_in_call *)sameto)
typedef char * T2156_format_text_call(const char *,...);
#define format_text_call (*(T2156_format_text_call *)spr)
typedef void T2157_updbtv(void *);
#define updbtv (*(T2157_updbtv *)dfaUpdate)
/*
 * A blast at the place (x, y, year) opens the walls around it. The four
 * neighbouring places (the step tables dir_dx, dir_dy and dir_dyear added to
 * the three position words) are looked at in turn: where the neighbour exists
 * and its exit back towards the blast is still shut, the exit is opened, the
 * neighbour is saved, the blast is announced to the room (the white flash of
 * NEXIT) and the opened side is remembered. Then the blasted place itself is
 * looked up: when it does not exist yet it is made, with the remembered
 * exits, a random one of fifteen ruin descriptions and a name of the street
 * kind; when it exists the remembered exits are opened in it.
 * Original address: 0x00403DE4.
 */
void open_exits_to_new_place(       
                             int x, 
                             int y, 
                             int z)
{
  static struct exits_table {
  /* +0x00 */ int v[4];
} initial_opened = {{0, 0, 0, 0}}; 
  static struct ruins_table {
  /* +0x00 */ char *v[15];
} initial_ruins = {{           
                     text_you_see_rubble_everywhere,
                     text_crumbling_buildings_surround_you,
                     text_you_re_in_an_abandoned_building,
                     text_the_two_moons_are_rising_above,
                     text_you_hear_volcanoes_erupt_in_the_distance,
                     text_you_feel_a_cold_breeze,
                     text_graffiti_lines_the_city_walls,
                     text_relics_of_the_war_line_the_streets,
                     text_broken_lamp_posts_line_the_streets,
                     text_the_street_is_cracked_here,
                     text_you_re_in_a_wrecked_building,
                     text_an_old_hydro_line_has_fallen_here,
                     text_broken_glass_covers_the_road,
                     text_the_wind_is_whistling_through_open_windows,
                     text_an_eerie_calm_settles_in_the_distance}};
  struct ruins_table ruins;
  struct exits_table opened;
  int i; 
  int d; 
         

  
  opened = initial_opened;
  ruins = initial_ruins;
  for (i = 0; i < 4; i++) {
    d = 1;
    if (i == 1 || i == 3) {
      d = -1;
    }
    opened.v[i] = 0;
    if (read_room_by_key(room_key_text(x + dir_dx[i], y + dir_dy[i],
                                       z + dir_dyear[i])) == 1) {
      if (room_buf.exits[i + d] == 0) {
        room_buf.exits[i + d] = 1;
        save_room_record();
        opened.v[i] = 1;
        show_red_message(NEXIT, dir_names[i + d]);
        broadcast_to_room(
            room_key_text(x + dir_dx[i], y + dir_dy[i], z + dir_dyear[i]), -1,
            -1, 0);
      }
    }
  }
  
  d = 0;
  if (read_room_by_key(room_key_text(x, y, z)) == 0) {
    strncpy(room_buf.key0, room_key_text(x, y, z), 10);
    room_buf.exits[4] = 0;
    room_buf.sale_state = 0;
    room_buf.maint_center = 0;
    room_buf.darkness = 0;
    setmem(room_buf.portal_key, 10, 0);
    for (i = 0; i < 4; i++) {
      room_buf.exits[i] = opened.v[i];
    }
    for (i = 0; i < 6; i++) {
      room_buf.items[i] = -1;
      room_buf.item_extra[i] = -1;
    }
    strncpy(room_buf.allowed_name, text_terminator_3, 30);
    setmem(room_buf.street, 50, 0);
    strcat(room_buf.street, ruins.v[random_below(15)]);
    d = 1;
  } else {
    for (i = 0; i < 4; i++) {
      if (opened.v[i] == 1) {
        room_buf.exits[i] = 1;
      }
    }
  }
  save_room_record();
  
  if (d > 0) {
    if (random_below(6) == 0) {
      put_room_up_for_sale(room_buf.key0);
      if (random_below(6) == 0) {
        
        setmem(room_buf.street, 50, 0);
        strcat(room_buf.street, text_city_trading_centre);
        room_buf.sale_state = 1;
        save_room_record();
        setbtv(shop_file);
        if (qrybtv(&room_buf, 0, 55)) {
          gabbtv(&shop_buf, absbtv(), 0);
          shop_buf.safe_riblets = 999999999L;
          shop_buf.tax_rate = *(long*)&option_val[3];
          shop_buf.sale_price = *(long*)&option_val[2];
          shop_buf.security_ions = 99999999L;
          strncpy(shop_buf.key1, text_village_shop, 30);
          updbtv(&shop_buf);
        }
      }
    } else {
      if (random_below(6) == 0) {
        setmem(room_buf.street, 50, 0);
        strcat(room_buf.street, text_you_re_in_a_maintenance_shop);
        room_buf.maint_center = 1;
        save_room_record();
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
#undef text_terminator_3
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

/* 0x004040E5  start_player_session */
#include "nt_port.h"
#include "messages.h"
typedef long T2158_absbtv(void);
#define absbtv (*(T2158_absbtv *)dfaAbs)
typedef char* T2159_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2159_article_for_word_call *)article_for_word)
typedef void T2160_clsbtv(BTVFILE *);
#define clsbtv (*(T2160_clsbtv *)dfaClose)
typedef int T2161_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2161_daily_demo_and_reset *)count_demo_logon)
typedef void T2162_delbtv(void);
#define delbtv (*(T2162_delbtv *)dfaDelete)
typedef short T2163_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2163_dfa_anp *)dfaAcqNPLock)
typedef void T2164_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2164_dfa_gab *)dfaGetAbsLock)
typedef short T2165_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2165_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2166_dfa_open(const char *,short,int);
#define dfa_open (*(T2166_dfa_open *)dfaOpen)
typedef void T2167_dfa_update_v(void *,int);
#define dfa_update_v (*(T2167_dfa_update_v *)dfaUpdateV)
typedef int T2168_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2168_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2169_spell_table_view[64];
#define spell_table_view ((T2169_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2170_empty_utility_text;
#define empty_utility_text ((T2170_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2171_decimal_number_format_view;
#define decimal_number_format_view ((T2171_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2172_unowned_shop_text;
#define unowned_shop_text ((T2172_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2173_item_count_view;
#define item_count_view (*(T2173_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2174_current_player_view;
#define current_player_view (*(T2174_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2175_item_table_view;
#define item_table_view (*(T2175_item_table_view *)((char *)&monster_table + -4))
typedef char T2176_shop_key_view;
#define shop_key_view ((T2176_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2177_shop_owner_view;
#define shop_owner_view ((T2177_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2178_shop_markup_view;
#define shop_markup_view (*(T2178_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2179_shop_markdown_view;
#define shop_markdown_view (*(T2179_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2180_default_markup_view;
#define default_markup_view (*(T2180_default_markup_view *)((char *)option_val + 16))
typedef int T2181_default_markdown_view;
#define default_markdown_view (*(T2181_default_markdown_view *)((char *)option_val + 20))
typedef int T2182_shop_file_view;
#define shop_file_view (*(T2182_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2183_getmsg(int);
#define getmsg (*(T2183_getmsg *)getMsgBlk)
typedef void T2184_insbtv(void *);
#define insbtv (*(T2184_insbtv *)dfaInsert)
typedef long T2185_item_rating_call(int item, int amount);
#define item_rating_call (*(T2185_item_rating_call *)item_rating)
typedef long T2186_lrand(void);
#define lrand (*(T2186_lrand *)_lrand)
typedef int T2187_master_year;
#define master_year (*(T2187_master_year *)((char *)year_key + 4))
typedef void *T2188_note_file;
#define note_file (*(T2188_note_file *)((char *)&linkhd_file + 0))
typedef short T2189_qnpbtv(int);
#define qnpbtv (*(T2189_qnpbtv *)dfaQueryNP)
typedef short T2190_qrybtv(const void *,int,int);
#define qrybtv (*(T2190_qrybtv *)dfaQuery)
typedef void T2191_setbtv(BTVFILE *);
#define setbtv (*(T2191_setbtv *)dfaSetBlk)
typedef int T2192_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2192_shop_price_percent_call *)shop_price_percent)
typedef char* T2193_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2193_signed_two_digits_call *)signed_two_digits)
typedef char * T2194_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2194_room_key_text_call *)room_key_text)
typedef void * T2195_memset_call(void *,int,unsigned);
#define memset_call (*(T2195_memset_call *)memset)
typedef void * T2196_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2196_strncpy_call *)strncpy)
typedef int T2197_toupper_call(int);
#define toupper_call (*(T2197_toupper_call *)toupper)
typedef void * T2198_strcpy_call(void *,const void *);
#define strcpy_call (*(T2198_strcpy_call *)strcpy)
typedef short T2199_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2199_dfa_query_call *)dfaQuery)
typedef void T2200_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2200_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2201_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2201_dfa_set_block_call *)dfaSetBlk)
typedef int T2202_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2202_dfa_absolute_position_call *)dfaAbs)
typedef void T2203_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2203_show_console_status_call *)shocst)
typedef short T2204_same_as_call(const void *,const void *);
#define same_as_call (*(T2204_same_as_call *)sameas)
typedef short T2205_same_in_call(const void *,const void *);
#define same_in_call (*(T2205_same_in_call *)sameto)
typedef char * T2206_format_text_call(const char *,...);
#define format_text_call (*(T2206_format_text_call *)spr)
typedef void T2207_updbtv(void *);
#define updbtv (*(T2207_updbtv *)dfaUpdate)
/*
 * Puts the current player's record into its state for a new game turn (a new
 * arrival or a revival): the sex of the account ('M' or not) decides the word
 * +0xC8, the message file is made current, the word +0xCA, the opponent and
 * the carried weight are cleared and the weight is added up again from the
 * second word of every one of the ten carried items . The three argument
 * texts are cleared, the flags are set to 0x20, the words +0xCE, +0xD4 and
 * +0xD8 are cleared and +0xD0 and +0xD2 get -1. Last, the player is entered
 * in the year record of the third position word : the slot found by
 * reserve_year_list_slot gets the player's first two position words and the
 * user number.
 * Original address: 0x004040E5.
 */

void start_player_session(void)
{
  int i; 

  if (uacoff(usrnum)->sex == 'M') {
    cur_plr->sex = 0;
  } else {
    cur_plr->sex = 1;
  }
  
  setmbk(msg_file);
  cur_plr->exhaustion = 0;
  cur_plr->opponent = -1;
  cur_plr->load = 0;
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] > -1) {
      cur_plr->load = cur_plr->load + item_table[cur_plr->items[i]].weight;
    }
  }
  
  for (i = 0; i < 3; i++) {
    setmem(cur_plr->last_args[i], 20, 0);
  }
  cur_plr->option_bits = 32L;
  cur_plr->spell_time = 0;
  cur_plr->spell_memorized = -1;
  cur_plr->memorize_time = -1;
  cur_plr->summoned = 0;
  cur_plr->fight_time = 0;
  
  i = reserve_year_list_slot(cur_plr->year);
  find_year_record(cur_plr->year)->xs[i] = cur_plr->x;
  find_year_record(cur_plr->year)->ys[i] = cur_plr->y;
  find_year_record(cur_plr->year)->users[i] = cur_user;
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

/* 0x00404237  save_player_record */
#include "nt_port.h"
#include "messages.h"
extern char text_mutant_error[];
extern char text_mutants_cant_save_player[];
typedef long T2208_absbtv(void);
#define absbtv (*(T2208_absbtv *)dfaAbs)
typedef char* T2209_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2209_article_for_word_call *)article_for_word)
typedef void T2210_clsbtv(BTVFILE *);
#define clsbtv (*(T2210_clsbtv *)dfaClose)
typedef int T2211_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2211_daily_demo_and_reset *)count_demo_logon)
typedef void T2212_delbtv(void);
#define delbtv (*(T2212_delbtv *)dfaDelete)
typedef short T2213_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2213_dfa_anp *)dfaAcqNPLock)
typedef void T2214_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2214_dfa_gab *)dfaGetAbsLock)
typedef short T2215_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2215_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2216_dfa_open(const char *,short,int);
#define dfa_open (*(T2216_dfa_open *)dfaOpen)
typedef void T2217_dfa_update_v(void *,int);
#define dfa_update_v (*(T2217_dfa_update_v *)dfaUpdateV)
typedef int T2218_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2218_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2219_spell_table_view[64];
#define spell_table_view ((T2219_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2220_empty_utility_text;
#define empty_utility_text ((T2220_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2221_decimal_number_format_view;
#define decimal_number_format_view ((T2221_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2222_unowned_shop_text;
#define unowned_shop_text ((T2222_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2223_item_count_view;
#define item_count_view (*(T2223_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2224_current_player_view;
#define current_player_view (*(T2224_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2225_item_table_view;
#define item_table_view (*(T2225_item_table_view *)((char *)&item_table + 0))
typedef char T2226_shop_key_view;
#define shop_key_view ((T2226_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2227_shop_owner_view;
#define shop_owner_view ((T2227_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2228_shop_markup_view;
#define shop_markup_view (*(T2228_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2229_shop_markdown_view;
#define shop_markdown_view (*(T2229_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2230_default_markup_view;
#define default_markup_view (*(T2230_default_markup_view *)((char *)option_val + 16))
typedef int T2231_default_markdown_view;
#define default_markdown_view (*(T2231_default_markdown_view *)((char *)option_val + 20))
typedef int T2232_shop_file_view;
#define shop_file_view (*(T2232_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2233_getmsg(int);
#define getmsg (*(T2233_getmsg *)getMsgBlk)
typedef void T2234_insbtv(void *);
#define insbtv (*(T2234_insbtv *)dfaInsert)
typedef long T2235_item_rating_call(int item, int amount);
#define item_rating_call (*(T2235_item_rating_call *)item_rating)
typedef long T2236_lrand(void);
#define lrand (*(T2236_lrand *)_lrand)
typedef int T2237_master_year;
#define master_year (*(T2237_master_year *)((char *)year_key + 4))
typedef void *T2238_note_file;
#define note_file (*(T2238_note_file *)((char *)&linkhd_file + 0))
typedef short T2239_qnpbtv(int);
#define qnpbtv (*(T2239_qnpbtv *)dfaQueryNP)
typedef short T2240_qrybtv(const void *,int,int);
#define qrybtv (*(T2240_qrybtv *)dfaQuery)
typedef void T2241_setbtv(BTVFILE *);
#define setbtv (*(T2241_setbtv *)dfaSetBlk)
typedef int T2242_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2242_shop_price_percent_call *)shop_price_percent)
typedef char* T2243_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2243_signed_two_digits_call *)signed_two_digits)
typedef char * T2244_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2244_room_key_text_call *)room_key_text)
typedef void * T2245_memset_call(void *,int,unsigned);
#define memset_call (*(T2245_memset_call *)memset)
typedef void * T2246_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2246_strncpy_call *)strncpy)
typedef int T2247_toupper_call(int);
#define toupper_call (*(T2247_toupper_call *)toupper)
typedef void * T2248_strcpy_call(void *,const void *);
#define strcpy_call (*(T2248_strcpy_call *)strcpy)
typedef short T2249_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2249_dfa_query_call *)dfaQuery)
typedef void T2250_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2250_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2251_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2251_dfa_set_block_call *)dfaSetBlk)
typedef int T2252_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2252_dfa_absolute_position_call *)dfaAbs)
typedef void T2253_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2253_show_console_status_call *)shocst)
typedef short T2254_same_as_call(const void *,const void *);
#define same_as_call (*(T2254_same_as_call *)sameas)
typedef short T2255_same_in_call(const void *,const void *);
#define same_in_call (*(T2255_same_in_call *)sameto)
typedef char * T2256_format_text_call(const char *,...);
#define format_text_call (*(T2256_format_text_call *)spr)
typedef void T2257_updbtv(void *);
#define updbtv (*(T2257_updbtv *)dfaUpdate)
/*
 * Saves the current player (after the user leaves the game): the routine
 * remove_user_from_lists is run for the user, a character with a spell in
 * force has it ended (end_memorized_spell), and the player's record in
 * MJWMUTPL.DAT is found by its name (key 0) and then by its class among the
 * records of the same name, and rewritten from the memory copy. When there is
 * none "MUTANTS->CANT SAVE player_spell_view" goes to the status line. Then the player
 * has no opponent , and everybody who was fighting this user is released and,
 * for a monster, sent to its own routine (monster_freed_confused).
 * Original address: 0x00404237.
 */
void save_player_record(void)
{
  struct mutpl_rec rec; 
  int i;                

  
  remove_user_from_lists(cur_user);
  if (cur_plr->spell_time > 0) {
    end_memorized_spell();
  }
  setbtv(player_file);
  if (qrybtv(cur_plr, 0, 55)) {
    i = 0;
    do {
      gabbtv(&rec, absbtv(), 0);
      if (cur_plr->class_num == rec.class_num) {
        i = 1;
      } else {
        if (anpbtv(&rec, 6) == 0) {
          i = 1;
        } else {
          gabbtv(&rec, absbtv(), 0);
        }
      }
    } while (i == 0);
    updbtv(cur_plr);
  } else {
    shocst(text_mutant_error, text_mutants_cant_save_player);
  }
  
  cur_plr->opponent = -1;
  setbtv(player_file);
  for (i = 0; i < slot_count; i++) {
    if (find_user_record(i)->opponent == cur_user) {
      find_user_record(i)->opponent = -1;
      if (line_count - 1 < i) {
        monster_freed_confused(i);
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

/* 0x00404380  put_room_up_for_sale */
#define text_character_character_2 text_character_character_2__1_45
#include "nt_port.h"
#include "messages.h"
extern char text_for_sale[];
extern char text_character_character_2[];
extern char text_a_sign_reads_for_sale_number[];
extern char text_character_character_character[];
#undef text_character_character_2
typedef long T2258_absbtv(void);
#define absbtv (*(T2258_absbtv *)dfaAbs)
typedef char* T2259_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2259_article_for_word_call *)article_for_word)
typedef void T2260_clsbtv(BTVFILE *);
#define clsbtv (*(T2260_clsbtv *)dfaClose)
typedef int T2261_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2261_daily_demo_and_reset *)count_demo_logon)
typedef void T2262_delbtv(void);
#define delbtv (*(T2262_delbtv *)dfaDelete)
typedef short T2263_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2263_dfa_anp *)dfaAcqNPLock)
typedef void T2264_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2264_dfa_gab *)dfaGetAbsLock)
typedef short T2265_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2265_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2266_dfa_open(const char *,short,int);
#define dfa_open (*(T2266_dfa_open *)dfaOpen)
typedef void T2267_dfa_update_v(void *,int);
#define dfa_update_v (*(T2267_dfa_update_v *)dfaUpdateV)
typedef int T2268_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2268_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2269_spell_table_view[64];
#define spell_table_view ((T2269_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2270_empty_utility_text;
#define empty_utility_text ((T2270_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2271_decimal_number_format_view;
#define decimal_number_format_view ((T2271_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2272_unowned_shop_text;
#define unowned_shop_text ((T2272_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2273_item_count_view;
#define item_count_view (*(T2273_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2274_current_player_view;
#define current_player_view (*(T2274_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2275_item_table_view;
#define item_table_view (*(T2275_item_table_view *)((char *)&item_table + 0))
typedef char T2276_shop_key_view;
#define shop_key_view ((T2276_shop_key_view *)((char *)&lo_buf + -144))
typedef char T2277_shop_owner_view;
#define shop_owner_view ((T2277_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2278_shop_markup_view;
#define shop_markup_view (*(T2278_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2279_shop_markdown_view;
#define shop_markdown_view (*(T2279_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2280_default_markup_view;
#define default_markup_view (*(T2280_default_markup_view *)((char *)option_val + 16))
typedef int T2281_default_markdown_view;
#define default_markdown_view (*(T2281_default_markdown_view *)((char *)option_val + 20))
typedef int T2282_shop_file_view;
#define shop_file_view (*(T2282_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T2283_getmsg(int);
#define getmsg (*(T2283_getmsg *)getMsgBlk)
typedef void T2284_insbtv(void *);
#define insbtv (*(T2284_insbtv *)dfaInsert)
typedef long T2285_item_rating_call(int item, int amount);
#define item_rating_call (*(T2285_item_rating_call *)item_rating)
typedef long T2286_lrand(void);
#define lrand (*(T2286_lrand *)_lrand)
typedef int T2287_master_year;
#define master_year (*(T2287_master_year *)((char *)year_key + 4))
typedef void *T2288_note_file;
#define note_file (*(T2288_note_file *)((char *)&linkhd_file + 0))
typedef short T2289_qnpbtv(int);
#define qnpbtv (*(T2289_qnpbtv *)dfaQueryNP)
typedef short T2290_qrybtv(const void *,int,int);
#define qrybtv (*(T2290_qrybtv *)dfaQuery)
typedef void T2291_setbtv(BTVFILE *);
#define setbtv (*(T2291_setbtv *)dfaSetBlk)
typedef int T2292_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2292_shop_price_percent_call *)shop_price_percent)
typedef char* T2293_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2293_signed_two_digits_call *)signed_two_digits)
extern char text_character_character_character[];
typedef char T2294_text_character_character_2;
#define text_character_character_2 ((T2294_text_character_character_2 *)((char *)text_character_character_character + 2))
typedef char * T2295_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2295_room_key_text_call *)room_key_text)
typedef void * T2296_memset_call(void *,int,unsigned);
#define memset_call (*(T2296_memset_call *)memset)
typedef void * T2297_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2297_strncpy_call *)strncpy)
typedef int T2298_toupper_call(int);
#define toupper_call (*(T2298_toupper_call *)toupper)
typedef void * T2299_strcpy_call(void *,const void *);
#define strcpy_call (*(T2299_strcpy_call *)strcpy)
typedef short T2300_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2300_dfa_query_call *)dfaQuery)
typedef void T2301_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2301_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2302_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2302_dfa_set_block_call *)dfaSetBlk)
typedef int T2303_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2303_dfa_absolute_position_call *)dfaAbs)
typedef void T2304_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2304_show_console_status_call *)shocst)
typedef short T2305_same_as_call(const void *,const void *);
#define same_as_call (*(T2305_same_as_call *)sameas)
typedef short T2306_same_in_call(const void *,const void *);
#define same_in_call (*(T2306_same_in_call *)sameto)
typedef char * T2307_format_text_call(const char *,...);
#define format_text_call (*(T2307_format_text_call *)spr)
typedef void T2308_updbtv(void *);
#define updbtv (*(T2308_updbtv *)dfaUpdate)
/*
 * Puts the room named by the key up for sale: the room's record in
 * MJWMUTS.DAT is added with the name "FOR SALE", all item places empty, the
 * two figures +0x78 and +0x7C taken from the figures option_val+0xC and +0xE,
 * no cash , and two prices that grow with the year (the two digits of the
 * key's third part, plus one): the price figure +0x84 from option_val+0x8 and
 * +0x88 from option_val+0x4. The room's own record gets the sign text "A sign
 * reads: FOR SALE $ <+0x88>" and the kind 2 . The exits that lead into the
 * room are then opened in the neighbours: every neighbour reached through an
 * exit marked 1 gets that exit marked 10, and so does the room's own exit
 * back.
 * Original address: 0x00404380.
 */
void put_room_up_for_sale(           
                          char* key)
{
  int x; 
  int y; 
  int z; 
         
  int i; 

  if (read_room_by_key(key) == 1) {
    strncpy(shop_buf.key0, key, 10);
    strncpy(shop_buf.key1, text_for_sale, 30);
    for (i = 0; i < 20; i++) {
      shop_buf.items[i] = -1;
      shop_buf.item_extra[i] = -1;
    }
    shop_buf.markup = option_val[4];
    shop_buf.markdown = option_val[5];
    shop_buf.safe_riblets = 0;
    z = atol(spr(text_character_character_2, (unsigned char)key[7], (unsigned char)key[8]));
    z++;
    shop_buf.tax_rate = (*(long*)&option_val[3]) * z;
    shop_buf.security_ions = 0;
    shop_buf.sale_price =
        ((int)atol(spr(text_character_character_2, (unsigned char)key[7], (unsigned char)key[8])) +
         1) *
        (*(long*)&option_val[2]);
    setbtv(shop_file);
    if (qrybtv(key, 0, 55) == 0) {
      insbtv(&shop_buf);
      read_room_by_key(key);
      setmem(room_buf.street, 50, 0);
      sprintf(room_buf.street, text_a_sign_reads_for_sale_number,
              shop_buf.sale_price);
      room_buf.sale_state = 2;
      for (i = 0; i < 4; i++) {
        if (room_buf.exits[i] == 1) {
          room_buf.exits[i] = 10;
          save_room_record();
          
          x = atol(spr(text_character_character_character, (unsigned char)room_buf.key0[0],
                       (unsigned char)room_buf.key0[1],
                       (unsigned char)room_buf.key0[2]));
          y = atol(spr(text_character_character_character, (unsigned char)room_buf.key0[3],
                       (unsigned char)room_buf.key0[4],
                       (unsigned char)room_buf.key0[5]));
          z = atol(spr(text_character_character_character, (unsigned char)room_buf.key0[6],
                       (unsigned char)room_buf.key0[7],
                       (unsigned char)room_buf.key0[8]));
          read_room_by_key(
              room_key_text(x + dir_dx[i], y + dir_dy[i], z + dir_dyear[i]));
          if (i == 1 || i == 3) {
            room_buf.exits[i - 1] = 10;
          } else {
            room_buf.exits[i + 1] = 10;
          }
          save_room_record();
          read_room_by_key(room_key_text(x, y, z));
        }
      }
      save_room_record();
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
#undef text_character_character_2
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

/* 0x004045EC  reset_dead_player */
#include "nt_port.h"
#include "messages.h"
typedef long T2309_absbtv(void);
#define absbtv (*(T2309_absbtv *)dfaAbs)
typedef char* T2310_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2310_article_for_word_call *)article_for_word)
typedef void T2311_clsbtv(BTVFILE *);
#define clsbtv (*(T2311_clsbtv *)dfaClose)
typedef int T2312_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2312_daily_demo_and_reset *)count_demo_logon)
typedef void T2313_delbtv(void);
#define delbtv (*(T2313_delbtv *)dfaDelete)
typedef short T2314_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2314_dfa_anp *)dfaAcqNPLock)
typedef void T2315_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2315_dfa_gab *)dfaGetAbsLock)
typedef short T2316_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2316_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2317_dfa_open(const char *,short,int);
#define dfa_open (*(T2317_dfa_open *)dfaOpen)
typedef void T2318_dfa_update_v(void *,int);
#define dfa_update_v (*(T2318_dfa_update_v *)dfaUpdateV)
typedef int T2319_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2319_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2320_spell_table_view[64];
#define spell_table_view ((T2320_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2321_empty_utility_text;
#define empty_utility_text ((T2321_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2322_decimal_number_format_view;
#define decimal_number_format_view ((T2322_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2323_unowned_shop_text;
#define unowned_shop_text ((T2323_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2324_item_count_view;
#define item_count_view (*(T2324_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2325_current_player_view;
#define current_player_view (*(T2325_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2326_item_table_view;
#define item_table_view (*(T2326_item_table_view *)((char *)&item_table + 0))
typedef char T2327_shop_key_view;
#define shop_key_view ((T2327_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2328_shop_owner_view;
#define shop_owner_view ((T2328_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2329_shop_markup_view;
#define shop_markup_view (*(T2329_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2330_shop_markdown_view;
#define shop_markdown_view (*(T2330_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2331_default_markup_view;
#define default_markup_view (*(T2331_default_markup_view *)((char *)option_val + 16))
typedef int T2332_default_markdown_view;
#define default_markdown_view (*(T2332_default_markdown_view *)((char *)option_val + 20))
typedef int T2333_shop_file_view;
#define shop_file_view (*(T2333_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2334_getmsg(int);
#define getmsg (*(T2334_getmsg *)getMsgBlk)
typedef void T2335_insbtv(void *);
#define insbtv (*(T2335_insbtv *)dfaInsert)
typedef long T2336_item_rating_call(int item, int amount);
#define item_rating_call (*(T2336_item_rating_call *)item_rating)
typedef long T2337_lrand(void);
#define lrand (*(T2337_lrand *)_lrand)
typedef int T2338_master_year;
#define master_year (*(T2338_master_year *)((char *)year_key + 4))
typedef void *T2339_note_file;
#define note_file (*(T2339_note_file *)((char *)&linkhd_file + 0))
typedef short T2340_qnpbtv(int);
#define qnpbtv (*(T2340_qnpbtv *)dfaQueryNP)
typedef short T2341_qrybtv(const void *,int,int);
#define qrybtv (*(T2341_qrybtv *)dfaQuery)
typedef void T2342_setbtv(BTVFILE *);
#define setbtv (*(T2342_setbtv *)dfaSetBlk)
typedef int T2343_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2343_shop_price_percent_call *)shop_price_percent)
typedef char* T2344_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2344_signed_two_digits_call *)signed_two_digits)
typedef char * T2345_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2345_room_key_text_call *)room_key_text)
typedef void * T2346_memset_call(void *,int,unsigned);
#define memset_call (*(T2346_memset_call *)memset)
typedef void * T2347_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2347_strncpy_call *)strncpy)
typedef int T2348_toupper_call(int);
#define toupper_call (*(T2348_toupper_call *)toupper)
typedef void * T2349_strcpy_call(void *,const void *);
#define strcpy_call (*(T2349_strcpy_call *)strcpy)
typedef short T2350_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2350_dfa_query_call *)dfaQuery)
typedef void T2351_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2351_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2352_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2352_dfa_set_block_call *)dfaSetBlk)
typedef int T2353_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2353_dfa_absolute_position_call *)dfaAbs)
typedef void T2354_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2354_show_console_status_call *)shocst)
typedef short T2355_same_as_call(const void *,const void *);
#define same_as_call (*(T2355_same_as_call *)sameas)
typedef short T2356_same_in_call(const void *,const void *);
#define same_in_call (*(T2356_same_in_call *)sameto)
typedef char * T2357_format_text_call(const char *,...);
#define format_text_call (*(T2357_format_text_call *)spr)
typedef void T2358_updbtv(void *);
#define updbtv (*(T2358_updbtv *)dfaUpdate)
/*
 * Sends a dead player back to the start of the game: the player's record in
 * MJWMUTPL.DAT is found like in save_player_record , remove_user_from_lists
 * is run for the user, and the character is reset to its fresh state: +0x90
 * and +0x94 (the two longs paid out at a kill) and +0x9A cleared, +0x98 taken
 * from the level , the ten items and their conditions emptied, no armour and
 * the hit points made equal to their maximum . The record is rewritten and
 * the state word +0xD6 becomes 3.
 * Original address: 0x004045EC.
 */

void reset_dead_player(
                              int unum)
{
  int found;             
  struct mutpl_rec* plr; 
  struct mutpl_rec rec;  
  int i;                 

  plr = find_user_record(unum);
  remove_user_from_lists(unum);
  setbtv(player_file);
  if (qrybtv(plr, 0, 55)) {
    found = 0;
    do {
      gabbtv(&rec, absbtv(), 0);
      if (rec.class_num == plr->class_num) {
        break;
      }
      if (anpbtv(&rec, 6) == 0) {
        break;
      }
      gabbtv(&rec, absbtv(), 0);
    } while (found == 0);
  }
  plr->riblets = 0;
  plr->ions = 0;
  plr->poison = 0;
  plr->dead_nights = plr->level;
  for (i = 0; i < 10; i++) {
    plr->items[i] = -1;
    plr->item_extra[i] = -1;
  }
  plr->armour_item = -1;
  plr->armour_condition = -1;
  plr->hit_points = plr->max_hit_points;
  updbtv(plr);
  find_user_record(unum)->state = 3;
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

/* 0x004046FB  punish_battle_exit */
#include "nt_port.h"
#include "messages.h"
extern char text_your_text_has_been_punished_for_exiting_the_last[];
typedef long T2359_absbtv(void);
#define absbtv (*(T2359_absbtv *)dfaAbs)
typedef char* T2360_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2360_article_for_word_call *)article_for_word)
typedef void T2361_clsbtv(BTVFILE *);
#define clsbtv (*(T2361_clsbtv *)dfaClose)
typedef int T2362_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2362_daily_demo_and_reset *)count_demo_logon)
typedef void T2363_delbtv(void);
#define delbtv (*(T2363_delbtv *)dfaDelete)
typedef short T2364_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2364_dfa_anp *)dfaAcqNPLock)
typedef void T2365_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2365_dfa_gab *)dfaGetAbsLock)
typedef short T2366_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2366_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2367_dfa_open(const char *,short,int);
#define dfa_open (*(T2367_dfa_open *)dfaOpen)
typedef void T2368_dfa_update_v(void *,int);
#define dfa_update_v (*(T2368_dfa_update_v *)dfaUpdateV)
typedef int T2369_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2369_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2370_spell_table_view[64];
#define spell_table_view ((T2370_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2371_empty_utility_text;
#define empty_utility_text ((T2371_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2372_decimal_number_format_view;
#define decimal_number_format_view ((T2372_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2373_unowned_shop_text;
#define unowned_shop_text ((T2373_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2374_item_count_view;
#define item_count_view (*(T2374_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2375_current_player_view;
#define current_player_view (*(T2375_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2376_item_table_view;
#define item_table_view (*(T2376_item_table_view *)((char *)&item_table + 0))
typedef char T2377_shop_key_view;
#define shop_key_view ((T2377_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2378_shop_owner_view;
#define shop_owner_view ((T2378_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2379_shop_markup_view;
#define shop_markup_view (*(T2379_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2380_shop_markdown_view;
#define shop_markdown_view (*(T2380_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2381_default_markup_view;
#define default_markup_view (*(T2381_default_markup_view *)((char *)option_val + 16))
typedef int T2382_default_markdown_view;
#define default_markdown_view (*(T2382_default_markdown_view *)((char *)option_val + 20))
typedef int T2383_shop_file_view;
#define shop_file_view (*(T2383_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2384_getmsg(int);
#define getmsg (*(T2384_getmsg *)getMsgBlk)
typedef void T2385_insbtv(void *);
#define insbtv (*(T2385_insbtv *)dfaInsert)
typedef long T2386_item_rating_call(int item, int amount);
#define item_rating_call (*(T2386_item_rating_call *)item_rating)
typedef long T2387_lrand(void);
#define lrand (*(T2387_lrand *)_lrand)
typedef int T2388_master_year;
#define master_year (*(T2388_master_year *)((char *)year_key + 4))
typedef void *T2389_note_file;
#define note_file (*(T2389_note_file *)((char *)&linkhd_file + 0))
typedef short T2390_qnpbtv(int);
#define qnpbtv (*(T2390_qnpbtv *)dfaQueryNP)
typedef short T2391_qrybtv(const void *,int,int);
#define qrybtv (*(T2391_qrybtv *)dfaQuery)
typedef void T2392_setbtv(BTVFILE *);
#define setbtv (*(T2392_setbtv *)dfaSetBlk)
typedef int T2393_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2393_shop_price_percent_call *)shop_price_percent)
typedef char* T2394_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2394_signed_two_digits_call *)signed_two_digits)
typedef char * T2395_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2395_room_key_text_call *)room_key_text)
typedef void * T2396_memset_call(void *,int,unsigned);
#define memset_call (*(T2396_memset_call *)memset)
typedef void * T2397_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2397_strncpy_call *)strncpy)
typedef int T2398_toupper_call(int);
#define toupper_call (*(T2398_toupper_call *)toupper)
typedef void * T2399_strcpy_call(void *,const void *);
#define strcpy_call (*(T2399_strcpy_call *)strcpy)
typedef short T2400_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2400_dfa_query_call *)dfaQuery)
typedef void T2401_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2401_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2402_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2402_dfa_set_block_call *)dfaSetBlk)
typedef int T2403_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2403_dfa_absolute_position_call *)dfaAbs)
typedef void T2404_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2404_show_console_status_call *)shocst)
typedef short T2405_same_as_call(const void *,const void *);
#define same_as_call (*(T2405_same_as_call *)sameas)
typedef short T2406_same_in_call(const void *,const void *);
#define same_in_call (*(T2406_same_in_call *)sameto)
typedef char * T2407_format_text_call(const char *,...);
#define format_text_call (*(T2407_format_text_call *)spr)
typedef void T2408_updbtv(void *);
#define updbtv (*(T2408_updbtv *)dfaUpdate)
/*
 * Punishes the current player for leaving a battle: the figure
 * option_val+0x40 is taken off each of the six scores ; a score that falls
 * below 0 is set to 0. The player is told, by the name and through the store
 * for an absent player (tell_player_or_store), "Your <class> has been
 * punished for exiting the last battle! (n points per stat lost)", the class
 * being the first text of its template .
 * Original address: 0x004046FB.
 */
void punish_battle_exit(void)
{
  char text[200]; 

  
  cur_plr->strength -= option_val[23];
  cur_plr->dexterity -= option_val[23];
  cur_plr->constitution -= option_val[23];
  cur_plr->intelligence -= option_val[23];
  cur_plr->wisdom -= option_val[23];
  cur_plr->charisma -= option_val[23];
  
  if (cur_plr->strength < 0) {
    cur_plr->strength = 0;
  }
  if (cur_plr->intelligence < 0) {
    cur_plr->intelligence = 0;
  }
  if (cur_plr->wisdom < 0) {
    cur_plr->wisdom = 0;
  }
  if (cur_plr->dexterity < 0) {
    cur_plr->dexterity = 0;
  }
  if (cur_plr->constitution < 0) {
    cur_plr->constitution = 0;
  }
  if (cur_plr->charisma < 0) {
    cur_plr->charisma = 0;
  }
  
  setmem(text, 200, 0);
  sprintf(text,
          text_your_text_has_been_punished_for_exiting_the_last,
          class_tab[cur_plr->class_num].title, option_val[23]);
  tell_player_or_store(cur_plr->key0, text, 0L);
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

/* 0x00404808  send_telepathic_blurb */
#include "nt_port.h"
#include "messages.h"
extern char text_telepathic_blurb_text[];
typedef long T2409_absbtv(void);
#define absbtv (*(T2409_absbtv *)dfaAbs)
typedef char* T2410_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2410_article_for_word_call *)article_for_word)
typedef void T2411_clsbtv(BTVFILE *);
#define clsbtv (*(T2411_clsbtv *)dfaClose)
typedef int T2412_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2412_daily_demo_and_reset *)count_demo_logon)
typedef void T2413_delbtv(void);
#define delbtv (*(T2413_delbtv *)dfaDelete)
typedef short T2414_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2414_dfa_anp *)dfaAcqNPLock)
typedef void T2415_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2415_dfa_gab *)dfaGetAbsLock)
typedef short T2416_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2416_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2417_dfa_open(const char *,short,int);
#define dfa_open (*(T2417_dfa_open *)dfaOpen)
typedef void T2418_dfa_update_v(void *,int);
#define dfa_update_v (*(T2418_dfa_update_v *)dfaUpdateV)
typedef int T2419_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2419_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2420_spell_table_view[64];
#define spell_table_view ((T2420_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2421_empty_utility_text;
#define empty_utility_text ((T2421_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2422_decimal_number_format_view;
#define decimal_number_format_view ((T2422_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2423_unowned_shop_text;
#define unowned_shop_text ((T2423_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2424_item_count_view;
#define item_count_view (*(T2424_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2425_current_player_view;
#define current_player_view (*(T2425_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2426_item_table_view;
#define item_table_view (*(T2426_item_table_view *)((char *)&item_table + 0))
typedef char T2427_shop_key_view;
#define shop_key_view ((T2427_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2428_shop_owner_view;
#define shop_owner_view ((T2428_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2429_shop_markup_view;
#define shop_markup_view (*(T2429_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2430_shop_markdown_view;
#define shop_markdown_view (*(T2430_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2431_default_markup_view;
#define default_markup_view (*(T2431_default_markup_view *)((char *)option_val + 16))
typedef int T2432_default_markdown_view;
#define default_markdown_view (*(T2432_default_markdown_view *)((char *)option_val + 20))
typedef int T2433_shop_file_view;
#define shop_file_view (*(T2433_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2434_getmsg(int);
#define getmsg (*(T2434_getmsg *)getMsgBlk)
typedef void T2435_insbtv(void *);
#define insbtv (*(T2435_insbtv *)dfaInsert)
typedef long T2436_item_rating_call(int item, int amount);
#define item_rating_call (*(T2436_item_rating_call *)item_rating)
typedef long T2437_lrand(void);
#define lrand (*(T2437_lrand *)_lrand)
typedef int T2438_master_year;
#define master_year (*(T2438_master_year *)((char *)year_key + 4))
typedef void *T2439_note_file;
#define note_file (*(T2439_note_file *)((char *)&linkhd_file + 0))
typedef short T2440_qnpbtv(int);
#define qnpbtv (*(T2440_qnpbtv *)dfaQueryNP)
typedef short T2441_qrybtv(const void *,int,int);
#define qrybtv (*(T2441_qrybtv *)dfaQuery)
typedef void T2442_setbtv(BTVFILE *);
#define setbtv (*(T2442_setbtv *)dfaSetBlk)
typedef int T2443_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2443_shop_price_percent_call *)shop_price_percent)
typedef char* T2444_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2444_signed_two_digits_call *)signed_two_digits)
typedef char * T2445_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2445_room_key_text_call *)room_key_text)
typedef void * T2446_memset_call(void *,int,unsigned);
#define memset_call (*(T2446_memset_call *)memset)
typedef void * T2447_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2447_strncpy_call *)strncpy)
typedef int T2448_toupper_call(int);
#define toupper_call (*(T2448_toupper_call *)toupper)
typedef void * T2449_strcpy_call(void *,const void *);
#define strcpy_call (*(T2449_strcpy_call *)strcpy)
typedef short T2450_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2450_dfa_query_call *)dfaQuery)
typedef void T2451_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2451_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2452_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2452_dfa_set_block_call *)dfaSetBlk)
typedef int T2453_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2453_dfa_absolute_position_call *)dfaAbs)
typedef void T2454_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2454_show_console_status_call *)shocst)
typedef short T2455_same_as_call(const void *,const void *);
#define same_as_call (*(T2455_same_as_call *)sameas)
typedef short T2456_same_in_call(const void *,const void *);
#define same_in_call (*(T2456_same_in_call *)sameto)
typedef char * T2457_format_text_call(const char *,...);
#define format_text_call (*(T2457_format_text_call *)spr)
typedef void T2458_updbtv(void *);
#define updbtv (*(T2458_updbtv *)dfaUpdate)
/*
 * Sends a "telepathic blurb" to the players who can hear it: the text goes to
 * every other player in the game whose flags have bit 5 (0x20) set.
 * Original address: 0x00404808.
 */
void send_telepathic_blurb(
                           char* blurb)
{
  int i; 

  prf(text_telepathic_blurb_text, blurb);
  for (i = 0; i < line_count; i++) {
    if (find_user_record(i)->state == 2 && cur_user != i &&
        (find_user_record(i)->option_bits & 32L) != 0) {
      outprf(i);
    }
  }
  clrprf();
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

/* 0x00404860  slide_map_grid */
#include "nt_port.h"
#include "messages.h"
typedef long T2459_absbtv(void);
#define absbtv (*(T2459_absbtv *)dfaAbs)
typedef char* T2460_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2460_article_for_word_call *)article_for_word)
typedef void T2461_clsbtv(BTVFILE *);
#define clsbtv (*(T2461_clsbtv *)dfaClose)
typedef int T2462_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2462_daily_demo_and_reset *)count_demo_logon)
typedef void T2463_delbtv(void);
#define delbtv (*(T2463_delbtv *)dfaDelete)
typedef short T2464_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2464_dfa_anp *)dfaAcqNPLock)
typedef void T2465_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2465_dfa_gab *)dfaGetAbsLock)
typedef short T2466_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2466_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2467_dfa_open(const char *,short,int);
#define dfa_open (*(T2467_dfa_open *)dfaOpen)
typedef void T2468_dfa_update_v(void *,int);
#define dfa_update_v (*(T2468_dfa_update_v *)dfaUpdateV)
typedef int T2469_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2469_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2470_spell_table_view[64];
#define spell_table_view ((T2470_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2471_empty_utility_text;
#define empty_utility_text ((T2471_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2472_decimal_number_format_view;
#define decimal_number_format_view ((T2472_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2473_unowned_shop_text;
#define unowned_shop_text ((T2473_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2474_item_count_view;
#define item_count_view (*(T2474_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2475_current_player_view;
#define current_player_view (*(T2475_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2476_item_table_view;
#define item_table_view (*(T2476_item_table_view *)((char *)&item_table + 0))
typedef char T2477_shop_key_view;
#define shop_key_view ((T2477_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2478_shop_owner_view;
#define shop_owner_view ((T2478_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2479_shop_markup_view;
#define shop_markup_view (*(T2479_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2480_shop_markdown_view;
#define shop_markdown_view (*(T2480_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2481_default_markup_view;
#define default_markup_view (*(T2481_default_markup_view *)((char *)option_val + 16))
typedef int T2482_default_markdown_view;
#define default_markdown_view (*(T2482_default_markdown_view *)((char *)option_val + 20))
typedef int T2483_shop_file_view;
#define shop_file_view (*(T2483_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2484_getmsg(int);
#define getmsg (*(T2484_getmsg *)getMsgBlk)
typedef void T2485_insbtv(void *);
#define insbtv (*(T2485_insbtv *)dfaInsert)
typedef long T2486_item_rating_call(int item, int amount);
#define item_rating_call (*(T2486_item_rating_call *)item_rating)
typedef long T2487_lrand(void);
#define lrand (*(T2487_lrand *)_lrand)
typedef int T2488_master_year;
#define master_year (*(T2488_master_year *)((char *)year_key + 4))
typedef void *T2489_note_file;
#define note_file (*(T2489_note_file *)((char *)&linkhd_file + 0))
typedef short T2490_qnpbtv(int);
#define qnpbtv (*(T2490_qnpbtv *)dfaQueryNP)
typedef short T2491_qrybtv(const void *,int,int);
#define qrybtv (*(T2491_qrybtv *)dfaQuery)
typedef void T2492_setbtv(BTVFILE *);
#define setbtv (*(T2492_setbtv *)dfaSetBlk)
typedef int T2493_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2493_shop_price_percent_call *)shop_price_percent)
typedef char* T2494_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2494_signed_two_digits_call *)signed_two_digits)
typedef char * T2495_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2495_room_key_text_call *)room_key_text)
typedef void * T2496_memset_call(void *,int,unsigned);
#define memset_call (*(T2496_memset_call *)memset)
typedef void * T2497_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2497_strncpy_call *)strncpy)
typedef int T2498_toupper_call(int);
#define toupper_call (*(T2498_toupper_call *)toupper)
typedef void * T2499_strcpy_call(void *,const void *);
#define strcpy_call (*(T2499_strcpy_call *)strcpy)
typedef short T2500_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2500_dfa_query_call *)dfaQuery)
typedef void T2501_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2501_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2502_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2502_dfa_set_block_call *)dfaSetBlk)
typedef int T2503_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2503_dfa_absolute_position_call *)dfaAbs)
typedef void T2504_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2504_show_console_status_call *)shocst)
typedef short T2505_same_as_call(const void *,const void *);
#define same_as_call (*(T2505_same_as_call *)sameas)
typedef short T2506_same_in_call(const void *,const void *);
#define same_in_call (*(T2506_same_in_call *)sameto)
typedef char * T2507_format_text_call(const char *,...);
#define format_text_call (*(T2507_format_text_call *)spr)
typedef void T2508_updbtv(void *);
#define updbtv (*(T2508_updbtv *)dfaUpdate)
/*
 * Slides the map picture of a user by one step. Every user has a grid of
 * eight rows of nine characters (map_grids; ten bytes a row, a hundred bytes
 * a user, the user number being cur_user): the little map the player sees
 * around the place he stands in. When the player has moved one place, the
 * picture is slid the other way so that the new surroundings come in at the
 * edge. row_step and col_step are the steps that the callers also add to the
 * first two position words of the player (the tables dir_dx and dir_dy
 * indexed by the direction): 1 copies every row up from the row below and
 * fills the last row with dots, -1 copies every row down and fills the first
 * row with dots, 0 leaves the rows alone; col_step does the same for the
 * columns (1 moves the picture to the right and fills the first column, -1 to
 * the left).
 * Original address: 0x00404860.
 */

void slide_map_grid(              
                    int row_step, 
                    int col_step)
{
  int i, j; 

  if (cur_user < line_count) {
    
    if (row_step == 1) {
      for (i = 0; i < 8; i++) {
        for (j = 0; j < 9; j++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i][j + 10];
          if (i == 0) {
            map_grids[cur_user][8][j] = '.';
          }
        }
      }
    }
    
    else if (row_step == -1) {
      for (i = 8; i > 0; i--) {
        for (j = 0; j < 9; j++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i][j - 10];
          if (i == 8) {
            map_grids[cur_user][0][j] = '.';
          }
        }
      }
    }
    
    if (col_step == 1) {
      for (j = 8; j > 0; j--) {
        for (i = 0; i < 9; i++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i][j - 1];
          if (j == 8) {
            map_grids[cur_user][i][0] = '.';
          }
        }
      }
    }
    
    else if (col_step == -1) {
      for (j = 0; j < 8; j++) {
        for (i = 0; i < 9; i++) {
          map_grids[cur_user][i][j] = map_grids[cur_user][i][j + 1];
          if (j == 0) {
            map_grids[cur_user][i][8] = '.';
          }
        }
      }
    }
    
    if (room_buf.maint_center == 1) {
      map_grids[cur_user][4][4] = 'm';
    }
    if (room_buf.sale_state == 1) {
      map_grids[cur_user][4][4] = 't';
    }
    if (map_grids[cur_user][4][4] == '.') {
      map_grids[cur_user][4][4] = '#';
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

/* 0x00404A66  player_far_from_origin */
#include "nt_port.h"
#include "messages.h"
typedef long T2509_absbtv(void);
#define absbtv (*(T2509_absbtv *)dfaAbs)
typedef char* T2510_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2510_article_for_word_call *)article_for_word)
typedef void T2511_clsbtv(BTVFILE *);
#define clsbtv (*(T2511_clsbtv *)dfaClose)
typedef int T2512_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2512_daily_demo_and_reset *)count_demo_logon)
typedef void T2513_delbtv(void);
#define delbtv (*(T2513_delbtv *)dfaDelete)
typedef short T2514_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2514_dfa_anp *)dfaAcqNPLock)
typedef void T2515_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2515_dfa_gab *)dfaGetAbsLock)
typedef short T2516_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2516_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2517_dfa_open(const char *,short,int);
#define dfa_open (*(T2517_dfa_open *)dfaOpen)
typedef void T2518_dfa_update_v(void *,int);
#define dfa_update_v (*(T2518_dfa_update_v *)dfaUpdateV)
typedef int T2519_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2519_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2520_spell_table_view[64];
#define spell_table_view ((T2520_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2521_empty_utility_text;
#define empty_utility_text ((T2521_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2522_decimal_number_format_view;
#define decimal_number_format_view ((T2522_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2523_unowned_shop_text;
#define unowned_shop_text ((T2523_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2524_item_count_view;
#define item_count_view (*(T2524_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2525_current_player_view;
#define current_player_view (*(T2525_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T2526_item_table_view;
#define item_table_view (*(T2526_item_table_view *)((char *)&item_table + 0))
typedef char T2527_shop_key_view;
#define shop_key_view ((T2527_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2528_shop_owner_view;
#define shop_owner_view ((T2528_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2529_shop_markup_view;
#define shop_markup_view (*(T2529_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2530_shop_markdown_view;
#define shop_markdown_view (*(T2530_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2531_default_markup_view;
#define default_markup_view (*(T2531_default_markup_view *)((char *)option_val + 16))
typedef int T2532_default_markdown_view;
#define default_markdown_view (*(T2532_default_markdown_view *)((char *)option_val + 20))
typedef int T2533_shop_file_view;
#define shop_file_view (*(T2533_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2534_getmsg(int);
#define getmsg (*(T2534_getmsg *)getMsgBlk)
typedef void T2535_insbtv(void *);
#define insbtv (*(T2535_insbtv *)dfaInsert)
typedef long T2536_item_rating_call(int item, int amount);
#define item_rating_call (*(T2536_item_rating_call *)item_rating)
typedef long T2537_lrand(void);
#define lrand (*(T2537_lrand *)_lrand)
typedef int T2538_master_year;
#define master_year (*(T2538_master_year *)((char *)year_key + 4))
typedef void *T2539_note_file;
#define note_file (*(T2539_note_file *)((char *)&linkhd_file + 0))
typedef short T2540_qnpbtv(int);
#define qnpbtv (*(T2540_qnpbtv *)dfaQueryNP)
typedef short T2541_qrybtv(const void *,int,int);
#define qrybtv (*(T2541_qrybtv *)dfaQuery)
typedef void T2542_setbtv(BTVFILE *);
#define setbtv (*(T2542_setbtv *)dfaSetBlk)
typedef int T2543_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2543_shop_price_percent_call *)shop_price_percent)
typedef char* T2544_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2544_signed_two_digits_call *)signed_two_digits)
typedef char * T2545_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2545_room_key_text_call *)room_key_text)
typedef void * T2546_memset_call(void *,int,unsigned);
#define memset_call (*(T2546_memset_call *)memset)
typedef void * T2547_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2547_strncpy_call *)strncpy)
typedef int T2548_toupper_call(int);
#define toupper_call (*(T2548_toupper_call *)toupper)
typedef void * T2549_strcpy_call(void *,const void *);
#define strcpy_call (*(T2549_strcpy_call *)strcpy)
typedef short T2550_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2550_dfa_query_call *)dfaQuery)
typedef void T2551_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2551_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2552_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2552_dfa_set_block_call *)dfaSetBlk)
typedef int T2553_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2553_dfa_absolute_position_call *)dfaAbs)
typedef void T2554_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2554_show_console_status_call *)shocst)
typedef short T2555_same_as_call(const void *,const void *);
#define same_as_call (*(T2555_same_as_call *)sameas)
typedef short T2556_same_in_call(const void *,const void *);
#define same_in_call (*(T2556_same_in_call *)sameto)
typedef char * T2557_format_text_call(const char *,...);
#define format_text_call (*(T2557_format_text_call *)spr)
typedef void T2558_updbtv(void *);
#define updbtv (*(T2558_updbtv *)dfaUpdate)
/*
 * Tells whether the current player is far from the middle of the map: 1 when
 * the first or the second position word is more than 5 away from zero,
 * otherwise the value of far_flag (the callers pass 0, so the result is 0 or
 * 1).
 * Original address: 0x00404A66.
 */

int player_far_from_origin(
                           int far_flag)
{
  
  if (abs(cur_plr->x) > 5 || abs(cur_plr->y) > 5) {
    far_flag = 1;
  }
  return (far_flag);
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

/* 0x00404A9B  find_year_record */
#include "nt_port.h"
#include "messages.h"
extern char text_hashing_error_illegal_member_to_hash_array[];
typedef long T2559_absbtv(void);
#define absbtv (*(T2559_absbtv *)dfaAbs)
typedef char* T2560_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2560_article_for_word_call *)article_for_word)
typedef void T2561_clsbtv(BTVFILE *);
#define clsbtv (*(T2561_clsbtv *)dfaClose)
typedef int T2562_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2562_daily_demo_and_reset *)count_demo_logon)
typedef void T2563_delbtv(void);
#define delbtv (*(T2563_delbtv *)dfaDelete)
typedef short T2564_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2564_dfa_anp *)dfaAcqNPLock)
typedef void T2565_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2565_dfa_gab *)dfaGetAbsLock)
typedef short T2566_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2566_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2567_dfa_open(const char *,short,int);
#define dfa_open (*(T2567_dfa_open *)dfaOpen)
typedef void T2568_dfa_update_v(void *,int);
#define dfa_update_v (*(T2568_dfa_update_v *)dfaUpdateV)
typedef int T2569_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2569_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2570_spell_table_view[64];
#define spell_table_view ((T2570_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2571_empty_utility_text;
#define empty_utility_text ((T2571_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2572_decimal_number_format_view;
#define decimal_number_format_view ((T2572_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2573_unowned_shop_text;
#define unowned_shop_text ((T2573_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2574_item_count_view;
#define item_count_view (*(T2574_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2575_current_player_view;
#define current_player_view (*(T2575_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2576_item_table_view;
#define item_table_view (*(T2576_item_table_view *)((char *)&item_table + 0))
typedef char T2577_shop_key_view;
#define shop_key_view ((T2577_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2578_shop_owner_view;
#define shop_owner_view ((T2578_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2579_shop_markup_view;
#define shop_markup_view (*(T2579_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2580_shop_markdown_view;
#define shop_markdown_view (*(T2580_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2581_default_markup_view;
#define default_markup_view (*(T2581_default_markup_view *)((char *)option_val + 16))
typedef int T2582_default_markdown_view;
#define default_markdown_view (*(T2582_default_markdown_view *)((char *)option_val + 20))
typedef int T2583_shop_file_view;
#define shop_file_view (*(T2583_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2584_getmsg(int);
#define getmsg (*(T2584_getmsg *)getMsgBlk)
typedef void T2585_insbtv(void *);
#define insbtv (*(T2585_insbtv *)dfaInsert)
typedef long T2586_item_rating_call(int item, int amount);
#define item_rating_call (*(T2586_item_rating_call *)item_rating)
typedef long T2587_lrand(void);
#define lrand (*(T2587_lrand *)_lrand)
typedef int T2588_master_year;
#define master_year (*(T2588_master_year *)((char *)year_key + 4))
typedef void *T2589_note_file;
#define note_file (*(T2589_note_file *)((char *)&linkhd_file + 0))
typedef short T2590_qnpbtv(int);
#define qnpbtv (*(T2590_qnpbtv *)dfaQueryNP)
typedef short T2591_qrybtv(const void *,int,int);
#define qrybtv (*(T2591_qrybtv *)dfaQuery)
typedef void T2592_setbtv(BTVFILE *);
#define setbtv (*(T2592_setbtv *)dfaSetBlk)
typedef int T2593_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2593_shop_price_percent_call *)shop_price_percent)
typedef char* T2594_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2594_signed_two_digits_call *)signed_two_digits)
typedef char * T2595_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2595_room_key_text_call *)room_key_text)
typedef void * T2596_memset_call(void *,int,unsigned);
#define memset_call (*(T2596_memset_call *)memset)
typedef void * T2597_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2597_strncpy_call *)strncpy)
typedef int T2598_toupper_call(int);
#define toupper_call (*(T2598_toupper_call *)toupper)
typedef void * T2599_strcpy_call(void *,const void *);
#define strcpy_call (*(T2599_strcpy_call *)strcpy)
typedef short T2600_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2600_dfa_query_call *)dfaQuery)
typedef void T2601_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2601_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2602_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2602_dfa_set_block_call *)dfaSetBlk)
typedef int T2603_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2603_dfa_absolute_position_call *)dfaAbs)
typedef void T2604_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2604_show_console_status_call *)shocst)
typedef short T2605_same_as_call(const void *,const void *);
#define same_as_call (*(T2605_same_as_call *)sameas)
typedef short T2606_same_in_call(const void *,const void *);
#define same_in_call (*(T2606_same_in_call *)sameto)
typedef char * T2607_format_text_call(const char *,...);
#define format_text_call (*(T2607_format_text_call *)spr)
typedef void T2608_updbtv(void *);
#define updbtv (*(T2608_updbtv *)dfaUpdate)
/*
 * Finds the year record of a year (the third position word, 0 to 79). The
 * records are allocated in blocks: year_blocks is the table of far pointers
 * to the blocks, year_block_size the number of records in a block, and the
 * record is the year's number within its block (the division is unsigned). A
 * year outside 0 to 79 is a fatal error ("Hashing Error"): catastro shuts the
 * system down.
 * Original address: 0x00404A9B.
 */
struct mutyear_rec* find_year_record(
                                     int year)
{
  struct mutyear_rec* rec; 

  
  if (year < 0 || year > 79) {
    catastro(text_hashing_error_illegal_member_to_hash_array);
  }
  rec = (struct mutyear_rec*)(year_blocks[(unsigned)year / year_block_size] +
                              (unsigned)year % year_block_size *
                                  sizeof(struct mutyear_rec));
  return (rec);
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

/* 0x00404AE0  find_user_record */
#include "nt_port.h"
#include "messages.h"
typedef long T2609_absbtv(void);
#define absbtv (*(T2609_absbtv *)dfaAbs)
typedef char* T2610_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2610_article_for_word_call *)article_for_word)
typedef void T2611_clsbtv(BTVFILE *);
#define clsbtv (*(T2611_clsbtv *)dfaClose)
typedef int T2612_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2612_daily_demo_and_reset *)count_demo_logon)
typedef void T2613_delbtv(void);
#define delbtv (*(T2613_delbtv *)dfaDelete)
typedef short T2614_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2614_dfa_anp *)dfaAcqNPLock)
typedef void T2615_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2615_dfa_gab *)dfaGetAbsLock)
typedef short T2616_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2616_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2617_dfa_open(const char *,short,int);
#define dfa_open (*(T2617_dfa_open *)dfaOpen)
typedef void T2618_dfa_update_v(void *,int);
#define dfa_update_v (*(T2618_dfa_update_v *)dfaUpdateV)
typedef int T2619_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2619_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2620_spell_table_view[64];
#define spell_table_view ((T2620_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2621_empty_utility_text;
#define empty_utility_text ((T2621_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2622_decimal_number_format_view;
#define decimal_number_format_view ((T2622_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2623_unowned_shop_text;
#define unowned_shop_text ((T2623_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2624_item_count_view;
#define item_count_view (*(T2624_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2625_current_player_view;
#define current_player_view (*(T2625_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2626_item_table_view;
#define item_table_view (*(T2626_item_table_view *)((char *)&item_table + 0))
typedef char T2627_shop_key_view;
#define shop_key_view ((T2627_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2628_shop_owner_view;
#define shop_owner_view ((T2628_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2629_shop_markup_view;
#define shop_markup_view (*(T2629_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2630_shop_markdown_view;
#define shop_markdown_view (*(T2630_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2631_default_markup_view;
#define default_markup_view (*(T2631_default_markup_view *)((char *)option_val + 16))
typedef int T2632_default_markdown_view;
#define default_markdown_view (*(T2632_default_markdown_view *)((char *)option_val + 20))
typedef int T2633_shop_file_view;
#define shop_file_view (*(T2633_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2634_getmsg(int);
#define getmsg (*(T2634_getmsg *)getMsgBlk)
typedef void T2635_insbtv(void *);
#define insbtv (*(T2635_insbtv *)dfaInsert)
typedef long T2636_item_rating_call(int item, int amount);
#define item_rating_call (*(T2636_item_rating_call *)item_rating)
typedef long T2637_lrand(void);
#define lrand (*(T2637_lrand *)_lrand)
typedef int T2638_master_year;
#define master_year (*(T2638_master_year *)((char *)year_key + 4))
typedef void *T2639_note_file;
#define note_file (*(T2639_note_file *)((char *)&linkhd_file + 0))
typedef short T2640_qnpbtv(int);
#define qnpbtv (*(T2640_qnpbtv *)dfaQueryNP)
typedef short T2641_qrybtv(const void *,int,int);
#define qrybtv (*(T2641_qrybtv *)dfaQuery)
typedef void T2642_setbtv(BTVFILE *);
#define setbtv (*(T2642_setbtv *)dfaSetBlk)
typedef int T2643_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2643_shop_price_percent_call *)shop_price_percent)
typedef char* T2644_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2644_signed_two_digits_call *)signed_two_digits)
typedef char * T2645_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2645_room_key_text_call *)room_key_text)
typedef void * T2646_memset_call(void *,int,unsigned);
#define memset_call (*(T2646_memset_call *)memset)
typedef void * T2647_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2647_strncpy_call *)strncpy)
typedef int T2648_toupper_call(int);
#define toupper_call (*(T2648_toupper_call *)toupper)
typedef void * T2649_strcpy_call(void *,const void *);
#define strcpy_call (*(T2649_strcpy_call *)strcpy)
typedef short T2650_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2650_dfa_query_call *)dfaQuery)
typedef void T2651_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2651_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2652_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2652_dfa_set_block_call *)dfaSetBlk)
typedef int T2653_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2653_dfa_absolute_position_call *)dfaAbs)
typedef void T2654_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2654_show_console_status_call *)shocst)
typedef short T2655_same_as_call(const void *,const void *);
#define same_as_call (*(T2655_same_as_call *)sameas)
typedef short T2656_same_in_call(const void *,const void *);
#define same_in_call (*(T2656_same_in_call *)sameto)
typedef char * T2657_format_text_call(const char *,...);
#define format_text_call (*(T2657_format_text_call *)spr)
typedef void T2658_updbtv(void *);
#define updbtv (*(T2658_updbtv *)dfaUpdate)
/*
 * Finds the player record of a user number, a player's or a monster's (the
 * records are allocated in blocks like those of the years: player_blocks is
 * the table of far pointers to the blocks, player_block_size the number of
 * records in a block). A number below 0 or above the highest one (slot_count)
 * gives the record of user 0. The two return statements are the original's:
 * the out-of-range number is a constant in the first.
 * Original address: 0x00404AE0.
 */

struct mutpl_rec* find_user_record(
                                   int unum)
{
  struct mutpl_rec* rec; 

  if (unum < 0 || slot_count + 1 <= unum) {
    return (struct mutpl_rec *)(player_blocks[(unsigned)0 / player_block_size] +
      (unsigned)0 % player_block_size * sizeof(struct mutpl_rec));
  } else {
    rec =
        (struct mutpl_rec*)(player_blocks[(unsigned)unum / player_block_size] +
                            (unsigned)unum % player_block_size *
                                sizeof(struct mutpl_rec));
  }
  return (rec);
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

/* 0x00404B49  credit_playing_users */
#include "nt_port.h"
#include "messages.h"
typedef long T2659_absbtv(void);
#define absbtv (*(T2659_absbtv *)dfaAbs)
typedef char* T2660_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2660_article_for_word_call *)article_for_word)
typedef void T2661_clsbtv(BTVFILE *);
#define clsbtv (*(T2661_clsbtv *)dfaClose)
typedef int T2662_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2662_daily_demo_and_reset *)count_demo_logon)
typedef void T2663_delbtv(void);
#define delbtv (*(T2663_delbtv *)dfaDelete)
typedef short T2664_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2664_dfa_anp *)dfaAcqNPLock)
typedef void T2665_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2665_dfa_gab *)dfaGetAbsLock)
typedef short T2666_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2666_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2667_dfa_open(const char *,short,int);
#define dfa_open (*(T2667_dfa_open *)dfaOpen)
typedef void T2668_dfa_update_v(void *,int);
#define dfa_update_v (*(T2668_dfa_update_v *)dfaUpdateV)
typedef int T2669_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2669_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2670_spell_table_view[64];
#define spell_table_view ((T2670_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2671_empty_utility_text;
#define empty_utility_text ((T2671_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2672_decimal_number_format_view;
#define decimal_number_format_view ((T2672_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2673_unowned_shop_text;
#define unowned_shop_text ((T2673_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2674_item_count_view;
#define item_count_view (*(T2674_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2675_current_player_view;
#define current_player_view (*(T2675_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2676_item_table_view;
#define item_table_view (*(T2676_item_table_view *)((char *)&item_table + 0))
typedef char T2677_shop_key_view;
#define shop_key_view ((T2677_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2678_shop_owner_view;
#define shop_owner_view ((T2678_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2679_shop_markup_view;
#define shop_markup_view (*(T2679_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2680_shop_markdown_view;
#define shop_markdown_view (*(T2680_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2681_default_markup_view;
#define default_markup_view (*(T2681_default_markup_view *)((char *)option_val + 16))
typedef int T2682_default_markdown_view;
#define default_markdown_view (*(T2682_default_markdown_view *)((char *)option_val + 20))
typedef int T2683_shop_file_view;
#define shop_file_view (*(T2683_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2684_getmsg(int);
#define getmsg (*(T2684_getmsg *)getMsgBlk)
typedef void T2685_insbtv(void *);
#define insbtv (*(T2685_insbtv *)dfaInsert)
typedef long T2686_item_rating_call(int item, int amount);
#define item_rating_call (*(T2686_item_rating_call *)item_rating)
typedef long T2687_lrand(void);
#define lrand (*(T2687_lrand *)_lrand)
typedef int T2688_master_year;
#define master_year (*(T2688_master_year *)((char *)year_key + 4))
typedef void *T2689_note_file;
#define note_file (*(T2689_note_file *)((char *)&linkhd_file + 0))
typedef short T2690_qnpbtv(int);
#define qnpbtv (*(T2690_qnpbtv *)dfaQueryNP)
typedef short T2691_qrybtv(const void *,int,int);
#define qrybtv (*(T2691_qrybtv *)dfaQuery)
typedef void T2692_setbtv(BTVFILE *);
#define setbtv (*(T2692_setbtv *)dfaSetBlk)
typedef int T2693_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2693_shop_price_percent_call *)shop_price_percent)
typedef char* T2694_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2694_signed_two_digits_call *)signed_two_digits)
typedef char * T2695_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2695_room_key_text_call *)room_key_text)
typedef void * T2696_memset_call(void *,int,unsigned);
#define memset_call (*(T2696_memset_call *)memset)
typedef void * T2697_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2697_strncpy_call *)strncpy)
typedef int T2698_toupper_call(int);
#define toupper_call (*(T2698_toupper_call *)toupper)
typedef void * T2699_strcpy_call(void *,const void *);
#define strcpy_call (*(T2699_strcpy_call *)strcpy)
typedef short T2700_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2700_dfa_query_call *)dfaQuery)
typedef void T2701_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2701_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2702_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2702_dfa_set_block_call *)dfaSetBlk)
typedef int T2703_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2703_dfa_absolute_position_call *)dfaAbs)
typedef void T2704_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2704_show_console_status_call *)shocst)
typedef short T2705_same_as_call(const void *,const void *);
#define same_as_call (*(T2705_same_as_call *)sameas)
typedef short T2706_same_in_call(const void *,const void *);
#define same_in_call (*(T2706_same_in_call *)sameto)
typedef char * T2707_format_text_call(const char *,...);
#define format_text_call (*(T2707_format_text_call *)spr)
typedef void T2708_updbtv(void *);
#define updbtv (*(T2708_updbtv *)dfaUpdate)
/*
 * Credits the account of every player who is in the game with the amount in
 * option_val[35] (a word of the module's table option_val). Called once by
 * the start-up code of the module, after the other timers are set up.
 * Original address: 0x00404B49.
 */

void credit_playing_users(void)
{
  int i; 

  for (i = 0; i < nterms; i++) {
    
    if (find_user_record(i)->state == 2) {
      curusr(i); dedcrd(option_val[25],0);
    }
  }
  rtkick(60,credit_playing_users);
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

/* 0x00404B90  respawn_monster_as_egg */
#define utility_text_buffer utility_text_buffer__1_54
#include "nt_port.h"
#include "messages.h"
extern char text_satan[];
extern short utility_text_buffer[];
#undef utility_text_buffer
#define aabbtv dfaAcqAbsLock
typedef long T2710_absbtv(void);
#define absbtv (*(T2710_absbtv *)dfaAbs)
typedef char* T2711_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2711_article_for_word_call *)article_for_word)
typedef void T2712_clsbtv(BTVFILE *);
#define clsbtv (*(T2712_clsbtv *)dfaClose)
typedef int T2713_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2713_daily_demo_and_reset *)count_demo_logon)
typedef void T2714_delbtv(void);
#define delbtv (*(T2714_delbtv *)dfaDelete)
typedef short T2715_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2715_dfa_anp *)dfaAcqNPLock)
typedef void T2716_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2716_dfa_gab *)dfaGetAbsLock)
typedef short T2717_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2717_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2718_dfa_open(const char *,short,int);
#define dfa_open (*(T2718_dfa_open *)dfaOpen)
typedef void T2719_dfa_update_v(void *,int);
#define dfa_update_v (*(T2719_dfa_update_v *)dfaUpdateV)
typedef int T2720_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2720_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2721_spell_table_view[64];
#define spell_table_view ((T2721_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2722_empty_utility_text;
#define empty_utility_text ((T2722_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2723_decimal_number_format_view;
#define decimal_number_format_view ((T2723_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2724_unowned_shop_text;
#define unowned_shop_text ((T2724_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2725_item_count_view;
#define item_count_view (*(T2725_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2726_current_player_view;
#define current_player_view (*(T2726_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2727_item_table_view;
#define item_table_view (*(T2727_item_table_view *)((char *)&item_table + 0))
typedef char T2728_shop_key_view;
#define shop_key_view ((T2728_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2729_shop_owner_view;
#define shop_owner_view ((T2729_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2730_shop_markup_view;
#define shop_markup_view (*(T2730_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2731_shop_markdown_view;
#define shop_markdown_view (*(T2731_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2732_default_markup_view;
#define default_markup_view (*(T2732_default_markup_view *)((char *)option_val + 16))
typedef int T2733_default_markdown_view;
#define default_markdown_view (*(T2733_default_markdown_view *)((char *)option_val + 20))
typedef int T2734_shop_file_view;
#define shop_file_view (*(T2734_shop_file_view *)((char *)&shop_file + 0))
typedef short T2735_utility_text_buffer;
#define utility_text_buffer ((T2735_utility_text_buffer *)((char *)year_key + 0))
typedef char * T2736_getmsg(int);
#define getmsg (*(T2736_getmsg *)getMsgBlk)
typedef void T2737_insbtv(void *);
#define insbtv (*(T2737_insbtv *)dfaInsert)
typedef long T2738_item_rating_call(int item, int amount);
#define item_rating_call (*(T2738_item_rating_call *)item_rating)
typedef long T2739_lrand(void);
#define lrand (*(T2739_lrand *)_lrand)
typedef int T2740_master_year;
#define master_year (*(T2740_master_year *)((char *)year_key + 4))
typedef void *T2741_note_file;
#define note_file (*(T2741_note_file *)((char *)&linkhd_file + 0))
typedef short T2742_qnpbtv(int);
#define qnpbtv (*(T2742_qnpbtv *)dfaQueryNP)
typedef short T2743_qrybtv(const void *,int,int);
#define qrybtv (*(T2743_qrybtv *)dfaQuery)
typedef void T2744_setbtv(BTVFILE *);
#define setbtv (*(T2744_setbtv *)dfaSetBlk)
typedef int T2745_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2745_shop_price_percent_call *)shop_price_percent)
typedef char* T2746_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2746_signed_two_digits_call *)signed_two_digits)
typedef char * T2747_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2747_room_key_text_call *)room_key_text)
typedef void * T2748_memset_call(void *,int,unsigned);
#define memset_call (*(T2748_memset_call *)memset)
typedef void * T2749_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2749_strncpy_call *)strncpy)
typedef int T2750_toupper_call(int);
#define toupper_call (*(T2750_toupper_call *)toupper)
typedef void * T2751_strcpy_call(void *,const void *);
#define strcpy_call (*(T2751_strcpy_call *)strcpy)
typedef short T2752_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2752_dfa_query_call *)dfaQuery)
typedef void T2753_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2753_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2754_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2754_dfa_set_block_call *)dfaSetBlk)
typedef int T2755_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2755_dfa_absolute_position_call *)dfaAbs)
typedef void T2756_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2756_show_console_status_call *)shocst)
typedef short T2757_same_as_call(const void *,const void *);
#define same_as_call (*(T2757_same_as_call *)sameas)
typedef short T2758_same_in_call(const void *,const void *);
#define same_in_call (*(T2758_same_in_call *)sameto)
typedef char * T2759_format_text_call(const char *,...);
#define format_text_call (*(T2759_format_text_call *)spr)
typedef void T2760_updbtv(void *);
#define updbtv (*(T2760_updbtv *)dfaUpdate)
/*
 * Brings a dead monster back as an egg. The death handler calls it for a
 * monster (a user number above line_count). The part of the monster's name
 * before its last dash is its kind: when the monster is of a high level
 * (above 78) the record of that kind in MJWMUTM.DAT is updated, 4 points at
 * +0x52 for "Satan", and a counter at +0x7A counts the births and gives one
 * point at +0x52 after four of them (the kind grows stronger).
 * Original address: 0x00404B90.
 */
void respawn_monster_as_egg(          
                            int unum)
{
  struct mutm_rec* mon;  
  char* cp;              
  char xs[4];            
  char ys[4];            
  long pos;              
  int cnt;               
  struct mutpl_rec* plr; 
  char name[20];         
  int i;

  plr = find_user_record(unum);
  remove_from_attack_list(unum);
  setbtv(monster_file);
  
  if (plr->level > 78) {
    mon = (struct mutm_rec*)alcmem(sizeof(struct mutm_rec));
    cp = plr->key0 + strlen(plr->key0) - 1;
    while (*cp != '\0') {
      if (*cp == '-') {
        *cp = '\0';
        stzcpy(name, plr->key0, 20);
        if (obtbtv(mon, name, 1, 5)) {
          
          if (sameas(name, text_satan)) {
            mon->level += 4;
          }
          
          mon->births++;
          if (mon->births > 3 || sameas(name, text_satan)) {
            mon->births = 0;
            mon->level++;
            updbtv(mon);
            galfree(mon);
            break;
          } else {
            updbtv(mon);
            galfree(mon);
            break;
          }
        }
      }
      cp--;
    }
  }
  
  setbtv(room_file);
  gabbtv(NULL, absbtv(), 0);
  pos = absbtv();
  utility_text_buffer[0] = plr->year;
  utility_text_buffer[1] = random_below(first_room_key[utility_text_buffer[0]]);
  obtbtv(&room_buf, utility_text_buffer, 3, 5);
  
  xs[0] = room_buf.key0[0];
  xs[1] = room_buf.key0[1];
  xs[2] = room_buf.key0[2];
  xs[3] = 0;
  ys[0] = room_buf.key0[3];
  ys[1] = room_buf.key0[4];
  ys[2] = room_buf.key0[5];
  ys[3] = 0;
  
  plr->x = atol(xs);
  plr->y = atol(ys);
  
  cnt = find_year_record(plr->year)->count;
  for (i = 0; i < cnt; i++) {
    if (find_year_record(plr->year)->users[i] == unum) {
      break;
    }
  }
  find_year_record(plr->year)->xs[i] = plr->x;
  find_year_record(plr->year)->ys[i] = plr->y;
  
  aabbtv(&room_buf, pos, 0, 0);
  plr->state = -5;
  plr->poison = 2;
  show_red_message(DUSTF);
  broadcast_to_room(room_key_text(plr->x, plr->y, plr->year), -1, -1, 0);
}
#undef aabbtv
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

/* 0x00404DF9  monster_hatch_timer */
#include "nt_port.h"
#include "messages.h"
typedef long T2761_absbtv(void);
#define absbtv (*(T2761_absbtv *)dfaAbs)
typedef char* T2762_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2762_article_for_word_call *)article_for_word)
typedef void T2763_clsbtv(BTVFILE *);
#define clsbtv (*(T2763_clsbtv *)dfaClose)
typedef int T2764_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2764_daily_demo_and_reset *)count_demo_logon)
typedef void T2765_delbtv(void);
#define delbtv (*(T2765_delbtv *)dfaDelete)
typedef short T2766_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2766_dfa_anp *)dfaAcqNPLock)
typedef void T2767_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2767_dfa_gab *)dfaGetAbsLock)
typedef short T2768_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2768_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2769_dfa_open(const char *,short,int);
#define dfa_open (*(T2769_dfa_open *)dfaOpen)
typedef void T2770_dfa_update_v(void *,int);
#define dfa_update_v (*(T2770_dfa_update_v *)dfaUpdateV)
typedef int T2771_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2771_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2772_spell_table_view[64];
#define spell_table_view ((T2772_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2773_empty_utility_text;
#define empty_utility_text ((T2773_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2774_decimal_number_format_view;
#define decimal_number_format_view ((T2774_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2775_unowned_shop_text;
#define unowned_shop_text ((T2775_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2776_item_count_view;
#define item_count_view (*(T2776_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2777_current_player_view;
#define current_player_view (*(T2777_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2778_item_table_view;
#define item_table_view (*(T2778_item_table_view *)((char *)&item_table + 0))
typedef char T2779_shop_key_view;
#define shop_key_view ((T2779_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2780_shop_owner_view;
#define shop_owner_view ((T2780_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2781_shop_markup_view;
#define shop_markup_view (*(T2781_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2782_shop_markdown_view;
#define shop_markdown_view (*(T2782_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2783_default_markup_view;
#define default_markup_view (*(T2783_default_markup_view *)((char *)option_val + 16))
typedef int T2784_default_markdown_view;
#define default_markdown_view (*(T2784_default_markdown_view *)((char *)option_val + 20))
typedef int T2785_shop_file_view;
#define shop_file_view (*(T2785_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2786_getmsg(int);
#define getmsg (*(T2786_getmsg *)getMsgBlk)
typedef void T2787_insbtv(void *);
#define insbtv (*(T2787_insbtv *)dfaInsert)
typedef long T2788_item_rating_call(int item, int amount);
#define item_rating_call (*(T2788_item_rating_call *)item_rating)
typedef long T2789_lrand(void);
#define lrand (*(T2789_lrand *)_lrand)
typedef int T2790_master_year;
#define master_year (*(T2790_master_year *)((char *)year_key + 4))
typedef void *T2791_note_file;
#define note_file (*(T2791_note_file *)((char *)&linkhd_file + 0))
typedef short T2792_qnpbtv(int);
#define qnpbtv (*(T2792_qnpbtv *)dfaQueryNP)
typedef short T2793_qrybtv(const void *,int,int);
#define qrybtv (*(T2793_qrybtv *)dfaQuery)
typedef void T2794_setbtv(BTVFILE *);
#define setbtv (*(T2794_setbtv *)dfaSetBlk)
typedef int T2795_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2795_shop_price_percent_call *)shop_price_percent)
typedef char* T2796_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2796_signed_two_digits_call *)signed_two_digits)
typedef char * T2797_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2797_room_key_text_call *)room_key_text)
typedef void * T2798_memset_call(void *,int,unsigned);
#define memset_call (*(T2798_memset_call *)memset)
typedef void * T2799_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2799_strncpy_call *)strncpy)
typedef int T2800_toupper_call(int);
#define toupper_call (*(T2800_toupper_call *)toupper)
typedef void * T2801_strcpy_call(void *,const void *);
#define strcpy_call (*(T2801_strcpy_call *)strcpy)
typedef short T2802_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2802_dfa_query_call *)dfaQuery)
typedef void T2803_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2803_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2804_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2804_dfa_set_block_call *)dfaSetBlk)
typedef int T2805_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2805_dfa_absolute_position_call *)dfaAbs)
typedef void T2806_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2806_show_console_status_call *)shocst)
typedef short T2807_same_as_call(const void *,const void *);
#define same_as_call (*(T2807_same_as_call *)sameas)
typedef short T2808_same_in_call(const void *,const void *);
#define same_in_call (*(T2808_same_in_call *)sameto)
typedef char * T2809_format_text_call(const char *,...);
#define format_text_call (*(T2809_format_text_call *)spr)
typedef void T2810_updbtv(void *);
#define updbtv (*(T2810_updbtv *)dfaUpdate)
/*
 * The timer (every second) that hatches the eggs of respawn_monster_as_egg
 * and moves the monsters. Each second it looks at the next slice of a hundred
 * user numbers counted from nterms, the first number that is not a line
 * (hatch_slice counts the slices from 1; the last slice ends at slot_count
 * and the count starts again). A user in state -5 (an egg) has the countdown
 * lowered and at 0 the state becomes -4 and the room is told that an egg is
 * hatching; a user in state -4 (a hatched monster) is handed to hatch_monster
 * together with the key of its room, which moves and fights.
 * Original address: 0x00404DF9.
 */

void monster_hatch_timer(void)
{
  struct mutpl_rec* plr; 
  int wrapped;           
  int lo, hi, i;         

  
  wrapped = 0;
  lo = hatch_slice * 100 - 100;
  hi = hatch_slice * 100;
  lo = lo + nterms;
  hi = hi + nterms;
  
  if (slot_count < hi) {
    hi = slot_count;
    lo = hi - 100;
    if (nterms > lo) {
      lo = nterms;
    }
    wrapped = 1;
  }
  for (i = lo; i < hi; i++) {
    plr = find_user_record(i);
    
    if (plr->state == -5) {
      plr->poison--;
      if (plr->poison == 0) {
        plr->state = -4;
        show_red_message(HATCHN);
        broadcast_to_room(room_key_text(plr->x, plr->y, plr->year), -1, -1, 0);
      }
    }
    
    else if (plr->state == -4) {
      hatch_monster(room_key_text(plr->x, plr->y, plr->year), i);
    }
  }
  
  hatch_slice++;
  if (wrapped) {
    hatch_slice = 1;
  }
  rtkick(1, monster_hatch_timer);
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

/* 0x00404F18  reserve_year_list_slot */
#include "nt_port.h"
#include "messages.h"
typedef long T2811_absbtv(void);
#define absbtv (*(T2811_absbtv *)dfaAbs)
typedef char* T2812_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2812_article_for_word_call *)article_for_word)
typedef void T2813_clsbtv(BTVFILE *);
#define clsbtv (*(T2813_clsbtv *)dfaClose)
typedef int T2814_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2814_daily_demo_and_reset *)count_demo_logon)
typedef void T2815_delbtv(void);
#define delbtv (*(T2815_delbtv *)dfaDelete)
typedef short T2816_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2816_dfa_anp *)dfaAcqNPLock)
typedef void T2817_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2817_dfa_gab *)dfaGetAbsLock)
typedef short T2818_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2818_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2819_dfa_open(const char *,short,int);
#define dfa_open (*(T2819_dfa_open *)dfaOpen)
typedef void T2820_dfa_update_v(void *,int);
#define dfa_update_v (*(T2820_dfa_update_v *)dfaUpdateV)
typedef int T2821_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2821_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2822_spell_table_view[64];
#define spell_table_view ((T2822_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2823_empty_utility_text;
#define empty_utility_text ((T2823_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2824_decimal_number_format_view;
#define decimal_number_format_view ((T2824_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2825_unowned_shop_text;
#define unowned_shop_text ((T2825_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2826_item_count_view;
#define item_count_view (*(T2826_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2827_current_player_view;
#define current_player_view (*(T2827_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2828_item_table_view;
#define item_table_view (*(T2828_item_table_view *)((char *)&item_table + 0))
typedef char T2829_shop_key_view;
#define shop_key_view ((T2829_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2830_shop_owner_view;
#define shop_owner_view ((T2830_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2831_shop_markup_view;
#define shop_markup_view (*(T2831_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2832_shop_markdown_view;
#define shop_markdown_view (*(T2832_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2833_default_markup_view;
#define default_markup_view (*(T2833_default_markup_view *)((char *)option_val + 16))
typedef int T2834_default_markdown_view;
#define default_markdown_view (*(T2834_default_markdown_view *)((char *)option_val + 20))
typedef int T2835_shop_file_view;
#define shop_file_view (*(T2835_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2836_getmsg(int);
#define getmsg (*(T2836_getmsg *)getMsgBlk)
typedef void T2837_insbtv(void *);
#define insbtv (*(T2837_insbtv *)dfaInsert)
typedef long T2838_item_rating_call(int item, int amount);
#define item_rating_call (*(T2838_item_rating_call *)item_rating)
typedef long T2839_lrand(void);
#define lrand (*(T2839_lrand *)_lrand)
typedef int T2840_master_year;
#define master_year (*(T2840_master_year *)((char *)year_key + 4))
typedef void *T2841_note_file;
#define note_file (*(T2841_note_file *)((char *)&linkhd_file + 0))
typedef short T2842_qnpbtv(int);
#define qnpbtv (*(T2842_qnpbtv *)dfaQueryNP)
typedef short T2843_qrybtv(const void *,int,int);
#define qrybtv (*(T2843_qrybtv *)dfaQuery)
typedef void T2844_setbtv(BTVFILE *);
#define setbtv (*(T2844_setbtv *)dfaSetBlk)
typedef int T2845_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2845_shop_price_percent_call *)shop_price_percent)
typedef char* T2846_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2846_signed_two_digits_call *)signed_two_digits)
typedef char * T2847_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2847_room_key_text_call *)room_key_text)
typedef void * T2848_memset_call(void *,int,unsigned);
#define memset_call (*(T2848_memset_call *)memset)
typedef void * T2849_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2849_strncpy_call *)strncpy)
typedef int T2850_toupper_call(int);
#define toupper_call (*(T2850_toupper_call *)toupper)
typedef void * T2851_strcpy_call(void *,const void *);
#define strcpy_call (*(T2851_strcpy_call *)strcpy)
typedef short T2852_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2852_dfa_query_call *)dfaQuery)
typedef void T2853_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2853_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2854_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2854_dfa_set_block_call *)dfaSetBlk)
typedef int T2855_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2855_dfa_absolute_position_call *)dfaAbs)
typedef void T2856_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2856_show_console_status_call *)shocst)
typedef short T2857_same_as_call(const void *,const void *);
#define same_as_call (*(T2857_same_as_call *)sameas)
typedef short T2858_same_in_call(const void *,const void *);
#define same_in_call (*(T2858_same_in_call *)sameto)
typedef char * T2859_format_text_call(const char *,...);
#define format_text_call (*(T2859_format_text_call *)spr)
typedef void T2860_updbtv(void *);
#define updbtv (*(T2860_updbtv *)dfaUpdate)
/*
 * Reserves the next free place in the list of players of a year and returns
 * its index, from 0. The caller fills the place in (the two position words
 * and the user number, as respawn_monster_as_egg does).
 * Original address: 0x00404F18.
 */

int reserve_year_list_slot(          
                           int year)
{
  
  find_year_record(year)->count++;
  return (find_year_record(year)->count - 1);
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

/* 0x00404F3D  remove_from_year_list */
#include "nt_port.h"
#include "messages.h"
typedef long T2861_absbtv(void);
#define absbtv (*(T2861_absbtv *)dfaAbs)
typedef char* T2862_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2862_article_for_word_call *)article_for_word)
typedef void T2863_clsbtv(BTVFILE *);
#define clsbtv (*(T2863_clsbtv *)dfaClose)
typedef int T2864_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2864_daily_demo_and_reset *)count_demo_logon)
typedef void T2865_delbtv(void);
#define delbtv (*(T2865_delbtv *)dfaDelete)
typedef short T2866_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2866_dfa_anp *)dfaAcqNPLock)
typedef void T2867_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2867_dfa_gab *)dfaGetAbsLock)
typedef short T2868_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2868_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2869_dfa_open(const char *,short,int);
#define dfa_open (*(T2869_dfa_open *)dfaOpen)
typedef void T2870_dfa_update_v(void *,int);
#define dfa_update_v (*(T2870_dfa_update_v *)dfaUpdateV)
typedef int T2871_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2871_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2872_spell_table_view[64];
#define spell_table_view ((T2872_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2873_empty_utility_text;
#define empty_utility_text ((T2873_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2874_decimal_number_format_view;
#define decimal_number_format_view ((T2874_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2875_unowned_shop_text;
#define unowned_shop_text ((T2875_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2876_item_count_view;
#define item_count_view (*(T2876_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2877_current_player_view;
#define current_player_view (*(T2877_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2878_item_table_view;
#define item_table_view (*(T2878_item_table_view *)((char *)&item_table + 0))
typedef char T2879_shop_key_view;
#define shop_key_view ((T2879_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2880_shop_owner_view;
#define shop_owner_view ((T2880_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2881_shop_markup_view;
#define shop_markup_view (*(T2881_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2882_shop_markdown_view;
#define shop_markdown_view (*(T2882_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2883_default_markup_view;
#define default_markup_view (*(T2883_default_markup_view *)((char *)option_val + 16))
typedef int T2884_default_markdown_view;
#define default_markdown_view (*(T2884_default_markdown_view *)((char *)option_val + 20))
typedef int T2885_shop_file_view;
#define shop_file_view (*(T2885_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2886_getmsg(int);
#define getmsg (*(T2886_getmsg *)getMsgBlk)
typedef void T2887_insbtv(void *);
#define insbtv (*(T2887_insbtv *)dfaInsert)
typedef long T2888_item_rating_call(int item, int amount);
#define item_rating_call (*(T2888_item_rating_call *)item_rating)
typedef long T2889_lrand(void);
#define lrand (*(T2889_lrand *)_lrand)
typedef int T2890_master_year;
#define master_year (*(T2890_master_year *)((char *)year_key + 4))
typedef void *T2891_note_file;
#define note_file (*(T2891_note_file *)((char *)&linkhd_file + 0))
typedef short T2892_qnpbtv(int);
#define qnpbtv (*(T2892_qnpbtv *)dfaQueryNP)
typedef short T2893_qrybtv(const void *,int,int);
#define qrybtv (*(T2893_qrybtv *)dfaQuery)
typedef void T2894_setbtv(BTVFILE *);
#define setbtv (*(T2894_setbtv *)dfaSetBlk)
typedef int T2895_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2895_shop_price_percent_call *)shop_price_percent)
typedef char* T2896_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2896_signed_two_digits_call *)signed_two_digits)
typedef char * T2897_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2897_room_key_text_call *)room_key_text)
typedef void * T2898_memset_call(void *,int,unsigned);
#define memset_call (*(T2898_memset_call *)memset)
typedef void * T2899_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2899_strncpy_call *)strncpy)
typedef int T2900_toupper_call(int);
#define toupper_call (*(T2900_toupper_call *)toupper)
typedef void * T2901_strcpy_call(void *,const void *);
#define strcpy_call (*(T2901_strcpy_call *)strcpy)
typedef short T2902_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2902_dfa_query_call *)dfaQuery)
typedef void T2903_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2903_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2904_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2904_dfa_set_block_call *)dfaSetBlk)
typedef int T2905_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2905_dfa_absolute_position_call *)dfaAbs)
typedef void T2906_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2906_show_console_status_call *)shocst)
typedef short T2907_same_as_call(const void *,const void *);
#define same_as_call (*(T2907_same_as_call *)sameas)
typedef short T2908_same_in_call(const void *,const void *);
#define same_in_call (*(T2908_same_in_call *)sameto)
typedef char * T2909_format_text_call(const char *,...);
#define format_text_call (*(T2909_format_text_call *)spr)
typedef void T2910_updbtv(void *);
#define updbtv (*(T2910_updbtv *)dfaUpdate)
/*
 * Takes a user out of the list of the players of his year : the last entry is
 * copied over the user's and the count goes down by one. A user who is not in
 * the list changes nothing.
 * Original address: 0x00404F3D.
 */

void remove_from_year_list(          
                           int unum)
{
  int year; 
  int cnt;  
  int i;    

  
  year = find_user_record(unum)->year;
  cnt = find_year_record(year)->count;
  for (i = 0; i < cnt; i++) {
    if (find_year_record(year)->users[i] == unum) {
      break;
    }
  }
  
  if (i != cnt) {
    find_year_record(year)->xs[i] =
        find_year_record(year)->xs[find_year_record(year)->count - 1];
    find_year_record(year)->ys[i] =
        find_year_record(year)->ys[find_year_record(year)->count - 1];
    find_year_record(year)->users[i] =
        find_year_record(year)->users[find_year_record(year)->count - 1];
    find_year_record(year)->count--;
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

/* 0x00405009  add_to_attack_list */
#include "nt_port.h"
#include "messages.h"
typedef long T2911_absbtv(void);
#define absbtv (*(T2911_absbtv *)dfaAbs)
typedef char* T2912_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2912_article_for_word_call *)article_for_word)
typedef void T2913_clsbtv(BTVFILE *);
#define clsbtv (*(T2913_clsbtv *)dfaClose)
typedef int T2914_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2914_daily_demo_and_reset *)count_demo_logon)
typedef void T2915_delbtv(void);
#define delbtv (*(T2915_delbtv *)dfaDelete)
typedef short T2916_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2916_dfa_anp *)dfaAcqNPLock)
typedef void T2917_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2917_dfa_gab *)dfaGetAbsLock)
typedef short T2918_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2918_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2919_dfa_open(const char *,short,int);
#define dfa_open (*(T2919_dfa_open *)dfaOpen)
typedef void T2920_dfa_update_v(void *,int);
#define dfa_update_v (*(T2920_dfa_update_v *)dfaUpdateV)
typedef int T2921_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2921_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2922_spell_table_view[64];
#define spell_table_view ((T2922_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2923_empty_utility_text;
#define empty_utility_text ((T2923_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2924_decimal_number_format_view;
#define decimal_number_format_view ((T2924_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2925_unowned_shop_text;
#define unowned_shop_text ((T2925_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2926_item_count_view;
#define item_count_view (*(T2926_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2927_current_player_view;
#define current_player_view (*(T2927_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2928_item_table_view;
#define item_table_view (*(T2928_item_table_view *)((char *)&item_table + 0))
typedef char T2929_shop_key_view;
#define shop_key_view ((T2929_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2930_shop_owner_view;
#define shop_owner_view ((T2930_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2931_shop_markup_view;
#define shop_markup_view (*(T2931_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2932_shop_markdown_view;
#define shop_markdown_view (*(T2932_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2933_default_markup_view;
#define default_markup_view (*(T2933_default_markup_view *)((char *)option_val + 16))
typedef int T2934_default_markdown_view;
#define default_markdown_view (*(T2934_default_markdown_view *)((char *)option_val + 20))
typedef int T2935_shop_file_view;
#define shop_file_view (*(T2935_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2936_getmsg(int);
#define getmsg (*(T2936_getmsg *)getMsgBlk)
typedef void T2937_insbtv(void *);
#define insbtv (*(T2937_insbtv *)dfaInsert)
typedef long T2938_item_rating_call(int item, int amount);
#define item_rating_call (*(T2938_item_rating_call *)item_rating)
typedef long T2939_lrand(void);
#define lrand (*(T2939_lrand *)_lrand)
typedef int T2940_master_year;
#define master_year (*(T2940_master_year *)((char *)year_key + 4))
typedef void *T2941_note_file;
#define note_file (*(T2941_note_file *)((char *)&linkhd_file + 0))
typedef short T2942_qnpbtv(int);
#define qnpbtv (*(T2942_qnpbtv *)dfaQueryNP)
typedef short T2943_qrybtv(const void *,int,int);
#define qrybtv (*(T2943_qrybtv *)dfaQuery)
typedef void T2944_setbtv(BTVFILE *);
#define setbtv (*(T2944_setbtv *)dfaSetBlk)
typedef int T2945_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2945_shop_price_percent_call *)shop_price_percent)
typedef char* T2946_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2946_signed_two_digits_call *)signed_two_digits)
typedef char * T2947_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2947_room_key_text_call *)room_key_text)
typedef void * T2948_memset_call(void *,int,unsigned);
#define memset_call (*(T2948_memset_call *)memset)
typedef void * T2949_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2949_strncpy_call *)strncpy)
typedef int T2950_toupper_call(int);
#define toupper_call (*(T2950_toupper_call *)toupper)
typedef void * T2951_strcpy_call(void *,const void *);
#define strcpy_call (*(T2951_strcpy_call *)strcpy)
typedef short T2952_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T2952_dfa_query_call *)dfaQuery)
typedef void T2953_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T2953_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T2954_dfa_set_block_call(int);
#define dfa_set_block_call (*(T2954_dfa_set_block_call *)dfaSetBlk)
typedef int T2955_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T2955_dfa_absolute_position_call *)dfaAbs)
typedef void T2956_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T2956_show_console_status_call *)shocst)
typedef short T2957_same_as_call(const void *,const void *);
#define same_as_call (*(T2957_same_as_call *)sameas)
typedef short T2958_same_in_call(const void *,const void *);
#define same_in_call (*(T2958_same_in_call *)sameto)
typedef char * T2959_format_text_call(const char *,...);
#define format_text_call (*(T2959_format_text_call *)spr)
typedef void T2960_updbtv(void *);
#define updbtv (*(T2960_updbtv *)dfaUpdate)
/*
 * Adds a monster to the list of the monsters that are attacking someone (the
 * array attack_list and its count attack_count), if it is not in it already.
 * Only user numbers from nterms up (the monsters) are put in the list; the
 * combat code calls this when it sets the target of a monster.
 * Original address: 0x00405009.
 */

void add_to_attack_list(          
                        int unum)
{
  int i;
  int user = unum;
  int *count = &attack_count;
  int *list;

  
  if (nterms <= user) {
    for (i = 0; (*count) > i; i++) {
      if (attack_list[i] == user) {
        return;
      }
    }
    list = attack_list;
    list[(*count)] = user;
    (*count)++;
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

/* 0x00405041  remove_from_attack_list */
#include "nt_port.h"
#include "messages.h"
typedef long T2961_absbtv(void);
#define absbtv (*(T2961_absbtv *)dfaAbs)
typedef char* T2962_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T2962_article_for_word_call *)article_for_word)
typedef void T2963_clsbtv(BTVFILE *);
#define clsbtv (*(T2963_clsbtv *)dfaClose)
typedef int T2964_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T2964_daily_demo_and_reset *)count_demo_logon)
typedef void T2965_delbtv(void);
#define delbtv (*(T2965_delbtv *)dfaDelete)
typedef short T2966_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T2966_dfa_anp *)dfaAcqNPLock)
typedef void T2967_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T2967_dfa_gab *)dfaGetAbsLock)
typedef short T2968_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T2968_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T2969_dfa_open(const char *,short,int);
#define dfa_open (*(T2969_dfa_open *)dfaOpen)
typedef void T2970_dfa_update_v(void *,int);
#define dfa_update_v (*(T2970_dfa_update_v *)dfaUpdateV)
typedef int T2971_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T2971_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T2972_spell_table_view[64];
#define spell_table_view ((T2972_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T2973_empty_utility_text;
#define empty_utility_text ((T2973_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T2974_decimal_number_format_view;
#define decimal_number_format_view ((T2974_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T2975_unowned_shop_text;
#define unowned_shop_text ((T2975_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T2976_item_count_view;
#define item_count_view (*(T2976_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T2977_current_player_view;
#define current_player_view (*(T2977_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T2978_item_table_view;
#define item_table_view (*(T2978_item_table_view *)((char *)&item_table + 0))
typedef char T2979_shop_key_view;
#define shop_key_view ((T2979_shop_key_view *)((char *)&shop_buf + 0))
typedef char T2980_shop_owner_view;
#define shop_owner_view ((T2980_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T2981_shop_markup_view;
#define shop_markup_view (*(T2981_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T2982_shop_markdown_view;
#define shop_markdown_view (*(T2982_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T2983_default_markup_view;
#define default_markup_view (*(T2983_default_markup_view *)((char *)option_val + 16))
typedef int T2984_default_markdown_view;
#define default_markdown_view (*(T2984_default_markdown_view *)((char *)option_val + 20))
typedef int T2985_shop_file_view;
#define shop_file_view (*(T2985_shop_file_view *)((char *)&shop_file + 0))
typedef char * T2986_getmsg(int);
#define getmsg (*(T2986_getmsg *)getMsgBlk)
typedef void T2987_insbtv(void *);
#define insbtv (*(T2987_insbtv *)dfaInsert)
typedef long T2988_item_rating_call(int item, int amount);
#define item_rating_call (*(T2988_item_rating_call *)item_rating)
typedef long T2989_lrand(void);
#define lrand (*(T2989_lrand *)_lrand)
typedef int T2990_master_year;
#define master_year (*(T2990_master_year *)((char *)year_key + 4))
typedef void *T2991_note_file;
#define note_file (*(T2991_note_file *)((char *)&linkhd_file + 0))
typedef short T2992_qnpbtv(int);
#define qnpbtv (*(T2992_qnpbtv *)dfaQueryNP)
typedef short T2993_qrybtv(const void *,int,int);
#define qrybtv (*(T2993_qrybtv *)dfaQuery)
typedef void T2994_setbtv(BTVFILE *);
#define setbtv (*(T2994_setbtv *)dfaSetBlk)
typedef int T2995_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T2995_shop_price_percent_call *)shop_price_percent)
typedef char* T2996_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T2996_signed_two_digits_call *)signed_two_digits)
typedef char * T2997_room_key_text_call(int,int,int);
#define room_key_text_call (*(T2997_room_key_text_call *)room_key_text)
typedef void * T2998_memset_call(void *,int,unsigned);
#define memset_call (*(T2998_memset_call *)memset)
typedef void * T2999_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T2999_strncpy_call *)strncpy)
typedef int T3000_toupper_call(int);
#define toupper_call (*(T3000_toupper_call *)toupper)
typedef void * T3001_strcpy_call(void *,const void *);
#define strcpy_call (*(T3001_strcpy_call *)strcpy)
typedef short T3002_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T3002_dfa_query_call *)dfaQuery)
typedef void T3003_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T3003_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T3004_dfa_set_block_call(int);
#define dfa_set_block_call (*(T3004_dfa_set_block_call *)dfaSetBlk)
typedef int T3005_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T3005_dfa_absolute_position_call *)dfaAbs)
typedef void T3006_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T3006_show_console_status_call *)shocst)
typedef short T3007_same_as_call(const void *,const void *);
#define same_as_call (*(T3007_same_as_call *)sameas)
typedef short T3008_same_in_call(const void *,const void *);
#define same_in_call (*(T3008_same_in_call *)sameto)
typedef char * T3009_format_text_call(const char *,...);
#define format_text_call (*(T3009_format_text_call *)spr)
typedef void T3010_updbtv(void *);
#define updbtv (*(T3010_updbtv *)dfaUpdate)
/*
 * Takes a user out of the attack list attack_list: the last entry is copied
 * over his and the count goes down. Nothing happens when he is not in the
 * list.
 * Original address: 0x00405041.
 */

void remove_from_attack_list(
                                    int unum)
{
  int i;

  for (i = 0; attack_count > i; i++) {
    if (attack_list[i] == unum) {
      attack_list[i] = attack_list[attack_count - 1];
      attack_count--;
      return;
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

/* 0x00405078  remove_user_from_lists */
#include "nt_port.h"
#include "messages.h"
typedef long T3011_absbtv(void);
#define absbtv (*(T3011_absbtv *)dfaAbs)
typedef char* T3012_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T3012_article_for_word_call *)article_for_word)
typedef void T3013_clsbtv(BTVFILE *);
#define clsbtv (*(T3013_clsbtv *)dfaClose)
typedef int T3014_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T3014_daily_demo_and_reset *)count_demo_logon)
typedef void T3015_delbtv(void);
#define delbtv (*(T3015_delbtv *)dfaDelete)
typedef short T3016_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T3016_dfa_anp *)dfaAcqNPLock)
typedef void T3017_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T3017_dfa_gab *)dfaGetAbsLock)
typedef short T3018_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T3018_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T3019_dfa_open(const char *,short,int);
#define dfa_open (*(T3019_dfa_open *)dfaOpen)
typedef void T3020_dfa_update_v(void *,int);
#define dfa_update_v (*(T3020_dfa_update_v *)dfaUpdateV)
typedef int T3021_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T3021_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T3022_spell_table_view[64];
#define spell_table_view ((T3022_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T3023_empty_utility_text;
#define empty_utility_text ((T3023_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T3024_decimal_number_format_view;
#define decimal_number_format_view ((T3024_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T3025_unowned_shop_text;
#define unowned_shop_text ((T3025_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T3026_item_count_view;
#define item_count_view (*(T3026_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T3027_current_player_view;
#define current_player_view (*(T3027_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T3028_item_table_view;
#define item_table_view (*(T3028_item_table_view *)((char *)&item_table + 0))
typedef char T3029_shop_key_view;
#define shop_key_view ((T3029_shop_key_view *)((char *)&shop_buf + 0))
typedef char T3030_shop_owner_view;
#define shop_owner_view ((T3030_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T3031_shop_markup_view;
#define shop_markup_view (*(T3031_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T3032_shop_markdown_view;
#define shop_markdown_view (*(T3032_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T3033_default_markup_view;
#define default_markup_view (*(T3033_default_markup_view *)((char *)option_val + 16))
typedef int T3034_default_markdown_view;
#define default_markdown_view (*(T3034_default_markdown_view *)((char *)option_val + 20))
typedef int T3035_shop_file_view;
#define shop_file_view (*(T3035_shop_file_view *)((char *)&shop_file + 0))
typedef char * T3036_getmsg(int);
#define getmsg (*(T3036_getmsg *)getMsgBlk)
typedef void T3037_insbtv(void *);
#define insbtv (*(T3037_insbtv *)dfaInsert)
typedef long T3038_item_rating_call(int item, int amount);
#define item_rating_call (*(T3038_item_rating_call *)item_rating)
typedef long T3039_lrand(void);
#define lrand (*(T3039_lrand *)_lrand)
typedef int T3040_master_year;
#define master_year (*(T3040_master_year *)((char *)year_key + 4))
typedef void *T3041_note_file;
#define note_file (*(T3041_note_file *)((char *)&linkhd_file + 0))
typedef short T3042_qnpbtv(int);
#define qnpbtv (*(T3042_qnpbtv *)dfaQueryNP)
typedef short T3043_qrybtv(const void *,int,int);
#define qrybtv (*(T3043_qrybtv *)dfaQuery)
typedef void T3044_setbtv(BTVFILE *);
#define setbtv (*(T3044_setbtv *)dfaSetBlk)
typedef int T3045_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T3045_shop_price_percent_call *)shop_price_percent)
typedef char* T3046_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T3046_signed_two_digits_call *)signed_two_digits)
typedef char * T3047_room_key_text_call(int,int,int);
#define room_key_text_call (*(T3047_room_key_text_call *)room_key_text)
typedef void * T3048_memset_call(void *,int,unsigned);
#define memset_call (*(T3048_memset_call *)memset)
typedef void * T3049_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T3049_strncpy_call *)strncpy)
typedef int T3050_toupper_call(int);
#define toupper_call (*(T3050_toupper_call *)toupper)
typedef void * T3051_strcpy_call(void *,const void *);
#define strcpy_call (*(T3051_strcpy_call *)strcpy)
typedef short T3052_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T3052_dfa_query_call *)dfaQuery)
typedef void T3053_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T3053_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T3054_dfa_set_block_call(int);
#define dfa_set_block_call (*(T3054_dfa_set_block_call *)dfaSetBlk)
typedef int T3055_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T3055_dfa_absolute_position_call *)dfaAbs)
typedef void T3056_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T3056_show_console_status_call *)shocst)
typedef short T3057_same_as_call(const void *,const void *);
#define same_as_call (*(T3057_same_as_call *)sameas)
typedef short T3058_same_in_call(const void *,const void *);
#define same_in_call (*(T3058_same_in_call *)sameto)
typedef char * T3059_format_text_call(const char *,...);
#define format_text_call (*(T3059_format_text_call *)spr)
typedef void T3060_updbtv(void *);
#define updbtv (*(T3060_updbtv *)dfaUpdate)
/*
 * Takes a user out of the year's list of players (remove_from_year_list) and
 * clears the attack list of everyone who was after him (purge_attack_list).
 * Original address: 0x00405078.
 */

void remove_user_from_lists(
                                   int unum)
{
  remove_from_year_list(unum);
  purge_attack_list(unum);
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

/* 0x00405090  purge_attack_list */
#include "nt_port.h"
#include "messages.h"
typedef long T3061_absbtv(void);
#define absbtv (*(T3061_absbtv *)dfaAbs)
typedef char* T3062_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T3062_article_for_word_call *)article_for_word)
typedef void T3063_clsbtv(BTVFILE *);
#define clsbtv (*(T3063_clsbtv *)dfaClose)
typedef int T3064_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T3064_daily_demo_and_reset *)count_demo_logon)
typedef void T3065_delbtv(void);
#define delbtv (*(T3065_delbtv *)dfaDelete)
typedef short T3066_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T3066_dfa_anp *)dfaAcqNPLock)
typedef void T3067_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T3067_dfa_gab *)dfaGetAbsLock)
typedef short T3068_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T3068_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T3069_dfa_open(const char *,short,int);
#define dfa_open (*(T3069_dfa_open *)dfaOpen)
typedef void T3070_dfa_update_v(void *,int);
#define dfa_update_v (*(T3070_dfa_update_v *)dfaUpdateV)
typedef int T3071_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T3071_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T3072_spell_table_view[64];
#define spell_table_view ((T3072_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T3073_empty_utility_text;
#define empty_utility_text ((T3073_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T3074_decimal_number_format_view;
#define decimal_number_format_view ((T3074_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T3075_unowned_shop_text;
#define unowned_shop_text ((T3075_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T3076_item_count_view;
#define item_count_view (*(T3076_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T3077_current_player_view;
#define current_player_view (*(T3077_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T3078_item_table_view;
#define item_table_view (*(T3078_item_table_view *)((char *)&item_table + 0))
typedef char T3079_shop_key_view;
#define shop_key_view ((T3079_shop_key_view *)((char *)&shop_buf + 0))
typedef char T3080_shop_owner_view;
#define shop_owner_view ((T3080_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T3081_shop_markup_view;
#define shop_markup_view (*(T3081_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T3082_shop_markdown_view;
#define shop_markdown_view (*(T3082_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T3083_default_markup_view;
#define default_markup_view (*(T3083_default_markup_view *)((char *)option_val + 16))
typedef int T3084_default_markdown_view;
#define default_markdown_view (*(T3084_default_markdown_view *)((char *)option_val + 20))
typedef int T3085_shop_file_view;
#define shop_file_view (*(T3085_shop_file_view *)((char *)&shop_file + 0))
typedef char * T3086_getmsg(int);
#define getmsg (*(T3086_getmsg *)getMsgBlk)
typedef void T3087_insbtv(void *);
#define insbtv (*(T3087_insbtv *)dfaInsert)
typedef long T3088_item_rating_call(int item, int amount);
#define item_rating_call (*(T3088_item_rating_call *)item_rating)
typedef long T3089_lrand(void);
#define lrand (*(T3089_lrand *)_lrand)
typedef int T3090_master_year;
#define master_year (*(T3090_master_year *)((char *)year_key + 4))
typedef void *T3091_note_file;
#define note_file (*(T3091_note_file *)((char *)&linkhd_file + 0))
typedef short T3092_qnpbtv(int);
#define qnpbtv (*(T3092_qnpbtv *)dfaQueryNP)
typedef short T3093_qrybtv(const void *,int,int);
#define qrybtv (*(T3093_qrybtv *)dfaQuery)
typedef void T3094_setbtv(BTVFILE *);
#define setbtv (*(T3094_setbtv *)dfaSetBlk)
typedef int T3095_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T3095_shop_price_percent_call *)shop_price_percent)
typedef char* T3096_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T3096_signed_two_digits_call *)signed_two_digits)
typedef char * T3097_room_key_text_call(int,int,int);
#define room_key_text_call (*(T3097_room_key_text_call *)room_key_text)
typedef void * T3098_memset_call(void *,int,unsigned);
#define memset_call (*(T3098_memset_call *)memset)
typedef void * T3099_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T3099_strncpy_call *)strncpy)
typedef int T3100_toupper_call(int);
#define toupper_call (*(T3100_toupper_call *)toupper)
typedef void * T3101_strcpy_call(void *,const void *);
#define strcpy_call (*(T3101_strcpy_call *)strcpy)
typedef short T3102_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T3102_dfa_query_call *)dfaQuery)
typedef void T3103_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T3103_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T3104_dfa_set_block_call(int);
#define dfa_set_block_call (*(T3104_dfa_set_block_call *)dfaSetBlk)
typedef int T3105_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T3105_dfa_absolute_position_call *)dfaAbs)
typedef void T3106_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T3106_show_console_status_call *)shocst)
typedef short T3107_same_as_call(const void *,const void *);
#define same_as_call (*(T3107_same_as_call *)sameas)
typedef short T3108_same_in_call(const void *,const void *);
#define same_in_call (*(T3108_same_in_call *)sameto)
typedef char * T3109_format_text_call(const char *,...);
#define format_text_call (*(T3109_format_text_call *)spr)
typedef void T3110_updbtv(void *);
#define updbtv (*(T3110_updbtv *)dfaUpdate)
/*
 * Cleans the attack list attack_list: every monster whose target is the
 * argument, or is -1 (nobody), is taken out; the last entry is copied over it
 * and the count goes down. The loop stops at once when the list becomes
 * empty.
 * Original address: 0x00405090.
 */

void purge_attack_list(            
                       int target)
{
  int i;
  int w; 

  for (i = 0; attack_count > i; i++) {
    
    w = find_user_record(attack_list[i])->opponent;
    if (w == target || w == -1) {
      attack_list[i] = attack_list[attack_count - 1];
      attack_count--;
      i--;
      if (attack_count == 0) {
        return;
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

/* 0x004050E4  challenge_timer */
#include "nt_port.h"
#include "messages.h"
typedef long T3111_absbtv(void);
#define absbtv (*(T3111_absbtv *)dfaAbs)
typedef char* T3112_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T3112_article_for_word_call *)article_for_word)
typedef void T3113_clsbtv(BTVFILE *);
#define clsbtv (*(T3113_clsbtv *)dfaClose)
typedef int T3114_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T3114_daily_demo_and_reset *)count_demo_logon)
typedef void T3115_delbtv(void);
#define delbtv (*(T3115_delbtv *)dfaDelete)
typedef short T3116_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T3116_dfa_anp *)dfaAcqNPLock)
typedef void T3117_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T3117_dfa_gab *)dfaGetAbsLock)
typedef short T3118_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T3118_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T3119_dfa_open(const char *,short,int);
#define dfa_open (*(T3119_dfa_open *)dfaOpen)
typedef void T3120_dfa_update_v(void *,int);
#define dfa_update_v (*(T3120_dfa_update_v *)dfaUpdateV)
typedef int T3121_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T3121_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T3122_spell_table_view[64];
#define spell_table_view ((T3122_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T3123_empty_utility_text;
#define empty_utility_text ((T3123_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T3124_decimal_number_format_view;
#define decimal_number_format_view ((T3124_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T3125_unowned_shop_text;
#define unowned_shop_text ((T3125_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T3126_item_count_view;
#define item_count_view (*(T3126_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T3127_current_player_view;
#define current_player_view (*(T3127_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T3128_item_table_view;
#define item_table_view (*(T3128_item_table_view *)((char *)&item_table + 0))
typedef char T3129_shop_key_view;
#define shop_key_view ((T3129_shop_key_view *)((char *)&shop_buf + 0))
typedef char T3130_shop_owner_view;
#define shop_owner_view ((T3130_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T3131_shop_markup_view;
#define shop_markup_view (*(T3131_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T3132_shop_markdown_view;
#define shop_markdown_view (*(T3132_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T3133_default_markup_view;
#define default_markup_view (*(T3133_default_markup_view *)((char *)option_val + 16))
typedef int T3134_default_markdown_view;
#define default_markdown_view (*(T3134_default_markdown_view *)((char *)option_val + 20))
typedef int T3135_shop_file_view;
#define shop_file_view (*(T3135_shop_file_view *)((char *)&shop_file + 0))
typedef char * T3136_getmsg(int);
#define getmsg (*(T3136_getmsg *)getMsgBlk)
typedef void T3137_insbtv(void *);
#define insbtv (*(T3137_insbtv *)dfaInsert)
typedef long T3138_item_rating_call(int item, int amount);
#define item_rating_call (*(T3138_item_rating_call *)item_rating)
typedef long T3139_lrand(void);
#define lrand (*(T3139_lrand *)_lrand)
typedef int T3140_master_year;
#define master_year (*(T3140_master_year *)((char *)year_key + 4))
typedef void *T3141_note_file;
#define note_file (*(T3141_note_file *)((char *)&linkhd_file + 0))
typedef short T3142_qnpbtv(int);
#define qnpbtv (*(T3142_qnpbtv *)dfaQueryNP)
typedef short T3143_qrybtv(const void *,int,int);
#define qrybtv (*(T3143_qrybtv *)dfaQuery)
typedef void T3144_setbtv(BTVFILE *);
#define setbtv (*(T3144_setbtv *)dfaSetBlk)
typedef int T3145_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T3145_shop_price_percent_call *)shop_price_percent)
typedef char* T3146_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T3146_signed_two_digits_call *)signed_two_digits)
typedef char * T3147_room_key_text_call(int,int,int);
#define room_key_text_call (*(T3147_room_key_text_call *)room_key_text)
typedef void * T3148_memset_call(void *,int,unsigned);
#define memset_call (*(T3148_memset_call *)memset)
typedef void * T3149_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T3149_strncpy_call *)strncpy)
typedef int T3150_toupper_call(int);
#define toupper_call (*(T3150_toupper_call *)toupper)
typedef void * T3151_strcpy_call(void *,const void *);
#define strcpy_call (*(T3151_strcpy_call *)strcpy)
typedef short T3152_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T3152_dfa_query_call *)dfaQuery)
typedef void T3153_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T3153_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T3154_dfa_set_block_call(int);
#define dfa_set_block_call (*(T3154_dfa_set_block_call *)dfaSetBlk)
typedef int T3155_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T3155_dfa_absolute_position_call *)dfaAbs)
typedef void T3156_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T3156_show_console_status_call *)shocst)
typedef short T3157_same_as_call(const void *,const void *);
#define same_as_call (*(T3157_same_as_call *)sameas)
typedef short T3158_same_in_call(const void *,const void *);
#define same_in_call (*(T3158_same_in_call *)sameto)
typedef char * T3159_format_text_call(const char *,...);
#define format_text_call (*(T3159_format_text_call *)spr)
typedef void T3160_updbtv(void *);
#define updbtv (*(T3160_updbtv *)dfaUpdate)
/*
 * The timer that fires every few minutes (the minutes are the word
 * option_val[43] and a random 0 to 19 more, times 60 for the seconds): every
 * player who is in the game (state 2) gets the check of start_sum_challenge.
 * Original address: 0x004050E4.
 */

void challenge_timer(void)
{
  int i;

  for (i = 0; i < nterms; i++) {
    if (find_user_record(i)->state == 2) {
      start_sum_challenge(i);
    }
  }
  rtkick((option_val[32] + random(20)) * 60, challenge_timer);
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

/* 0x00405130  start_sum_challenge */
#include "nt_port.h"
#include "messages.h"
extern char text_number[];
extern char text_number_character_number[];
typedef long T3161_absbtv(void);
#define absbtv (*(T3161_absbtv *)dfaAbs)
typedef char* T3162_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T3162_article_for_word_call *)article_for_word)
typedef void T3163_clsbtv(BTVFILE *);
#define clsbtv (*(T3163_clsbtv *)dfaClose)
typedef int T3164_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T3164_daily_demo_and_reset *)count_demo_logon)
typedef void T3165_delbtv(void);
#define delbtv (*(T3165_delbtv *)dfaDelete)
typedef short T3166_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T3166_dfa_anp *)dfaAcqNPLock)
typedef void T3167_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T3167_dfa_gab *)dfaGetAbsLock)
typedef short T3168_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T3168_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T3169_dfa_open(const char *,short,int);
#define dfa_open (*(T3169_dfa_open *)dfaOpen)
typedef void T3170_dfa_update_v(void *,int);
#define dfa_update_v (*(T3170_dfa_update_v *)dfaUpdateV)
typedef int T3171_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T3171_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T3172_spell_table_view[64];
#define spell_table_view ((T3172_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T3173_empty_utility_text;
#define empty_utility_text ((T3173_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T3174_decimal_number_format_view;
#define decimal_number_format_view ((T3174_decimal_number_format_view *)((char *)text_aeiou + -3))
typedef unsigned char T3175_unowned_shop_text;
#define unowned_shop_text ((T3175_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T3176_item_count_view;
#define item_count_view (*(T3176_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T3177_current_player_view;
#define current_player_view (*(T3177_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T3178_item_table_view;
#define item_table_view (*(T3178_item_table_view *)((char *)&item_table + 0))
typedef char T3179_shop_key_view;
#define shop_key_view ((T3179_shop_key_view *)((char *)&shop_buf + 0))
typedef char T3180_shop_owner_view;
#define shop_owner_view ((T3180_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T3181_shop_markup_view;
#define shop_markup_view (*(T3181_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T3182_shop_markdown_view;
#define shop_markdown_view (*(T3182_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T3183_default_markup_view;
#define default_markup_view (*(T3183_default_markup_view *)((char *)option_val + 16))
typedef int T3184_default_markdown_view;
#define default_markdown_view (*(T3184_default_markdown_view *)((char *)option_val + 20))
typedef int T3185_shop_file_view;
#define shop_file_view (*(T3185_shop_file_view *)((char *)&shop_file + 0))
typedef char * T3186_getmsg(int);
#define getmsg (*(T3186_getmsg *)getMsgBlk)
typedef void T3187_insbtv(void *);
#define insbtv (*(T3187_insbtv *)dfaInsert)
typedef long T3188_item_rating_call(int item, int amount);
#define item_rating_call (*(T3188_item_rating_call *)item_rating)
typedef long T3189_lrand(void);
#define lrand (*(T3189_lrand *)_lrand)
typedef int T3190_master_year;
#define master_year (*(T3190_master_year *)((char *)year_key + 4))
typedef void *T3191_note_file;
#define note_file (*(T3191_note_file *)((char *)&linkhd_file + 0))
typedef short T3192_qnpbtv(int);
#define qnpbtv (*(T3192_qnpbtv *)dfaQueryNP)
typedef short T3193_qrybtv(const void *,int,int);
#define qrybtv (*(T3193_qrybtv *)dfaQuery)
typedef void T3194_setbtv(BTVFILE *);
#define setbtv (*(T3194_setbtv *)dfaSetBlk)
typedef int T3195_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T3195_shop_price_percent_call *)shop_price_percent)
typedef char* T3196_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T3196_signed_two_digits_call *)signed_two_digits)
typedef char * T3197_room_key_text_call(int,int,int);
#define room_key_text_call (*(T3197_room_key_text_call *)room_key_text)
typedef void * T3198_memset_call(void *,int,unsigned);
#define memset_call (*(T3198_memset_call *)memset)
typedef void * T3199_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T3199_strncpy_call *)strncpy)
typedef int T3200_toupper_call(int);
#define toupper_call (*(T3200_toupper_call *)toupper)
typedef void * T3201_strcpy_call(void *,const void *);
#define strcpy_call (*(T3201_strcpy_call *)strcpy)
typedef short T3202_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T3202_dfa_query_call *)dfaQuery)
typedef void T3203_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T3203_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T3204_dfa_set_block_call(int);
#define dfa_set_block_call (*(T3204_dfa_set_block_call *)dfaSetBlk)
typedef int T3205_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T3205_dfa_absolute_position_call *)dfaAbs)
typedef void T3206_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T3206_show_console_status_call *)shocst)
typedef short T3207_same_as_call(const void *,const void *);
#define same_as_call (*(T3207_same_as_call *)sameas)
typedef short T3208_same_in_call(const void *,const void *);
#define same_in_call (*(T3208_same_in_call *)sameto)
typedef char * T3209_format_text_call(const char *,...);
#define format_text_call (*(T3209_format_text_call *)spr)
typedef void T3210_updbtv(void *);
#define updbtv (*(T3210_updbtv *)dfaUpdate)
/*
 * Starts the check that a player is really there (it works as a guard against
 * a program playing for him). The state of the player becomes 8, two random
 * numbers a and b from 1 to 9 and a random sign are drawn, the text at +0x126
 * of the player record is the result a+b or a-b, the text at +0x130 is the
 * sum itself ("5+3") and the counter of wrong answers is cleared.
 * show_sum_question then draws the sum on the screen; the player has to type
 * "AN" and the result (check_sum_answer).
 * Original address: 0x00405130.
 */
void start_sum_challenge(
                                int unum)
{
  int a, b, coin, op;
  struct mutpl_rec* plr;
  int total;

  
  plr = find_user_record(unum);
  plr->state = 8;
  (*usroff(unum)).substt = 8;
  
  a = random(9) + 1;
  b = random(9) + 1;
  coin = random(2);
  if (coin != 0) {
    total = a + b;
    op = '+';
  } else {
    total = a - b;
    op = '-';
  }
  

  sprintf(plr->sum_answer, text_number, total);
  sprintf(plr->sum_text, text_number_character_number, a, op, b);
  cur_plr->sum_wrong = 0;
  show_sum_question(unum);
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

/* 0x004051F2  check_sum_answer */
#include "nt_port.h"
#include "messages.h"
extern char text_an[];
extern char text_good[];
extern char text_text_text_has_just_arrived_into_this_world[];
typedef long T3211_absbtv(void);
#define absbtv (*(T3211_absbtv *)dfaAbs)
typedef char* T3212_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T3212_article_for_word_call *)article_for_word)
typedef void T3213_clsbtv(BTVFILE *);
#define clsbtv (*(T3213_clsbtv *)dfaClose)
typedef int T3214_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T3214_daily_demo_and_reset *)count_demo_logon)
typedef void T3215_delbtv(void);
#define delbtv (*(T3215_delbtv *)dfaDelete)
typedef short T3216_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T3216_dfa_anp *)dfaAcqNPLock)
typedef void T3217_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T3217_dfa_gab *)dfaGetAbsLock)
typedef short T3218_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T3218_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T3219_dfa_open(const char *,short,int);
#define dfa_open (*(T3219_dfa_open *)dfaOpen)
typedef void T3220_dfa_update_v(void *,int);
#define dfa_update_v (*(T3220_dfa_update_v *)dfaUpdateV)
typedef int T3221_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T3221_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T3222_spell_table_view[64];
#define spell_table_view ((T3222_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T3223_empty_utility_text;
#define empty_utility_text ((T3223_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T3224_decimal_number_format_view;
#define decimal_number_format_view ((T3224_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T3225_unowned_shop_text;
#define unowned_shop_text ((T3225_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T3226_item_count_view;
#define item_count_view (*(T3226_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T3227_current_player_view;
#define current_player_view (*(T3227_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T3228_item_table_view;
#define item_table_view (*(T3228_item_table_view *)((char *)&item_table + 0))
typedef char T3229_shop_key_view;
#define shop_key_view ((T3229_shop_key_view *)((char *)&shop_buf + 0))
typedef char T3230_shop_owner_view;
#define shop_owner_view ((T3230_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T3231_shop_markup_view;
#define shop_markup_view (*(T3231_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T3232_shop_markdown_view;
#define shop_markdown_view (*(T3232_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T3233_default_markup_view;
#define default_markup_view (*(T3233_default_markup_view *)((char *)option_val + 16))
typedef int T3234_default_markdown_view;
#define default_markdown_view (*(T3234_default_markdown_view *)((char *)option_val + 20))
typedef int T3235_shop_file_view;
#define shop_file_view (*(T3235_shop_file_view *)((char *)&shop_file + 0))
typedef char * T3236_getmsg(int);
#define getmsg (*(T3236_getmsg *)getMsgBlk)
typedef void T3237_insbtv(void *);
#define insbtv (*(T3237_insbtv *)dfaInsert)
typedef long T3238_item_rating_call(int item, int amount);
#define item_rating_call (*(T3238_item_rating_call *)item_rating)
typedef long T3239_lrand(void);
#define lrand (*(T3239_lrand *)_lrand)
typedef int T3240_master_year;
#define master_year (*(T3240_master_year *)((char *)year_key + 4))
typedef void *T3241_note_file;
#define note_file (*(T3241_note_file *)((char *)&linkhd_file + 0))
typedef short T3242_qnpbtv(int);
#define qnpbtv (*(T3242_qnpbtv *)dfaQueryNP)
typedef short T3243_qrybtv(const void *,int,int);
#define qrybtv (*(T3243_qrybtv *)dfaQuery)
typedef void T3244_setbtv(BTVFILE *);
#define setbtv (*(T3244_setbtv *)dfaSetBlk)
typedef int T3245_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T3245_shop_price_percent_call *)shop_price_percent)
typedef char* T3246_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T3246_signed_two_digits_call *)signed_two_digits)
typedef char * T3247_room_key_text_call(int,int,int);
#define room_key_text_call (*(T3247_room_key_text_call *)room_key_text)
typedef void * T3248_memset_call(void *,int,unsigned);
#define memset_call (*(T3248_memset_call *)memset)
typedef void * T3249_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T3249_strncpy_call *)strncpy)
typedef int T3250_toupper_call(int);
#define toupper_call (*(T3250_toupper_call *)toupper)
typedef void * T3251_strcpy_call(void *,const void *);
#define strcpy_call (*(T3251_strcpy_call *)strcpy)
typedef short T3252_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T3252_dfa_query_call *)dfaQuery)
typedef void T3253_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T3253_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T3254_dfa_set_block_call(int);
#define dfa_set_block_call (*(T3254_dfa_set_block_call *)dfaSetBlk)
typedef int T3255_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T3255_dfa_absolute_position_call *)dfaAbs)
typedef void T3256_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T3256_show_console_status_call *)shocst)
typedef short T3257_same_as_call(const void *,const void *);
#define same_as_call (*(T3257_same_as_call *)sameas)
typedef short T3258_same_in_call(const void *,const void *);
#define same_in_call (*(T3258_same_in_call *)sameto)
typedef char * T3259_format_text_call(const char *,...);
#define format_text_call (*(T3259_format_text_call *)spr)
typedef void T3260_updbtv(void *);
#define updbtv (*(T3260_updbtv *)dfaUpdate)
/*
 * The handler of the state 8 (the check of start_sum_challenge): the first
 * word typed must be "AN" and the second one the result in +0x126 of the
 * player record. A right answer puts the player back to state 2 (playing) and
 * says "GOOD!"; a player who has just logged on is then shown to the room as
 * having appeared (message MAPP) and a telepathic blurb says that he has just
 * arrived into this world. A wrong answer counts up +0x158; the third wrong
 * answer puts the line back to substate 1, stores "*" as the first typed word
 * and runs main_menu_choice (the player is given up; not examined further); a
 * first wrong answer or the second one, a first word other than "AN" or fewer
 * than two words show the sum again (show_sum_question).
 * Original address: 0x004051F2.
 */
void check_sum_answer(void)
{
 struct mutpl_rec* *nt_storage_cur_plr=&cur_plr;

  char buf[256]; 

  
  if (num_words < 2) {
    show_sum_question(cur_user);
  } else {
    if (!sameas(word_buf, text_an)) {
      show_sum_question(usrnum);
    }
    
    else if (sameas(&word_buf[200], (*nt_storage_cur_plr)->sum_answer)) {
      (*nt_storage_cur_plr)->state = 2;
      usrptr->substt = 2;
      num_words = 1;
      prf(text_good);
      look_around();
      
      if ((*nt_storage_cur_plr)->just_arrived != 0) {
        show_red_message(MAPP, (*nt_storage_cur_plr)->key0);
        broadcast_to_room(room_key_text((*nt_storage_cur_plr)->x, (*nt_storage_cur_plr)->y, (*nt_storage_cur_plr)->year),
                          cur_user, -1, 0);
        (*nt_storage_cur_plr)->state = 2;
        setmem(buf, 255, 0);
        sprintf(buf, text_text_text_has_just_arrived_into_this_world,
                class_tab[(*nt_storage_cur_plr)->class_num].title, (*nt_storage_cur_plr)->key0);
        send_telepathic_blurb(buf);
        (*nt_storage_cur_plr)->just_arrived = 0;
      }
    }
    
    else {
      (*nt_storage_cur_plr)->sum_wrong++;
      if ((*nt_storage_cur_plr)->sum_wrong > 2) {
        usrptr->substt = 1;
        num_words = 1;
        word_buf[0] = '*';
        main_menu_choice();
      } else {
        show_sum_question(cur_user);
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

/* 0x00405391  show_sum_question */
#define text_character_4 text_character_4__1_65
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_9[];
extern char text_terminator_10[];
extern char text_terminator_11[];
extern char text_terminator_12[];
extern char text_terminator_13[];
extern char text_terminator_14[];
extern char text_terminator_15[];
extern char text_terminator_16[];
extern char text_terminator_17[];
extern char text_terminator_18[];
extern char text_terminator_19[];
extern char text_terminator_20[];
extern char text_terminator_21[];
extern char text_terminator_22[];
extern char text_terminator_23[];
extern char text_terminator_24[];
extern char text_terminator_25[];
extern char text_terminator_26[];
extern char text_terminator_27[];
extern char text_terminator_28[];
extern char text_terminator_29[];
extern char text_terminator_30[];
extern char text_terminator_31[];
extern char text_terminator_32[];
extern char text_terminator_33[];
extern char text_terminator_34[];
extern char text_terminator_35[];
extern char text_terminator_36[];
extern char text_terminator_37[];
extern char text_terminator_38[];
extern char text_terminator_39[];
extern char text_terminator_40[];
extern char text_character_4[];
extern char text_text_text_2[];
extern char text_text[];
extern char text_text_text_3[];
extern char text_please_answer_the_above_math_question_we_do_this[];
extern char text_you_are_on_the_other_end_of_the_computer[];
extern char text_answer_the_question_by_typing_an_answer_for_example[];
extern char text_you_would_enter_an_4[];
#undef text_character_4
typedef long T3261_absbtv(void);
#define absbtv (*(T3261_absbtv *)dfaAbs)
typedef char* T3262_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T3262_article_for_word_call *)article_for_word)
typedef void T3263_clsbtv(BTVFILE *);
#define clsbtv (*(T3263_clsbtv *)dfaClose)
typedef int T3264_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T3264_daily_demo_and_reset *)count_demo_logon)
typedef void T3265_delbtv(void);
#define delbtv (*(T3265_delbtv *)dfaDelete)
typedef short T3266_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T3266_dfa_anp *)dfaAcqNPLock)
typedef void T3267_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T3267_dfa_gab *)dfaGetAbsLock)
typedef short T3268_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T3268_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T3269_dfa_open(const char *,short,int);
#define dfa_open (*(T3269_dfa_open *)dfaOpen)
typedef void T3270_dfa_update_v(void *,int);
#define dfa_update_v (*(T3270_dfa_update_v *)dfaUpdateV)
typedef int T3271_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T3271_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T3272_spell_table_view[64];
#define spell_table_view ((T3272_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T3273_empty_utility_text;
#define empty_utility_text ((T3273_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T3274_decimal_number_format_view;
#define decimal_number_format_view ((T3274_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T3275_unowned_shop_text;
#define unowned_shop_text ((T3275_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T3276_item_count_view;
#define item_count_view (*(T3276_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T3277_current_player_view;
#define current_player_view (*(T3277_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T3278_item_table_view;
#define item_table_view (*(T3278_item_table_view *)((char *)&item_table + 0))
typedef char T3279_shop_key_view;
#define shop_key_view ((T3279_shop_key_view *)((char *)&shop_buf + 0))
typedef char T3280_shop_owner_view;
#define shop_owner_view ((T3280_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T3281_shop_markup_view;
#define shop_markup_view (*(T3281_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T3282_shop_markdown_view;
#define shop_markdown_view (*(T3282_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T3283_default_markup_view;
#define default_markup_view (*(T3283_default_markup_view *)((char *)option_val + 16))
typedef int T3284_default_markdown_view;
#define default_markdown_view (*(T3284_default_markdown_view *)((char *)option_val + 20))
typedef int T3285_shop_file_view;
#define shop_file_view (*(T3285_shop_file_view *)((char *)&shop_file + 0))
typedef char * T3286_getmsg(int);
#define getmsg (*(T3286_getmsg *)getMsgBlk)
typedef void T3287_insbtv(void *);
#define insbtv (*(T3287_insbtv *)dfaInsert)
typedef long T3288_item_rating_call(int item, int amount);
#define item_rating_call (*(T3288_item_rating_call *)item_rating)
typedef long T3289_lrand(void);
#define lrand (*(T3289_lrand *)_lrand)
typedef int T3290_master_year;
#define master_year (*(T3290_master_year *)((char *)year_key + 4))
typedef void *T3291_note_file;
#define note_file (*(T3291_note_file *)((char *)&linkhd_file + 0))
typedef short T3292_qnpbtv(int);
#define qnpbtv (*(T3292_qnpbtv *)dfaQueryNP)
typedef short T3293_qrybtv(const void *,int,int);
#define qrybtv (*(T3293_qrybtv *)dfaQuery)
typedef void T3294_setbtv(BTVFILE *);
#define setbtv (*(T3294_setbtv *)dfaSetBlk)
typedef int T3295_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T3295_shop_price_percent_call *)shop_price_percent)
typedef char* T3296_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T3296_signed_two_digits_call *)signed_two_digits)
typedef char T3297_text_character_4;
#define text_character_4 ((T3297_text_character_4 *)((char *)text_character_character_character + 4))
typedef char * T3298_room_key_text_call(int,int,int);
#define room_key_text_call (*(T3298_room_key_text_call *)room_key_text)
typedef void * T3299_memset_call(void *,int,unsigned);
#define memset_call (*(T3299_memset_call *)memset)
typedef void * T3300_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T3300_strncpy_call *)strncpy)
typedef int T3301_toupper_call(int);
#define toupper_call (*(T3301_toupper_call *)toupper)
typedef void * T3302_strcpy_call(void *,const void *);
#define strcpy_call (*(T3302_strcpy_call *)strcpy)
typedef short T3303_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T3303_dfa_query_call *)dfaQuery)
typedef void T3304_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T3304_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T3305_dfa_set_block_call(int);
#define dfa_set_block_call (*(T3305_dfa_set_block_call *)dfaSetBlk)
typedef int T3306_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T3306_dfa_absolute_position_call *)dfaAbs)
typedef void T3307_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T3307_show_console_status_call *)shocst)
typedef short T3308_same_as_call(const void *,const void *);
#define same_as_call (*(T3308_same_as_call *)sameas)
typedef short T3309_same_in_call(const void *,const void *);
#define same_in_call (*(T3309_same_in_call *)sameto)
typedef char * T3310_format_text_call(const char *,...);
#define format_text_call (*(T3310_format_text_call *)spr)
typedef void T3311_updbtv(void *);
#define updbtv (*(T3311_updbtv *)dfaUpdate)
/*
 * Shows a new arrival the sum he has to answer, to prove that a person and
 * not a script is at the other end of the line. The sum is the text 'a+b' or
 * 'a-b' that start_sum_challenge stored in the player's record . The eleven
 * characters (digits 1 to 9, the plus sign and the minus sign) are drawn as
 * big pictures of seven lines of ten columns, from the table of strings that
 * the function copies to its own stack when it starts.
 * Original address: 0x00405391.
 */
void show_sum_question(int unum)
{
  int kind;        
  int ch;          
  char tmp[6];     
  char* p;         
  char margin[10]; 
  char* art[11][7] = {
      
      
      {
          text_terminator_9,
          text_terminator_10,
          text_terminator_9,
          text_terminator_9,
          text_terminator_9,
          text_terminator_9,
          text_terminator_11,
      },
      
      {
          text_terminator_12,
          text_terminator_13,
          text_terminator_13,
          text_terminator_14,
          text_terminator_15,
          text_terminator_15,
          text_terminator_16,
      },
      
      {
          text_terminator_16,
          text_terminator_17,
          text_terminator_17,
          text_terminator_18,
          text_terminator_17,
          text_terminator_17,
          text_terminator_16,
      },
      
      {
          text_terminator_19,
          text_terminator_19,
          text_terminator_19,
          text_terminator_11,
          text_terminator_20,
          text_terminator_20,
          text_terminator_20,
      },
      
      {
          text_terminator_16,
          text_terminator_15,
          text_terminator_15,
          text_terminator_12,
          text_terminator_13,
          text_terminator_13,
          text_terminator_21,
      },
      
      {
          text_terminator_22,
          text_terminator_23,
          text_terminator_24,
          text_terminator_25,
          text_terminator_26,
          text_terminator_26,
          text_terminator_27,
      },
      
      {
          text_terminator_28,
          text_terminator_29,
          text_terminator_30,
          text_terminator_31,
          text_terminator_32,
          text_terminator_32,
          text_terminator_32,
      },
      
      {
          text_terminator_27,
          text_terminator_26,
          text_terminator_26,
          text_terminator_27,
          text_terminator_26,
          text_terminator_26,
          text_terminator_27,
      },
      
      {
          text_terminator_33,
          text_terminator_34,
          text_terminator_34,
          text_terminator_35,
          text_terminator_36,
          text_terminator_29,
          text_terminator_30,
      },
      
      {
          text_terminator_37,
          text_terminator_37,
          text_terminator_37,
          text_terminator_38,
          text_terminator_37,
          text_terminator_37,
          text_terminator_37,
      },
      
      {text_terminator_39, text_terminator_39, text_terminator_39, text_terminator_40,
       text_terminator_39, text_terminator_39, text_terminator_39}};
  int i;
  int j;

  
  btuclo(unum);
  setmem(margin, 10, ' ');
  margin[random(10)] = 0;
  
  for (i = 0; i < 11; i++) {
    ch = random(90) + 33;
    for (j = 0; j < 7; j++) {
      for (p = art[i][j]; *p != 0; p++) {
        if (*p == '*') {
          *p = ch;
        }
      }
    }
  }
  
  /* These discarded-value references retain BC5's original register
     allocation for the completed art loop and the following row loop. */
  /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
  (void)i; (void)i; (void)i; (void)i; (void)i; (void)i; (void)i; (void)i;
  i = 0;
  do {
    
    sprintf(tmp, text_character_4, (unsigned char)find_user_record(unum)->sum_text[0]);
    prf(text_text_text_2, margin, art[atol(tmp) - 1][i]);
    
    kind = (unsigned char)find_user_record(unum)->sum_text[1];
    if (kind == '+') {
      prf(text_text, art[9][i]);
    } else {
      prf(text_text_text_2, margin, art[10][i]);
    }
    
    sprintf(tmp, text_character_4, (unsigned char)find_user_record(unum)->sum_text[2]);
    prf(text_text_text_3, margin, art[atol(tmp) - 1][i]);
    i++;
  } while (i < 7);
  
  prf(text_please_answer_the_above_math_question_we_do_this);
  prf(text_you_are_on_the_other_end_of_the_computer);
  prf(text_answer_the_question_by_typing_an_answer_for_example);
  prf(text_you_would_enter_an_4);
  outprf(unum);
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
#undef text_character_4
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
unsigned char article_vowels[] = "AEIOU";
char text_number[] = "%d";
char text_aeiou[] = "aeiou";
char text_bcdmnprstz[] = "bcdmnprstz";
char text_ing[] = "ing";
unsigned char empty_status_text[] = "flag=99";
char text_village_shop[] = "Village Shop";
char text_terminator_5[] = "\r";
char text_number_text_level_number_year_number_number_number[] = "%d. %-18s Level: %-3d Year: %-4d  (%-3d%3d)";
char text_dead_number_day_s_left[] = " DEAD: %d day(s) left.";
char text_type_bury_class_number_to_reset_a_player[] = "\rType BURY [class number] to reset a player.\r";
char text_text[] = "%s";
char text_1_31m[] = "\033[1;31m";
char text_1_37m[] = "\033[1;37m";
char text_text_text[] = "%s***\r%s";
char text_1_33m[] = "\033[1;33m";
char text_what[] = "WHAT?\r";
char text_terminator_6[11] = ".........";
char text_combat[] = "combat";
char text_text_text_s_text_text[] = "%s %ss %s, %s!\r";
char text_text_has_slain[] = " %s has slain ";
char text_text_2[] = "%s ";
char text_text_3[] = "%s!";
char text_south[] = "south-";
char text_north[] = "north-";
char text_west[] = "west-";
char text_east[] = "east-";
char text_number_2[] = "%ld";
char text_text_4[] = "%s***\r";
char text_character_character_character[] = "%c%c%c";
char text_south_2[] = "south";
char text_north_2[] = "north";
char text_west_2[] = "west";
char text_east_2[] = "east";
char text_loud[] = "loud";
char text_far[] = " far";
char text_faint[] = "faint";
char text_you_regain_your_strength[] = "***\rYou regain your strength.\r";
char text_no_spell_memorized[] = "No spell memorized.";
char text_text_5[] = "%s: ";
char text_casted[] = "CASTED.";
char text_ready[] = "READY.";
char text_memorizing_number[] = "(memorizing %d)";
char text_text_text_is_falling_from_text_s_body[] = "\r%s%s is falling from %s's body!\r***";
char text_post[] = "POST";
char text_number_riblets_have_been_added_to_your_bank_balance[] = "%ld Riblets have been added to your bank balance.";
char text_text_6[] = "%s\r";
char text_you_see_rubble_everywhere[] = "You see rubble everywhere.";
char text_crumbling_buildings_surround_you[] = "Crumbling buildings surround you.";
char text_you_re_in_an_abandoned_building[] = "You're in an abandoned building.";
char text_the_two_moons_are_rising_above[] = "The two moons are rising above.";
char text_you_hear_volcanoes_erupt_in_the_distance[] = "You hear volcanoes erupt in the distance.";
char text_you_feel_a_cold_breeze[] = "You feel a cold breeze.";
char text_graffiti_lines_the_city_walls[] = "Graffiti lines the city walls.";
char text_relics_of_the_war_line_the_streets[] = "Relics of the war line the streets.";
char text_broken_lamp_posts_line_the_streets[] = "Broken lamp posts line the streets.";
char text_the_street_is_cracked_here[] = "The street is cracked here.";
char text_you_re_in_a_wrecked_building[] = "You're in a wrecked building.";
char text_an_old_hydro_line_has_fallen_here[] = "An old hydro line has fallen here.";
char text_broken_glass_covers_the_road[] = "Broken glass covers the road.";
char text_the_wind_is_whistling_through_open_windows[] = "The wind is whistling through open windows.";
char text_an_eerie_calm_settles_in_the_distance[] = "An eerie calm settles in the distance.";
char text_city_trading_centre[] = "City Trading Centre";
char text_you_re_in_a_maintenance_shop[] = "You're in a maintenance shop.";
char text_mutant_error[] = "MUTANT ERROR";
char text_mutants_cant_save_player[] = "MUTANTS->CANT SAVE PLAYER";
char text_for_sale[] = "FOR SALE";
char text_a_sign_reads_for_sale_number[] = "A sign reads: FOR SALE $ %ld";
char text_your_text_has_been_punished_for_exiting_the_last[] = 
    "Your %s has been punished for exiting the last battle! (%d points per st"
    "at lost)";
char text_telepathic_blurb_text[] = "***\rTelepathic Blurb: %s\r";
char text_hashing_error_illegal_member_to_hash_array[] = "Hashing Error: Illegal member to hash array";
char text_satan[] = "Satan";
char text_number_character_number[] = "%d%c%d";
char text_an[] = "AN";
char text_good[] = "\r\r\aGOOD!\r\r";
char text_text_text_has_just_arrived_into_this_world[] = "%s %s has just arrived into this world";
char text_terminator_9[] = "   *     ";
char text_terminator_10[] = "  **     ";
char text_terminator_11[] = "******** ";
char text_terminator_12[] = " *****   ";
char text_terminator_13[] = "      *  ";
char text_terminator_14[] = "  ****   ";
char text_terminator_15[] = "*        ";
char text_terminator_16[] = " ******  ";
char text_terminator_17[] = "       * ";
char text_terminator_18[] = "    ***  ";
char text_terminator_19[] = "*    *   ";
char text_terminator_20[] = "     *   ";
char text_terminator_21[] = "******   ";
char text_terminator_22[] = "   **     ";
char text_terminator_23[] = "  *       ";
char text_terminator_24[] = " *        ";
char text_terminator_25[] = " * *****  ";
char text_terminator_26[] = " *      * ";
char text_terminator_27[] = "  ******  ";
char text_terminator_28[] = " *******  ";
char text_terminator_29[] = "       *  ";
char text_terminator_30[] = "      *   ";
char text_terminator_31[] = "     *    ";
char text_terminator_32[] = "    *     ";
char text_terminator_33[] = "   *****  ";
char text_terminator_34[] = "  *     * ";
char text_terminator_35[] = "   ****** ";
char text_terminator_36[] = "        * ";
char text_terminator_37[] = "     *      ";
char text_terminator_38[] = " ********** ";
char text_terminator_39[] = "           ";
char text_terminator_40[] = " ********* ";
char text_text_text_2[] = "%s%s";
char text_text_text_3[] = "%s%s\r";
char text_please_answer_the_above_math_question_we_do_this[] = "\r\rPlease answer the above math question. We do this to make sure that\r";
char text_you_are_on_the_other_end_of_the_computer[] = "you are on the other end of the computer and not a script.\r";
char text_answer_the_question_by_typing_an_answer_for_example[] = "Answer the question by typing AN answer. For example, for 2+2\r";
char text_you_would_enter_an_4[30] = "you would enter       AN 4\r\r";
