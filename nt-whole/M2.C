/* MUTMISC.C: recovered functions memorize_spell .. spell_pick_lock in target order. */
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

/* 0x00405540  memorize_spell */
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
extern char nt_data_419c24[];
typedef unsigned char T12_spell_table_view[64];
#define spell_table_view ((T12_spell_table_view *)((char *)nt_data_419c24 + -1408))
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
 * Memorize a spell (a spell command with the spell's name as its first word).
 * Looks the word up in the spell table; a player who does not know the spell
 * is told so. The word list at +0x64 of the player record holds the spell
 * numbers the player knows; the spell now being memorized is kept in +0xD0.
 * Original address: 0x00405540.
 */

void memorize_spell(void)
{
  int spell; 
  int t;     

  
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  spell = find_spell_by_name_call(&word_buf[200]);
  if (spell == -1) {
    send_game_message(cur_user, NOSPE);
    return;
  }
  if (cur_plr->known_spells[spell] != cur_plr->spell_memorized) {
    
    end_memorized_spell();
    cur_plr->spell_memorized = cur_plr->known_spells[spell];
    
    t = spell_tab[cur_plr->known_spells[spell]].memorize_time -
        cur_plr->intelligence;
    if (t < 0) {
      t = 0;
    }
    cur_plr->memorize_time = t;
    if (cur_plr->memorize_time == 0) {
      show_red_message(FINMEM, spell_tab[cur_plr->spell_memorized].name);
    } else {
      show_red_message(BEGMEM, spell_tab[cur_plr->spell_memorized].name);
    }
  } else {
    show_red_message(ALRMEM);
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

/* 0x00405651  cast_spell */
#include "nt_port.h"
#include "messages.h"
extern char text_his[];
extern char text_her[];
extern char text_character[];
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
#define spell_table_view ((T62_spell_table_view *)((char *)nt_data_419c24 + -1408))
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
 * Cast the spell in memory. The spell number is in +0xD0 of the player record
 * (-1 when no spell has been memorized); the spell table entry gives the
 * number of words the command needs , the cost in ions , an amount at +0x2E
 * that sets the time until the spell wears off and the item the spell needs .
 * The player is told when no spell is in memory, when it is still being
 * memorized or when the ions are not enough.
 * Original address: 0x00405651.
 */
void cast_spell(void)
{
  struct mutcmd_spell* spl; 
  int found;                
  int i;                    

  spl = &spell_tab[cur_plr->spell_memorized];
  
  if (spl->words_needed > num_words) {
    reply_what();
    return;
  }
  if (cur_plr->spell_memorized == -1) {
    send_game_message(cur_user, NOTMEM);
    return;
  }
  if (cur_plr->memorize_time > 0) {
    send_game_message(cur_user, STIMEM);
    return;
  }
  
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (place_is_dark(0) == 0) {
    show_red_message(WAVES, cur_plr, cur_plr->sex == 0 ? text_his : text_her);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, -1, 0);
  
  } else {
    show_red_message(HRMUM);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                    cur_user, -1, 0);
  

  }
  if (cur_plr->ions > 0) {
    cur_plr->ions = cur_plr->ions - spl->cast_cost;
    if (cur_plr->ions < 1) {
      cur_plr->ions = cur_plr->ions + spl->cast_cost;
      send_game_message(cur_user, SPEOUT);
      return;
    }
    if (spl->item_needed == -1) {
      
      if (cur_plr->spell_time > 0) {
        end_memorized_spell();
      }
      if (spl->upkeep > 0) {
        cur_plr->spell_time = cur_plr->intelligence + cur_plr->wisdom;
      }
      spl->routine1();
    } else {
      
      found = 0;
      for (i = 0; i < 10; i++) {
        if (cur_plr->items[i] == spl->item_needed) {
          cur_plr->load -= item_table[cur_plr->items[i]].weight;
          send_game_message(cur_user, ITEMDIS,
                            item_table[cur_plr->items[i]].key1);
          show_red_message(ITEMDISP, item_table[cur_plr->items[i]].key1);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 0);
          cur_plr->items[i] = -1;
          cur_plr->item_extra[i] = -1;
          found = 1;
          i = 11;
        }
      }
      if (found == 1) {
        if (cur_plr->spell_time > 0) {
          end_memorized_spell();
        }
        if (spl->upkeep > 0) {
          cur_plr->spell_time = cur_plr->intelligence + cur_plr->wisdom;
        }
        spl->routine1();
      } else {
        send_game_message(
            cur_user, UNEEDIT,
            spr(text_character, article_for_word_call(item_table[spl->item_needed].key1, 0)),
            item_table[spl->item_needed].key1);
      }
    }
  } else {
    send_game_message(cur_user, NOINS);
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

/* 0x0040596F  spell_enchantment */
#include "nt_port.h"
#include "messages.h"
extern char text_number_3[];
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
#define item_table_view (*(T118_item_table_view *)((char *)&monster_table + -4))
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
 * The spell "Enchantment" (the first routine of its entry in the spell
 * table): the word after the command names an item the player carries. Only a
 * weapon or armour that is still "pure" can be enchanted: its condition is
 * raised by one for a price in ions of four times ten times the item's rating
 * (item_rating_call) times the condition less 99. When the player has the ions the
 * price is taken and the item is enchanted; else the price is shown ("You
 * need ... ions to enchant").
 * Original address: 0x0040596F.
 */
void spell_enchantment(void)
{
  long price; 
  int slot;   

  
  slot = find_held_item(&word_buf[200], 2);
  if (slot > -1) {
    
    if (cur_plr->item_extra[slot] > 99) {
      if (cur_plr->item_extra[slot] < 200) {
        if (item_table[cur_plr->items[slot]].item_type == 0 ||
            item_table[cur_plr->items[slot]].item_type == 2) {
          

          price = item_rating_call(cur_plr->items[slot], cur_plr->item_extra[slot]) *
                  (cur_plr->item_extra[slot] - 99) * 10;
          price = price << 2;
          if (cur_plr->ions >= price) {
            send_game_message(cur_user, ENCHANT,
                              item_table[cur_plr->items[slot]].key1);
            cur_plr->item_extra[slot]++;
            cur_plr->ions -= price;
          } else {
            send_game_message(cur_user, ECHF, spr(text_number_3, price),
                              item_table[cur_plr->items[slot]].key1);
          }
        } else {
          send_game_message(cur_user, NOTHAP);
        }
      } else {
        send_game_message(cur_user, NOTHAP);
      }
    } else {
      send_game_message(cur_user, PURE);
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

/* 0x00405B0D  spell_light */
#include "nt_port.h"
#include "messages.h"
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
 * The spell "Light" (the first routine of its entry in the spell table). If
 * the place the player stands in is dark the room hears "With an incredible
 * aura, this area lights up brightly." (the player is told the same),
 * otherwise the player is only told "...casted!". Either way bit 2 of the
 * flag long +0xE0 of the player record is set (the spell is in force).
 * Original address: 0x00405B0D.
 */

void spell_light(void)
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (place_is_dark(0) == 1) {
    show_red_message(ORA);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
  } else {
    send_game_message(cur_user, CASTED);
  }
  cur_plr->option_bits |= 2;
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

/* 0x00405BAB  spell_dispell_magic */
#include "nt_port.h"
#include "messages.h"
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
#define spell_table_view ((T212_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T213_empty_utility_text;
#define empty_utility_text ((T213_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T214_decimal_number_format_view;
#define decimal_number_format_view ((T214_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T215_unowned_shop_text;
#define unowned_shop_text ((T215_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T216_item_count_view;
#define item_count_view (*(T216_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T217_current_player_view;
#define current_player_view (*(T217_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Dispell Magic" (the first routine of its entry in the spell
 * table). First every other player in the year (found through the year
 * record's list of user numbers) who has a spell running has it ended: the
 * running count is cleared and the second routine of the spell table entry
 * the player has in memory is called with that player as the current user.
 * Then the current user is put back as it was.
 * Original address: 0x00405BAB.
 */

void spell_dispell_magic(void)
{
  int saved;                
  int year;                 
  int n;                    
  struct mutcmd_spell* spl; 
  int i, unum;

  saved = cur_user;
  year = cur_plr->year;
  
  n = find_year_record(year)->count;
  for (i = 0; i < n; i++) {
    unum = find_year_record(year)->users[i];
    if (find_user_record(unum)->state == 2 && unum != saved) {
      cur_plr = find_user_record(unum);
      if (cur_plr->spell_time > 0) {
        cur_plr->spell_time = 0;
        cur_user = unum;
        spl = &spell_tab[cur_plr->spell_memorized];
        spl->routine2();
      }
    }
  }
  
  cur_user = saved;
  cur_plr = find_user_record(cur_user);
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  
  if (room_buf.darkness > 1) {
    room_buf.darkness = room_buf.darkness - cur_plr->level;
    if (room_buf.darkness < 2) {
      room_buf.darkness = 0;
    }
    if (room_buf.darkness == 0) {
      show_red_message(DARKLI);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
    }
    save_room_record();
  }
  send_game_message(cur_user, CASTED);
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

/* 0x00405D2D  spell_darkness */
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
 * The spell "Darkness" (the first routine of its entry in the spell table).
 * When the place is not dark already it becomes dark for as long as the
 * caster's level plus 1 says , the room is saved and the caster and the room
 * are told "Darkness suddenly overcomes this area." If the place is dark
 * already the caster is told "Nothing happens!".
 * Original address: 0x00405D2D.
 */

void spell_darkness(void)
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  if (room_buf.darkness == 0) {
    room_buf.darkness = cur_plr->level + 1;
    save_room_record();
    show_red_message(DARKOV);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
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

/* 0x00405DD3  spell_invisibility */
#include "nt_port.h"
#include "messages.h"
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
#define current_player_view (*(T317_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Invisibility" (the first routine of its entry in the spell
 * table). A player who is not invisible yet becomes invisible: the flag is
 * set, the player is told "You begin to fade away." and the room is told
 * "<player> begins to fade away.". An invisible player is told "You're
 * already invisible!".
 * Original address: 0x00405DD3.
 */

void spell_invisibility(void)
{
  if ((cur_plr->option_bits & 4) == 0) {
    cur_plr->option_bits |= 4;
    send_game_message(cur_user, UFADE);
    show_red_message(HFADE, cur_plr);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
  } else {
    send_game_message(cur_user, ALINV);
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

/* 0x00405E64  spell_wall_of_ice */
#include "nt_port.h"
#include "messages.h"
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
#define current_player_view (*(T367_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Wall of ice" (the first routine of its entry in the spell
 * table): the word after the command is a direction (north, south, east or
 * west, 0 to 3; the direction words are tried by direction_from_word). The
 * exit of the place the player stands in is closed with ice (set to 2), the
 * room is saved, the caster and the room hear "A giant wall of ice to the
 * <direction> has emerged from the ground." and the same is done on the other
 * side: in the neighbouring place the opposite exit (the direction's pair, 0
 * and 1, 2 and 3) is closed. The spell fails ("For some reason, the spell
 * fails in this area.") when player_far_from_origin says the place does not
 * allow it, and with "Nothing happens!" for a bad direction or an exit that
 * is not open.
 * Original address: 0x00405E64.
 */

void spell_wall_of_ice(void)
{
  int dir;  
  int back; 

  dir = direction_from_word(&word_buf[200]);
  if (dir > -1 && dir < 4) {
   if (room_buf.exits[dir] == 1) {
    if (player_far_from_origin(0) == 1) {
      
      room_buf.exits[dir] = 2;
      save_room_record();
      show_red_message(WOICE, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
      
      if (read_room_by_key(
              room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                            cur_plr->year + dir_dyear[dir])) == 1) {
        back = 1;
        if (dir == 1 || dir == 3 || dir == 5) {
          back = -1;
        }
        room_buf.exits[dir + back] = 2;
        save_room_record();
        show_red_message(WOICE, dir_names[dir + back]);
        broadcast_to_room(
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            -1, -1, 0);
      }
    } else {
      send_game_message(cur_user, CANTHER);
    }
  } else {
    send_game_message(cur_user, NOTHAP);
  }
  } else { send_game_message(cur_user, NOTHAP); }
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

/* 0x00406018  spell_ion_force_field */
#include "nt_port.h"
#include "messages.h"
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
#define current_player_view (*(T417_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Ion Force Field" (the first routine of its entry in the spell
 * table): the word after the command is a direction (north, south, east or
 * west, 0 to 3; direction_from_word looks the word up). The exit of the place
 * the player stands in has to be open (1), and the player must not be in the
 * home year (the year read from option 38 into master_year). The exit is then
 * set to the player's level plus 19 (the strength of the field), the room is
 * saved, the caster and the room hear "The wall to the <direction> begins to
 * radiate." and the same is done on the other side: in the neighbouring place
 * the opposite exit (the direction's pair, 0 and 1, 2 and 3) gets the same
 * value.
 * Original address: 0x00406018.
 */

void spell_ion_force_field(void)
{
  int dir;  
  int back; 

  dir = direction_from_word(&word_buf[200]);
  if (dir > -1 && dir < 4) {
   if (room_buf.exits[dir] == 1 &&
      cur_plr->year != master_year) {
    if (player_far_from_origin(0) == 1) {
      
      room_buf.exits[dir] = cur_plr->level + 19;
      save_room_record();
      show_red_message(WALLR, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, -1, 0);
      
      if (read_room_by_key(
              room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                            cur_plr->year + dir_dyear[dir])) == 1) {
        back = 1;
        if (dir == 1 || dir == 3 || dir == 5) {
          back = -1;
        }
        room_buf.exits[dir + back] = cur_plr->level + 19;
        save_room_record();
        show_red_message(WALLR, dir_names[dir + back]);
        broadcast_to_room(
            room_key_text(cur_plr->x + dir_dx[dir], cur_plr->y + dir_dy[dir],
                          cur_plr->year + dir_dyear[dir]),
            -1, -1, 0);
      }
    } else {
      send_game_message(cur_user, CANTHER);
    }
  } else {
    send_game_message(cur_user, NOTHAP);
  }
  } else { send_game_message(cur_user, NOTHAP); }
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

/* 0x004061F8  spell_write */
#include "nt_port.h"
#include "messages.h"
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
#define spell_table_view ((T462_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T463_empty_utility_text;
#define empty_utility_text ((T463_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T464_decimal_number_format_view;
#define decimal_number_format_view ((T464_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T465_unowned_shop_text;
#define unowned_shop_text ((T465_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T466_item_count_view;
#define item_count_view (*(T466_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T467_current_player_view;
#define current_player_view (*(T467_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Write" (the first routine of its entry in the spell table):
 * copies a spell out of the player's spell book onto a scroll. The word after
 * the command is a spell name, shortened as far as it stays unique (SAMETO);
 * it is looked up among the twenty spell numbers the player knows . If the
 * spell is not known the player is told "You don't have that spell in your
 * spell book.".
 * Original address: 0x004061F8.
 */

void spell_write(void)
{
  int i;     
  int found; 
  int done;  

  found = -1;
  for (i = 0; i < 20; i++) {
    if (cur_plr->known_spells[i] > -1 &&
        sameto(&word_buf[200], spell_tab[cur_plr->known_spells[i]].name)) {
      found = i;
      i = 20;
    }
  }
  if (found > -1) {
    done = 0;
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] == -1) {
        cur_plr->items[i] = 3;
        cur_plr->item_extra[i] = cur_plr->known_spells[found];
        send_game_message(cur_user, SCRMA);
        i = 11;
        done = 1;
      }
    }
    if (!done) {
      send_game_message(cur_user, PROCFL);
    }
  } else {
    send_game_message(cur_user, NSIB);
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

/* 0x004062BC  spell_clone */
#include "nt_port.h"
#include "messages.h"
extern char text_number_4[];
extern char text_number_3[];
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
#define current_player_view (*(T517_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T518_item_table_view;
#define item_table_view (*(T518_item_table_view *)((char *)&monster_table + -4))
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
 * The spell "Clone" (the first routine of its entry in the spell table):
 * makes a second copy of an item the player carries. The word after the
 * command names the item (find_held_item looks it up in the pack); without a
 * match the player is told "You're not carrying a <word>.", with a full pack
 * the spell fails. The cost is 200 ions for each point of the item's rating
 * (item_rating_call); a player with too few ions is told "It's going to take
 * <cost> ions to clone the <item>.".
 * Original address: 0x004062BC.
 */
void spell_clone(void)
{
  int slot;      
  int free_slot; 
  int i;         
  int failed;    
  long cost;     

  slot = find_held_item(&word_buf[200], 2);
  free_slot = -1;
  if (slot > -1) {
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] == -1) {
        free_slot = i;
        i = 10;
      }
    }
    if (free_slot > -1) {
      
      cost =
          item_rating_call(cur_plr->items[slot], cur_plr->item_extra[slot]) * 200L;
      if (cur_plr->ions >= cost) {
        cur_plr->ions -= cost;
        failed = 0;
        
        if (item_table[cur_plr->items[slot]].item_type == 6 &&
            random_below(3) == 0) {
          
          show_red_message(POTEXP, item_table[cur_plr->items[slot]].key1);
          show_red_message(DAMAGE, spr(text_number_4, 9));
          flush_starred_output(cur_user);
          show_red_message(POTITEX, item_table[cur_plr->items[slot]].key1,
                           cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 9);
          
          cur_plr->items[slot] = -1;
          cur_plr->item_extra[slot] = -1;
          cur_plr->poison += 10;
          cur_plr->hit_points -= 9;
          if (cur_plr->hit_points < 1) {
            send_game_message(cur_user, YOUDEAD);
            drop_items_on_death(cur_user);
          }
          failed = 1;
        }
        
        if (cur_plr->items[slot] == 266 || cur_plr->items[slot] == 267) {
          failed = 1;
        }
        if (!failed) {
          
          cur_plr->items[free_slot] = cur_plr->items[slot];
          cur_plr->item_extra[free_slot] = cur_plr->item_extra[slot];
          send_game_message(
              cur_user, IMA,
              article_for_word_call(item_table[cur_plr->items[free_slot]].key1, 0),
              item_table[cur_plr->items[free_slot]].key1);
          show_red_message(
              ISHA,
              article_for_word_call(item_table[cur_plr->items[free_slot]].key1, 0),
              item_table[cur_plr->items[free_slot]].key1, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
              cur_user, 0);
        } else {
          send_game_message(cur_user, PROCFL);
        }
      } else {
        
        send_game_message(cur_user, COSCLO, spr(text_number_3, cost),
                          item_table[cur_plr->items[slot]].key1);
      }
    } else {
      send_game_message(cur_user, PROCFL);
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

/* 0x00406635  spell_summon_creature */
#include "nt_port.h"
#include "messages.h"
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
#define current_player_view (*(T567_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Summon Creature" (the first routine of its entry in the spell
 * table): the word after the command names a monster (the monsters have user
 * numbers from line_count up to slot_count; their record starts with the
 * name, and the word may be shortened as far as it stays unique). The spell
 * works when the monster is not the first one of the monster range or is a
 * monster . First every monster of the caster already held as a follower is
 * freed by monster_freed_confused.
 * Original address: 0x00406635.
 */

void spell_summon_creature(void)
{
  int i;   
  int mon; 

  mon = -1;
  if (num_words < 2) {
    reply_what();
    return;
  }
  
  for (i = line_count; slot_count > i; i++) {
    if (sameto(&word_buf[200], find_user_record(i))) {
      mon = i;
      i = slot_count;
    }
  }
  if (line_count == mon && find_user_record(line_count)->state != 2) {
    send_game_message(cur_user, PROCFL);
  } else {
    
    for (i = line_count; slot_count > i; i++) {
      if (find_user_record(i)->state == 2 &&
          find_user_record(i)->summoned == 1 &&
          find_user_record(i)->opponent == cur_user) {
        monster_freed_confused(i);
      }
    }
    if (mon > -1) {
      
      if (find_user_record(mon)->charisma < cur_plr->charisma) {
        find_user_record(mon)->summoned = 1;
      } else {
        find_user_record(mon)->summoned = 0;
      }
      find_user_record(mon)->opponent = cur_user;
      cur_plr->opponent = mon;
      send_game_message(cur_user, USUMM, find_user_record(mon));
      return;
    }
    else { send_game_message(cur_user, PROCFL); }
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

/* 0x0040678C  spell_command_creature */
#include "nt_port.h"
#include "messages.h"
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
#define current_player_view (*(T617_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Command Creature" (the first routine of its entry in the spell
 * table): the caster orders the monster that follows him . The words after
 * the spell's own word (at most 20 in all) are moved down one place, so that
 * they read as a command typed by the monster; the command is looked up in
 * the player command table (find_command_by_name) and, unless it is one of
 * the sysop-only commands , its routine runs with the monster as the current
 * user, then the caster is the current user again and is told "...casted!".
 * Else the player hears "The spell fails.".
 * Original address: 0x0040678C.
 */

void spell_command_creature(void)
{
  int n;                   
                           
  int master;              
  int k;                   
  int idx;                 
  struct mutcmd_user* cmd; 

  master = cur_plr->opponent;
  if (master > -1 && find_user_record(master)->summoned != 1) {
    master = -1;
  }
  if (master > -1) {
    n = num_words;
    /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
    (void)n;

    /* (sic) Retain the calibrated discarded parameter reads; they have no runtime effect. */
    (void)n;
    if (n > 20) {
      n = 20;
    }
    
    for (k = 0; k < n; k++) {
      strncpy(&word_buf[k * 200], &word_buf[k * 200 + 200], 18);
    }
    num_words = n - 1;
    if ((idx = find_command_by_name(word_buf)) > -1) {
      cmd = &cmd_tab[idx];
      cmd_help_msg = cmd->help_msg;
      if (cmd->player_only == 0) {
        
        n = cur_user;
        cur_plr = find_user_record(master);
        cur_user = master;
        (*cmd->routine)();
        cur_user = n;
        cur_plr = find_user_record(n);
        show_red_message(CASTED);
      } else {
        show_red_message(PROCFL);
      }
    } else {
      show_red_message(PROCFL);
    }
  } else {
    show_red_message(PROCFL);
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

/* 0x0040689F  spell_area_lock */
#include "nt_port.h"
#include "messages.h"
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
#define current_player_view (*(T667_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T668_item_table_view;
#define item_table_view (*(T668_item_table_view *)((char *)&item_table + 0))
typedef char T669_shop_key_view;
#define shop_key_view ((T669_shop_key_view *)((char *)&lo_buf + -144))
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
#define shop_file_view (*(T675_shop_file_view *)((char *)&linkhd_file + -4))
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
 * The spell "Area Lock" (the first routine of its entry in the spell table):
 * puts the caster's name on the place he stands in. The place has to be a
 * shop , the player must not be far from the origin (player_far_from_origin)
 * or in the home year (master_year), and the shop record of the place
 * (MJWMUTS.DAT, found by the room key) must carry the player's own name; the
 * name is then copied into the 30 characters at +0x40 of the room record, the
 * room is saved and the player is told "This area is now yours.". In every
 * other case the spell fails.
 * Original address: 0x0040689F.
 */

void spell_area_lock(void)
{
  
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  
  if (player_far_from_origin(0)) {
    if (room_buf.sale_state == 1 && cur_plr->year != master_year) {
      
      setbtv(shop_file);
      if (qrybtv(&room_buf, 0, 55)) {
        gabbtv(&shop_buf, absbtv(), 0);
        
        if (sameas(shop_buf.key1, cur_plr)) {
          
          strncpy(room_buf.allowed_name, cur_plr, 30);
          save_room_record();
          show_red_message(AIYS);
        } else {
          show_red_message(PROCFL);
        }
      } else {
        show_red_message(PROCFL);
      }
    } else {
      show_red_message(PROCFL);
    }
  } else {
    show_red_message(PROCFL);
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

/* 0x004069B8  spell_magical_dexterity */
#include "nt_port.h"
#include "messages.h"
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
#define current_player_view (*(T717_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Magical Dexterity" (the first routine of its entry in the spell
 * table): the player feels "very dexterous" and the score at +0x3A of the
 * player record rises by 500. The second routine of the entry
 * (end_spell_dexterity) takes the 500 off again when the spell ends.
 * Original address: 0x004069B8.
 */

void spell_magical_dexterity(void)
{
  send_game_message(cur_user, UVDEX);
  cur_plr->dexterity += 500;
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

/* 0x004069D7  spell_hercules_strength */
#include "nt_port.h"
#include "messages.h"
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
#define current_player_view (*(T767_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Hercules Strength" (the first routine of its entry in the spell
 * table): the player feels "very strong" and the score at +0x32 of the player
 * record rises by 500. The second routine of the entry (end_spell_strength)
 * takes the 500 off again when the spell ends.
 * Original address: 0x004069D7.
 */

void spell_hercules_strength(void)
{
  send_game_message(cur_user, UVSTG);
  cur_plr->strength += 500;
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

/* 0x004069F6  spell_lightning_bolt */
#include "nt_port.h"
#include "messages.h"
extern char text_cas[];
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
#define current_player_view (*(T817_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Lightning Bolt" (the first routine of its entry in the spell
 * table): the word after the command is a direction (0 to 5). The bolt starts
 * in the caster's place and travels up to five places in that direction. In
 * each place it lights the room ("This area suddenly lights up with a white,
 * blinding flash!"); if the master stands in that very place, the bolt hits
 * him: the place hears "<name> has been hit by a lightning bolt!", he is told
 * so, the caster is told "You hit <name> ...", and special_attack_hit deals
 * the blow (level times 8 plus 10 when the words typed were "cast", otherwise
 * level times 3 plus the letter number of the first letter of the fourth
 * typed word) and the bolt stops.
 * Original address: 0x004069F6.
 */
void spell_lightning_bolt(void)
{
  int dir;                  
  int x;                    
  char* p;                  
  int y;                    
  int year;                 
  int master;               
  int n;                    
  int back;                 
  int saved;                
  struct mutpl_rec* target; 

  master = cur_plr->opponent;
  dir = direction_from_word(&word_buf[200]);
  back = 1;
  if (dir == 1 || dir == 3 || dir == 5) {
    back = -1;
  }
  if (dir > -1) {
    if (master > -1) {
      target = find_user_record(master);
    }
    x = cur_plr->x;
    y = cur_plr->y;
    year = cur_plr->year;
    send_game_message(cur_user, URLIT, dir_names[dir]);
    n = 0;
    do {
      show_red_message(RMLU);
      broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
      if (master > -1 && target->x == x && target->y == y &&
          target->year == year) {
        
        show_red_message(SHBB, target->key0);
        saved = cur_user;
        cur_user = master;
        broadcast_to_room(room_key_text(target->x, target->y, target->year), -1,
                          cur_user, 0);
        cur_user = saved;
        send_game_message(master, YHBB);
        if (cur_plr->x != x || cur_plr->y != y || cur_plr->year != year) {
          send_game_message(cur_user, YHBP, target->key0);
        }
        if (sameto(text_cas, word_buf)) {
          special_attack_hit(cur_user, master, cur_plr->level << 3, 10);
        } else {
          p = &word_buf[400];
          *p = toupper(*p);
          special_attack_hit(cur_user, master, cur_plr->level * 3, *p - 64);
        }
        return;
      }
      if (!read_room_by_key(room_key_text(x, y, year))) {
        return;
      }
      if (room_buf.exits[dir] == 2) {
        
        room_buf.exits[dir] = 1;
        save_room_record();
        show_red_message(WOISH, dir_names[dir]);
        broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
        read_room_by_key(room_key_text(x + dir_dx[dir], y + dir_dy[dir],
                                       year + dir_dyear[dir]));
        room_buf.exits[dir + back] = 1;
        save_room_record();
        show_red_message(WOISH, dir_names[dir + back]);
        broadcast_to_room(
            room_key_text(x + dir_dx[dir + back], y + dir_dy[dir + back],
                          year + dir_dyear[dir + back]),
            -1, -1, 9);
        return;
      }
      if (room_buf.exits[dir] > 10 && room_buf.exits[dir] < 20) {
        show_red_message(DOSH, dir_names[dir]);
        broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
        return;
      }
      if (room_buf.exits[dir] != 1 && room_buf.exits[dir] != 10) {
        return;
      }
      
      x = x + dir_dx[dir];
      y = y + dir_dy[dir];
      year = year + dir_dyear[dir];
      n++;
    } while (n < 5);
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

/* 0x00406DAA  spell_meteor_swarm */
#include "nt_port.h"
#include "messages.h"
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
#define current_player_view (*(T867_current_player_view *)((char *)&spare_plr + -4))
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
 * The spell "Meteor Swarm" (the first routine of its entry in the spell
 * table). The caster may name an amount of ions after the command (the second
 * typed word, read as a long); it counts when it is above 50000 and the
 * caster has more than 50000 ions himself. It is then limited to the ions the
 * caster holds, taken from him, and divided by 50000: the number of blows.
 * Original address: 0x00406DAA.
 */

void spell_meteor_swarm(void)
{
  long blows;
  int i;                 
  int unum;              

  int n;                 
  int year;              
  int ok;                
  struct mutpl_rec* rec; 

  show_red_message(SWMET, cur_plr);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    cur_user, 9);
  send_game_message(cur_user, SWREL);
  year = cur_plr->year;
  n = find_year_record(year)->count;
  blows = 0;
  if (num_words > 1) {
    blows = atol(&word_buf[200]);
  }
  if (blows > 50000L && cur_plr->ions > 50000L) {
    if (cur_plr->ions < blows) {
      blows = cur_plr->ions;
    }
    cur_plr->ions -= blows;
    blows = blows / 50000L;
  } else {
    blows = 0;
  }
  for (i = 0; i < n; i++) {
    unum = find_year_record(year)->users[i];
    if (find_user_record(unum)->state == 2 && unum != cur_user) {
      rec = find_user_record(unum);
      if (rec->x == cur_plr->x && rec->y == cur_plr->y &&
          rec->year == cur_plr->year) {
        ok = 1;
        if (nterms > unum && cur_user < nterms) {
          if (find_user_record(unum)->level + option_val[29] < cur_plr->level) {
            if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
              ok = 0;
            }
          } else if (find_user_record(unum)->level - option_val[29] >
                     cur_plr->level) {
            if (class_tab[cur_plr->class_num].level_kill_exempt == 0) {
              ok = 0;
            }
          }
        }
        if (ok) {
          send_game_message(unum, UHITME);
          show_red_message(HHITME, rec);
          flush_starred_output(cur_user);
          special_attack_hit(cur_user, unum, cur_plr->level * 15, (int)blows);
          blows--;
          if (blows < 0) {
            blows = 0;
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

/* 0x00407007  spell_search */
#include "nt_port.h"
#include "messages.h"
extern char text_text_is_the_year_number_a_d[];
extern char text_for_some_reason_you_can_t_search_text[];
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
typedef char * T937_room_key_text_call(int,int,int);
#define room_key_text_call (*(T937_room_key_text_call *)room_key_text)
typedef void * T938_memset_call(void *,int,unsigned);
#define memset_call (*(T938_memset_call *)memset)
typedef void * T939_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T939_strncpy_call *)strncpy)
typedef int T940_toupper_call(int);
#define toupper_call (*(T940_toupper_call *)toupper)
typedef void * T941_strcpy_call(void *,const void *);
#define strcpy_call (*(T941_strcpy_call *)strcpy)
typedef short T942_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T942_dfa_query_call *)dfaQuery)
typedef void T943_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T943_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T944_dfa_set_block_call(int);
#define dfa_set_block_call (*(T944_dfa_set_block_call *)dfaSetBlk)
typedef int T945_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T945_dfa_absolute_position_call *)dfaAbs)
typedef void T946_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T946_show_console_status_call *)shocst)
typedef short T947_same_as_call(const void *,const void *);
#define same_as_call (*(T947_same_as_call *)sameas)
typedef short T948_same_in_call(const void *,const void *);
#define same_in_call (*(T948_same_in_call *)sameto)
typedef char * T949_format_text_call(const char *,...);
#define format_text_call (*(T949_format_text_call *)spr)
typedef void T950_updbtv(void *);
#define updbtv (*(T950_updbtv *)dfaUpdate)
/*
 * The spell "Search": the typed word (the second one) is matched against the
 * names of the other players who are playing (every user number below the end
 * of the user range slot_count, find_user_record gives the record). The first
 * match tells the caster which year the player is in ("<name> is the year
 * <2000 + 100 times the third position word> A.D.") unless the player's flag
 * long +0xE0 has the value 8 set, which gives "For some reason you can't
 * search <name>!". A caster who finds nobody gets "The spell fails."
 * Original address: 0x00407007.
 */
void spell_search(void)
{
  int found;             
  int unum;              
  struct mutpl_rec* rec; 

  found = 0;
  for (unum = 0; unum < slot_count; unum++) {
    if (find_user_record(unum)->state == 2 && cur_user != unum) {
      rec = find_user_record(unum);
      if (sameto(&word_buf[200], rec->key0)) {
        if ((rec->option_bits & 8) == 0) {
          prf(text_text_is_the_year_number_a_d, rec, rec->year * 100 + 2000);
        flush_starred_output(cur_user);
        unum = slot_count;
        found = 1;
        } else {
          prf(text_for_some_reason_you_can_t_search_text, rec);
        flush_starred_output(cur_user);
        unum = slot_count;
        found = 1;
        }

      }
    }
  }
  if (!found) {
    send_game_message(cur_user, PROCFL);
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

/* 0x004070D6  spell_find */
#define text_terminator_41 text_terminator_41__2_19
#include "nt_port.h"
#include "messages.h"
extern char text_text_is[];
extern char text_right_here[];
extern char text_number_east[];
extern char text_number_west[];
extern char text_number_north[];
extern char text_number_south[];
extern char text_terminator_41[];
extern char text_for_some_reason_you_can_t_find_text[];
#undef text_terminator_41
typedef long T951_absbtv(void);
#define absbtv (*(T951_absbtv *)dfaAbs)
typedef char* T952_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T952_article_for_word_call *)article_for_word)
typedef void T953_clsbtv(BTVFILE *);
#define clsbtv (*(T953_clsbtv *)dfaClose)
typedef int T954_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T954_daily_demo_and_reset *)count_demo_logon)
typedef void T955_delbtv(void);
#define delbtv (*(T955_delbtv *)dfaDelete)
typedef short T956_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T956_dfa_anp *)dfaAcqNPLock)
typedef void T957_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T957_dfa_gab *)dfaGetAbsLock)
typedef short T958_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T958_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T959_dfa_open(const char *,short,int);
#define dfa_open (*(T959_dfa_open *)dfaOpen)
typedef void T960_dfa_update_v(void *,int);
#define dfa_update_v (*(T960_dfa_update_v *)dfaUpdateV)
typedef int T961_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T961_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T962_spell_table_view[64];
#define spell_table_view ((T962_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T963_empty_utility_text;
#define empty_utility_text ((T963_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T964_decimal_number_format_view;
#define decimal_number_format_view ((T964_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T965_unowned_shop_text;
#define unowned_shop_text ((T965_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T966_item_count_view;
#define item_count_view (*(T966_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T967_current_player_view;
#define current_player_view (*(T967_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T968_item_table_view;
#define item_table_view (*(T968_item_table_view *)((char *)&item_table + 0))
typedef char T969_shop_key_view;
#define shop_key_view ((T969_shop_key_view *)((char *)&shop_buf + 0))
typedef char T970_shop_owner_view;
#define shop_owner_view ((T970_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T971_shop_markup_view;
#define shop_markup_view (*(T971_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T972_shop_markdown_view;
#define shop_markdown_view (*(T972_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T973_default_markup_view;
#define default_markup_view (*(T973_default_markup_view *)((char *)option_val + 16))
typedef int T974_default_markdown_view;
#define default_markdown_view (*(T974_default_markdown_view *)((char *)option_val + 20))
typedef int T975_shop_file_view;
#define shop_file_view (*(T975_shop_file_view *)((char *)&shop_file + 0))
typedef char * T976_getmsg(int);
#define getmsg (*(T976_getmsg *)getMsgBlk)
typedef void T977_insbtv(void *);
#define insbtv (*(T977_insbtv *)dfaInsert)
typedef long T978_item_rating_call(int item, int amount);
#define item_rating_call (*(T978_item_rating_call *)item_rating)
typedef long T979_lrand(void);
#define lrand (*(T979_lrand *)_lrand)
typedef int T980_master_year;
#define master_year (*(T980_master_year *)((char *)year_key + 4))
typedef void *T981_note_file;
#define note_file (*(T981_note_file *)((char *)&linkhd_file + 0))
typedef short T982_qnpbtv(int);
#define qnpbtv (*(T982_qnpbtv *)dfaQueryNP)
typedef short T983_qrybtv(const void *,int,int);
#define qrybtv (*(T983_qrybtv *)dfaQuery)
typedef void T984_setbtv(BTVFILE *);
#define setbtv (*(T984_setbtv *)dfaSetBlk)
typedef int T985_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T985_shop_price_percent_call *)shop_price_percent)
typedef char* T986_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T986_signed_two_digits_call *)signed_two_digits)
extern char text_text_is_the_year_number_a_d[];
typedef char T987_text_terminator_41;
#define text_terminator_41 ((T987_text_terminator_41 *)((char *)text_text_is_the_year_number_a_d + 22))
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
 * The spell "Find": like Search, but it walks the users of the caster's year
 * (the year record lists them). A player who matches the typed word and has
 * the value 8 of the flag long +0xE0 clear (and is not the first monster
 * number line_count, a sentinel) is described as "<name> is right here!" or
 * as the distance to him in places east or west and north or south ("3 east;
 * 2 north; "); he is also sent the message "You suddenly get the feeling that
 * you should get out of here." If he cannot be found the caster hears "For
 * some reason,you can't find <name>!", and with no match at all "The spell
 * fails." The distances reuse the loop counter and the found flag, as the
 * original does.
 * Original address: 0x004070D6.
 */
void spell_find(void)
{
  int dy;
  int found;             
  int i;                 
  int n;                 
  int year;              
  int unum;              
  struct mutpl_rec* rec; 

  found = 0;
  year = cur_plr->year;
  n = find_year_record(year)->count;
  for (i = 0; i < n; i++) {
    unum = find_year_record(year)->users[i];
    if (find_user_record(unum)->state == 2 && unum != cur_user) {
      rec = find_user_record(unum);
      rec; rec; rec; rec; unum; unum; unum; unum; unum; 
      if (sameto(&word_buf[200], rec->key0)) {
        if ((rec->option_bits & 8) == 0 && unum != line_count) {
          
          i = cur_plr->x - rec->x;
          dy = cur_plr->y - rec->y;
          if (cur_plr->year != rec->year) {
            send_game_message(cur_user, PROCFL);
          } else {
            prf(text_text_is, rec);
            if (i == 0 && dy == 0) {
              prf(text_right_here);
              flush_starred_output(cur_user);
            } else {
              if (i < 0) {
                prf(text_number_east, abs(i));
              } else if (i > 0) {
                prf(text_number_west, i);
              }
              if (dy < 0) {
                prf(text_number_north, abs(dy));
              } else if (dy > 0) {
                prf(text_number_south, dy);
              }
              prf(text_terminator_41);
              flush_starred_output(cur_user);
              send_game_message(unum, SOMTHI);
            }
          }
          i = n;
          found = 1;
        } else {
          prf(text_for_some_reason_you_can_t_find_text, rec);
          flush_starred_output(cur_user);
          found = 1;
          i = n;
        }
      }
    }
  }
  if (!found) {
    send_game_message(cur_user, PROCFL);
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
#undef text_terminator_41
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

/* 0x004072D5  spell_hide */
#include "nt_port.h"
#include "messages.h"
typedef long T1002_absbtv(void);
#define absbtv (*(T1002_absbtv *)dfaAbs)
typedef char* T1003_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1003_article_for_word_call *)article_for_word)
typedef void T1004_clsbtv(BTVFILE *);
#define clsbtv (*(T1004_clsbtv *)dfaClose)
typedef int T1005_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1005_daily_demo_and_reset *)count_demo_logon)
typedef void T1006_delbtv(void);
#define delbtv (*(T1006_delbtv *)dfaDelete)
typedef short T1007_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1007_dfa_anp *)dfaAcqNPLock)
typedef void T1008_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1008_dfa_gab *)dfaGetAbsLock)
typedef short T1009_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1009_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1010_dfa_open(const char *,short,int);
#define dfa_open (*(T1010_dfa_open *)dfaOpen)
typedef void T1011_dfa_update_v(void *,int);
#define dfa_update_v (*(T1011_dfa_update_v *)dfaUpdateV)
typedef int T1012_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1012_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1013_spell_table_view[64];
#define spell_table_view ((T1013_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1014_empty_utility_text;
#define empty_utility_text ((T1014_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1015_decimal_number_format_view;
#define decimal_number_format_view ((T1015_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1016_unowned_shop_text;
#define unowned_shop_text ((T1016_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1017_item_count_view;
#define item_count_view (*(T1017_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1018_current_player_view;
#define current_player_view (*(T1018_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1019_item_table_view;
#define item_table_view (*(T1019_item_table_view *)((char *)&item_table + 0))
typedef char T1020_shop_key_view;
#define shop_key_view ((T1020_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1021_shop_owner_view;
#define shop_owner_view ((T1021_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1022_shop_markup_view;
#define shop_markup_view (*(T1022_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1023_shop_markdown_view;
#define shop_markdown_view (*(T1023_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1024_default_markup_view;
#define default_markup_view (*(T1024_default_markup_view *)((char *)option_val + 16))
typedef int T1025_default_markdown_view;
#define default_markdown_view (*(T1025_default_markdown_view *)((char *)option_val + 20))
typedef int T1026_shop_file_view;
#define shop_file_view (*(T1026_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1027_getmsg(int);
#define getmsg (*(T1027_getmsg *)getMsgBlk)
typedef void T1028_insbtv(void *);
#define insbtv (*(T1028_insbtv *)dfaInsert)
typedef long T1029_item_rating_call(int item, int amount);
#define item_rating_call (*(T1029_item_rating_call *)item_rating)
typedef long T1030_lrand(void);
#define lrand (*(T1030_lrand *)_lrand)
typedef int T1031_master_year;
#define master_year (*(T1031_master_year *)((char *)year_key + 4))
typedef void *T1032_note_file;
#define note_file (*(T1032_note_file *)((char *)&linkhd_file + 0))
typedef short T1033_qnpbtv(int);
#define qnpbtv (*(T1033_qnpbtv *)dfaQueryNP)
typedef short T1034_qrybtv(const void *,int,int);
#define qrybtv (*(T1034_qrybtv *)dfaQuery)
typedef void T1035_setbtv(BTVFILE *);
#define setbtv (*(T1035_setbtv *)dfaSetBlk)
typedef int T1036_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1036_shop_price_percent_call *)shop_price_percent)
typedef char* T1037_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1037_signed_two_digits_call *)signed_two_digits)
typedef char * T1038_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1038_room_key_text_call *)room_key_text)
typedef void * T1039_memset_call(void *,int,unsigned);
#define memset_call (*(T1039_memset_call *)memset)
typedef void * T1040_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1040_strncpy_call *)strncpy)
typedef int T1041_toupper_call(int);
#define toupper_call (*(T1041_toupper_call *)toupper)
typedef void * T1042_strcpy_call(void *,const void *);
#define strcpy_call (*(T1042_strcpy_call *)strcpy)
typedef short T1043_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1043_dfa_query_call *)dfaQuery)
typedef void T1044_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1044_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1045_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1045_dfa_set_block_call *)dfaSetBlk)
typedef int T1046_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1046_dfa_absolute_position_call *)dfaAbs)
typedef void T1047_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1047_show_console_status_call *)shocst)
typedef short T1048_same_as_call(const void *,const void *);
#define same_as_call (*(T1048_same_as_call *)sameas)
typedef short T1049_same_in_call(const void *,const void *);
#define same_in_call (*(T1049_same_in_call *)sameto)
typedef char * T1050_format_text_call(const char *,...);
#define format_text_call (*(T1050_format_text_call *)spr)
typedef void T1051_updbtv(void *);
#define updbtv (*(T1051_updbtv *)dfaUpdate)
/*
 * The spell "Hide" (the first routine of its entry in the spell table; the
 * second, end_spell_hide, ends it): the caster is told "You begin to fade
 * away." and the place "<name> has magically disappeared!"; the values 4 and
 * 8 of his flag long +0xE0 are set (4 is the invisible flag of Invisibility;
 * 8 keeps him from Search and Find).
 * Original address: 0x004072D5.
 */

