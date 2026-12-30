/* NT support: recovered functions registration_status .. open_game_file_nt in target order. */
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
void dfaInsertV();
void dfaAcqLock();
void dfaOpen();
void dfaUpdateV();
void getMsgBlk();
void dfaInsert();
void _lrand();
extern char __import _ctype[];
void dfaQueryNP();
void dfaQuery();
void dfaSetBlk();
void dfaUpdate();

/* 0x00416DA8  registration_status */
#define dfa_insert_v dfa_insert_v__9_0
#define nt_ctype nt_ctype__9_0
#define nt_serial nt_serial__9_0
#include "nt_port.h"
extern char registration_message_buffer[],registration_text_buffer[],registration_lookup_key[],registration_heading_buffer[],registration_record[],registration_record_key[];
extern int registration_result,demo_days_used,registration_record_status;
extern unsigned char __import nt_serial[];
extern unsigned char __import nt_ctype[];
extern BTVFILE * __import genbb;
extern char text_number_12[],text_text_c_1996_97_majorware_inc[],text_text_reg_text[],text_text_expired[],text_to_order_call_majorware_800_321_3774[],text_text_day_number_of_number[];
void dfa_insert_v(void *,int);
#undef dfa_insert_v
#undef nt_ctype
#undef nt_serial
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
typedef void T8_dfa_insert_v(void *,int);
#define dfa_insert_v (*(T8_dfa_insert_v *)dfaInsertV)
typedef short T9_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T9_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T10_dfa_open(const char *,short,int);
#define dfa_open (*(T10_dfa_open *)dfaOpen)
typedef void T11_dfa_update_v(void *,int);
#define dfa_update_v (*(T11_dfa_update_v *)dfaUpdateV)
typedef int T12_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T12_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T13_spell_table_view[64];
#define spell_table_view ((T13_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T14_empty_utility_text;
#define empty_utility_text ((T14_empty_utility_text *)((char *)article_vowels + 5))
extern char text_number[];
typedef unsigned char T15_decimal_number_format_view;
#define decimal_number_format_view ((T15_decimal_number_format_view *)((char *)text_number + 0))
extern char text_village_shop[];
typedef unsigned char T16_unowned_shop_text;
#define unowned_shop_text ((T16_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T17_item_count_view;
#define item_count_view (*(T17_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T18_current_player_view;
#define current_player_view (*(T18_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T19_item_table_view;
#define item_table_view (*(T19_item_table_view *)((char *)&item_table + 0))
typedef char T20_shop_key_view;
#define shop_key_view ((T20_shop_key_view *)((char *)&shop_buf + 0))
typedef char T21_shop_owner_view;
#define shop_owner_view ((T21_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T22_shop_markup_view;
#define shop_markup_view (*(T22_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T23_shop_markdown_view;
#define shop_markdown_view (*(T23_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T24_default_markup_view;
#define default_markup_view (*(T24_default_markup_view *)((char *)option_val + 16))
typedef int T25_default_markdown_view;
#define default_markdown_view (*(T25_default_markdown_view *)((char *)option_val + 20))
typedef int T26_shop_file_view;
#define shop_file_view (*(T26_shop_file_view *)((char *)&shop_file + 0))
typedef char * T27_getmsg(int);
#define getmsg (*(T27_getmsg *)getMsgBlk)
typedef void T28_insbtv(void *);
#define insbtv (*(T28_insbtv *)dfaInsert)
typedef long T29_item_rating_call(int item, int amount);
#define item_rating_call (*(T29_item_rating_call *)item_rating)
typedef long T30_lrand(void);
#define lrand (*(T30_lrand *)_lrand)
typedef int T31_master_year;
#define master_year (*(T31_master_year *)((char *)year_key + 4))
typedef void *T32_note_file;
#define note_file (*(T32_note_file *)((char *)&linkhd_file + 0))
typedef unsigned char T33_nt_ctype;
#define nt_ctype ((T33_nt_ctype *)((char *)_ctype))
typedef unsigned char T34_nt_serial;
#define nt_serial ((T34_nt_serial *)((char *)&bturno))
typedef short T35_qnpbtv(int);
#define qnpbtv (*(T35_qnpbtv *)dfaQueryNP)
typedef short T36_qrybtv(const void *,int,int);
#define qrybtv (*(T36_qrybtv *)dfaQuery)
typedef void T37_setbtv(BTVFILE *);
#define setbtv (*(T37_setbtv *)dfaSetBlk)
typedef int T38_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T38_shop_price_percent_call *)shop_price_percent)
typedef char* T39_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T39_signed_two_digits_call *)signed_two_digits)
typedef char * T40_room_key_text_call(int,int,int);
#define room_key_text_call (*(T40_room_key_text_call *)room_key_text)
typedef void * T41_memset_call(void *,int,unsigned);
#define memset_call (*(T41_memset_call *)memset)
typedef void * T42_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T42_strncpy_call *)strncpy)
typedef int T43_toupper_call(int);
#define toupper_call (*(T43_toupper_call *)toupper)
typedef void * T44_strcpy_call(void *,const void *);
#define strcpy_call (*(T44_strcpy_call *)strcpy)
typedef short T45_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T45_dfa_query_call *)dfaQuery)
typedef void T46_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T46_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T47_dfa_set_block_call(int);
#define dfa_set_block_call (*(T47_dfa_set_block_call *)dfaSetBlk)
typedef int T48_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T48_dfa_absolute_position_call *)dfaAbs)
typedef void T49_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T49_show_console_status_call *)shocst)
typedef short T50_same_as_call(const void *,const void *);
#define same_as_call (*(T50_same_as_call *)sameas)
typedef short T51_same_in_call(const void *,const void *);
#define same_in_call (*(T51_same_in_call *)sameto)
typedef char * T52_format_text_call(const char *,...);
#define format_text_call (*(T52_format_text_call *)spr)
typedef void T53_updbtv(void *);
#define updbtv (*(T53_updbtv *)dfaUpdate)
/*
 * Check the installed registration and maintain the demo record; update the
 * registration result and console status.
 * Original address: 0x00416DA8.
 */
