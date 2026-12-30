/* MUTSYS.C: recovered functions sys_command .. sys_boost in target order. */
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

/* 0x004134BC  sys_command */
#include "nt_port.h"
#include "messages.h"
extern char text_type_sys_for_a_list_of_sysop_commands[];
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
 * Handles the sysop command SYS. Without a word after SYS, or with "?", it
 * lists the commands the sysop may use. Otherwise the word names one of the
 * 16 commands of the sysop table (sysop_tab); the command runs when the sysop
 * holds the key that goes with it, and with "?" as a second word it only
 * shows the command's help text.
 * Original address: 0x004134BC.
 */
void sys_command(void)
{
  int i;                  
  int spare;              
  struct mutcmd_sysop* p; 

  spare; 
  setmbk(msg_file);
  if (num_words < 2) {
    if (list_sysop_commands()) {
      return;
    }
    send_game_message(cur_user, HELPPR);
  } else if (word_buf[200] == '?') {
    if (list_sysop_commands()) {
      return;
    }
    send_game_message(cur_user, HELPPR);
  } else {
    for (i = 0; sysop_cmd_count > i; i++) {
      if (sameas(sysop_tab[i].name, &word_buf[200])) {
        setmbk(msg_file);
        if (hasmkey(sysop_tab[i].key_option)) {
          if (num_words > 2) {
            if (word_buf[400] == '?') {
              prfmsg(sysop_tab[i].help_msg);
              outprf(usrnum);
            } else {
              p = &sysop_tab[i];
              p->routine();
              i = sysop_cmd_count + 1;
            }
          } else {
            p = &sysop_tab[i];
            p->routine();
            i = sysop_cmd_count + 1;
          }
        } else {
          send_game_message(cur_user, HELPPR);
        }
      }
    }
    if (sysop_cmd_count + 1 == i) {
      prf(text_type_sys_for_a_list_of_sysop_commands);
      outprf(usrnum);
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

/* 0x0041360B  list_sysop_commands */
#include "nt_port.h"
#include "messages.h"
extern char text_type_sys_command_for_help_on_any_of_these[];
extern char text_terminator_50[];
extern char text_text_text_10[];
extern char text_1_33m_3[];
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
 * Lists the sysop commands the sysop holds the key for. Returns 1 when it
 * showed a list (the sysop holds at least one key), else 0. The names are
 * collected in sysop_list, separated by commas, and the list is cut two
 * characters short at the end.
 * Original address: 0x0041360B.
 */
int list_sysop_commands(void)
{
  int i;     
  int found; 

  setmbk(msg_file);
  found = 0;
  for (i = 0; sysop_cmd_count > i; i++) {
    if (hasmkey(sysop_tab[i].key_option)) {
      found = 1;
      break;
    }
  }
  if (found == 1) {
    setmem(sysop_list, 512, 0);
    prf(text_type_sys_command_for_help_on_any_of_these);
    for (i = 0; sysop_cmd_count > i; i++) {
      if (hasmkey(sysop_tab[i].key_option)) {
        strcat(sysop_list, sysop_tab[i].name);
        strcat(sysop_list, text_terminator_50);
      }
    }
    if (sysop_list[0]) {
      

      sysop_list[strlen(sysop_list) - 2] = 0;
    }
    prf(text_text_text_10, text_1_33m_3, sysop_list);
    outprf(cur_user);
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

/* 0x00413700  sys_sale */
#include "nt_port.h"
#include "messages.h"
extern char text_ok_this_area_is_now_for_sale[];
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
#define current_player_view (*(T117_current_player_view *)((char *)&spare_plr + -4))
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
 * Puts the room the sysop stands in up for sale and says so.
 * Original address: 0x00413700.
 */
void sys_sale(void)
{
  put_room_up_for_sale(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  prf(text_ok_this_area_is_now_for_sale);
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

/* 0x00413747  sys_report */
#include "nt_port.h"
#include "messages.h"
extern char text_owned_by_text_2[];
extern char text_number_9[];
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
#define current_player_view (*(T167_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T168_item_table_view;
#define item_table_view (*(T168_item_table_view *)((char *)&item_table + 0))
typedef char T169_shop_key_view;
#define shop_key_view ((T169_shop_key_view *)((char *)&lo_buf + -144))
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
#define shop_file_view (*(T175_shop_file_view *)((char *)&linkhd_file + -4))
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
 * Reports on the room the sysop stands in: its owner's name and the sums of
 * money the room record holds (the message REPORT shows four of its longs,
 * REPORT2 two more). Says nothing when the room has no record in MJWMUTS.DAT.
 * Original address: 0x00413747.
 */
void sys_report(void)
{
  setbtv(shop_file);
  if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
    gabbtv(&shop_buf, absbtv(), 0);
    prf(text_owned_by_text_2, shop_buf.key1);
    setmbk(msg_file);
    prfmsg(REPORT, spr(text_number_9, shop_buf.markup), spr(text_number_9, shop_buf.markdown),
           spr(text_number_9, shop_buf.safe_riblets), spr(text_number_9, shop_buf.tax_rate));
    prfmsg(REPORT2, spr(text_number_9, shop_buf.security_ions),
           spr(text_number_9, shop_buf.tax_rate * 50));
    outprf(cur_user);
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

/* 0x00413867  sys_kill */
#include "nt_port.h"
#include "messages.h"
extern char text_consider_text_dead[];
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
 * Kills the player whose name starts with the word after the command (word 3
 * of the input, word_buf[400]; at most 9 letters, the first made a capital).
 * Every user who is playing and whose name begins with that text is dead: the
 * value at +0x26 and the long at +0x94 are cleared. Says "Consider ... dead."
 * for the first match and stops looking; when nobody matched it shows the
 * message PLON.
 * Original address: 0x00413867.
 */
void sys_kill(void)
{
  char name[30]; 
  int i;         
  int found;     

  if (num_words < 3 || strlen(&word_buf[400]) > 9) {
    reply_what();
    return;
  }
  setmem(name, 30, 0);
  for (i = 0; strlen(&word_buf[400]) > i; i++) {
    if (i == 0) { name[i] = toupper(word_buf[400 + i]); }
    else { name[i] = word_buf[400 + i]; }
  }
  found = 0;
  for (i = 0; nterms > i; i++) {
    if (find_user_record(i)->state == 2) {
      if (strncmp(name, find_user_record(i)->key0, strlen(&word_buf[400])) ==
          0) {
        found = 1;
        find_user_record(i)->hit_points = 0;
        find_user_record(i)->ions = 0L;
        prf(text_consider_text_dead, find_user_record(i));
        flush_starred_output(cur_user);
        i = nterms;
      }
    }
  }
  if (!found) {
    send_game_message(cur_user, PLON);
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

/* 0x00413999  sys_barr */
#include "nt_port.h"
#include "messages.h"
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
#define current_player_view (*(T267_current_player_view *)((char *)&spare_plr + -4))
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
 * Gives the room the sysop stands in a new text at +0x40 of its record: the
 * word after the command (word 3, at most 9 letters, first one a capital),
 * and tells the sysop (message RESTP).
 * Original address: 0x00413999.
 */

void sys_barr(void)
{
  char name[30]; 
  int i;         

  if (num_words < 3 || strlen(&word_buf[400]) > 9) {
    reply_what();
    return;
  }
  setmem(name, 30, 0);
  for (i = 0; strlen(&word_buf[400]) > i; i++) {
    if (i == 0) { name[i] = toupper(word_buf[400 + i]); }
    else { name[i] = word_buf[400 + i]; }
  }
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  strncpy(room_buf.allowed_name, name, 30);
  save_room_record();
  send_game_message(cur_user, RESTP, name);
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

/* 0x00413A7A  sys_spell */
#include "nt_port.h"
#include "messages.h"
extern char text_you_already_have_that_spell[];
extern char text_spell_added[];
typedef long T301_absbtv(void);
#define absbtv (*(T301_absbtv *)dfaAbs)
typedef char* T302_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T302_article_for_word_call *)article_for_word)
#define atoi atol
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
typedef char * T338_room_key_text_call(int,int,int);
#define room_key_text_call (*(T338_room_key_text_call *)room_key_text)
typedef void * T339_memset_call(void *,int,unsigned);
#define memset_call (*(T339_memset_call *)memset)
typedef void * T340_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T340_strncpy_call *)strncpy)
typedef int T341_toupper_call(int);
#define toupper_call (*(T341_toupper_call *)toupper)
typedef void * T342_strcpy_call(void *,const void *);
#define strcpy_call (*(T342_strcpy_call *)strcpy)
typedef short T343_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T343_dfa_query_call *)dfaQuery)
typedef void T344_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T344_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T345_dfa_set_block_call(int);
#define dfa_set_block_call (*(T345_dfa_set_block_call *)dfaSetBlk)
typedef int T346_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T346_dfa_absolute_position_call *)dfaAbs)
typedef void T347_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T347_show_console_status_call *)shocst)
typedef short T348_same_as_call(const void *,const void *);
#define same_as_call (*(T348_same_as_call *)sameas)
typedef short T349_same_in_call(const void *,const void *);
#define same_in_call (*(T349_same_in_call *)sameto)
typedef char * T350_format_text_call(const char *,...);
#define format_text_call (*(T350_format_text_call *)spr)
typedef void T351_updbtv(void *);
#define updbtv (*(T351_updbtv *)dfaUpdate)
/*
 * Adds a spell to the sysop's own list: the number after the command (0 to
 * 21) goes into the first free one of the twenty spell words at +0x64 of the
 * player record (-1 = free), unless the sysop has it already.
 * Original address: 0x00413A7A.
 */
void sys_spell(void)
{
  int i;    
  int slot; 

  
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  if (atoi(&word_buf[400]) < 0 || atoi(&word_buf[400]) > 21) {
    send_game_message(cur_user, SPOOR);
    return;
  }
  

  slot = 0;
  for (i = 0; i < 20; i++) {
    if (atoi(&word_buf[400]) == cur_plr->known_spells[i]) {
      prf(text_you_already_have_that_spell);
      slot = -1;
      i = 20;
    } else if (cur_plr->known_spells[i] == -1) {
      slot = i;
    }
  }
  
  if (slot > -1) {
    cur_plr->known_spells[slot] = atoi(&word_buf[400]);
    prf(text_spell_added);
  }
  outprf(cur_user);
}
#undef absbtv
#undef article_for_word_call
#undef atoi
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

/* 0x00413B3C  sys_trade */
#include "nt_port.h"
#include "messages.h"
extern char text_village_shop_5[];
extern char text_trading_room_not_found_on_file[];
extern char text_city_trading_centre_2[];
typedef long T352_absbtv(void);
#define absbtv (*(T352_absbtv *)dfaAbs)
typedef char* T353_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T353_article_for_word_call *)article_for_word)
typedef void T354_clsbtv(BTVFILE *);
#define clsbtv (*(T354_clsbtv *)dfaClose)
typedef int T355_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T355_daily_demo_and_reset *)count_demo_logon)
typedef void T356_delbtv(void);
#define delbtv (*(T356_delbtv *)dfaDelete)
typedef short T357_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T357_dfa_anp *)dfaAcqNPLock)
typedef void T358_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T358_dfa_gab *)dfaGetAbsLock)
typedef short T359_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T359_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T360_dfa_open(const char *,short,int);
#define dfa_open (*(T360_dfa_open *)dfaOpen)
typedef void T361_dfa_update_v(void *,int);
#define dfa_update_v (*(T361_dfa_update_v *)dfaUpdateV)
typedef int T362_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T362_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T363_spell_table_view[64];
#define spell_table_view ((T363_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T364_empty_utility_text;
#define empty_utility_text ((T364_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T365_decimal_number_format_view;
#define decimal_number_format_view ((T365_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T366_unowned_shop_text;
#define unowned_shop_text ((T366_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T367_item_count_view;
#define item_count_view (*(T367_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T368_current_player_view;
#define current_player_view (*(T368_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T369_item_table_view;
#define item_table_view (*(T369_item_table_view *)((char *)&item_table + 0))
typedef char T370_shop_key_view;
#define shop_key_view ((T370_shop_key_view *)((char *)&lo_buf + -144))
typedef char T371_shop_owner_view;
#define shop_owner_view ((T371_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T372_shop_markup_view;
#define shop_markup_view (*(T372_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T373_shop_markdown_view;
#define shop_markdown_view (*(T373_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T374_default_markup_view;
#define default_markup_view (*(T374_default_markup_view *)((char *)option_val + 16))
typedef int T375_default_markdown_view;
#define default_markdown_view (*(T375_default_markdown_view *)((char *)option_val + 20))
typedef int T376_shop_file_view;
#define shop_file_view (*(T376_shop_file_view *)((char *)&linkhd_file + -4))
typedef char * T377_getmsg(int);
#define getmsg (*(T377_getmsg *)getMsgBlk)
typedef void T378_insbtv(void *);
#define insbtv (*(T378_insbtv *)dfaInsert)
typedef long T379_item_rating_call(int item, int amount);
#define item_rating_call (*(T379_item_rating_call *)item_rating)
typedef long T380_lrand(void);
#define lrand (*(T380_lrand *)_lrand)
typedef int T381_master_year;
#define master_year (*(T381_master_year *)((char *)year_key + 4))
typedef void *T382_note_file;
#define note_file (*(T382_note_file *)((char *)&linkhd_file + 0))
typedef short T383_qnpbtv(int);
#define qnpbtv (*(T383_qnpbtv *)dfaQueryNP)
typedef short T384_qrybtv(const void *,int,int);
#define qrybtv (*(T384_qrybtv *)dfaQuery)
typedef void T385_setbtv(BTVFILE *);
#define setbtv (*(T385_setbtv *)dfaSetBlk)
typedef int T386_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T386_shop_price_percent_call *)shop_price_percent)
typedef char* T387_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T387_signed_two_digits_call *)signed_two_digits)
typedef char * T388_room_key_text_call(int,int,int);
#define room_key_text_call (*(T388_room_key_text_call *)room_key_text)
typedef void * T389_memset_call(void *,int,unsigned);
#define memset_call (*(T389_memset_call *)memset)
typedef void * T390_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T390_strncpy_call *)strncpy)
typedef int T391_toupper_call(int);
#define toupper_call (*(T391_toupper_call *)toupper)
typedef void * T392_strcpy_call(void *,const void *);
#define strcpy_call (*(T392_strcpy_call *)strcpy)
typedef short T393_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T393_dfa_query_call *)dfaQuery)
typedef void T394_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T394_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T395_dfa_set_block_call(int);
#define dfa_set_block_call (*(T395_dfa_set_block_call *)dfaSetBlk)
typedef int T396_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T396_dfa_absolute_position_call *)dfaAbs)
typedef void T397_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T397_show_console_status_call *)shocst)
typedef short T398_same_as_call(const void *,const void *);
#define same_as_call (*(T398_same_as_call *)sameas)
typedef short T399_same_in_call(const void *,const void *);
#define same_in_call (*(T399_same_in_call *)sameto)
typedef char * T400_format_text_call(const char *,...);
#define format_text_call (*(T400_format_text_call *)spr)
typedef void T401_updbtv(void *);
#define updbtv (*(T401_updbtv *)dfaUpdate)
/*
 * Turns the room the sysop stands in into a trading centre, or back. When the
 * room record's flag +0x18 is not 1 the room gets a shop record in
 * MJWMUTS.DAT (named "Village Shop", with the starting sums of money written
 * into its longs), is flagged and named "City Trading Centre"; when the flag
 * is 1 the shop record is deleted and the flag cleared.
 * Original address: 0x00413B3C.
 */