void spell_hide(void)
{
  send_game_message(cur_user, UFADE);
  show_red_message(DISAP, cur_plr);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    cur_user, 0);
  cur_plr->option_bits |= 4;
  cur_plr->option_bits |= 8;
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

/* 0x00407341  spell_poison_bolt */
#include "nt_port.h"
#include "messages.h"
typedef long T1052_absbtv(void);
#define absbtv (*(T1052_absbtv *)dfaAbs)
typedef char* T1053_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1053_article_for_word_call *)article_for_word)
typedef void T1054_clsbtv(BTVFILE *);
#define clsbtv (*(T1054_clsbtv *)dfaClose)
typedef int T1055_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1055_daily_demo_and_reset *)count_demo_logon)
typedef void T1056_delbtv(void);
#define delbtv (*(T1056_delbtv *)dfaDelete)
typedef short T1057_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1057_dfa_anp *)dfaAcqNPLock)
typedef void T1058_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1058_dfa_gab *)dfaGetAbsLock)
typedef short T1059_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1059_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1060_dfa_open(const char *,short,int);
#define dfa_open (*(T1060_dfa_open *)dfaOpen)
typedef void T1061_dfa_update_v(void *,int);
#define dfa_update_v (*(T1061_dfa_update_v *)dfaUpdateV)
typedef int T1062_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1062_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1063_spell_table_view[64];
#define spell_table_view ((T1063_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1064_empty_utility_text;
#define empty_utility_text ((T1064_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1065_decimal_number_format_view;
#define decimal_number_format_view ((T1065_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1066_unowned_shop_text;
#define unowned_shop_text ((T1066_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1067_item_count_view;
#define item_count_view (*(T1067_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1068_current_player_view;
#define current_player_view (*(T1068_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1069_item_table_view;
#define item_table_view (*(T1069_item_table_view *)((char *)&item_table + 0))
typedef char T1070_shop_key_view;
#define shop_key_view ((T1070_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1071_shop_owner_view;
#define shop_owner_view ((T1071_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1072_shop_markup_view;
#define shop_markup_view (*(T1072_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1073_shop_markdown_view;
#define shop_markdown_view (*(T1073_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1074_default_markup_view;
#define default_markup_view (*(T1074_default_markup_view *)((char *)option_val + 16))
typedef int T1075_default_markdown_view;
#define default_markdown_view (*(T1075_default_markdown_view *)((char *)option_val + 20))
typedef int T1076_shop_file_view;
#define shop_file_view (*(T1076_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1077_getmsg(int);
#define getmsg (*(T1077_getmsg *)getMsgBlk)
typedef void T1078_insbtv(void *);
#define insbtv (*(T1078_insbtv *)dfaInsert)
typedef long T1079_item_rating_call(int item, int amount);
#define item_rating_call (*(T1079_item_rating_call *)item_rating)
typedef long T1080_lrand(void);
#define lrand (*(T1080_lrand *)_lrand)
typedef int T1081_master_year;
#define master_year (*(T1081_master_year *)((char *)year_key + 4))
typedef void *T1082_note_file;
#define note_file (*(T1082_note_file *)((char *)&linkhd_file + 0))
typedef short T1083_qnpbtv(int);
#define qnpbtv (*(T1083_qnpbtv *)dfaQueryNP)
typedef short T1084_qrybtv(const void *,int,int);
#define qrybtv (*(T1084_qrybtv *)dfaQuery)
typedef void T1085_setbtv(BTVFILE *);
#define setbtv (*(T1085_setbtv *)dfaSetBlk)
typedef int T1086_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1086_shop_price_percent_call *)shop_price_percent)
typedef char* T1087_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1087_signed_two_digits_call *)signed_two_digits)
typedef char * T1088_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1088_room_key_text_call *)room_key_text)
typedef void * T1089_memset_call(void *,int,unsigned);
#define memset_call (*(T1089_memset_call *)memset)
typedef void * T1090_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1090_strncpy_call *)strncpy)
typedef int T1091_toupper_call(int);
#define toupper_call (*(T1091_toupper_call *)toupper)
typedef void * T1092_strcpy_call(void *,const void *);
#define strcpy_call (*(T1092_strcpy_call *)strcpy)
typedef short T1093_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1093_dfa_query_call *)dfaQuery)
typedef void T1094_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1094_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1095_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1095_dfa_set_block_call *)dfaSetBlk)
typedef int T1096_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1096_dfa_absolute_position_call *)dfaAbs)
typedef void T1097_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1097_show_console_status_call *)shocst)
typedef short T1098_same_as_call(const void *,const void *);
#define same_as_call (*(T1098_same_as_call *)sameas)
typedef short T1099_same_in_call(const void *,const void *);
#define same_in_call (*(T1099_same_in_call *)sameto)
typedef char * T1100_format_text_call(const char *,...);
#define format_text_call (*(T1100_format_text_call *)spr)
typedef void T1101_updbtv(void *);
#define updbtv (*(T1101_updbtv *)dfaUpdate)
/*
 * The spell "Poison Bolt" (and the staff of kind 3, which calls it): a
 * sibling of Lightning Bolt (spell_lightning_bolt). The word after the
 * command is a direction; the bolt flies up to five places. In each place the
 * room is told "Something just flew right by you!".
 * Original address: 0x00407341.
 */