void registration_status(char *name,volatile int days,int multiplier,int divisor,int addition,char *record_key,char *activation) {
 int value;unsigned char *from,*to;
 setmem(registration_message_buffer,100,0);
 value = atol((char *)nt_serial);
 value = value * multiplier;
 value = value / divisor;
 sprintf(registration_message_buffer,text_number_12,value+addition);
 setmem(registration_text_buffer,20,0);
 to=(unsigned char *)registration_text_buffer;from=(unsigned char *)registration_message_buffer;
 while(*from) {
  if(nt_ctype[*from+1]&2) {
   if((*from-'0')%2==0) { *to=*from+33;to++; }
   else { *to=*from;to++; }
  }
  from++;
 }
 usrnum=-1;stzcpy(registration_lookup_key,record_key,50);
 sprintf(registration_heading_buffer,text_text_c_1996_97_majorware_inc,name);
 if(sameas(registration_text_buffer,activation)) {
  sprintf(registration_message_buffer,text_text_reg_text,name,activation);
  sprintf(registration_heading_buffer,text_text_c_1996_97_majorware_inc,name);
  shocst(registration_message_buffer,registration_heading_buffer);registration_result=1;
  setbtv(genbb);
  if(qrybtv(registration_lookup_key,1,55)) {
   dfa_gab(registration_record,absbtv(),1,0);registration_record_status=1;dfa_update_v(registration_record,64);
  }
 } else {
  setbtv(genbb);
  if(qrybtv(registration_lookup_key,1,55)) {
   dfa_gab(registration_record,absbtv(),1,0);
   if(demo_days_used>days) {
    sprintf(registration_message_buffer,text_text_expired,name);shocst(registration_message_buffer,registration_heading_buffer);
    shocst(name,text_to_order_call_majorware_800_321_3774);registration_result=3;return;
   }
  } else {
   setmem(registration_record,30,0);stzcpy(registration_record_key,registration_lookup_key,25);
   demo_days_used=1;registration_record_status=0;dfa_insert_v(registration_record,64);
  }
  sprintf(registration_message_buffer,text_text_day_number_of_number,name,demo_days_used,days);shocst(registration_message_buffer,registration_heading_buffer);registration_result=2;
 }
}
#undef absbtv
#undef article_for_word_call
#undef clsbtv
#undef daily_demo_and_reset
#undef delbtv
#undef dfa_anp
#undef dfa_gab
#undef dfa_insert_v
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
#undef nt_ctype
#undef nt_serial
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