void sys_trade(void)
{
  int i; 

  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.sale_state != 1) {
    
    strncpy(shop_buf.key0, room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
            10);
    strncpy(shop_buf.key1, text_village_shop_5, 30);
    for (i = 0; i < 20; i++) {
      shop_buf.items[i] = -1;
      shop_buf.item_extra[i] = -1;
    }
    
    shop_buf.markup = 10L;
    shop_buf.markdown = -10L;
    shop_buf.safe_riblets = 99999999L;
    shop_buf.sale_price = 10000L;
    shop_buf.security_ions = 99999999L;
    shop_buf.tax_rate = 0L;
    
    setbtv(shop_file);
    if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55)) {
      gabbtv(NULL, absbtv(), 0);
      updbtv(&shop_buf);
    } else {
      insbtv(&shop_buf);
    }
    show_red_message(TRAL);
    room_buf.sale_state = 1;
  } else {
    
    setbtv(shop_file);
    if (qrybtv(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 0, 55) ==
        1) {
      gabbtv(NULL, absbtv(), 0);
      delbtv();
      show_red_message(TRALN);
      room_buf.sale_state = 0;
    } else {
      catastro(text_trading_room_not_found_on_file);
    }
  }
  strncpy(room_buf.street, text_city_trading_centre_2, 50);
  save_room_record();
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