void spell_poison_bolt(void)
{
  int dir;                  
  int x;                    
  int y;                    
  int year;                 
  int master;               
  int n;                    
  struct mutpl_rec* target; 

  master = cur_plr->opponent;
  dir = direction_from_word(&word_buf[200]);
  if (dir > -1) {
    if (master > -1) {
      target = find_user_record(master);
    }
    x = cur_plr->x;
    y = cur_plr->y;
    year = cur_plr->year;
    send_game_message(cur_user, URELPO, dir_names[dir]);
    show_red_message(HCASPO, cur_plr, dir_names[dir]);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
    n = 0;
    do {
      show_red_message(HISSO);
      broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
      if (master > -1 && target->x == x && target->y == y &&
          target->year == year) {
        
        show_red_message(SOHBB, target);
        broadcast_to_room(room_key_text(target->x, target->y, target->year),
                          master, -1, 0);
        send_game_message(master, YBHBB);
        if (cur_plr->x != x || cur_plr->y != y || cur_plr->year != year) {
          send_game_message(cur_user, YHBBB, target);
        }
        special_attack_hit(cur_user, master, cur_plr->level << 1, 5);
        target->poison = target->poison + cur_plr->level * 5;
        return;
      }
      if (!read_room_by_key(room_key_text(x, y, year))) {
        return;
      }
      if (room_buf.exits[dir] != 1) {
        if (room_buf.exits[dir] > 10 && room_buf.exits[dir] < 20) {
          show_red_message(DARTSTCK, dir_names[dir]);
          broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
          n = 6;
        } else if (room_buf.exits[dir] > 19) {
          show_red_message(LIGMELT, dir_names[dir]);
          broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
          n = 6;
        } else if (room_buf.exits[dir] == 2) {
          show_red_message(DARTWALL, dir_names[dir]);
          broadcast_to_room(room_key_text(x, y, year), -1, -1, 0);
          n = 6;
        } else if (room_buf.exits[dir] != 10) {
          n = 6;
        }
      }
      

      x = x + dir_dx[dir];
      y = y + dir_dy[dir];
      year = year + dir_dyear[dir];
      n++;
    } while (n < 5);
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

/* 0x00407686  end_memorized_spell */
#include "nt_port.h"
#include "messages.h"
typedef long T1102_absbtv(void);
#define absbtv (*(T1102_absbtv *)dfaAbs)
typedef char* T1103_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1103_article_for_word_call *)article_for_word)
typedef void T1104_clsbtv(BTVFILE *);
#define clsbtv (*(T1104_clsbtv *)dfaClose)
typedef int T1105_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1105_daily_demo_and_reset *)count_demo_logon)
typedef void T1106_delbtv(void);
#define delbtv (*(T1106_delbtv *)dfaDelete)
typedef short T1107_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1107_dfa_anp *)dfaAcqNPLock)
typedef void T1108_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1108_dfa_gab *)dfaGetAbsLock)
typedef short T1109_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1109_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1110_dfa_open(const char *,short,int);
#define dfa_open (*(T1110_dfa_open *)dfaOpen)
typedef void T1111_dfa_update_v(void *,int);
#define dfa_update_v (*(T1111_dfa_update_v *)dfaUpdateV)
typedef int T1112_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1112_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1113_spell_table_view[64];
#define spell_table_view ((T1113_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T1114_empty_utility_text;
#define empty_utility_text ((T1114_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1115_decimal_number_format_view;
#define decimal_number_format_view ((T1115_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1116_unowned_shop_text;
#define unowned_shop_text ((T1116_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1117_item_count_view;
#define item_count_view (*(T1117_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1118_current_player_view;
#define current_player_view (*(T1118_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1119_item_table_view;
#define item_table_view (*(T1119_item_table_view *)((char *)&item_table + 0))
typedef char T1120_shop_key_view;
#define shop_key_view ((T1120_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1121_shop_owner_view;
#define shop_owner_view ((T1121_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1122_shop_markup_view;
#define shop_markup_view (*(T1122_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1123_shop_markdown_view;
#define shop_markdown_view (*(T1123_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1124_default_markup_view;
#define default_markup_view (*(T1124_default_markup_view *)((char *)option_val + 16))
typedef int T1125_default_markdown_view;
#define default_markdown_view (*(T1125_default_markdown_view *)((char *)option_val + 20))
typedef int T1126_shop_file_view;
#define shop_file_view (*(T1126_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1127_getmsg(int);
#define getmsg (*(T1127_getmsg *)getMsgBlk)
typedef void T1128_insbtv(void *);
#define insbtv (*(T1128_insbtv *)dfaInsert)
typedef long T1129_item_rating_call(int item, int amount);
#define item_rating_call (*(T1129_item_rating_call *)item_rating)
typedef long T1130_lrand(void);
#define lrand (*(T1130_lrand *)_lrand)
typedef int T1131_master_year;
#define master_year (*(T1131_master_year *)((char *)year_key + 4))
typedef void *T1132_note_file;
#define note_file (*(T1132_note_file *)((char *)&linkhd_file + 0))
typedef short T1133_qnpbtv(int);
#define qnpbtv (*(T1133_qnpbtv *)dfaQueryNP)
typedef short T1134_qrybtv(const void *,int,int);
#define qrybtv (*(T1134_qrybtv *)dfaQuery)
typedef void T1135_setbtv(BTVFILE *);
#define setbtv (*(T1135_setbtv *)dfaSetBlk)
typedef int T1136_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1136_shop_price_percent_call *)shop_price_percent)
typedef char* T1137_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1137_signed_two_digits_call *)signed_two_digits)
typedef char * T1138_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1138_room_key_text_call *)room_key_text)
typedef void * T1139_memset_call(void *,int,unsigned);
#define memset_call (*(T1139_memset_call *)memset)
typedef void * T1140_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1140_strncpy_call *)strncpy)
typedef int T1141_toupper_call(int);
#define toupper_call (*(T1141_toupper_call *)toupper)
typedef void * T1142_strcpy_call(void *,const void *);
#define strcpy_call (*(T1142_strcpy_call *)strcpy)
typedef short T1143_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1143_dfa_query_call *)dfaQuery)
typedef void T1144_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1144_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1145_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1145_dfa_set_block_call *)dfaSetBlk)
typedef int T1146_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1146_dfa_absolute_position_call *)dfaAbs)
typedef void T1147_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1147_show_console_status_call *)shocst)
typedef short T1148_same_as_call(const void *,const void *);
#define same_as_call (*(T1148_same_as_call *)sameas)
typedef short T1149_same_in_call(const void *,const void *);
#define same_in_call (*(T1149_same_in_call *)sameto)
typedef char * T1150_format_text_call(const char *,...);
#define format_text_call (*(T1150_format_text_call *)spr)
typedef void T1151_updbtv(void *);
#define updbtv (*(T1151_updbtv *)dfaUpdate)
/*
 * The running spell of the current player ends. Does nothing unless the spell
 * time is above 0. Then the time is cleared; if the spell in memory has a
 * second routine , the player is told "The magic of the <spell> spell fades
 * away." and that routine undoes the spell.
 * Original address: 0x00407686.
 */