/* 0x00417041  count_demo_logon */
#include "nt_port.h"
extern int registration_result,demo_days_used;extern BTVFILE * __import genbb;
extern char registration_lookup_key[],registration_record[];
typedef long T54_absbtv(void);
#define absbtv (*(T54_absbtv *)dfaAbs)
typedef char* T55_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T55_article_for_word_call *)article_for_word)
typedef void T56_clsbtv(BTVFILE *);
#define clsbtv (*(T56_clsbtv *)dfaClose)
typedef int T57_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T57_daily_demo_and_reset *)count_demo_logon)
typedef void T58_delbtv(void);
#define delbtv (*(T58_delbtv *)dfaDelete)
typedef short T59_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T59_dfa_anp *)dfaAcqNPLock)
typedef void T60_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T60_dfa_gab *)dfaGetAbsLock)
typedef short T61_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T61_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T62_dfa_open(const char *,short,int);
#define dfa_open (*(T62_dfa_open *)dfaOpen)
typedef void T63_dfa_update_v(void *,int);
#define dfa_update_v (*(T63_dfa_update_v *)dfaUpdateV)
typedef int T64_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T64_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T65_spell_table_view[64];
#define spell_table_view ((T65_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T66_empty_utility_text;
#define empty_utility_text ((T66_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T67_decimal_number_format_view;
#define decimal_number_format_view ((T67_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T68_unowned_shop_text;
#define unowned_shop_text ((T68_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T69_item_count_view;
#define item_count_view (*(T69_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T70_current_player_view;
#define current_player_view (*(T70_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T71_item_table_view;
#define item_table_view (*(T71_item_table_view *)((char *)&item_table + 0))
typedef char T72_shop_key_view;
#define shop_key_view ((T72_shop_key_view *)((char *)&shop_buf + 0))
typedef char T73_shop_owner_view;
#define shop_owner_view ((T73_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T74_shop_markup_view;
#define shop_markup_view (*(T74_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T75_shop_markdown_view;
#define shop_markdown_view (*(T75_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T76_default_markup_view;
#define default_markup_view (*(T76_default_markup_view *)((char *)option_val + 16))
typedef int T77_default_markdown_view;
#define default_markdown_view (*(T77_default_markdown_view *)((char *)option_val + 20))
typedef int T78_shop_file_view;
#define shop_file_view (*(T78_shop_file_view *)((char *)&shop_file + 0))
typedef char * T79_getmsg(int);
#define getmsg (*(T79_getmsg *)getMsgBlk)
typedef void T80_insbtv(void *);
#define insbtv (*(T80_insbtv *)dfaInsert)
typedef long T81_item_rating_call(int item, int amount);
#define item_rating_call (*(T81_item_rating_call *)item_rating)
typedef long T82_lrand(void);
#define lrand (*(T82_lrand *)_lrand)
typedef int T83_master_year;
#define master_year (*(T83_master_year *)((char *)year_key + 4))
typedef void *T84_note_file;
#define note_file (*(T84_note_file *)((char *)&linkhd_file + 0))
typedef short T85_qnpbtv(int);
#define qnpbtv (*(T85_qnpbtv *)dfaQueryNP)
typedef short T86_qrybtv(const void *,int,int);
#define qrybtv (*(T86_qrybtv *)dfaQuery)
typedef void T87_setbtv(BTVFILE *);
#define setbtv (*(T87_setbtv *)dfaSetBlk)
typedef int T88_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T88_shop_price_percent_call *)shop_price_percent)
typedef char* T89_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T89_signed_two_digits_call *)signed_two_digits)
typedef char * T90_room_key_text_call(int,int,int);
#define room_key_text_call (*(T90_room_key_text_call *)room_key_text)
typedef void * T91_memset_call(void *,int,unsigned);
#define memset_call (*(T91_memset_call *)memset)
typedef void * T92_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T92_strncpy_call *)strncpy)
typedef int T93_toupper_call(int);
#define toupper_call (*(T93_toupper_call *)toupper)
typedef void * T94_strcpy_call(void *,const void *);
#define strcpy_call (*(T94_strcpy_call *)strcpy)
typedef short T95_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T95_dfa_query_call *)dfaQuery)
typedef void T96_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T96_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T97_dfa_set_block_call(int);
#define dfa_set_block_call (*(T97_dfa_set_block_call *)dfaSetBlk)
typedef int T98_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T98_dfa_absolute_position_call *)dfaAbs)
typedef void T99_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T99_show_console_status_call *)shocst)
typedef short T100_same_as_call(const void *,const void *);
#define same_as_call (*(T100_same_as_call *)sameas)
typedef short T101_same_in_call(const void *,const void *);
#define same_in_call (*(T101_same_in_call *)sameto)
typedef char * T102_format_text_call(const char *,...);
#define format_text_call (*(T102_format_text_call *)spr)
typedef void T103_updbtv(void *);
#define updbtv (*(T103_updbtv *)dfaUpdate)
/*
 * Count a demo logon and reset the daily accounting when needed.
 * Original address: 0x00417041.
 */