/* 0x00413D13  sys_maint */
#include "nt_port.h"
#include "messages.h"
extern char text_you_re_in_a_maintenance_shop_2[];
extern char text_you_smell_dead_fish_everywhere[];
typedef long T402_absbtv(void);
#define absbtv (*(T402_absbtv *)dfaAbs)
typedef char* T403_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T403_article_for_word_call *)article_for_word)
typedef void T404_clsbtv(BTVFILE *);
#define clsbtv (*(T404_clsbtv *)dfaClose)
typedef int T405_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T405_daily_demo_and_reset *)count_demo_logon)
typedef void T406_delbtv(void);
#define delbtv (*(T406_delbtv *)dfaDelete)
typedef short T407_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T407_dfa_anp *)dfaAcqNPLock)
typedef void T408_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T408_dfa_gab *)dfaGetAbsLock)
typedef short T409_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T409_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T410_dfa_open(const char *,short,int);
#define dfa_open (*(T410_dfa_open *)dfaOpen)
typedef void T411_dfa_update_v(void *,int);
#define dfa_update_v (*(T411_dfa_update_v *)dfaUpdateV)
typedef int T412_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T412_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T413_spell_table_view[64];
#define spell_table_view ((T413_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T414_empty_utility_text;
#define empty_utility_text ((T414_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T415_decimal_number_format_view;
#define decimal_number_format_view ((T415_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T416_unowned_shop_text;
#define unowned_shop_text ((T416_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T417_item_count_view;
#define item_count_view (*(T417_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T418_current_player_view;
#define current_player_view (*(T418_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T419_item_table_view;
#define item_table_view (*(T419_item_table_view *)((char *)&item_table + 0))
typedef char T420_shop_key_view;
#define shop_key_view ((T420_shop_key_view *)((char *)&shop_buf + 0))
typedef char T421_shop_owner_view;
#define shop_owner_view ((T421_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T422_shop_markup_view;
#define shop_markup_view (*(T422_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T423_shop_markdown_view;
#define shop_markdown_view (*(T423_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T424_default_markup_view;
#define default_markup_view (*(T424_default_markup_view *)((char *)option_val + 16))
typedef int T425_default_markdown_view;
#define default_markdown_view (*(T425_default_markdown_view *)((char *)option_val + 20))
typedef int T426_shop_file_view;
#define shop_file_view (*(T426_shop_file_view *)((char *)&shop_file + 0))
typedef char * T427_getmsg(int);
#define getmsg (*(T427_getmsg *)getMsgBlk)
typedef void T428_insbtv(void *);
#define insbtv (*(T428_insbtv *)dfaInsert)
typedef long T429_item_rating_call(int item, int amount);
#define item_rating_call (*(T429_item_rating_call *)item_rating)
typedef long T430_lrand(void);
#define lrand (*(T430_lrand *)_lrand)
typedef int T431_master_year;
#define master_year (*(T431_master_year *)((char *)year_key + 4))
typedef void *T432_note_file;
#define note_file (*(T432_note_file *)((char *)&linkhd_file + 0))
typedef short T433_qnpbtv(int);
#define qnpbtv (*(T433_qnpbtv *)dfaQueryNP)
typedef short T434_qrybtv(const void *,int,int);
#define qrybtv (*(T434_qrybtv *)dfaQuery)
typedef void T435_setbtv(BTVFILE *);
#define setbtv (*(T435_setbtv *)dfaSetBlk)
typedef int T436_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T436_shop_price_percent_call *)shop_price_percent)
typedef char* T437_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T437_signed_two_digits_call *)signed_two_digits)
typedef char * T438_room_key_text_call(int,int,int);
#define room_key_text_call (*(T438_room_key_text_call *)room_key_text)
typedef void * T439_memset_call(void *,int,unsigned);
#define memset_call (*(T439_memset_call *)memset)
typedef void * T440_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T440_strncpy_call *)strncpy)
typedef int T441_toupper_call(int);
#define toupper_call (*(T441_toupper_call *)toupper)
typedef void * T442_strcpy_call(void *,const void *);
#define strcpy_call (*(T442_strcpy_call *)strcpy)
typedef short T443_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T443_dfa_query_call *)dfaQuery)
typedef void T444_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T444_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T445_dfa_set_block_call(int);
#define dfa_set_block_call (*(T445_dfa_set_block_call *)dfaSetBlk)
typedef int T446_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T446_dfa_absolute_position_call *)dfaAbs)
typedef void T447_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T447_show_console_status_call *)shocst)
typedef short T448_same_as_call(const void *,const void *);
#define same_as_call (*(T448_same_as_call *)sameas)
typedef short T449_same_in_call(const void *,const void *);
#define same_in_call (*(T449_same_in_call *)sameto)
typedef char * T450_format_text_call(const char *,...);
#define format_text_call (*(T450_format_text_call *)spr)
typedef void T451_updbtv(void *);
#define updbtv (*(T451_updbtv *)dfaUpdate)
/*
 * Turns the room the sysop stands in into a maintenance shop, or back: flips
 * the room record's flag +0x1A, tells the sysop (messages MAIAL and MAIALN)
 * and sets the room's description text to match.
 * Original address: 0x00413D13.
 */
void sys_maint(void)
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.maint_center == 0) {
    show_red_message(MAIAL);
    room_buf.maint_center = 1;
    stzcpy(room_buf.street, text_you_re_in_a_maintenance_shop_2, 50);
  } else {
    show_red_message(MAIALN);
    room_buf.maint_center = 0;
    stzcpy(room_buf.street, text_you_smell_dead_fish_everywhere, 50);
  }
  save_room_record();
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

/* 0x00413DB0  sys_dark */
#include "nt_port.h"
#include "messages.h"
typedef long T452_absbtv(void);
#define absbtv (*(T452_absbtv *)dfaAbs)
typedef char* T453_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T453_article_for_word_call *)article_for_word)
typedef void T454_clsbtv(BTVFILE *);
#define clsbtv (*(T454_clsbtv *)dfaClose)
typedef int T455_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T455_daily_demo_and_reset *)count_demo_logon)
typedef void T456_delbtv(void);
#define delbtv (*(T456_delbtv *)dfaDelete)
typedef short T457_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T457_dfa_anp *)dfaAcqNPLock)
typedef void T458_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T458_dfa_gab *)dfaGetAbsLock)
typedef short T459_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T459_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T460_dfa_open(const char *,short,int);
#define dfa_open (*(T460_dfa_open *)dfaOpen)
typedef void T461_dfa_update_v(void *,int);
#define dfa_update_v (*(T461_dfa_update_v *)dfaUpdateV)
typedef int T462_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T462_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T463_spell_table_view[64];
#define spell_table_view ((T463_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T464_empty_utility_text;
#define empty_utility_text ((T464_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T465_decimal_number_format_view;
#define decimal_number_format_view ((T465_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T466_unowned_shop_text;
#define unowned_shop_text ((T466_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T467_item_count_view;
#define item_count_view (*(T467_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T468_current_player_view;
#define current_player_view (*(T468_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T469_item_table_view;
#define item_table_view (*(T469_item_table_view *)((char *)&item_table + 0))
typedef char T470_shop_key_view;
#define shop_key_view ((T470_shop_key_view *)((char *)&shop_buf + 0))
typedef char T471_shop_owner_view;
#define shop_owner_view ((T471_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T472_shop_markup_view;
#define shop_markup_view (*(T472_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T473_shop_markdown_view;
#define shop_markdown_view (*(T473_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T474_default_markup_view;
#define default_markup_view (*(T474_default_markup_view *)((char *)option_val + 16))
typedef int T475_default_markdown_view;
#define default_markdown_view (*(T475_default_markdown_view *)((char *)option_val + 20))
typedef int T476_shop_file_view;
#define shop_file_view (*(T476_shop_file_view *)((char *)&shop_file + 0))
typedef char * T477_getmsg(int);
#define getmsg (*(T477_getmsg *)getMsgBlk)
typedef void T478_insbtv(void *);
#define insbtv (*(T478_insbtv *)dfaInsert)
typedef long T479_item_rating_call(int item, int amount);
#define item_rating_call (*(T479_item_rating_call *)item_rating)
typedef long T480_lrand(void);
#define lrand (*(T480_lrand *)_lrand)
typedef int T481_master_year;
#define master_year (*(T481_master_year *)((char *)year_key + 4))
typedef void *T482_note_file;
#define note_file (*(T482_note_file *)((char *)&linkhd_file + 0))
typedef short T483_qnpbtv(int);
#define qnpbtv (*(T483_qnpbtv *)dfaQueryNP)
typedef short T484_qrybtv(const void *,int,int);
#define qrybtv (*(T484_qrybtv *)dfaQuery)
typedef void T485_setbtv(BTVFILE *);
#define setbtv (*(T485_setbtv *)dfaSetBlk)
typedef int T486_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T486_shop_price_percent_call *)shop_price_percent)
typedef char* T487_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T487_signed_two_digits_call *)signed_two_digits)
typedef char * T488_room_key_text_call(int,int,int);
#define room_key_text_call (*(T488_room_key_text_call *)room_key_text)
typedef void * T489_memset_call(void *,int,unsigned);
#define memset_call (*(T489_memset_call *)memset)
typedef void * T490_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T490_strncpy_call *)strncpy)
typedef int T491_toupper_call(int);
#define toupper_call (*(T491_toupper_call *)toupper)
typedef void * T492_strcpy_call(void *,const void *);
#define strcpy_call (*(T492_strcpy_call *)strcpy)
typedef short T493_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T493_dfa_query_call *)dfaQuery)
typedef void T494_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T494_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T495_dfa_set_block_call(int);
#define dfa_set_block_call (*(T495_dfa_set_block_call *)dfaSetBlk)
typedef int T496_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T496_dfa_absolute_position_call *)dfaAbs)
typedef void T497_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T497_show_console_status_call *)shocst)
typedef short T498_same_as_call(const void *,const void *);
#define same_as_call (*(T498_same_as_call *)sameas)
typedef short T499_same_in_call(const void *,const void *);
#define same_in_call (*(T499_same_in_call *)sameto)
typedef char * T500_format_text_call(const char *,...);
#define format_text_call (*(T500_format_text_call *)spr)
typedef void T501_updbtv(void *);
#define updbtv (*(T501_updbtv *)dfaUpdate)
/*
 * Turns the room the sysop stands in dark, or light again: flips the room
 * record's flag +0x1C and tells the sysop (messages RLI and RDA).
 * Original address: 0x00413DB0.
 */

void sys_dark(void)
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.darkness == 1) {
    room_buf.darkness = 0;
    show_red_message(RLI);
  } else {
    room_buf.darkness = 1;
    show_red_message(RDA);
  }
  flush_starred_output(cur_user);
  save_room_record();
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

/* 0x00413E25  sys_item */
#include "nt_port.h"
#include "messages.h"
extern char text_number_10[];
typedef long T502_absbtv(void);
#define absbtv (*(T502_absbtv *)dfaAbs)
typedef char* T503_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T503_article_for_word_call *)article_for_word)
#define atoi atol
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
#define item_count_view (*(T518_item_count_view *)((char *)&poll_user + -4))
typedef struct player_spell_view *T519_current_player_view;
#define current_player_view (*(T519_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T520_item_table_view;
#define item_table_view (*(T520_item_table_view *)((char *)&monster_table + -4))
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
 * Puts an item in the room the sysop stands in: the number after the command
 * (1 to the number of items, item_count) names the item; the room record gets
 * it and the item's condition . Tells the sysop and lets everyone in the room
 * hear.
 * Original address: 0x00413E25.
 */
void sys_item(void)
{
  
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  if (atoi(&word_buf[400]) - 1 > item_count - 1 || atoi(&word_buf[400]) < 1) {
    send_game_message(cur_user, ITEMTH, spr(text_number_10, item_count));
    return;
  }
  

  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  room_buf.items[0] = atoi(&word_buf[400]) - 1;
  room_buf.item_extra[0] = item_table[room_buf.items[0]].statistic;
  save_room_record();
  
  show_red_message(ITAP, item_table[room_buf.items[0]].key1);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    -1, 0);
}
#undef absbtv
#undef article_for_word_call
#undef atoi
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