void end_memorized_spell(void)
{
  struct mutcmd_spell* spl; 

  if (cur_plr->spell_time != 0) {
    cur_plr->spell_time = 0;
    spl = &spell_tab[cur_plr->spell_memorized];
    if (spl->routine2) {
      send_game_message(cur_user, SPEOVE, spl);
      spl->routine2();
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

/* 0x004076D6  end_spell_light */
#include "nt_port.h"
#include "messages.h"
typedef long T1152_absbtv(void);
#define absbtv (*(T1152_absbtv *)dfaAbs)
typedef char* T1153_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1153_article_for_word_call *)article_for_word)
typedef void T1154_clsbtv(BTVFILE *);
#define clsbtv (*(T1154_clsbtv *)dfaClose)
typedef int T1155_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1155_daily_demo_and_reset *)count_demo_logon)
typedef void T1156_delbtv(void);
#define delbtv (*(T1156_delbtv *)dfaDelete)
typedef short T1157_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1157_dfa_anp *)dfaAcqNPLock)
typedef void T1158_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1158_dfa_gab *)dfaGetAbsLock)
typedef short T1159_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1159_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1160_dfa_open(const char *,short,int);
#define dfa_open (*(T1160_dfa_open *)dfaOpen)
typedef void T1161_dfa_update_v(void *,int);
#define dfa_update_v (*(T1161_dfa_update_v *)dfaUpdateV)
typedef int T1162_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1162_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1163_spell_table_view[64];
#define spell_table_view ((T1163_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1164_empty_utility_text;
#define empty_utility_text ((T1164_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1165_decimal_number_format_view;
#define decimal_number_format_view ((T1165_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1166_unowned_shop_text;
#define unowned_shop_text ((T1166_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1167_item_count_view;
#define item_count_view (*(T1167_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1168_current_player_view;
#define current_player_view (*(T1168_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1169_item_table_view;
#define item_table_view (*(T1169_item_table_view *)((char *)&item_table + 0))
typedef char T1170_shop_key_view;
#define shop_key_view ((T1170_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1171_shop_owner_view;
#define shop_owner_view ((T1171_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1172_shop_markup_view;
#define shop_markup_view (*(T1172_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1173_shop_markdown_view;
#define shop_markdown_view (*(T1173_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1174_default_markup_view;
#define default_markup_view (*(T1174_default_markup_view *)((char *)option_val + 16))
typedef int T1175_default_markdown_view;
#define default_markdown_view (*(T1175_default_markdown_view *)((char *)option_val + 20))
typedef int T1176_shop_file_view;
#define shop_file_view (*(T1176_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1177_getmsg(int);
#define getmsg (*(T1177_getmsg *)getMsgBlk)
typedef void T1178_insbtv(void *);
#define insbtv (*(T1178_insbtv *)dfaInsert)
typedef long T1179_item_rating_call(int item, int amount);
#define item_rating_call (*(T1179_item_rating_call *)item_rating)
typedef long T1180_lrand(void);
#define lrand (*(T1180_lrand *)_lrand)
typedef int T1181_master_year;
#define master_year (*(T1181_master_year *)((char *)year_key + 4))
typedef void *T1182_note_file;
#define note_file (*(T1182_note_file *)((char *)&linkhd_file + 0))
typedef short T1183_qnpbtv(int);
#define qnpbtv (*(T1183_qnpbtv *)dfaQueryNP)
typedef short T1184_qrybtv(const void *,int,int);
#define qrybtv (*(T1184_qrybtv *)dfaQuery)
typedef void T1185_setbtv(BTVFILE *);
#define setbtv (*(T1185_setbtv *)dfaSetBlk)
typedef int T1186_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1186_shop_price_percent_call *)shop_price_percent)
typedef char* T1187_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1187_signed_two_digits_call *)signed_two_digits)
typedef char * T1188_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1188_room_key_text_call *)room_key_text)
typedef void * T1189_memset_call(void *,int,unsigned);
#define memset_call (*(T1189_memset_call *)memset)
typedef void * T1190_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1190_strncpy_call *)strncpy)
typedef int T1191_toupper_call(int);
#define toupper_call (*(T1191_toupper_call *)toupper)
typedef void * T1192_strcpy_call(void *,const void *);
#define strcpy_call (*(T1192_strcpy_call *)strcpy)
typedef short T1193_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1193_dfa_query_call *)dfaQuery)
typedef void T1194_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1194_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1195_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1195_dfa_set_block_call *)dfaSetBlk)
typedef int T1196_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1196_dfa_absolute_position_call *)dfaAbs)
typedef void T1197_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1197_show_console_status_call *)shocst)
typedef short T1198_same_as_call(const void *,const void *);
#define same_as_call (*(T1198_same_as_call *)sameas)
typedef short T1199_same_in_call(const void *,const void *);
#define same_in_call (*(T1199_same_in_call *)sameto)
typedef char * T1200_format_text_call(const char *,...);
#define format_text_call (*(T1200_format_text_call *)spr)
typedef void T1201_updbtv(void *);
#define updbtv (*(T1201_updbtv *)dfaUpdate)
/*
 * The second routine of the Light spell: the flag 2 of the flag long +0xE0 of
 * the player record is cleared (the light is gone). When the place is dark
 * again the player is told "Darkness suddenly overcomes this area." and the
 * place hears the same.
 * Original address: 0x004076D6.
 */