void count_demo_logon(void) {
 if(registration_result==2) {
  setbtv(genbb);
  if(qrybtv(registration_lookup_key,1,55)) {
   dfa_gab(registration_record,absbtv(),1,0);
   demo_days_used++;
   /* Variable-length record update uses the observed 64-byte extent. */
   dfa_update_v(registration_record,64);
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

/* 0x0041709A  open_game_file_nt */
#include "nt_port.h"
typedef long T104_absbtv(void);
#define absbtv (*(T104_absbtv *)dfaAbs)
typedef char* T105_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T105_article_for_word_call *)article_for_word)
typedef void T106_clsbtv(BTVFILE *);
#define clsbtv (*(T106_clsbtv *)dfaClose)
typedef int T107_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T107_daily_demo_and_reset *)count_demo_logon)
typedef void T108_delbtv(void);
#define delbtv (*(T108_delbtv *)dfaDelete)
typedef short T109_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T109_dfa_anp *)dfaAcqNPLock)
typedef void T110_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T110_dfa_gab *)dfaGetAbsLock)
typedef short T111_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T111_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T112_dfa_open(const char *,short,int);
#define dfa_open (*(T112_dfa_open *)dfaOpen)
typedef void T113_dfa_update_v(void *,int);
#define dfa_update_v (*(T113_dfa_update_v *)dfaUpdateV)
typedef int T114_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T114_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T115_spell_table_view[64];
#define spell_table_view ((T115_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T116_empty_utility_text;
#define empty_utility_text ((T116_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T117_decimal_number_format_view;
#define decimal_number_format_view ((T117_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T118_unowned_shop_text;
#define unowned_shop_text ((T118_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T119_item_count_view;
#define item_count_view (*(T119_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T120_current_player_view;
#define current_player_view (*(T120_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T121_item_table_view;
#define item_table_view (*(T121_item_table_view *)((char *)&item_table + 0))
typedef char T122_shop_key_view;
#define shop_key_view ((T122_shop_key_view *)((char *)&shop_buf + 0))
typedef char T123_shop_owner_view;
#define shop_owner_view ((T123_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T124_shop_markup_view;
#define shop_markup_view (*(T124_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T125_shop_markdown_view;
#define shop_markdown_view (*(T125_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T126_default_markup_view;
#define default_markup_view (*(T126_default_markup_view *)((char *)option_val + 16))
typedef int T127_default_markdown_view;
#define default_markdown_view (*(T127_default_markdown_view *)((char *)option_val + 20))
typedef int T128_shop_file_view;
#define shop_file_view (*(T128_shop_file_view *)((char *)&shop_file + 0))
typedef char * T129_getmsg(int);
#define getmsg (*(T129_getmsg *)getMsgBlk)
typedef void T130_insbtv(void *);
#define insbtv (*(T130_insbtv *)dfaInsert)
typedef long T131_item_rating_call(int item, int amount);
#define item_rating_call (*(T131_item_rating_call *)item_rating)
typedef long T132_lrand(void);
#define lrand (*(T132_lrand *)_lrand)
typedef int T133_master_year;
#define master_year (*(T133_master_year *)((char *)year_key + 4))
typedef void *T134_note_file;
#define note_file (*(T134_note_file *)((char *)&linkhd_file + 0))
typedef short T135_qnpbtv(int);
#define qnpbtv (*(T135_qnpbtv *)dfaQueryNP)
typedef short T136_qrybtv(const void *,int,int);
#define qrybtv (*(T136_qrybtv *)dfaQuery)
typedef void T137_setbtv(BTVFILE *);
#define setbtv (*(T137_setbtv *)dfaSetBlk)
typedef int T138_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T138_shop_price_percent_call *)shop_price_percent)
typedef char* T139_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T139_signed_two_digits_call *)signed_two_digits)
typedef char * T140_room_key_text_call(int,int,int);
#define room_key_text_call (*(T140_room_key_text_call *)room_key_text)
typedef void * T141_memset_call(void *,int,unsigned);
#define memset_call (*(T141_memset_call *)memset)
typedef void * T142_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T142_strncpy_call *)strncpy)
typedef int T143_toupper_call(int);
#define toupper_call (*(T143_toupper_call *)toupper)
typedef void * T144_strcpy_call(void *,const void *);
#define strcpy_call (*(T144_strcpy_call *)strcpy)
typedef short T145_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T145_dfa_query_call *)dfaQuery)
typedef void T146_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T146_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T147_dfa_set_block_call(int);
#define dfa_set_block_call (*(T147_dfa_set_block_call *)dfaSetBlk)
typedef int T148_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T148_dfa_absolute_position_call *)dfaAbs)
typedef void T149_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T149_show_console_status_call *)shocst)
typedef short T150_same_as_call(const void *,const void *);
#define same_as_call (*(T150_same_as_call *)sameas)
typedef short T151_same_in_call(const void *,const void *);
#define same_in_call (*(T151_same_in_call *)sameto)
typedef char * T152_format_text_call(const char *,...);
#define format_text_call (*(T152_format_text_call *)spr)
typedef void T153_updbtv(void *);
#define updbtv (*(T153_updbtv *)dfaUpdate)
/*
 * Open a game database with the NT record size and index settings.
 * Original address: 0x0041709A.
 */
BTVFILE *open_game_file_nt(char *directory,char *name,short size) {
 char path[100];
 sprintf(path,text_text_text_11,directory,name);
 return dfa_open(path,size,0);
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
char text_number_12[] = "%ld";
char text_text_c_1996_97_majorware_inc[] = "%s (c) 1996-97 Majorware Inc.";
char text_text_reg_text[] = "%s Reg# %s";
char text_text_expired[] = "%s: EXPIRED";
char text_to_order_call_majorware_800_321_3774[] = "To order call Majorware @ (800) 321-3774";
char text_text_day_number_of_number[] = "%s Day %d of %d";
char text_text_text_11[] = "%s\\%s";