/* 0x00413F2E  sys_portal */
#include "nt_port.h"
#include "messages.h"
typedef long T553_absbtv(void);
#define absbtv (*(T553_absbtv *)dfaAbs)
typedef char* T554_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T554_article_for_word_call *)article_for_word)
#define atoi atol
typedef void T556_clsbtv(BTVFILE *);
#define clsbtv (*(T556_clsbtv *)dfaClose)
typedef int T557_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T557_daily_demo_and_reset *)count_demo_logon)
typedef void T558_delbtv(void);
#define delbtv (*(T558_delbtv *)dfaDelete)
typedef short T559_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T559_dfa_anp *)dfaAcqNPLock)
typedef void T560_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T560_dfa_gab *)dfaGetAbsLock)
typedef short T561_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T561_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T562_dfa_open(const char *,short,int);
#define dfa_open (*(T562_dfa_open *)dfaOpen)
typedef void T563_dfa_update_v(void *,int);
#define dfa_update_v (*(T563_dfa_update_v *)dfaUpdateV)
typedef int T564_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T564_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T565_spell_table_view[64];
#define spell_table_view ((T565_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T566_empty_utility_text;
#define empty_utility_text ((T566_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T567_decimal_number_format_view;
#define decimal_number_format_view ((T567_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T568_unowned_shop_text;
#define unowned_shop_text ((T568_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T569_item_count_view;
#define item_count_view (*(T569_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T570_current_player_view;
#define current_player_view (*(T570_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T571_item_table_view;
#define item_table_view (*(T571_item_table_view *)((char *)&item_table + 0))
typedef char T572_shop_key_view;
#define shop_key_view ((T572_shop_key_view *)((char *)&shop_buf + 0))
typedef char T573_shop_owner_view;
#define shop_owner_view ((T573_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T574_shop_markup_view;
#define shop_markup_view (*(T574_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T575_shop_markdown_view;
#define shop_markdown_view (*(T575_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T576_default_markup_view;
#define default_markup_view (*(T576_default_markup_view *)((char *)option_val + 16))
typedef int T577_default_markdown_view;
#define default_markdown_view (*(T577_default_markdown_view *)((char *)option_val + 20))
typedef int T578_shop_file_view;
#define shop_file_view (*(T578_shop_file_view *)((char *)&shop_file + 0))
typedef char * T579_getmsg(int);
#define getmsg (*(T579_getmsg *)getMsgBlk)
typedef void T580_insbtv(void *);
#define insbtv (*(T580_insbtv *)dfaInsert)
typedef long T581_item_rating_call(int item, int amount);
#define item_rating_call (*(T581_item_rating_call *)item_rating)
typedef long T582_lrand(void);
#define lrand (*(T582_lrand *)_lrand)
typedef int T583_master_year;
#define master_year (*(T583_master_year *)((char *)year_key + 4))
typedef void *T584_note_file;
#define note_file (*(T584_note_file *)((char *)&linkhd_file + 0))
typedef short T585_qnpbtv(int);
#define qnpbtv (*(T585_qnpbtv *)dfaQueryNP)
typedef short T586_qrybtv(const void *,int,int);
#define qrybtv (*(T586_qrybtv *)dfaQuery)
typedef void T587_setbtv(BTVFILE *);
#define setbtv (*(T587_setbtv *)dfaSetBlk)
typedef int T588_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T588_shop_price_percent_call *)shop_price_percent)
typedef char* T589_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T589_signed_two_digits_call *)signed_two_digits)
typedef char * T590_room_key_text_call(int,int,int);
#define room_key_text_call (*(T590_room_key_text_call *)room_key_text)
typedef void * T591_memset_call(void *,int,unsigned);
#define memset_call (*(T591_memset_call *)memset)
typedef void * T592_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T592_strncpy_call *)strncpy)
typedef int T593_toupper_call(int);
#define toupper_call (*(T593_toupper_call *)toupper)
typedef void * T594_strcpy_call(void *,const void *);
#define strcpy_call (*(T594_strcpy_call *)strcpy)
typedef short T595_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T595_dfa_query_call *)dfaQuery)
typedef void T596_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T596_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T597_dfa_set_block_call(int);
#define dfa_set_block_call (*(T597_dfa_set_block_call *)dfaSetBlk)
typedef int T598_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T598_dfa_absolute_position_call *)dfaAbs)
typedef void T599_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T599_show_console_status_call *)shocst)
typedef short T600_same_as_call(const void *,const void *);
#define same_as_call (*(T600_same_as_call *)sameas)
typedef short T601_same_in_call(const void *,const void *);
#define same_in_call (*(T601_same_in_call *)sameto)
typedef char * T602_format_text_call(const char *,...);
#define format_text_call (*(T602_format_text_call *)spr)
typedef void T603_updbtv(void *);
#define updbtv (*(T603_updbtv *)dfaUpdate)
/*
 * Makes a portal in the room the sysop stands in. The three numbers after the
 * command are a position (x, y, z); the room key text made from them is
 * copied into the room record's text at +0x36 (10 characters, "NONE" when
 * there is no portal), which is then saved. Tells the sysop.
 * Original address: 0x00413F2E.
 */

void sys_portal(void)
{
  int x; 
  int y; 
  int z; 

  if (num_words < 5) {
    reply_what();
    return;
  }
  x = atoi(&word_buf[400]);
  y = atoi(&word_buf[600]);
  z = atoi(&word_buf[800]);
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  strncpy(room_buf.portal_key, room_key_text(x, y, z), 10);
  save_room_record();
  send_game_message(cur_user, POR);
}
#undef absbtv
#undef article_for_word_call
#undef atoi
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

/* 0x00413FD1  sys_walk */
#include "nt_port.h"
#include "messages.h"
extern char text_walking_through_walls_text[];
extern char text_on_2[];
extern char text_off_2[];
typedef long T604_absbtv(void);
#define absbtv (*(T604_absbtv *)dfaAbs)
typedef char* T605_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T605_article_for_word_call *)article_for_word)
typedef void T606_clsbtv(BTVFILE *);
#define clsbtv (*(T606_clsbtv *)dfaClose)
typedef int T607_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T607_daily_demo_and_reset *)count_demo_logon)
typedef void T608_delbtv(void);
#define delbtv (*(T608_delbtv *)dfaDelete)
typedef short T609_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T609_dfa_anp *)dfaAcqNPLock)
typedef void T610_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T610_dfa_gab *)dfaGetAbsLock)
typedef short T611_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T611_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T612_dfa_open(const char *,short,int);
#define dfa_open (*(T612_dfa_open *)dfaOpen)
typedef void T613_dfa_update_v(void *,int);
#define dfa_update_v (*(T613_dfa_update_v *)dfaUpdateV)
typedef int T614_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T614_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T615_spell_table_view[64];
#define spell_table_view ((T615_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T616_empty_utility_text;
#define empty_utility_text ((T616_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T617_decimal_number_format_view;
#define decimal_number_format_view ((T617_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T618_unowned_shop_text;
#define unowned_shop_text ((T618_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T619_item_count_view;
#define item_count_view (*(T619_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T620_current_player_view;
#define current_player_view (*(T620_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T621_item_table_view;
#define item_table_view (*(T621_item_table_view *)((char *)&item_table + 0))
typedef char T622_shop_key_view;
#define shop_key_view ((T622_shop_key_view *)((char *)&shop_buf + 0))
typedef char T623_shop_owner_view;
#define shop_owner_view ((T623_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T624_shop_markup_view;
#define shop_markup_view (*(T624_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T625_shop_markdown_view;
#define shop_markdown_view (*(T625_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T626_default_markup_view;
#define default_markup_view (*(T626_default_markup_view *)((char *)option_val + 16))
typedef int T627_default_markdown_view;
#define default_markdown_view (*(T627_default_markdown_view *)((char *)option_val + 20))
typedef int T628_shop_file_view;
#define shop_file_view (*(T628_shop_file_view *)((char *)&shop_file + 0))
typedef char * T629_getmsg(int);
#define getmsg (*(T629_getmsg *)getMsgBlk)
typedef void T630_insbtv(void *);
#define insbtv (*(T630_insbtv *)dfaInsert)
typedef long T631_item_rating_call(int item, int amount);
#define item_rating_call (*(T631_item_rating_call *)item_rating)
typedef long T632_lrand(void);
#define lrand (*(T632_lrand *)_lrand)
typedef int T633_master_year;
#define master_year (*(T633_master_year *)((char *)year_key + 4))
typedef void *T634_note_file;
#define note_file (*(T634_note_file *)((char *)&linkhd_file + 0))
typedef short T635_qnpbtv(int);
#define qnpbtv (*(T635_qnpbtv *)dfaQueryNP)
typedef short T636_qrybtv(const void *,int,int);
#define qrybtv (*(T636_qrybtv *)dfaQuery)
typedef void T637_setbtv(BTVFILE *);
#define setbtv (*(T637_setbtv *)dfaSetBlk)
typedef int T638_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T638_shop_price_percent_call *)shop_price_percent)
typedef char* T639_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T639_signed_two_digits_call *)signed_two_digits)
typedef char * T640_room_key_text_call(int,int,int);
#define room_key_text_call (*(T640_room_key_text_call *)room_key_text)
typedef void * T641_memset_call(void *,int,unsigned);
#define memset_call (*(T641_memset_call *)memset)
typedef void * T642_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T642_strncpy_call *)strncpy)
typedef int T643_toupper_call(int);
#define toupper_call (*(T643_toupper_call *)toupper)
typedef void * T644_strcpy_call(void *,const void *);
#define strcpy_call (*(T644_strcpy_call *)strcpy)
typedef short T645_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T645_dfa_query_call *)dfaQuery)
typedef void T646_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T646_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T647_dfa_set_block_call(int);
#define dfa_set_block_call (*(T647_dfa_set_block_call *)dfaSetBlk)
typedef int T648_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T648_dfa_absolute_position_call *)dfaAbs)
typedef void T649_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T649_show_console_status_call *)shocst)
typedef short T650_same_as_call(const void *,const void *);
#define same_as_call (*(T650_same_as_call *)sameas)
typedef short T651_same_in_call(const void *,const void *);
#define same_in_call (*(T651_same_in_call *)sameto)
typedef char * T652_format_text_call(const char *,...);
#define format_text_call (*(T652_format_text_call *)spr)
typedef void T653_updbtv(void *);
#define updbtv (*(T653_updbtv *)dfaUpdate)
/*
 * The command "walk": turns the sysop's own wall-walking flag on or off and
 * says which it is now.
 * Original address: 0x00413FD1.
 */