void end_spell_light(void)
{
  read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
  cur_plr->option_bits &= ~2L;
  if (place_is_dark(0) == 1) {
    show_red_message(DARKOV);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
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

/* 0x0040775F  end_spell_invisibility */
#include "nt_port.h"
#include "messages.h"
typedef long T1202_absbtv(void);
#define absbtv (*(T1202_absbtv *)dfaAbs)
typedef char* T1203_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1203_article_for_word_call *)article_for_word)
typedef void T1204_clsbtv(BTVFILE *);
#define clsbtv (*(T1204_clsbtv *)dfaClose)
typedef int T1205_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1205_daily_demo_and_reset *)count_demo_logon)
typedef void T1206_delbtv(void);
#define delbtv (*(T1206_delbtv *)dfaDelete)
typedef short T1207_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1207_dfa_anp *)dfaAcqNPLock)
typedef void T1208_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1208_dfa_gab *)dfaGetAbsLock)
typedef short T1209_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1209_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1210_dfa_open(const char *,short,int);
#define dfa_open (*(T1210_dfa_open *)dfaOpen)
typedef void T1211_dfa_update_v(void *,int);
#define dfa_update_v (*(T1211_dfa_update_v *)dfaUpdateV)
typedef int T1212_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1212_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1213_spell_table_view[64];
#define spell_table_view ((T1213_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1214_empty_utility_text;
#define empty_utility_text ((T1214_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1215_decimal_number_format_view;
#define decimal_number_format_view ((T1215_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1216_unowned_shop_text;
#define unowned_shop_text ((T1216_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1217_item_count_view;
#define item_count_view (*(T1217_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1218_current_player_view;
#define current_player_view (*(T1218_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1219_item_table_view;
#define item_table_view (*(T1219_item_table_view *)((char *)&item_table + 0))
typedef char T1220_shop_key_view;
#define shop_key_view ((T1220_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1221_shop_owner_view;
#define shop_owner_view ((T1221_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1222_shop_markup_view;
#define shop_markup_view (*(T1222_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1223_shop_markdown_view;
#define shop_markdown_view (*(T1223_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1224_default_markup_view;
#define default_markup_view (*(T1224_default_markup_view *)((char *)option_val + 16))
typedef int T1225_default_markdown_view;
#define default_markdown_view (*(T1225_default_markdown_view *)((char *)option_val + 20))
typedef int T1226_shop_file_view;
#define shop_file_view (*(T1226_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1227_getmsg(int);
#define getmsg (*(T1227_getmsg *)getMsgBlk)
typedef void T1228_insbtv(void *);
#define insbtv (*(T1228_insbtv *)dfaInsert)
typedef long T1229_item_rating_call(int item, int amount);
#define item_rating_call (*(T1229_item_rating_call *)item_rating)
typedef long T1230_lrand(void);
#define lrand (*(T1230_lrand *)_lrand)
typedef int T1231_master_year;
#define master_year (*(T1231_master_year *)((char *)year_key + 4))
typedef void *T1232_note_file;
#define note_file (*(T1232_note_file *)((char *)&linkhd_file + 0))
typedef short T1233_qnpbtv(int);
#define qnpbtv (*(T1233_qnpbtv *)dfaQueryNP)
typedef short T1234_qrybtv(const void *,int,int);
#define qrybtv (*(T1234_qrybtv *)dfaQuery)
typedef void T1235_setbtv(BTVFILE *);
#define setbtv (*(T1235_setbtv *)dfaSetBlk)
typedef int T1236_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1236_shop_price_percent_call *)shop_price_percent)
typedef char* T1237_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1237_signed_two_digits_call *)signed_two_digits)
typedef char * T1238_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1238_room_key_text_call *)room_key_text)
typedef void * T1239_memset_call(void *,int,unsigned);
#define memset_call (*(T1239_memset_call *)memset)
typedef void * T1240_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1240_strncpy_call *)strncpy)
typedef int T1241_toupper_call(int);
#define toupper_call (*(T1241_toupper_call *)toupper)
typedef void * T1242_strcpy_call(void *,const void *);
#define strcpy_call (*(T1242_strcpy_call *)strcpy)
typedef short T1243_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1243_dfa_query_call *)dfaQuery)
typedef void T1244_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1244_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1245_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1245_dfa_set_block_call *)dfaSetBlk)
typedef int T1246_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1246_dfa_absolute_position_call *)dfaAbs)
typedef void T1247_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1247_show_console_status_call *)shocst)
typedef short T1248_same_as_call(const void *,const void *);
#define same_as_call (*(T1248_same_as_call *)sameas)
typedef short T1249_same_in_call(const void *,const void *);
#define same_in_call (*(T1249_same_in_call *)sameto)
typedef char * T1250_format_text_call(const char *,...);
#define format_text_call (*(T1250_format_text_call *)spr)
typedef void T1251_updbtv(void *);
#define updbtv (*(T1251_updbtv *)dfaUpdate)
/*
 * The second routine of the Invisibility spell: the flag 4 of the flag long
 * +0xE0 is cleared, the player is told "You reappear!" and the place hears
 * that the player has magically appeared.
 * Original address: 0x0040775F.
 */

void end_spell_invisibility(void)
{
  cur_plr->option_bits &= ~4L;
  send_game_message(cur_user, HEMAP);
  show_red_message(MAPP, cur_plr);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    cur_user, 0);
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

/* 0x004077CD  end_spell_dexterity */
#include "nt_port.h"
#include "messages.h"
typedef long T1252_absbtv(void);
#define absbtv (*(T1252_absbtv *)dfaAbs)
typedef char* T1253_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1253_article_for_word_call *)article_for_word)
typedef void T1254_clsbtv(BTVFILE *);
#define clsbtv (*(T1254_clsbtv *)dfaClose)
typedef int T1255_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1255_daily_demo_and_reset *)count_demo_logon)
typedef void T1256_delbtv(void);
#define delbtv (*(T1256_delbtv *)dfaDelete)
typedef short T1257_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1257_dfa_anp *)dfaAcqNPLock)
typedef void T1258_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1258_dfa_gab *)dfaGetAbsLock)
typedef short T1259_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1259_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1260_dfa_open(const char *,short,int);
#define dfa_open (*(T1260_dfa_open *)dfaOpen)
typedef void T1261_dfa_update_v(void *,int);
#define dfa_update_v (*(T1261_dfa_update_v *)dfaUpdateV)
typedef int T1262_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1262_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1263_spell_table_view[64];
#define spell_table_view ((T1263_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1264_empty_utility_text;
#define empty_utility_text ((T1264_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1265_decimal_number_format_view;
#define decimal_number_format_view ((T1265_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1266_unowned_shop_text;
#define unowned_shop_text ((T1266_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1267_item_count_view;
#define item_count_view (*(T1267_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1268_current_player_view;
#define current_player_view (*(T1268_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1269_item_table_view;
#define item_table_view (*(T1269_item_table_view *)((char *)&item_table + 0))
typedef char T1270_shop_key_view;
#define shop_key_view ((T1270_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1271_shop_owner_view;
#define shop_owner_view ((T1271_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1272_shop_markup_view;
#define shop_markup_view (*(T1272_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1273_shop_markdown_view;
#define shop_markdown_view (*(T1273_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1274_default_markup_view;
#define default_markup_view (*(T1274_default_markup_view *)((char *)option_val + 16))
typedef int T1275_default_markdown_view;
#define default_markdown_view (*(T1275_default_markdown_view *)((char *)option_val + 20))
typedef int T1276_shop_file_view;
#define shop_file_view (*(T1276_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1277_getmsg(int);
#define getmsg (*(T1277_getmsg *)getMsgBlk)
typedef void T1278_insbtv(void *);
#define insbtv (*(T1278_insbtv *)dfaInsert)
typedef long T1279_item_rating_call(int item, int amount);
#define item_rating_call (*(T1279_item_rating_call *)item_rating)
typedef long T1280_lrand(void);
#define lrand (*(T1280_lrand *)_lrand)
typedef int T1281_master_year;
#define master_year (*(T1281_master_year *)((char *)year_key + 4))
typedef void *T1282_note_file;
#define note_file (*(T1282_note_file *)((char *)&linkhd_file + 0))
typedef short T1283_qnpbtv(int);
#define qnpbtv (*(T1283_qnpbtv *)dfaQueryNP)
typedef short T1284_qrybtv(const void *,int,int);
#define qrybtv (*(T1284_qrybtv *)dfaQuery)
typedef void T1285_setbtv(BTVFILE *);
#define setbtv (*(T1285_setbtv *)dfaSetBlk)
typedef int T1286_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1286_shop_price_percent_call *)shop_price_percent)
typedef char* T1287_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1287_signed_two_digits_call *)signed_two_digits)
typedef char * T1288_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1288_room_key_text_call *)room_key_text)
typedef void * T1289_memset_call(void *,int,unsigned);
#define memset_call (*(T1289_memset_call *)memset)
typedef void * T1290_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1290_strncpy_call *)strncpy)
typedef int T1291_toupper_call(int);
#define toupper_call (*(T1291_toupper_call *)toupper)
typedef void * T1292_strcpy_call(void *,const void *);
#define strcpy_call (*(T1292_strcpy_call *)strcpy)
typedef short T1293_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1293_dfa_query_call *)dfaQuery)
typedef void T1294_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1294_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1295_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1295_dfa_set_block_call *)dfaSetBlk)
typedef int T1296_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1296_dfa_absolute_position_call *)dfaAbs)
typedef void T1297_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1297_show_console_status_call *)shocst)
typedef short T1298_same_as_call(const void *,const void *);
#define same_as_call (*(T1298_same_as_call *)sameas)
typedef short T1299_same_in_call(const void *,const void *);
#define same_in_call (*(T1299_same_in_call *)sameto)
typedef char * T1300_format_text_call(const char *,...);
#define format_text_call (*(T1300_format_text_call *)spr)
typedef void T1301_updbtv(void *);
#define updbtv (*(T1301_updbtv *)dfaUpdate)
/*
 * A spell ends that had raised a score by 500: the score +0x3A of the player
 * record goes back down.
 * Original address: 0x004077CD.
 */

void end_spell_dexterity(void)
{
  cur_plr->dexterity -= 500;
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

/* 0x004077D9  end_spell_strength */
#include "nt_port.h"
#include "messages.h"
typedef long T1302_absbtv(void);
#define absbtv (*(T1302_absbtv *)dfaAbs)
typedef char* T1303_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1303_article_for_word_call *)article_for_word)
typedef void T1304_clsbtv(BTVFILE *);
#define clsbtv (*(T1304_clsbtv *)dfaClose)
typedef int T1305_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1305_daily_demo_and_reset *)count_demo_logon)
typedef void T1306_delbtv(void);
#define delbtv (*(T1306_delbtv *)dfaDelete)
typedef short T1307_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1307_dfa_anp *)dfaAcqNPLock)
typedef void T1308_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1308_dfa_gab *)dfaGetAbsLock)
typedef short T1309_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1309_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1310_dfa_open(const char *,short,int);
#define dfa_open (*(T1310_dfa_open *)dfaOpen)
typedef void T1311_dfa_update_v(void *,int);
#define dfa_update_v (*(T1311_dfa_update_v *)dfaUpdateV)
typedef int T1312_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1312_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1313_spell_table_view[64];
#define spell_table_view ((T1313_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1314_empty_utility_text;
#define empty_utility_text ((T1314_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1315_decimal_number_format_view;
#define decimal_number_format_view ((T1315_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1316_unowned_shop_text;
#define unowned_shop_text ((T1316_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1317_item_count_view;
#define item_count_view (*(T1317_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1318_current_player_view;
#define current_player_view (*(T1318_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1319_item_table_view;
#define item_table_view (*(T1319_item_table_view *)((char *)&item_table + 0))
typedef char T1320_shop_key_view;
#define shop_key_view ((T1320_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1321_shop_owner_view;
#define shop_owner_view ((T1321_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1322_shop_markup_view;
#define shop_markup_view (*(T1322_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1323_shop_markdown_view;
#define shop_markdown_view (*(T1323_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1324_default_markup_view;
#define default_markup_view (*(T1324_default_markup_view *)((char *)option_val + 16))
typedef int T1325_default_markdown_view;
#define default_markdown_view (*(T1325_default_markdown_view *)((char *)option_val + 20))
typedef int T1326_shop_file_view;
#define shop_file_view (*(T1326_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1327_getmsg(int);
#define getmsg (*(T1327_getmsg *)getMsgBlk)
typedef void T1328_insbtv(void *);
#define insbtv (*(T1328_insbtv *)dfaInsert)
typedef long T1329_item_rating_call(int item, int amount);
#define item_rating_call (*(T1329_item_rating_call *)item_rating)
typedef long T1330_lrand(void);
#define lrand (*(T1330_lrand *)_lrand)
typedef int T1331_master_year;
#define master_year (*(T1331_master_year *)((char *)year_key + 4))
typedef void *T1332_note_file;
#define note_file (*(T1332_note_file *)((char *)&linkhd_file + 0))
typedef short T1333_qnpbtv(int);
#define qnpbtv (*(T1333_qnpbtv *)dfaQueryNP)
typedef short T1334_qrybtv(const void *,int,int);
#define qrybtv (*(T1334_qrybtv *)dfaQuery)
typedef void T1335_setbtv(BTVFILE *);
#define setbtv (*(T1335_setbtv *)dfaSetBlk)
typedef int T1336_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1336_shop_price_percent_call *)shop_price_percent)
typedef char* T1337_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1337_signed_two_digits_call *)signed_two_digits)
typedef char * T1338_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1338_room_key_text_call *)room_key_text)
typedef void * T1339_memset_call(void *,int,unsigned);
#define memset_call (*(T1339_memset_call *)memset)
typedef void * T1340_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1340_strncpy_call *)strncpy)
typedef int T1341_toupper_call(int);
#define toupper_call (*(T1341_toupper_call *)toupper)
typedef void * T1342_strcpy_call(void *,const void *);
#define strcpy_call (*(T1342_strcpy_call *)strcpy)
typedef short T1343_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1343_dfa_query_call *)dfaQuery)
typedef void T1344_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1344_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1345_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1345_dfa_set_block_call *)dfaSetBlk)
typedef int T1346_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1346_dfa_absolute_position_call *)dfaAbs)
typedef void T1347_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1347_show_console_status_call *)shocst)
typedef short T1348_same_as_call(const void *,const void *);
#define same_as_call (*(T1348_same_as_call *)sameas)
typedef short T1349_same_in_call(const void *,const void *);
#define same_in_call (*(T1349_same_in_call *)sameto)
typedef char * T1350_format_text_call(const char *,...);
#define format_text_call (*(T1350_format_text_call *)spr)
typedef void T1351_updbtv(void *);
#define updbtv (*(T1351_updbtv *)dfaUpdate)
/*
 * A spell ends that had raised a score by 500: the score +0x32 of the player
 * record goes back down.
 * Original address: 0x004077D9.
 */