void sys_walk(void)
{
  

  if ((cur_plr->option_bits & 1L) ? (cur_plr->option_bits &= ~1L)
                                  : (cur_plr->option_bits |= 1L)) {
  }
  prf(text_walking_through_walls_text,
      (cur_plr->option_bits & 1L) ? text_on_2 : text_off_2);
  outprf(cur_user);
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

/* 0x0041403E  sys_reset */
#include "nt_port.h"
#include "messages.h"
typedef long T654_absbtv(void);
#define absbtv (*(T654_absbtv *)dfaAbs)
typedef char* T655_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T655_article_for_word_call *)article_for_word)
typedef void T656_clsbtv(BTVFILE *);
#define clsbtv (*(T656_clsbtv *)dfaClose)
typedef int T657_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T657_daily_demo_and_reset *)count_demo_logon)
typedef void T658_delbtv(void);
#define delbtv (*(T658_delbtv *)dfaDelete)
typedef short T659_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T659_dfa_anp *)dfaAcqNPLock)
typedef void T660_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T660_dfa_gab *)dfaGetAbsLock)
typedef short T661_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T661_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T662_dfa_open(const char *,short,int);
#define dfa_open (*(T662_dfa_open *)dfaOpen)
typedef void T663_dfa_update_v(void *,int);
#define dfa_update_v (*(T663_dfa_update_v *)dfaUpdateV)
typedef int T664_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T664_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T665_spell_table_view[64];
#define spell_table_view ((T665_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T666_empty_utility_text;
#define empty_utility_text ((T666_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T667_decimal_number_format_view;
#define decimal_number_format_view ((T667_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T668_unowned_shop_text;
#define unowned_shop_text ((T668_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T669_item_count_view;
#define item_count_view (*(T669_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T670_current_player_view;
#define current_player_view (*(T670_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T671_item_table_view;
#define item_table_view (*(T671_item_table_view *)((char *)&item_table + 0))
typedef char T672_shop_key_view;
#define shop_key_view ((T672_shop_key_view *)((char *)&shop_buf + 0))
typedef char T673_shop_owner_view;
#define shop_owner_view ((T673_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T674_shop_markup_view;
#define shop_markup_view (*(T674_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T675_shop_markdown_view;
#define shop_markdown_view (*(T675_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T676_default_markup_view;
#define default_markup_view (*(T676_default_markup_view *)((char *)option_val + 16))
typedef int T677_default_markdown_view;
#define default_markdown_view (*(T677_default_markdown_view *)((char *)option_val + 20))
typedef int T678_shop_file_view;
#define shop_file_view (*(T678_shop_file_view *)((char *)&shop_file + 0))
typedef char * T679_getmsg(int);
#define getmsg (*(T679_getmsg *)getMsgBlk)
typedef void T680_insbtv(void *);
#define insbtv (*(T680_insbtv *)dfaInsert)
typedef long T681_item_rating_call(int item, int amount);
#define item_rating_call (*(T681_item_rating_call *)item_rating)
typedef long T682_lrand(void);
#define lrand (*(T682_lrand *)_lrand)
typedef int T683_master_year;
#define master_year (*(T683_master_year *)((char *)year_key + 4))
typedef void *T684_note_file;
#define note_file (*(T684_note_file *)((char *)&linkhd_file + 0))
typedef short T685_qnpbtv(int);
#define qnpbtv (*(T685_qnpbtv *)dfaQueryNP)
typedef short T686_qrybtv(const void *,int,int);
#define qrybtv (*(T686_qrybtv *)dfaQuery)
typedef void T687_setbtv(BTVFILE *);
#define setbtv (*(T687_setbtv *)dfaSetBlk)
typedef int T688_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T688_shop_price_percent_call *)shop_price_percent)
typedef char* T689_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T689_signed_two_digits_call *)signed_two_digits)
typedef char * T690_room_key_text_call(int,int,int);
#define room_key_text_call (*(T690_room_key_text_call *)room_key_text)
typedef void * T691_memset_call(void *,int,unsigned);
#define memset_call (*(T691_memset_call *)memset)
typedef void * T692_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T692_strncpy_call *)strncpy)
typedef int T693_toupper_call(int);
#define toupper_call (*(T693_toupper_call *)toupper)
typedef void * T694_strcpy_call(void *,const void *);
#define strcpy_call (*(T694_strcpy_call *)strcpy)
typedef short T695_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T695_dfa_query_call *)dfaQuery)
typedef void T696_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T696_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T697_dfa_set_block_call(int);
#define dfa_set_block_call (*(T697_dfa_set_block_call *)dfaSetBlk)
typedef int T698_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T698_dfa_absolute_position_call *)dfaAbs)
typedef void T699_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T699_show_console_status_call *)shocst)
typedef short T700_same_as_call(const void *,const void *);
#define same_as_call (*(T700_same_as_call *)sameas)
typedef short T701_same_in_call(const void *,const void *);
#define same_in_call (*(T701_same_in_call *)sameto)
typedef char * T702_format_text_call(const char *,...);
#define format_text_call (*(T702_format_text_call *)spr)
typedef void T703_updbtv(void *);
#define updbtv (*(T703_updbtv *)dfaUpdate)
/*
 * The command "reset" (message: wall reset): the word after the command names
 * a direction (north, south, east or west). The exit is cleared in the
 * sysop's room and the opposite exit in the room on the other side, and both
 * rooms are saved. Tells the sysop.
 * Original address: 0x0041403E.
 */

void sys_reset(void)
{
  int dir;  
  int back; 

  
  if (num_words < 3) { reply_what(); return; } else {
    dir = direction_from_word(&word_buf[400]);
    if (dir > -1) {
      
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
      room_buf.exits[dir] = 0;
      save_room_record();
      read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                     cur_plr->y + dir_dy[dir],
                                     cur_plr->year + dir_dyear[dir]));
      
      back = 1;
      if (dir == 1 || dir == 3) {
        back = -1;
      }
      room_buf.exits[dir + back] = 0;
      save_room_record();
      
      send_game_message(cur_user, WALRE, dir_names[dir]);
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

/* 0x0041412D  sys_edit */
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_51[];
extern char text_str[];
extern char text_int[];
extern char text_wis[];
extern char text_dex[];
extern char text_con[];
extern char text_cha[];
extern char text_hit[];
extern char text_mhp[];
extern char text_lev[];
extern char text_exp[];
extern char text_rib[];
extern char text_ion_2[];
typedef long T704_absbtv(void);
#define absbtv (*(T704_absbtv *)dfaAbs)
typedef char* T705_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T705_article_for_word_call *)article_for_word)
typedef void T706_clsbtv(BTVFILE *);
#define clsbtv (*(T706_clsbtv *)dfaClose)
typedef int T707_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T707_daily_demo_and_reset *)count_demo_logon)
typedef void T708_delbtv(void);
#define delbtv (*(T708_delbtv *)dfaDelete)
typedef short T709_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T709_dfa_anp *)dfaAcqNPLock)
typedef void T710_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T710_dfa_gab *)dfaGetAbsLock)
typedef short T711_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T711_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T712_dfa_open(const char *,short,int);
#define dfa_open (*(T712_dfa_open *)dfaOpen)
typedef void T713_dfa_update_v(void *,int);
#define dfa_update_v (*(T713_dfa_update_v *)dfaUpdateV)
typedef int T714_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T714_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T715_spell_table_view[64];
#define spell_table_view ((T715_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T716_empty_utility_text;
#define empty_utility_text ((T716_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T717_decimal_number_format_view;
#define decimal_number_format_view ((T717_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T718_unowned_shop_text;
#define unowned_shop_text ((T718_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T719_item_count_view;
#define item_count_view (*(T719_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T720_current_player_view;
#define current_player_view (*(T720_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T721_item_table_view;
#define item_table_view (*(T721_item_table_view *)((char *)&item_table + 0))
typedef char T722_shop_key_view;
#define shop_key_view ((T722_shop_key_view *)((char *)&shop_buf + 0))
typedef char T723_shop_owner_view;
#define shop_owner_view ((T723_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T724_shop_markup_view;
#define shop_markup_view (*(T724_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T725_shop_markdown_view;
#define shop_markdown_view (*(T725_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T726_default_markup_view;
#define default_markup_view (*(T726_default_markup_view *)((char *)option_val + 16))
typedef int T727_default_markdown_view;
#define default_markdown_view (*(T727_default_markdown_view *)((char *)option_val + 20))
typedef int T728_shop_file_view;
#define shop_file_view (*(T728_shop_file_view *)((char *)&shop_file + 0))
typedef char * T729_getmsg(int);
#define getmsg (*(T729_getmsg *)getMsgBlk)
typedef void T730_insbtv(void *);
#define insbtv (*(T730_insbtv *)dfaInsert)
typedef long T731_item_rating_call(int item, int amount);
#define item_rating_call (*(T731_item_rating_call *)item_rating)
typedef long T732_lrand(void);
#define lrand (*(T732_lrand *)_lrand)
typedef int T733_master_year;
#define master_year (*(T733_master_year *)((char *)year_key + 4))
typedef void *T734_note_file;
#define note_file (*(T734_note_file *)((char *)&linkhd_file + 0))
typedef short T735_qnpbtv(int);
#define qnpbtv (*(T735_qnpbtv *)dfaQueryNP)
typedef short T736_qrybtv(const void *,int,int);
#define qrybtv (*(T736_qrybtv *)dfaQuery)
typedef void T737_setbtv(BTVFILE *);
#define setbtv (*(T737_setbtv *)dfaSetBlk)
typedef int T738_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T738_shop_price_percent_call *)shop_price_percent)
typedef char* T739_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T739_signed_two_digits_call *)signed_two_digits)
typedef char * T740_room_key_text_call(int,int,int);
#define room_key_text_call (*(T740_room_key_text_call *)room_key_text)
typedef void * T741_memset_call(void *,int,unsigned);
#define memset_call (*(T741_memset_call *)memset)
typedef void * T742_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T742_strncpy_call *)strncpy)
typedef int T743_toupper_call(int);
#define toupper_call (*(T743_toupper_call *)toupper)
typedef void * T744_strcpy_call(void *,const void *);
#define strcpy_call (*(T744_strcpy_call *)strcpy)
typedef short T745_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T745_dfa_query_call *)dfaQuery)
typedef void T746_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T746_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T747_dfa_set_block_call(int);
#define dfa_set_block_call (*(T747_dfa_set_block_call *)dfaSetBlk)
typedef int T748_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T748_dfa_absolute_position_call *)dfaAbs)
typedef void T749_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T749_show_console_status_call *)shocst)
typedef short T750_same_as_call(const void *,const void *);
#define same_as_call (*(T750_same_as_call *)sameas)
typedef short T751_same_in_call(const void *,const void *);
#define same_in_call (*(T751_same_in_call *)sameto)
typedef char * T752_format_text_call(const char *,...);
#define format_text_call (*(T752_format_text_call *)spr)
typedef void T753_updbtv(void *);
#define updbtv (*(T753_updbtv *)dfaUpdate)
/*
 * The command "edit": changes one value of a player who is on line. The words
 * are the score's name (STR, INT, WIS, DEX, CON, CHA, HIT, MHP, LEV, EXP, RIB
 * or ION), the new number and, from the fourth word on, the player's name.
 * The player must be playing .
 * Original address: 0x0041412D.
 */