void end_spell_strength(void)
{
  cur_plr->strength -= 500;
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

/* 0x004077E5  end_spell_hide */
#include "nt_port.h"
#include "messages.h"
typedef long T1352_absbtv(void);
#define absbtv (*(T1352_absbtv *)dfaAbs)
typedef char* T1353_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1353_article_for_word_call *)article_for_word)
typedef void T1354_clsbtv(BTVFILE *);
#define clsbtv (*(T1354_clsbtv *)dfaClose)
typedef int T1355_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1355_daily_demo_and_reset *)count_demo_logon)
typedef void T1356_delbtv(void);
#define delbtv (*(T1356_delbtv *)dfaDelete)
typedef short T1357_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1357_dfa_anp *)dfaAcqNPLock)
typedef void T1358_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1358_dfa_gab *)dfaGetAbsLock)
typedef short T1359_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1359_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1360_dfa_open(const char *,short,int);
#define dfa_open (*(T1360_dfa_open *)dfaOpen)
typedef void T1361_dfa_update_v(void *,int);
#define dfa_update_v (*(T1361_dfa_update_v *)dfaUpdateV)
typedef int T1362_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1362_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1363_spell_table_view[64];
#define spell_table_view ((T1363_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1364_empty_utility_text;
#define empty_utility_text ((T1364_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1365_decimal_number_format_view;
#define decimal_number_format_view ((T1365_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1366_unowned_shop_text;
#define unowned_shop_text ((T1366_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1367_item_count_view;
#define item_count_view (*(T1367_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1368_current_player_view;
#define current_player_view (*(T1368_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1369_item_table_view;
#define item_table_view (*(T1369_item_table_view *)((char *)&item_table + 0))
typedef char T1370_shop_key_view;
#define shop_key_view ((T1370_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1371_shop_owner_view;
#define shop_owner_view ((T1371_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1372_shop_markup_view;
#define shop_markup_view (*(T1372_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1373_shop_markdown_view;
#define shop_markdown_view (*(T1373_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1374_default_markup_view;
#define default_markup_view (*(T1374_default_markup_view *)((char *)option_val + 16))
typedef int T1375_default_markdown_view;
#define default_markdown_view (*(T1375_default_markdown_view *)((char *)option_val + 20))
typedef int T1376_shop_file_view;
#define shop_file_view (*(T1376_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1377_getmsg(int);
#define getmsg (*(T1377_getmsg *)getMsgBlk)
typedef void T1378_insbtv(void *);
#define insbtv (*(T1378_insbtv *)dfaInsert)
typedef long T1379_item_rating_call(int item, int amount);
#define item_rating_call (*(T1379_item_rating_call *)item_rating)
typedef long T1380_lrand(void);
#define lrand (*(T1380_lrand *)_lrand)
typedef int T1381_master_year;
#define master_year (*(T1381_master_year *)((char *)year_key + 4))
typedef void *T1382_note_file;
#define note_file (*(T1382_note_file *)((char *)&linkhd_file + 0))
typedef short T1383_qnpbtv(int);
#define qnpbtv (*(T1383_qnpbtv *)dfaQueryNP)
typedef short T1384_qrybtv(const void *,int,int);
#define qrybtv (*(T1384_qrybtv *)dfaQuery)
typedef void T1385_setbtv(BTVFILE *);
#define setbtv (*(T1385_setbtv *)dfaSetBlk)
typedef int T1386_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1386_shop_price_percent_call *)shop_price_percent)
typedef char* T1387_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1387_signed_two_digits_call *)signed_two_digits)
typedef char * T1388_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1388_room_key_text_call *)room_key_text)
typedef void * T1389_memset_call(void *,int,unsigned);
#define memset_call (*(T1389_memset_call *)memset)
typedef void * T1390_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1390_strncpy_call *)strncpy)
typedef int T1391_toupper_call(int);
#define toupper_call (*(T1391_toupper_call *)toupper)
typedef void * T1392_strcpy_call(void *,const void *);
#define strcpy_call (*(T1392_strcpy_call *)strcpy)
typedef short T1393_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1393_dfa_query_call *)dfaQuery)
typedef void T1394_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1394_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1395_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1395_dfa_set_block_call *)dfaSetBlk)
typedef int T1396_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1396_dfa_absolute_position_call *)dfaAbs)
typedef void T1397_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1397_show_console_status_call *)shocst)
typedef short T1398_same_as_call(const void *,const void *);
#define same_as_call (*(T1398_same_as_call *)sameas)
typedef short T1399_same_in_call(const void *,const void *);
#define same_in_call (*(T1399_same_in_call *)sameto)
typedef char * T1400_format_text_call(const char *,...);
#define format_text_call (*(T1400_format_text_call *)spr)
typedef void T1401_updbtv(void *);
#define updbtv (*(T1401_updbtv *)dfaUpdate)
/*
 * The second routine of the Hide spell: the player is told "You reappear!",
 * the place hears that the player has magically appeared, and the flags 4 and
 * 8 of the flag long +0xE0 are cleared.
 * Original address: 0x004077E5.
 */

void end_spell_hide(void)
{
  send_game_message(cur_user, HEMAP);
  show_red_message(MAPP, cur_plr);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    cur_user, 0);
  cur_plr->option_bits &= ~4L;
  cur_plr->option_bits &= ~8L;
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

/* 0x00407851  read_scroll */
#include "nt_port.h"
#include "messages.h"
extern char text_his[];
extern char text_her[];
typedef long T1402_absbtv(void);
#define absbtv (*(T1402_absbtv *)dfaAbs)
typedef char* T1403_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1403_article_for_word_call *)article_for_word)
typedef void T1404_clsbtv(BTVFILE *);
#define clsbtv (*(T1404_clsbtv *)dfaClose)
typedef int T1405_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1405_daily_demo_and_reset *)count_demo_logon)
typedef void T1406_delbtv(void);
#define delbtv (*(T1406_delbtv *)dfaDelete)
typedef short T1407_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1407_dfa_anp *)dfaAcqNPLock)
typedef void T1408_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1408_dfa_gab *)dfaGetAbsLock)
typedef short T1409_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1409_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1410_dfa_open(const char *,short,int);
#define dfa_open (*(T1410_dfa_open *)dfaOpen)
typedef void T1411_dfa_update_v(void *,int);
#define dfa_update_v (*(T1411_dfa_update_v *)dfaUpdateV)
typedef int T1412_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1412_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1413_spell_table_view[64];
#define spell_table_view ((T1413_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T1414_empty_utility_text;
#define empty_utility_text ((T1414_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1415_decimal_number_format_view;
#define decimal_number_format_view ((T1415_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1416_unowned_shop_text;
#define unowned_shop_text ((T1416_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1417_item_count_view;
#define item_count_view (*(T1417_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1418_current_player_view;
#define current_player_view (*(T1418_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1419_item_table_view;
#define item_table_view (*(T1419_item_table_view *)((char *)&monster_table + -4))
typedef char T1420_shop_key_view;
#define shop_key_view ((T1420_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1421_shop_owner_view;
#define shop_owner_view ((T1421_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1422_shop_markup_view;
#define shop_markup_view (*(T1422_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1423_shop_markdown_view;
#define shop_markdown_view (*(T1423_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1424_default_markup_view;
#define default_markup_view (*(T1424_default_markup_view *)((char *)option_val + 16))
typedef int T1425_default_markdown_view;
#define default_markdown_view (*(T1425_default_markdown_view *)((char *)option_val + 20))
typedef int T1426_shop_file_view;
#define shop_file_view (*(T1426_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1427_getmsg(int);
#define getmsg (*(T1427_getmsg *)getMsgBlk)
typedef void T1428_insbtv(void *);
#define insbtv (*(T1428_insbtv *)dfaInsert)
typedef long T1429_item_rating_call(int item, int amount);
#define item_rating_call (*(T1429_item_rating_call *)item_rating)
typedef long T1430_lrand(void);
#define lrand (*(T1430_lrand *)_lrand)
typedef int T1431_master_year;
#define master_year (*(T1431_master_year *)((char *)year_key + 4))
typedef void *T1432_note_file;
#define note_file (*(T1432_note_file *)((char *)&linkhd_file + 0))
typedef short T1433_qnpbtv(int);
#define qnpbtv (*(T1433_qnpbtv *)dfaQueryNP)
typedef short T1434_qrybtv(const void *,int,int);
#define qrybtv (*(T1434_qrybtv *)dfaQuery)
typedef void T1435_setbtv(BTVFILE *);
#define setbtv (*(T1435_setbtv *)dfaSetBlk)
typedef int T1436_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1436_shop_price_percent_call *)shop_price_percent)
typedef char* T1437_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1437_signed_two_digits_call *)signed_two_digits)
typedef char * T1438_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1438_room_key_text_call *)room_key_text)
typedef void * T1439_memset_call(void *,int,unsigned);
#define memset_call (*(T1439_memset_call *)memset)
typedef void * T1440_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1440_strncpy_call *)strncpy)
typedef int T1441_toupper_call(int);
#define toupper_call (*(T1441_toupper_call *)toupper)
typedef void * T1442_strcpy_call(void *,const void *);
#define strcpy_call (*(T1442_strcpy_call *)strcpy)
typedef short T1443_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1443_dfa_query_call *)dfaQuery)
typedef void T1444_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1444_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1445_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1445_dfa_set_block_call *)dfaSetBlk)
typedef int T1446_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1446_dfa_absolute_position_call *)dfaAbs)
typedef void T1447_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1447_show_console_status_call *)shocst)
typedef short T1448_same_as_call(const void *,const void *);
#define same_as_call (*(T1448_same_as_call *)sameas)
typedef short T1449_same_in_call(const void *,const void *);
#define same_in_call (*(T1449_same_in_call *)sameto)
typedef char * T1450_format_text_call(const char *,...);
#define format_text_call (*(T1450_format_text_call *)spr)
typedef void T1451_updbtv(void *);
#define updbtv (*(T1451_updbtv *)dfaUpdate)
/*
 * The command READ followed by the name of a scroll the player carries : the
 * scroll's spell goes into memory. The spell in memory is ended first
 * (end_memorized_spell). The player hears that the spell is memorized and
 * that the scroll disappears; the place hears the player mumbling to
 * "hisself" or "herself" .
 * Original address: 0x00407851.
 */