void sys_edit(void)
{
  long val;      
  int n;         
  char name[30]; 
  int i;         
  int bad;       

  if (num_words < 5) {
    send_game_message(cur_user, HLPPWR);
    return;
  }
  setmem(name, 30, 0);
  for (i = 4; num_words > i; i++) {
    strcat(name, &word_buf[i * 200]);
    if (i + 1 < num_words) {
      strcat(name, text_terminator_51);
    }
  }
  for (i = 0; nterms > i; i++) {
    if (find_user_record(i)->state == 2 && sameas(find_user_record(i), name)) {
      val = atol(&word_buf[600]);
      bad = 0;
      if (sameas(&word_buf[400], text_str)) {
        
        find_user_record(i)->strength = val;
      } else if (sameas(&word_buf[400], text_int)) {
        
        find_user_record(i)->intelligence = val;
      } else if (sameas(&word_buf[400], text_wis)) {
        
        find_user_record(i)->wisdom = val;
      } else if (sameas(&word_buf[400], text_dex)) {
        
        find_user_record(i)->dexterity = val;
      } else if (sameas(&word_buf[400], text_con)) {
        
        find_user_record(i)->constitution = val;
      } else if (sameas(&word_buf[400], text_cha)) {
        
        find_user_record(i)->charisma = val;
      } else if (sameas(&word_buf[400], text_hit)) {
        
        find_user_record(i)->hit_points = val;
      } else if (sameas(&word_buf[400], text_mhp)) {
        
        find_user_record(i)->max_hit_points = val;
      } else if (sameas(&word_buf[400], text_lev)) {
        
        find_user_record(i)->level = val;
      } else if (sameas(&word_buf[400], text_exp)) {
        
        find_user_record(i)->experience = val;
      } else if (sameas(&word_buf[400], text_rib)) {
        
        find_user_record(i)->riblets = val;
      } else if (sameas(&word_buf[400], text_ion_2)) {
        
        find_user_record(i)->ions = val;
      } else {
        bad = 1;
      }
      if (bad == 0) {
        send_game_message(cur_user, EDITED);
      } else {
        send_game_message(cur_user, HLPPWR);
      }
      i = nterms + 1;
    }
  }
  if (nterms + 1 > i) {
    send_game_message(cur_user, PLON);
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

/* 0x00414448  sys_desc */
#include "nt_port.h"
#include "messages.h"
extern char text_terminator_51[];
typedef long T754_absbtv(void);
#define absbtv (*(T754_absbtv *)dfaAbs)
typedef char* T755_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T755_article_for_word_call *)article_for_word)
typedef void T756_clsbtv(BTVFILE *);
#define clsbtv (*(T756_clsbtv *)dfaClose)
typedef int T757_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T757_daily_demo_and_reset *)count_demo_logon)
typedef void T758_delbtv(void);
#define delbtv (*(T758_delbtv *)dfaDelete)
typedef short T759_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T759_dfa_anp *)dfaAcqNPLock)
typedef void T760_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T760_dfa_gab *)dfaGetAbsLock)
typedef short T761_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T761_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T762_dfa_open(const char *,short,int);
#define dfa_open (*(T762_dfa_open *)dfaOpen)
typedef void T763_dfa_update_v(void *,int);
#define dfa_update_v (*(T763_dfa_update_v *)dfaUpdateV)
typedef int T764_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T764_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T765_spell_table_view[64];
#define spell_table_view ((T765_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T766_empty_utility_text;
#define empty_utility_text ((T766_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T767_decimal_number_format_view;
#define decimal_number_format_view ((T767_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T768_unowned_shop_text;
#define unowned_shop_text ((T768_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T769_item_count_view;
#define item_count_view (*(T769_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T770_current_player_view;
#define current_player_view (*(T770_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T771_item_table_view;
#define item_table_view (*(T771_item_table_view *)((char *)&item_table + 0))
typedef char T772_shop_key_view;
#define shop_key_view ((T772_shop_key_view *)((char *)&shop_buf + 0))
typedef char T773_shop_owner_view;
#define shop_owner_view ((T773_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T774_shop_markup_view;
#define shop_markup_view (*(T774_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T775_shop_markdown_view;
#define shop_markdown_view (*(T775_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T776_default_markup_view;
#define default_markup_view (*(T776_default_markup_view *)((char *)option_val + 16))
typedef int T777_default_markdown_view;
#define default_markdown_view (*(T777_default_markdown_view *)((char *)option_val + 20))
typedef int T778_shop_file_view;
#define shop_file_view (*(T778_shop_file_view *)((char *)&shop_file + 0))
typedef char * T779_getmsg(int);
#define getmsg (*(T779_getmsg *)getMsgBlk)
typedef void T780_insbtv(void *);
#define insbtv (*(T780_insbtv *)dfaInsert)
typedef long T781_item_rating_call(int item, int amount);
#define item_rating_call (*(T781_item_rating_call *)item_rating)
typedef long T782_lrand(void);
#define lrand (*(T782_lrand *)_lrand)
typedef int T783_master_year;
#define master_year (*(T783_master_year *)((char *)year_key + 4))
typedef void *T784_note_file;
#define note_file (*(T784_note_file *)((char *)&linkhd_file + 0))
typedef short T785_qnpbtv(int);
#define qnpbtv (*(T785_qnpbtv *)dfaQueryNP)
typedef short T786_qrybtv(const void *,int,int);
#define qrybtv (*(T786_qrybtv *)dfaQuery)
typedef void T787_setbtv(BTVFILE *);
#define setbtv (*(T787_setbtv *)dfaSetBlk)
typedef int T788_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T788_shop_price_percent_call *)shop_price_percent)
typedef char* T789_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T789_signed_two_digits_call *)signed_two_digits)
typedef char * T790_room_key_text_call(int,int,int);
#define room_key_text_call (*(T790_room_key_text_call *)room_key_text)
typedef void * T791_memset_call(void *,int,unsigned);
#define memset_call (*(T791_memset_call *)memset)
typedef void * T792_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T792_strncpy_call *)strncpy)
typedef int T793_toupper_call(int);
#define toupper_call (*(T793_toupper_call *)toupper)
typedef void * T794_strcpy_call(void *,const void *);
#define strcpy_call (*(T794_strcpy_call *)strcpy)
typedef short T795_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T795_dfa_query_call *)dfaQuery)
typedef void T796_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T796_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T797_dfa_set_block_call(int);
#define dfa_set_block_call (*(T797_dfa_set_block_call *)dfaSetBlk)
typedef int T798_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T798_dfa_absolute_position_call *)dfaAbs)
typedef void T799_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T799_show_console_status_call *)shocst)
typedef short T800_same_as_call(const void *,const void *);
#define same_as_call (*(T800_same_as_call *)sameas)
typedef short T801_same_in_call(const void *,const void *);
#define same_in_call (*(T801_same_in_call *)sameto)
typedef char * T802_format_text_call(const char *,...);
#define format_text_call (*(T802_format_text_call *)spr)
typedef void T803_updbtv(void *);
#define updbtv (*(T803_updbtv *)dfaUpdate)
/*
 * The command "desc": sets the description of the room the sysop stands in .
 * The text is whatever follows the command's first two words in the sysop's
 * input line. The room record is updated in the file and the sysop is told.
 * Original address: 0x00414448.
 */
void sys_desc(void) {
 char *a,*b;
 if(num_words<3) {show_help();return;}
 rstrin();
 a=strstr(input,text_terminator_51);a++;
 b=strstr(a,text_terminator_51);b++;
 stzcpy(room_buf.street,b,50);
 setbtv(room_file);updbtv(&room_buf);send_game_message(cur_user,NEWDS);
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

/* 0x004144BA  sys_renew */
#include "nt_port.h"
#include "messages.h"
extern char text_you_smell_dead_fish_everywhere[];
typedef long T804_absbtv(void);
#define absbtv (*(T804_absbtv *)dfaAbs)
typedef char* T805_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T805_article_for_word_call *)article_for_word)
typedef void T806_clsbtv(BTVFILE *);
#define clsbtv (*(T806_clsbtv *)dfaClose)
typedef int T807_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T807_daily_demo_and_reset *)count_demo_logon)
typedef void T808_delbtv(void);
#define delbtv (*(T808_delbtv *)dfaDelete)
typedef short T809_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T809_dfa_anp *)dfaAcqNPLock)
typedef void T810_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T810_dfa_gab *)dfaGetAbsLock)
typedef short T811_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T811_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T812_dfa_open(const char *,short,int);
#define dfa_open (*(T812_dfa_open *)dfaOpen)
typedef void T813_dfa_update_v(void *,int);
#define dfa_update_v (*(T813_dfa_update_v *)dfaUpdateV)
typedef int T814_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T814_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T815_spell_table_view[64];
#define spell_table_view ((T815_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T816_empty_utility_text;
#define empty_utility_text ((T816_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T817_decimal_number_format_view;
#define decimal_number_format_view ((T817_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T818_unowned_shop_text;
#define unowned_shop_text ((T818_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T819_item_count_view;
#define item_count_view (*(T819_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T820_current_player_view;
#define current_player_view (*(T820_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T821_item_table_view;
#define item_table_view (*(T821_item_table_view *)((char *)&item_table + 0))
typedef char T822_shop_key_view;
#define shop_key_view ((T822_shop_key_view *)((char *)&shop_buf + 0))
typedef char T823_shop_owner_view;
#define shop_owner_view ((T823_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T824_shop_markup_view;
#define shop_markup_view (*(T824_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T825_shop_markdown_view;
#define shop_markdown_view (*(T825_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T826_default_markup_view;
#define default_markup_view (*(T826_default_markup_view *)((char *)option_val + 16))
typedef int T827_default_markdown_view;
#define default_markdown_view (*(T827_default_markdown_view *)((char *)option_val + 20))
typedef int T828_shop_file_view;
#define shop_file_view (*(T828_shop_file_view *)((char *)&shop_file + 0))
typedef char * T829_getmsg(int);
#define getmsg (*(T829_getmsg *)getMsgBlk)
typedef void T830_insbtv(void *);
#define insbtv (*(T830_insbtv *)dfaInsert)
typedef long T831_item_rating_call(int item, int amount);
#define item_rating_call (*(T831_item_rating_call *)item_rating)
typedef long T832_lrand(void);
#define lrand (*(T832_lrand *)_lrand)
typedef int T833_master_year;
#define master_year (*(T833_master_year *)((char *)year_key + 4))
typedef void *T834_note_file;
#define note_file (*(T834_note_file *)((char *)&linkhd_file + 0))
typedef short T835_qnpbtv(int);
#define qnpbtv (*(T835_qnpbtv *)dfaQueryNP)
typedef short T836_qrybtv(const void *,int,int);
#define qrybtv (*(T836_qrybtv *)dfaQuery)
typedef void T837_setbtv(BTVFILE *);
#define setbtv (*(T837_setbtv *)dfaSetBlk)
typedef int T838_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T838_shop_price_percent_call *)shop_price_percent)
typedef char* T839_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T839_signed_two_digits_call *)signed_two_digits)
typedef char * T840_room_key_text_call(int,int,int);
#define room_key_text_call (*(T840_room_key_text_call *)room_key_text)
typedef void * T841_memset_call(void *,int,unsigned);
#define memset_call (*(T841_memset_call *)memset)
typedef void * T842_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T842_strncpy_call *)strncpy)
typedef int T843_toupper_call(int);
#define toupper_call (*(T843_toupper_call *)toupper)
typedef void * T844_strcpy_call(void *,const void *);
#define strcpy_call (*(T844_strcpy_call *)strcpy)
typedef short T845_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T845_dfa_query_call *)dfaQuery)
typedef void T846_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T846_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T847_dfa_set_block_call(int);
#define dfa_set_block_call (*(T847_dfa_set_block_call *)dfaSetBlk)
typedef int T848_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T848_dfa_absolute_position_call *)dfaAbs)
typedef void T849_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T849_show_console_status_call *)shocst)
typedef short T850_same_as_call(const void *,const void *);
#define same_as_call (*(T850_same_as_call *)sameas)
typedef short T851_same_in_call(const void *,const void *);
#define same_in_call (*(T851_same_in_call *)sameto)
typedef char * T852_format_text_call(const char *,...);
#define format_text_call (*(T852_format_text_call *)spr)
typedef void T853_updbtv(void *);
#define updbtv (*(T853_updbtv *)dfaUpdate)
/*
 * The command "renew": restores the room the sysop stands in: the three words
 * at +0x18 are cleared, the text at +0x40 (30 bytes) is cleared and the
 * description becomes the stock sentence. The room is saved and the sysop
 * told.
 * Original address: 0x004144BA.
 */
void sys_renew(void)
{
  room_buf.sale_state = 0;
  room_buf.maint_center = 0;
  room_buf.darkness = 0;
  setmem(room_buf.allowed_name, 30, 0);
  stzcpy(room_buf.street, text_you_smell_dead_fish_everywhere, 50);
  save_room_record();
  send_game_message(cur_user, RENEWED);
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

/* 0x00414513  sys_gate */
#include "nt_port.h"
#include "messages.h"
extern char text_there_is_no_room_on_the_other_side[];
typedef long T854_absbtv(void);
#define absbtv (*(T854_absbtv *)dfaAbs)
typedef char* T855_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T855_article_for_word_call *)article_for_word)
typedef void T856_clsbtv(BTVFILE *);
#define clsbtv (*(T856_clsbtv *)dfaClose)
typedef int T857_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T857_daily_demo_and_reset *)count_demo_logon)
typedef void T858_delbtv(void);
#define delbtv (*(T858_delbtv *)dfaDelete)
typedef short T859_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T859_dfa_anp *)dfaAcqNPLock)
typedef void T860_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T860_dfa_gab *)dfaGetAbsLock)
typedef short T861_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T861_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T862_dfa_open(const char *,short,int);
#define dfa_open (*(T862_dfa_open *)dfaOpen)
typedef void T863_dfa_update_v(void *,int);
#define dfa_update_v (*(T863_dfa_update_v *)dfaUpdateV)
typedef int T864_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T864_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T865_spell_table_view[64];
#define spell_table_view ((T865_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T866_empty_utility_text;
#define empty_utility_text ((T866_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T867_decimal_number_format_view;
#define decimal_number_format_view ((T867_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T868_unowned_shop_text;
#define unowned_shop_text ((T868_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T869_item_count_view;
#define item_count_view (*(T869_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T870_current_player_view;
#define current_player_view (*(T870_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T871_item_table_view;
#define item_table_view (*(T871_item_table_view *)((char *)&item_table + 0))
typedef char T872_shop_key_view;
#define shop_key_view ((T872_shop_key_view *)((char *)&shop_buf + 0))
typedef char T873_shop_owner_view;
#define shop_owner_view ((T873_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T874_shop_markup_view;
#define shop_markup_view (*(T874_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T875_shop_markdown_view;
#define shop_markdown_view (*(T875_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T876_default_markup_view;
#define default_markup_view (*(T876_default_markup_view *)((char *)option_val + 16))
typedef int T877_default_markdown_view;
#define default_markdown_view (*(T877_default_markdown_view *)((char *)option_val + 20))
typedef int T878_shop_file_view;
#define shop_file_view (*(T878_shop_file_view *)((char *)&shop_file + 0))
typedef char * T879_getmsg(int);
#define getmsg (*(T879_getmsg *)getMsgBlk)
typedef void T880_insbtv(void *);
#define insbtv (*(T880_insbtv *)dfaInsert)
typedef long T881_item_rating_call(int item, int amount);
#define item_rating_call (*(T881_item_rating_call *)item_rating)
typedef long T882_lrand(void);
#define lrand (*(T882_lrand *)_lrand)
typedef int T883_master_year;
#define master_year (*(T883_master_year *)((char *)year_key + 4))
typedef void *T884_note_file;
#define note_file (*(T884_note_file *)((char *)&linkhd_file + 0))
typedef short T885_qnpbtv(int);
#define qnpbtv (*(T885_qnpbtv *)dfaQueryNP)
typedef short T886_qrybtv(const void *,int,int);
#define qrybtv (*(T886_qrybtv *)dfaQuery)
typedef void T887_setbtv(BTVFILE *);
#define setbtv (*(T887_setbtv *)dfaSetBlk)
typedef int T888_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T888_shop_price_percent_call *)shop_price_percent)
typedef char* T889_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T889_signed_two_digits_call *)signed_two_digits)
typedef char * T890_room_key_text_call(int,int,int);
#define room_key_text_call (*(T890_room_key_text_call *)room_key_text)
typedef void * T891_memset_call(void *,int,unsigned);
#define memset_call (*(T891_memset_call *)memset)
typedef void * T892_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T892_strncpy_call *)strncpy)
typedef int T893_toupper_call(int);
#define toupper_call (*(T893_toupper_call *)toupper)
typedef void * T894_strcpy_call(void *,const void *);
#define strcpy_call (*(T894_strcpy_call *)strcpy)
typedef short T895_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T895_dfa_query_call *)dfaQuery)
typedef void T896_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T896_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T897_dfa_set_block_call(int);
#define dfa_set_block_call (*(T897_dfa_set_block_call *)dfaSetBlk)
typedef int T898_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T898_dfa_absolute_position_call *)dfaAbs)
typedef void T899_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T899_show_console_status_call *)shocst)
typedef short T900_same_as_call(const void *,const void *);
#define same_as_call (*(T900_same_as_call *)sameas)
typedef short T901_same_in_call(const void *,const void *);
#define same_in_call (*(T901_same_in_call *)sameto)
typedef char * T902_format_text_call(const char *,...);
#define format_text_call (*(T902_format_text_call *)spr)
typedef void T903_updbtv(void *);
#define updbtv (*(T903_updbtv *)dfaUpdate)
/*
 * The command "gate": puts a gate on the way out of the room the sysop stands
 * in: the word after the command names a direction (north, south, east or
 * west). The room on the other side must exist. If the room on the other side
 * has no exit back the new exits are 10 on both sides, otherwise 1 on both
 * sides; both rooms are saved and the sysop is told.
 * Original address: 0x00414513.
 */