void read_scroll(void)
{
  int slot; 

  
  if (num_words < 2) {
    reply_what();
  } else {
    
    slot = find_held_item(&word_buf[200], 2);
    if (slot > -1) {
      if (item_table[cur_plr->items[slot]].item_type == 5) {
        
        end_memorized_spell();
        send_game_message(cur_user, FINMEM,
                          &spell_tab[cur_plr->item_extra[slot]]);
        send_game_message(cur_user, SCRDIS);
        show_red_message(MUMHIM, cur_plr, cur_plr->sex == 0 ? text_his : text_her);
        broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                          -1, cur_user, 0);
        cur_plr->spell_memorized = cur_plr->item_extra[slot];
        cur_plr->memorize_time = 0;
        cur_plr->load -= item_table[cur_plr->items[slot]].weight;
        cur_plr->items[slot] = -1;
        cur_plr->item_extra[slot] = -1;
      } else {
        send_game_message(cur_user, HLPREAD);
      }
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

/* 0x004079D3  spell_cure_poison */
#include "nt_port.h"
#include "messages.h"
typedef long T1452_absbtv(void);
#define absbtv (*(T1452_absbtv *)dfaAbs)
typedef char* T1453_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1453_article_for_word_call *)article_for_word)
typedef void T1454_clsbtv(BTVFILE *);
#define clsbtv (*(T1454_clsbtv *)dfaClose)
typedef int T1455_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1455_daily_demo_and_reset *)count_demo_logon)
typedef void T1456_delbtv(void);
#define delbtv (*(T1456_delbtv *)dfaDelete)
typedef short T1457_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1457_dfa_anp *)dfaAcqNPLock)
typedef void T1458_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1458_dfa_gab *)dfaGetAbsLock)
typedef short T1459_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1459_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1460_dfa_open(const char *,short,int);
#define dfa_open (*(T1460_dfa_open *)dfaOpen)
typedef void T1461_dfa_update_v(void *,int);
#define dfa_update_v (*(T1461_dfa_update_v *)dfaUpdateV)
typedef int T1462_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1462_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1463_spell_table_view[64];
#define spell_table_view ((T1463_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1464_empty_utility_text;
#define empty_utility_text ((T1464_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1465_decimal_number_format_view;
#define decimal_number_format_view ((T1465_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1466_unowned_shop_text;
#define unowned_shop_text ((T1466_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1467_item_count_view;
#define item_count_view (*(T1467_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1468_current_player_view;
#define current_player_view (*(T1468_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1469_item_table_view;
#define item_table_view (*(T1469_item_table_view *)((char *)&item_table + 0))
typedef char T1470_shop_key_view;
#define shop_key_view ((T1470_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1471_shop_owner_view;
#define shop_owner_view ((T1471_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1472_shop_markup_view;
#define shop_markup_view (*(T1472_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1473_shop_markdown_view;
#define shop_markdown_view (*(T1473_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1474_default_markup_view;
#define default_markup_view (*(T1474_default_markup_view *)((char *)option_val + 16))
typedef int T1475_default_markdown_view;
#define default_markdown_view (*(T1475_default_markdown_view *)((char *)option_val + 20))
typedef int T1476_shop_file_view;
#define shop_file_view (*(T1476_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1477_getmsg(int);
#define getmsg (*(T1477_getmsg *)getMsgBlk)
typedef void T1478_insbtv(void *);
#define insbtv (*(T1478_insbtv *)dfaInsert)
typedef long T1479_item_rating_call(int item, int amount);
#define item_rating_call (*(T1479_item_rating_call *)item_rating)
typedef long T1480_lrand(void);
#define lrand (*(T1480_lrand *)_lrand)
typedef int T1481_master_year;
#define master_year (*(T1481_master_year *)((char *)year_key + 4))
typedef void *T1482_note_file;
#define note_file (*(T1482_note_file *)((char *)&linkhd_file + 0))
typedef short T1483_qnpbtv(int);
#define qnpbtv (*(T1483_qnpbtv *)dfaQueryNP)
typedef short T1484_qrybtv(const void *,int,int);
#define qrybtv (*(T1484_qrybtv *)dfaQuery)
typedef void T1485_setbtv(BTVFILE *);
#define setbtv (*(T1485_setbtv *)dfaSetBlk)
typedef int T1486_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1486_shop_price_percent_call *)shop_price_percent)
typedef char* T1487_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1487_signed_two_digits_call *)signed_two_digits)
typedef char * T1488_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1488_room_key_text_call *)room_key_text)
typedef void * T1489_memset_call(void *,int,unsigned);
#define memset_call (*(T1489_memset_call *)memset)
typedef void * T1490_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1490_strncpy_call *)strncpy)
typedef int T1491_toupper_call(int);
#define toupper_call (*(T1491_toupper_call *)toupper)
typedef void * T1492_strcpy_call(void *,const void *);
#define strcpy_call (*(T1492_strcpy_call *)strcpy)
typedef short T1493_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1493_dfa_query_call *)dfaQuery)
typedef void T1494_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1494_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1495_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1495_dfa_set_block_call *)dfaSetBlk)
typedef int T1496_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1496_dfa_absolute_position_call *)dfaAbs)
typedef void T1497_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1497_show_console_status_call *)shocst)
typedef short T1498_same_as_call(const void *,const void *);
#define same_as_call (*(T1498_same_as_call *)sameas)
typedef short T1499_same_in_call(const void *,const void *);
#define same_in_call (*(T1499_same_in_call *)sameto)
typedef char * T1500_format_text_call(const char *,...);
#define format_text_call (*(T1500_format_text_call *)spr)
typedef void T1501_updbtv(void *);
#define updbtv (*(T1501_updbtv *)dfaUpdate)
/*
 * A command with a player's name as its second word: cures that player's
 * poison. The first player (user numbers 0 up) who is in the game (state 2)
 * and whose name matches the word is the one. If his poison word is above 0
 * it is cleared, he is told by the caster ("<name> has just cured your
 * poison!") and the caster hears "You have just cured <name>'s poison!"; else
 * the caster hears that the player does not need curing.
 * Original address: 0x004079D3.
 */

void spell_cure_poison(void)
{
  int i;                 
  struct mutpl_rec* rec; 

  if (num_words < 2) {
    reply_what();
    return;
  }
  for (i = 0; i < nterms; i++) {
    rec = find_user_record(i);
    if (rec->state == 2 && sameto(&word_buf[200], rec->key0)) {
      if (rec->poison > 0) {
        rec->poison = 0;
        send_game_message(i, HEU, cur_plr);
        send_game_message(cur_user, UHEA, rec);
      } else {
        send_game_message(cur_user, NHEA, rec);
      }
      return;
    }
  }
  send_game_message(cur_user, 0x436);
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

/* 0x00407A7F  spell_pick_lock */
#include "nt_port.h"
#include "messages.h"
typedef long T1502_absbtv(void);
#define absbtv (*(T1502_absbtv *)dfaAbs)
typedef char* T1503_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1503_article_for_word_call *)article_for_word)
typedef void T1504_clsbtv(BTVFILE *);
#define clsbtv (*(T1504_clsbtv *)dfaClose)
typedef int T1505_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1505_daily_demo_and_reset *)count_demo_logon)
typedef void T1506_delbtv(void);
#define delbtv (*(T1506_delbtv *)dfaDelete)
typedef short T1507_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1507_dfa_anp *)dfaAcqNPLock)
typedef void T1508_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1508_dfa_gab *)dfaGetAbsLock)
typedef short T1509_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1509_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1510_dfa_open(const char *,short,int);
#define dfa_open (*(T1510_dfa_open *)dfaOpen)
typedef void T1511_dfa_update_v(void *,int);
#define dfa_update_v (*(T1511_dfa_update_v *)dfaUpdateV)
typedef int T1512_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1512_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1513_spell_table_view[64];
#define spell_table_view ((T1513_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1514_empty_utility_text;
#define empty_utility_text ((T1514_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1515_decimal_number_format_view;
#define decimal_number_format_view ((T1515_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1516_unowned_shop_text;
#define unowned_shop_text ((T1516_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1517_item_count_view;
#define item_count_view (*(T1517_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1518_current_player_view;
#define current_player_view (*(T1518_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T1519_item_table_view;
#define item_table_view (*(T1519_item_table_view *)((char *)&item_table + 0))
typedef char T1520_shop_key_view;
#define shop_key_view ((T1520_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1521_shop_owner_view;
#define shop_owner_view ((T1521_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1522_shop_markup_view;
#define shop_markup_view (*(T1522_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1523_shop_markdown_view;
#define shop_markdown_view (*(T1523_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1524_default_markup_view;
#define default_markup_view (*(T1524_default_markup_view *)((char *)option_val + 16))
typedef int T1525_default_markdown_view;
#define default_markdown_view (*(T1525_default_markdown_view *)((char *)option_val + 20))
typedef int T1526_shop_file_view;
#define shop_file_view (*(T1526_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1527_getmsg(int);
#define getmsg (*(T1527_getmsg *)getMsgBlk)
typedef void T1528_insbtv(void *);
#define insbtv (*(T1528_insbtv *)dfaInsert)
typedef long T1529_item_rating_call(int item, int amount);
#define item_rating_call (*(T1529_item_rating_call *)item_rating)
typedef long T1530_lrand(void);
#define lrand (*(T1530_lrand *)_lrand)
typedef int T1531_master_year;
#define master_year (*(T1531_master_year *)((char *)year_key + 4))
typedef void *T1532_note_file;
#define note_file (*(T1532_note_file *)((char *)&linkhd_file + 0))
typedef short T1533_qnpbtv(int);
#define qnpbtv (*(T1533_qnpbtv *)dfaQueryNP)
typedef short T1534_qrybtv(const void *,int,int);
#define qrybtv (*(T1534_qrybtv *)dfaQuery)
typedef void T1535_setbtv(BTVFILE *);
#define setbtv (*(T1535_setbtv *)dfaSetBlk)
typedef int T1536_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1536_shop_price_percent_call *)shop_price_percent)
typedef char* T1537_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1537_signed_two_digits_call *)signed_two_digits)
typedef char * T1538_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1538_room_key_text_call *)room_key_text)
typedef void * T1539_memset_call(void *,int,unsigned);
#define memset_call (*(T1539_memset_call *)memset)
typedef void * T1540_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1540_strncpy_call *)strncpy)
typedef int T1541_toupper_call(int);
#define toupper_call (*(T1541_toupper_call *)toupper)
typedef void * T1542_strcpy_call(void *,const void *);
#define strcpy_call (*(T1542_strcpy_call *)strcpy)
typedef short T1543_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1543_dfa_query_call *)dfaQuery)
typedef void T1544_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1544_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1545_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1545_dfa_set_block_call *)dfaSetBlk)
typedef int T1546_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1546_dfa_absolute_position_call *)dfaAbs)
typedef void T1547_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1547_show_console_status_call *)shocst)
typedef short T1548_same_as_call(const void *,const void *);
#define same_as_call (*(T1548_same_as_call *)sameas)
typedef short T1549_same_in_call(const void *,const void *);
#define same_in_call (*(T1549_same_in_call *)sameto)
typedef char * T1550_format_text_call(const char *,...);
#define format_text_call (*(T1550_format_text_call *)spr)
typedef void T1551_updbtv(void *);
#define updbtv (*(T1551_updbtv *)dfaUpdate)
/*
 * A command with a direction as its second word: the player picks the lock of
 * the gate to that direction. An exit word from 12 to 19 is a locked gate: it
 * becomes 10 (open), and so does the exit word of the next place on the other
 * side (the opposite direction); the player is told "The gate to the
 * <direction> opens!", the place hears "<name> has just picked the
 * <direction> lock!". Other exit words get only a message to the player: 10
 * "already unlocked", 11 "not locked", all else "there is no gate".
 * Original address: 0x00407A7F.
 */

void spell_pick_lock(void)
{
  int dir;  
  int back; 
  int x;    
  int y;    
  int year; 

  dir = direction_from_word(&word_buf[200]);
  if (dir > -1) {
    if (room_buf.exits[dir] > 11 && room_buf.exits[dir] < 20) {
      x = cur_plr->x;
      y = cur_plr->y;
      year = cur_plr->year;
      room_buf.exits[dir] = 10;
      save_room_record();
      back = 1;
      if (dir == 1 || dir == 3 || dir == 5) {
        back = -1;
      }
      read_room_by_key(room_key_text(x + dir_dx[dir], y + dir_dy[dir],
                                     year + dir_dyear[dir]));
      room_buf.exits[dir + back] = 10;
      save_room_record();
      send_game_message(cur_user, LOCKPI, dir_names[dir]);
      show_red_message(HEPL, cur_plr, dir_names[dir]);
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, cur_user, 0);
    } else if (room_buf.exits[dir] == 10) {
      send_game_message(cur_user, ALOP, dir_names[dir]);
    } else if (room_buf.exits[dir] == 11) {
      send_game_message(cur_user, NTLK, dir_names[dir]);
    } else {
      send_game_message(cur_user, NTGT, dir_names[dir]);
    }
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
char text_his[] = "his";
char text_her[] = "her";
char text_character[] = "%c";
char text_number_3[] = "%ld";
char text_number_4[] = "%d";
char text_cas[] = "cas";
char text_text_is_the_year_number_a_d[] = "%s is the year %d A.D.\r";
char text_for_some_reason_you_can_t_search_text[] = "For some reason you can't search %s!\r";
char text_text_is[] = "%s is ";
char text_right_here[] = "right here!\r";
char text_number_east[] = "%d east; ";
char text_number_west[] = "%d west; ";
char text_number_north[] = "%d north; ";
char text_number_south[] = "%d south; ";
char text_for_some_reason_you_can_t_find_text[38] = "For some reason,you can't find %s!\r";