void sys_gate(void)
{
  int dir;  
  int back; 

  if (num_words < 3) { reply_what(); return; } else {
    dir = direction_from_word(&word_buf[400]);
    
    back = 1;
    if (dir == 1 || dir == 3) {
      back = -1;
    }
    if (dir > -1) {
      
      if (read_room_by_key(room_key_text(cur_plr->x + dir_dx[dir],
                                         cur_plr->y + dir_dy[dir],
                                         cur_plr->year)) != 0) {
        
        if (room_buf.exits[dir + back] < 10) {
          room_buf.exits[dir + back] = 10;
          save_room_record();
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          room_buf.exits[dir] = 10;
          save_room_record();
          send_game_message(cur_user, ROODR, dir_names[dir]); return;
        } else {
          
          room_buf.exits[dir + back] = 1;
          save_room_record();
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          room_buf.exits[dir] = 1;
          save_room_record();
          send_game_message(cur_user, ROODRR, dir_names[dir]); return;
        }
      } else {
        prf(text_there_is_no_room_on_the_other_side);
        flush_starred_output(cur_user);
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

/* 0x0041469B  sys_boost */
#include "nt_port.h"
#include "messages.h"
extern char text_booster_is_set_to_text[];
extern char text_number_9[];
extern char text_booster_now_set_to_text[];
typedef long T904_absbtv(void);
#define absbtv (*(T904_absbtv *)dfaAbs)
typedef char* T905_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T905_article_for_word_call *)article_for_word)
typedef void T906_clsbtv(BTVFILE *);
#define clsbtv (*(T906_clsbtv *)dfaClose)
typedef int T907_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T907_daily_demo_and_reset *)count_demo_logon)
typedef void T908_delbtv(void);
#define delbtv (*(T908_delbtv *)dfaDelete)
typedef short T909_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T909_dfa_anp *)dfaAcqNPLock)
typedef void T910_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T910_dfa_gab *)dfaGetAbsLock)
typedef short T911_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T911_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T912_dfa_open(const char *,short,int);
#define dfa_open (*(T912_dfa_open *)dfaOpen)
typedef void T913_dfa_update_v(void *,int);
#define dfa_update_v (*(T913_dfa_update_v *)dfaUpdateV)
typedef int T914_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T914_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T915_spell_table_view[64];
#define spell_table_view ((T915_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T916_empty_utility_text;
#define empty_utility_text ((T916_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T917_decimal_number_format_view;
#define decimal_number_format_view ((T917_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T918_unowned_shop_text;
#define unowned_shop_text ((T918_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T919_item_count_view;
#define item_count_view (*(T919_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T920_current_player_view;
#define current_player_view (*(T920_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T921_item_table_view;
#define item_table_view (*(T921_item_table_view *)((char *)&item_table + 0))
typedef char T922_shop_key_view;
#define shop_key_view ((T922_shop_key_view *)((char *)&shop_buf + 0))
typedef char T923_shop_owner_view;
#define shop_owner_view ((T923_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T924_shop_markup_view;
#define shop_markup_view (*(T924_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T925_shop_markdown_view;
#define shop_markdown_view (*(T925_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T926_default_markup_view;
#define default_markup_view (*(T926_default_markup_view *)((char *)option_val + 16))
typedef int T927_default_markdown_view;
#define default_markdown_view (*(T927_default_markdown_view *)((char *)option_val + 20))
typedef int T928_shop_file_view;
#define shop_file_view (*(T928_shop_file_view *)((char *)&shop_file + 0))
typedef char * T929_getmsg(int);
#define getmsg (*(T929_getmsg *)getMsgBlk)
typedef void T930_insbtv(void *);
#define insbtv (*(T930_insbtv *)dfaInsert)
typedef long T931_item_rating_call(int item, int amount);
#define item_rating_call (*(T931_item_rating_call *)item_rating)
typedef long T932_lrand(void);
#define lrand (*(T932_lrand *)_lrand)
typedef int T933_master_year;
#define master_year (*(T933_master_year *)((char *)year_key + 4))
typedef void *T934_note_file;
#define note_file (*(T934_note_file *)((char *)&linkhd_file + 0))
typedef short T935_qnpbtv(int);
#define qnpbtv (*(T935_qnpbtv *)dfaQueryNP)
typedef short T936_qrybtv(const void *,int,int);
#define qrybtv (*(T936_qrybtv *)dfaQuery)
typedef void T937_setbtv(BTVFILE *);
#define setbtv (*(T937_setbtv *)dfaSetBlk)
typedef int T938_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T938_shop_price_percent_call *)shop_price_percent)
typedef char* T939_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T939_signed_two_digits_call *)signed_two_digits)
typedef char * T940_room_key_text_call(int,int,int);
#define room_key_text_call (*(T940_room_key_text_call *)room_key_text)
typedef void * T941_memset_call(void *,int,unsigned);
#define memset_call (*(T941_memset_call *)memset)
typedef void * T942_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T942_strncpy_call *)strncpy)
typedef int T943_toupper_call(int);
#define toupper_call (*(T943_toupper_call *)toupper)
typedef void * T944_strcpy_call(void *,const void *);
#define strcpy_call (*(T944_strcpy_call *)strcpy)
typedef short T945_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T945_dfa_query_call *)dfaQuery)
typedef void T946_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T946_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T947_dfa_set_block_call(int);
#define dfa_set_block_call (*(T947_dfa_set_block_call *)dfaSetBlk)
typedef int T948_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T948_dfa_absolute_position_call *)dfaAbs)
typedef void T949_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T949_show_console_status_call *)shocst)
typedef short T950_same_as_call(const void *,const void *);
#define same_as_call (*(T950_same_as_call *)sameas)
typedef short T951_same_in_call(const void *,const void *);
#define same_in_call (*(T951_same_in_call *)sameto)
typedef char * T952_format_text_call(const char *,...);
#define format_text_call (*(T952_format_text_call *)spr)
typedef void T953_updbtv(void *);
#define updbtv (*(T953_updbtv *)dfaUpdate)
/*
 * The command "boost": shows or sets the "booster" (a long at
 * option_val[38]): without a number after the command the value is shown,
 * with one it is set to that number and shown.
 * Original address: 0x0041469B.
 */
void sys_boost(void)
{
  if (num_words < 3) {
    prf(text_booster_is_set_to_text, spr(text_number_9, *(long*)&option_val[28]));
    outprf(cur_user); return;
  } else {
    *(long*)&option_val[28] = atol(&word_buf[400]);
    prf(text_booster_now_set_to_text, spr(text_number_9, *(long*)&option_val[28]));
  }
  outprf(cur_user);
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
char text_type_sys_for_a_list_of_sysop_commands[] = "Type SYS for a list of SYSOP commands.\r";
char text_type_sys_command_for_help_on_any_of_these[] = "\rType SYS [COMMAND] ? for help on any of these topics.\r\r";
char text_terminator_50[] = ",";
char text_text_text_10[] = "%s%s\r\r";
char text_1_33m_3[] = "\033[1;33m";
char text_ok_this_area_is_now_for_sale[] = "Ok,this area is now for sale!\r";
char text_owned_by_text_2[] = "(OWNED BY: %s)\r";
char text_number_9[] = "%ld";
char text_consider_text_dead[] = "Consider %s dead.\r";
char text_you_already_have_that_spell[] = "You already have that spell!\r";
char text_spell_added[] = "Spell added.\r";
char text_village_shop_5[] = "Village Shop";
char text_trading_room_not_found_on_file[] = "TRADING ROOM NOT FOUND ON FILE!";
char text_city_trading_centre_2[] = "City Trading Centre";
char text_you_re_in_a_maintenance_shop_2[] = "You're in a Maintenance Shop.";
char text_you_smell_dead_fish_everywhere[] = "You smell dead fish everywhere.";
char text_number_10[] = "%d";
char text_walking_through_walls_text[] = "Walking through walls: %s\r";
char text_on_2[] = "ON";
char text_off_2[] = "OFF";
char text_terminator_51[] = " ";
char text_str[] = "STR";
char text_int[] = "INT";
char text_wis[] = "WIS";
char text_dex[] = "DEX";
char text_con[] = "CON";
char text_cha[] = "CHA";
char text_hit[] = "HIT";
char text_mhp[] = "MHP";
char text_lev[] = "LEV";
char text_exp[] = "EXP";
char text_rib[] = "RIB";
char text_ion_2[] = "ION";
char text_there_is_no_room_on_the_other_side[] = "There is no room on the other side!\r";
char text_booster_is_set_to_text[] = "Booster is set to %s\r";
char text_booster_now_set_to_text[] = "Booster now set to %s\r";
