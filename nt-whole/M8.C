/* MUTMON.C: recovered functions hatch_monster .. monster_portal_defender in target order. */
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

/* 0x00414CE4  hatch_monster */
#define text_number_13 text_number_13__8_0
#include "nt_port.h"
#include "messages.h"
extern char text_character_character_character_4[];
extern char text_text_number_3[];
extern char text_number_13[];
extern int monster_hatch_candidates[];
#undef text_number_13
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
extern char text_text_number_3[];
typedef char T37_text_number_13;
#define text_number_13 ((T37_text_number_13 *)((char *)text_text_number_3 + 3))
typedef char * T38_room_key_text_call(int,int,int);
#define room_key_text_call (*(T38_room_key_text_call *)room_key_text)
typedef void * T39_memset_call(void *,int,unsigned);
#define memset_call (*(T39_memset_call *)memset)
typedef void * T40_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T40_strncpy_call *)strncpy)
typedef int T41_toupper_call(int);
#define toupper_call (*(T41_toupper_call *)toupper)
typedef void * T42_strcpy_call(void *,const void *);
#define strcpy_call (*(T42_strcpy_call *)strcpy)
typedef short T43_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T43_dfa_query_call *)dfaQuery)
typedef void T44_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T44_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T45_dfa_set_block_call(int);
#define dfa_set_block_call (*(T45_dfa_set_block_call *)dfaSetBlk)
typedef int T46_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T46_dfa_absolute_position_call *)dfaAbs)
typedef void T47_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T47_show_console_status_call *)shocst)
typedef short T48_same_as_call(const void *,const void *);
#define same_as_call (*(T48_same_as_call *)sameas)
typedef short T49_same_in_call(const void *,const void *);
#define same_in_call (*(T49_same_in_call *)sameto)
typedef char * T50_format_text_call(const char *,...);
#define format_text_call (*(T50_format_text_call *)spr)
typedef void T51_updbtv(void *);
#define updbtv (*(T51_updbtv *)dfaUpdate)
/*
 * Hatches an egg into a monster in the user slot the caller names. The nine
 * characters are a position (three groups of three characters, each a sign
 * and two digits: x, y and the year, a number between -79 and 79). The
 * monster is chosen from the monster records of MJWMUTM whose strength lies
 * within two of the year's distance from the present, in the far past or
 * future the strongest ones; when no egg sits in a year the monster is number
 * 166.
 * Original address: 0x00414CE4.
 */
void hatch_monster(            
                   char* code, 
                   int unum)
{
  int dmg;                     
  struct mutpl_rec* p;           
  struct mutpl_rec* q;           
  int i;                         
  int mon;                       
                                 
  int lev;                       
  int saved;                       
 
                                 
                                 

  
  saved = cur_user;
  cur_user = unum;
  progress_mark = 1;
  p = find_user_record(unum);
  p->state = 2;
  
  if (unum > line_count) {
    

    p->x = (int)atol(spr(text_character_character_character_4, code[0], code[1], code[2]));
    p->y = (int)atol(spr(text_character_character_character_4, code[3], code[4], code[5]));
    p->year = (int)atol(spr(text_character_character_character_4, code[6], code[7], code[8]));
    
    lev = abs(p->year);
    if (lev > 79) {
      lev = 79;
    }
    if (lev < 1) {
      lev = 1;
    }
    
    mon = 0;
    for (i = 0; monster_count > i; i++) {
      if (lev < 79) {
        if (monster_table[i].level - 2 <= lev &&
            monster_table[i].level + 2 >= lev) {
          monster_hatch_candidates[mon++] = i;
        }
      } else {
        if (monster_table[i].level > 78 && i != 166) {
          monster_hatch_candidates[mon++] = i;
        }
      }
    }
    
    mon = monster_hatch_candidates[random_below(mon)];
    p->class_num = mon;
  } else {
    p->x = master_x;
    p->y = master_y;
    p->year = master_year;
    mon = 166;
    p->class_num = mon;
  }
  
  setmem(p, 30, 30);
  sprintf(p->key0, text_text_number_3, monster_table[mon].key1, unum - nterms + 1);
  if (p->year > 0) {
    p->level = monster_table[mon].level;
  } else {
    p->level = 1;
  }
  
  p->intelligence = random_below(p->level * 20) + 10;
  p->strength = random_below(p->level * 10) + 10;
  p->constitution = random_below(p->level * 20) + 10;
  p->dexterity = random_below(p->level * 5) + 10;
  p->wisdom = random_below(p->level * 20) + 10;
  p->charisma = random_below(p->level * 20) + 10;
  
  p->experience = p->level * 10000L + 10000L;
  p->armour_item = monster_table[mon].carried[3];
  if (p->armour_item > -1) {
    p->armour_condition = item_table[p->armour_item].statistic;
  } else {
    p->armour_condition = -1;
  }
  
  p->hit_points = random_below(p->level * 30) + 10;
  p->max_hit_points = p->hit_points;
  p->riblets = random_below(p->level + 1) * 1200 + 280;
  
  if (p->riblets < 0) { p->riblets = 1000000L; }
  for (i = 0; i < 10; i++) {
    if (i > 2) {
      p->items[i] = -1;
      p->item_extra[i] = -1;
    } else {
      p->items[i] = monster_table[mon].carried[i];
      if (p->items[i] > -1) {
        p->item_extra[i] = item_table[p->items[i]].statistic;
      } else {
        p->item_extra[i] = -1;
      }
    }
  }
  p->item_extra[0] += monster_table[mon].item_bonus;
  
  p->option_bits = 0L;
  p->load = 0;
  p->spell_time = 0;
  p->spell_memorized = monster_table[mon].spell;
  p->memorize_time = 0;
  p->ions = (long)random(10000) * p->level;
  p->summoned = 0;
  p->fight_time = 0;
  p->poison = 0;
  p->load = 0;
  p->opponent = -1;
  
  q = p;
  if (start_done != 0) {
    for (i = 0; nterms > i; i++) {
      progress_mark = 2;
      p = find_user_record(i);
      if (p->state == 2 && p->x == q->x && p->y == q->y && p->year == q->year) {
        dmg = q->level * 3 - armour_rating_of_user(i);
        if (dmg < 0) {
          dmg = 0;
        }
        show_red_message(EGGEX);
        send_game_message(i, DAMAGE, spr(text_number_13, dmg));
        broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
        p->hit_points = p->hit_points - dmg;
      }
    }
  }
  
  p = q;
  show_red_message(HATD, q);
  broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
  if (start_done != 0) {
    cur_user = saved;
    cur_plr = find_user_record(cur_user);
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
#undef text_number_13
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

/* 0x0041524A  run_user_monsters */
#include "nt_port.h"
#include "messages.h"
typedef long T52_absbtv(void);
#define absbtv (*(T52_absbtv *)dfaAbs)
typedef char* T53_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T53_article_for_word_call *)article_for_word)
typedef void T54_clsbtv(BTVFILE *);
#define clsbtv (*(T54_clsbtv *)dfaClose)
typedef int T55_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T55_daily_demo_and_reset *)count_demo_logon)
typedef void T56_delbtv(void);
#define delbtv (*(T56_delbtv *)dfaDelete)
typedef short T57_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T57_dfa_anp *)dfaAcqNPLock)
typedef void T58_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T58_dfa_gab *)dfaGetAbsLock)
typedef short T59_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T59_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T60_dfa_open(const char *,short,int);
#define dfa_open (*(T60_dfa_open *)dfaOpen)
typedef void T61_dfa_update_v(void *,int);
#define dfa_update_v (*(T61_dfa_update_v *)dfaUpdateV)
typedef int T62_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T62_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T63_spell_table_view[64];
#define spell_table_view ((T63_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T64_empty_utility_text;
#define empty_utility_text ((T64_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T65_decimal_number_format_view;
#define decimal_number_format_view ((T65_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T66_unowned_shop_text;
#define unowned_shop_text ((T66_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T67_item_count_view;
#define item_count_view (*(T67_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T68_current_player_view;
#define current_player_view (*(T68_current_player_view *)((char *)&spare_plr + -4))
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
 * One turn of one user's monsters: the monsters of the user's year that
 * follow this user are run in turn. A monster in the master's year that
 * stands in the master's place may cry out (a random chance when it is weak);
 * when it stands elsewhere and is strong it tries to reach the master
 * (monster_point_staff, then monster_walk_to_user). When both are in the same
 * place and the monster is free it either fights or steps back (a coin toss
 * between monster_attack_or_wield and monster_heal_itself) and then goes
 * through its other habits in turn (monster_escape_master,
 * monster_wear_armour, monster_take_off_armour, monster_convert_item,
 * monster_get_item, monster_drop_item, monster_cast_spell and the mood line
 * monster_show_mood).
 * Original address: 0x0041524A.
 */

void run_user_monsters(          
                       int unum)
{
  int i;
  int mon;            
  int year;             
  int n;               
  struct mutpl_rec* p; 
               

  if (unum > -1) {
    progress_mark = 4;
    p = find_user_record(unum);
    year = p->year;
    n = find_year_record(year)->count;
    for (i = 0; i < n; i++) {
      mon = find_year_record(year)->users[i];
      progress_mark = 5;
      cur_plr = find_user_record(mon);
      if (cur_plr->state == 2 && nterms - 1 < mon &&
          cur_plr->opponent == unum) {
        monster_acted = 0;
        cur_user = mon;
        if (cur_plr->year == p->year) {
          
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          if (cur_plr->hit_points < 10) {
            if (random(4) == 0) {
              monster_flee_from_user(unum);
            }
          }
          if (cur_plr->x != p->x || cur_plr->y != p->y) {
            if (cur_plr->hit_points > 10) {
              monster_acted = 0;
              monster_point_staff();
              if (monster_acted == 0) {
                monster_walk_to_user(unum);
              }
            }
          } else {
            if (cur_plr->summoned == 0) {
              if (random(2) == 0) {
                monster_attack_or_wield();
              } else {
                monster_heal_itself();
              }
              monster_escape_master();
              monster_wear_armour();
              monster_take_off_armour();
              monster_convert_item();
              monster_get_item();
              monster_drop_item();
              monster_cast_spell();
              monster_show_mood();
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

/* 0x0041540D  monster_clock_timer */
#include "nt_port.h"
#include "messages.h"
extern char text_text_says_awaiting_your_command_master_text[];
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
 * The monsters' clock, called once for every turn of the game clock. After a
 * few turns it picks the next monster user in turn (clock_monster counts up
 * through the monster slots and wraps to the first) and lets that monster
 * act: a monster in the same year as its master and in the same place fights,
 * wanders, speaks or fetches its master depending on its strength; a monster
 * that is held only says that it awaits its master's command, to the whole
 * room.
 * Original address: 0x0041540D.
 */
void monster_clock_timer(void)
{
  struct mutpl_rec* master; 

  

  monster_listed_turn();
  clrprf();
  clock_wait++;
  if (clock_wait < option_val[26]) {
    return;
  }
  
  clock_wait = 0;
  clock_turns++;
  clock_monster++;
  if (clock_monster > slot_count - 1) {
    clock_monster = line_count;
  }
  
  progress_mark = 6;
  if (find_user_record(clock_monster)->state == 2) {
    cur_user = clock_monster;
    cur_plr = find_user_record(clock_monster);
    monster_acted = 0;
    
    if (cur_plr->opponent > -1) {
      progress_mark = 8;
      master = find_user_record(cur_plr->opponent);
      if (master->year == cur_plr->year) {
        
        if (cur_plr->summoned == 0) {
          if (master->x == cur_plr->x && master->y == cur_plr->y) {
            
            if (cur_plr->hit_points < 11) {
              read_room_by_key(
                  room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
              if (random(4) == 0) {
                monster_flee_from_user(cur_plr->opponent);
              }
            } else {
              if (random(3) == 0) {
                monster_attack_or_wield();
                monster_acted = 0;
              }
            }
          } else {
            
            if (cur_plr->hit_points > 10) {
              read_room_by_key(
                  room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
              monster_acted = 0;
              monster_point_staff();
              if (monster_acted == 0) {
                monster_walk_to_user(cur_plr->opponent);
              }
            } else {
              read_room_by_key(
                  room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
              if (random(4) == 0) {
                monster_flee_from_user(cur_plr->opponent);
              }
            }
          }
        } else {
          
          if (master->x != cur_plr->x || master->y != cur_plr->y) {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            monster_acted = 0;
            monster_point_staff();
            if (monster_acted == 0) {
              monster_walk_to_user(cur_plr->opponent);
            }
          }
        }
      }
    }
    
    if (cur_plr->summoned == 0) {
      monster_escape_master();
      monster_heal_itself();
      monster_wear_armour();
      monster_take_off_armour();
      monster_convert_item();
      if (monster_acted == 0) {
        read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
        monster_get_item();
        monster_drop_item();
        monster_wander_pick_target();
        monster_show_mood();
      }
    }
    
    else {
      progress_mark = 9;
      prf(text_text_says_awaiting_your_command_master_text, cur_plr,
          find_user_record(cur_plr->opponent));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        -1, cur_user, 0);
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

/* 0x00415754  monster_get_item */
#include "nt_port.h"
#include "messages.h"
extern char text_get_2[];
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
 * A monster with a free hand picks up something from the floor of its room:
 * when one of its ten item slots is empty and the room holds an item , there
 * is a one in two chance for each, that it types the command "get" with the
 * item's name for itself (the command runs through get_item) and ends its
 * turn.
 * Original address: 0x00415754.
 */
void monster_get_item(void)
{
  int i;    
  int room; 

  if (monster_acted == 0) {
    room = 0;
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] == -1) {
        i = 11;
        room = 1;
      }
    }
    if (room == 1) {
      for (i = 0; i < 6; i++) {
        if (room_buf.items[i] > 1) { if (random_below(2) == 0) {
          
          strncpy(word_buf, text_get_2, 10);
          strncpy(&word_buf[200], item_table[room_buf.items[i]].key1, 10);
          num_words = 2;
          get_item();
          monster_acted = 1;
          break;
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

/* 0x004157FB  monster_drop_item */
#define current_player_view_3 current_player_view_3__8_4
#define current_player_view current_player_view__8_4
#include "nt_port.h"
#include "messages.h"
extern char text_drop_2[];
extern struct mutpl_rec *current_player_view, *current_player_view_3;
#undef current_player_view_3
#undef current_player_view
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
typedef struct mutpl_rec *T213_current_player_view_3;
#define current_player_view_3 (*(T213_current_player_view_3 *)((char *)&spare_plr + -4))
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
typedef struct mutpl_rec *T219_current_player_view;
#define current_player_view (*(T219_current_player_view *)((char *)&map_grids + -384))
typedef struct item_rating_view *T220_item_table_view;
#define item_table_view (*(T220_item_table_view *)((char *)&monster_table + -4))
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
 * A monster puts down a weapon: the first of its ten item slots that holds
 * item 0 or 1 is dropped by typing the command "drop" with the item's name
 * for itself (the command runs through drop_item), which ends its turn.
 * Original address: 0x004157FB.
 */
void monster_drop_item(void)
{
  int i; 

  if (monster_acted == 0) {
    for (i = 0; i < 10; i++) {
      if (cur_plr->items[i] > -1 && current_player_view->items[i] < 2) {
        strncpy(word_buf, text_drop_2, 10);
        strncpy(&word_buf[200], item_table[current_player_view_3->items[i]].key1, 20);
        num_words = 2;
        drop_item();
        monster_acted = 1;
        break;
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
#undef current_player_view_3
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

/* 0x00415880  monster_wander_pick_target */
#define current_player_view_12 current_player_view_12__8_5
#define current_player_view_11 current_player_view_11__8_5
#define current_player_view_10 current_player_view_10__8_5
#define current_player_view_9 current_player_view_9__8_5
#define current_player_view_8 current_player_view_8__8_5
#define current_player_view_7 current_player_view_7__8_5
#define current_player_view_6 current_player_view_6__8_5
#define current_player_view_5 current_player_view_5__8_5
#define current_player_view_4 current_player_view_4__8_5
#define current_player_view_3 current_player_view_3__8_5
#define current_player_view_2 current_player_view_2__8_5
#define current_player_view current_player_view__8_5
#include "nt_port.h"
#include "messages.h"
extern char text_text_13[];
extern char text_text_s_2[];
extern char text_text_14[];
extern char text_text_15[];
/* These external views resolve to the same original player-pointer slot.
   Separate views preserve its direct loads across the NT turn phases. */
extern struct mutpl_rec *current_player_view, *current_player_view_2, *current_player_view_3, *current_player_view_4, *current_player_view_5, *current_player_view_6, *current_player_view_7, *current_player_view_8, *current_player_view_9, *current_player_view_10, *current_player_view_11, *current_player_view_12;
#undef current_player_view_12
#undef current_player_view_11
#undef current_player_view_10
#undef current_player_view_9
#undef current_player_view_8
#undef current_player_view_7
#undef current_player_view_6
#undef current_player_view_5
#undef current_player_view_4
#undef current_player_view_3
#undef current_player_view_2
#undef current_player_view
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
typedef struct mutpl_rec *T264_current_player_view_12;
#define current_player_view_12 (*(T264_current_player_view_12 *)((char *)&cur_plr + 0))
typedef struct mutpl_rec *T265_current_player_view_11;
#define current_player_view_11 (*(T265_current_player_view_11 *)((char *)&spare_plr + -4))
typedef struct mutpl_rec *T266_current_player_view_10;
#define current_player_view_10 (*(T266_current_player_view_10 *)((char *)&map_grids + -384))
typedef struct mutpl_rec *T267_current_player_view_9;
#define current_player_view_9 (*(T267_current_player_view_9 *)((char *)&room_buf + -388))
extern struct mutr_rec nt_room_buf_2;
typedef struct mutpl_rec *T268_current_player_view_8;
#define current_player_view_8 (*(T268_current_player_view_8 *)((char *)&nt_room_buf_2 + -538))
typedef struct mutpl_rec *T269_current_player_view_7;
#define current_player_view_7 (*(T269_current_player_view_7 *)((char *)&item_table + -688))
typedef struct mutpl_rec *T270_current_player_view_6;
#define current_player_view_6 (*(T270_current_player_view_6 *)((char *)&monster_table + -692))
typedef struct mutpl_rec *T271_current_player_view_5;
#define current_player_view_5 (*(T271_current_player_view_5 *)((char *)&shop_buf + -696))
typedef struct mutpl_rec *T272_current_player_view_4;
#define current_player_view_4 (*(T272_current_player_view_4 *)((char *)&lo_buf + -840))
typedef struct mutpl_rec *T273_current_player_view_3;
#define current_player_view_3 (*(T273_current_player_view_3 *)((char *)&hi_buf + -976))
typedef struct mutpl_rec *T274_current_player_view_2;
#define current_player_view_2 (*(T274_current_player_view_2 *)((char *)option_val + -1024))
typedef unsigned char T275_spell_table_view[64];
#define spell_table_view ((T275_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T276_empty_utility_text;
#define empty_utility_text ((T276_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T277_decimal_number_format_view;
#define decimal_number_format_view ((T277_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T278_unowned_shop_text;
#define unowned_shop_text ((T278_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T279_item_count_view;
#define item_count_view (*(T279_item_count_view *)((char *)&item_count + 0))
typedef struct mutpl_rec *T280_current_player_view;
#define current_player_view (*(T280_current_player_view *)((char *)regen_items + -1156))
typedef struct item_rating_view *T281_item_table_view;
#define item_table_view (*(T281_item_table_view *)((char *)&item_table + 0))
typedef char T282_shop_key_view;
#define shop_key_view ((T282_shop_key_view *)((char *)&shop_buf + 0))
typedef char T283_shop_owner_view;
#define shop_owner_view ((T283_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T284_shop_markup_view;
#define shop_markup_view (*(T284_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T285_shop_markdown_view;
#define shop_markdown_view (*(T285_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T286_default_markup_view;
#define default_markup_view (*(T286_default_markup_view *)((char *)option_val + 16))
typedef int T287_default_markdown_view;
#define default_markdown_view (*(T287_default_markdown_view *)((char *)option_val + 20))
typedef int T288_shop_file_view;
#define shop_file_view (*(T288_shop_file_view *)((char *)&shop_file + 0))
typedef char * T289_getmsg(int);
#define getmsg (*(T289_getmsg *)getMsgBlk)
typedef void T290_insbtv(void *);
#define insbtv (*(T290_insbtv *)dfaInsert)
typedef long T291_item_rating_call(int item, int amount);
#define item_rating_call (*(T291_item_rating_call *)item_rating)
typedef long T292_lrand(void);
#define lrand (*(T292_lrand *)_lrand)
typedef int T293_master_year;
#define master_year (*(T293_master_year *)((char *)year_key + 4))
typedef void *T294_note_file;
#define note_file (*(T294_note_file *)((char *)&linkhd_file + 0))
typedef short T295_qnpbtv(int);
#define qnpbtv (*(T295_qnpbtv *)dfaQueryNP)
typedef short T296_qrybtv(const void *,int,int);
#define qrybtv (*(T296_qrybtv *)dfaQuery)
typedef void T297_setbtv(BTVFILE *);
#define setbtv (*(T297_setbtv *)dfaSetBlk)
typedef int T298_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T298_shop_price_percent_call *)shop_price_percent)
typedef char* T299_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T299_signed_two_digits_call *)signed_two_digits)
typedef char * T300_room_key_text_call(int,int,int);
#define room_key_text_call (*(T300_room_key_text_call *)room_key_text)
typedef void * T301_memset_call(void *,int,unsigned);
#define memset_call (*(T301_memset_call *)memset)
typedef void * T302_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T302_strncpy_call *)strncpy)
typedef int T303_toupper_call(int);
#define toupper_call (*(T303_toupper_call *)toupper)
typedef void * T304_strcpy_call(void *,const void *);
#define strcpy_call (*(T304_strcpy_call *)strcpy)
typedef short T305_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T305_dfa_query_call *)dfaQuery)
typedef void T306_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T306_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T307_dfa_set_block_call(int);
#define dfa_set_block_call (*(T307_dfa_set_block_call *)dfaSetBlk)
typedef int T308_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T308_dfa_absolute_position_call *)dfaAbs)
typedef void T309_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T309_show_console_status_call *)shocst)
typedef short T310_same_as_call(const void *,const void *);
#define same_as_call (*(T310_same_as_call *)sameas)
typedef short T311_same_in_call(const void *,const void *);
#define same_in_call (*(T311_same_in_call *)sameto)
typedef char * T312_format_text_call(const char *,...);
#define format_text_call (*(T312_format_text_call *)spr)
typedef void T313_updbtv(void *);
#define updbtv (*(T313_updbtv *)dfaUpdate)
/*
 * A free monster wanders one room in a random direction (it types one of the
 * four direction words of the table at dir_names for itself; the command runs
 * through move_player) and then goes through the users of its year: the first
 * other user who is in play and stands in the same room (the same x, y and
 * year words) becomes its target and is put on the attack list. The room
 * hears "<monster> <verb>s <text>, <target>!" , and the monster's turn is
 * over.
 * Original address: 0x00415880.
 */
void monster_wander_pick_target(
    void)
{
  int i;               
  int u;               
  int n;               
  int year;            
  struct mutpl_rec* p; 

  if (monster_acted == 0) {
    strncpy(word_buf, dir_names[random_below(4)], 10);
    num_words = 1;
    move_player();
    year = current_player_view->year;
    n = find_year_record(year)->count;
    for (i = 0; i < n; i++) {
      u = find_year_record(year)->users[i];
      progress_mark = 10;
      p = find_user_record(u);
      if (cur_user != u && p->state == 2 && current_player_view_2->year == p->year &&
          current_player_view_3->y == p->y && current_player_view_4->x == p->x) {
        add_to_attack_list(cur_user);
        current_player_view_5->opponent = u;
        prf(text_text_13, current_player_view_6);
        prf(text_text_s_2, monster_table[current_player_view_7->class_num].talk_verb);
        prf(text_text_14, monster_table[current_player_view_8->class_num].battle_phrase);
        progress_mark = 11;
        prf(text_text_15, find_user_record(current_player_view_9->opponent));
        broadcast_to_room(room_key_text(current_player_view_10->x, current_player_view_11->y, current_player_view_12->year),
                          -1, -1, 4);
        i = n;
      }
    }
    monster_acted = 1;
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
#undef current_player_view_12
#undef current_player_view_11
#undef current_player_view_10
#undef current_player_view_9
#undef current_player_view_8
#undef current_player_view_7
#undef current_player_view_6
#undef current_player_view_5
#undef current_player_view_4
#undef current_player_view_3
#undef current_player_view_2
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

/* 0x00415A47  monster_walk_to_user */
#include "nt_port.h"
#include "messages.h"
extern char text_text_text_s_text_text_2[];
extern char text_text_has_anyone_seen_text[];
typedef long T314_absbtv(void);
#define absbtv (*(T314_absbtv *)dfaAbs)
typedef char* T315_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T315_article_for_word_call *)article_for_word)
typedef void T316_clsbtv(BTVFILE *);
#define clsbtv (*(T316_clsbtv *)dfaClose)
typedef int T317_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T317_daily_demo_and_reset *)count_demo_logon)
typedef void T318_delbtv(void);
#define delbtv (*(T318_delbtv *)dfaDelete)
typedef short T319_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T319_dfa_anp *)dfaAcqNPLock)
typedef void T320_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T320_dfa_gab *)dfaGetAbsLock)
typedef short T321_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T321_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T322_dfa_open(const char *,short,int);
#define dfa_open (*(T322_dfa_open *)dfaOpen)
typedef void T323_dfa_update_v(void *,int);
#define dfa_update_v (*(T323_dfa_update_v *)dfaUpdateV)
typedef int T324_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T324_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T325_spell_table_view[64];
#define spell_table_view ((T325_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T326_empty_utility_text;
#define empty_utility_text ((T326_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T327_decimal_number_format_view;
#define decimal_number_format_view ((T327_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T328_unowned_shop_text;
#define unowned_shop_text ((T328_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T329_item_count_view;
#define item_count_view (*(T329_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T330_current_player_view;
#define current_player_view (*(T330_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T331_item_table_view;
#define item_table_view (*(T331_item_table_view *)((char *)&item_table + 0))
typedef char T332_shop_key_view;
#define shop_key_view ((T332_shop_key_view *)((char *)&shop_buf + 0))
typedef char T333_shop_owner_view;
#define shop_owner_view ((T333_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T334_shop_markup_view;
#define shop_markup_view (*(T334_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T335_shop_markdown_view;
#define shop_markdown_view (*(T335_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T336_default_markup_view;
#define default_markup_view (*(T336_default_markup_view *)((char *)option_val + 16))
typedef int T337_default_markdown_view;
#define default_markdown_view (*(T337_default_markdown_view *)((char *)option_val + 20))
typedef int T338_shop_file_view;
#define shop_file_view (*(T338_shop_file_view *)((char *)&shop_file + 0))
typedef char * T339_getmsg(int);
#define getmsg (*(T339_getmsg *)getMsgBlk)
typedef void T340_insbtv(void *);
#define insbtv (*(T340_insbtv *)dfaInsert)
typedef long T341_item_rating_call(int item, int amount);
#define item_rating_call (*(T341_item_rating_call *)item_rating)
typedef long T342_lrand(void);
#define lrand (*(T342_lrand *)_lrand)
typedef int T343_master_year;
#define master_year (*(T343_master_year *)((char *)year_key + 4))
typedef void *T344_note_file;
#define note_file (*(T344_note_file *)((char *)&linkhd_file + 0))
typedef short T345_qnpbtv(int);
#define qnpbtv (*(T345_qnpbtv *)dfaQueryNP)
typedef short T346_qrybtv(const void *,int,int);
#define qrybtv (*(T346_qrybtv *)dfaQuery)
typedef void T347_setbtv(BTVFILE *);
#define setbtv (*(T347_setbtv *)dfaSetBlk)
typedef int T348_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T348_shop_price_percent_call *)shop_price_percent)
typedef char* T349_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T349_signed_two_digits_call *)signed_two_digits)
typedef char * T350_room_key_text_call(int,int,int);
#define room_key_text_call (*(T350_room_key_text_call *)room_key_text)
typedef void * T351_memset_call(void *,int,unsigned);
#define memset_call (*(T351_memset_call *)memset)
typedef void * T352_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T352_strncpy_call *)strncpy)
typedef int T353_toupper_call(int);
#define toupper_call (*(T353_toupper_call *)toupper)
typedef void * T354_strcpy_call(void *,const void *);
#define strcpy_call (*(T354_strcpy_call *)strcpy)
typedef short T355_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T355_dfa_query_call *)dfaQuery)
typedef void T356_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T356_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T357_dfa_set_block_call(int);
#define dfa_set_block_call (*(T357_dfa_set_block_call *)dfaSetBlk)
typedef int T358_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T358_dfa_absolute_position_call *)dfaAbs)
typedef void T359_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T359_show_console_status_call *)shocst)
typedef short T360_same_as_call(const void *,const void *);
#define same_as_call (*(T360_same_as_call *)sameas)
typedef short T361_same_in_call(const void *,const void *);
#define same_in_call (*(T361_same_in_call *)sameto)
typedef char * T362_format_text_call(const char *,...);
#define format_text_call (*(T362_format_text_call *)spr)
typedef void T363_updbtv(void *);
#define updbtv (*(T363_updbtv *)dfaUpdate)
/*
 * A monster walks to a user (the argument, its master or the player it has
 * been looking for) who is in the same year: once in two turns it says that
 * it follows or asks who has seen the user, tells the room, and in any case
 * steps one room to the west, east, south or north, whichever way the user's
 * room lies. The step is typed as the one-letter command w, e, s or n for the
 * monster (the command runs through move_player) and ends its turn.
 * Original address: 0x00415A47.
 */
void monster_walk_to_user(
                                 int unum)
{
  char key[10];             
  struct mutpl_rec* master; 

  
  progress_mark = 12;
  master = find_user_record(unum);
  if (monster_acted == 0) {
    if (master->year == cur_plr->year) {
      

      if (random_below(2) == 0) {
        if (cur_plr->summoned == 0) {
          progress_mark = 13;
          prf(text_text_text_s_text_text_2, cur_plr,
              monster_table[cur_plr->class_num].talk_verb,
              monster_table[cur_plr->class_num].battle_phrase,
              find_user_record(cur_plr->opponent));
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 4);
        } else if (random_below(5) == 0) {
          prf(text_text_has_anyone_seen_text, cur_plr, master);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), cur_user,
              -1, 4);
        }
      }
      

      strncpy(key, room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), 10);
      if (cur_plr->x > master->x) {
        word_buf[0] = 'w';
      } else if (cur_plr->x < master->x) {
        word_buf[0] = 'e';
      }
      if (cur_plr->y > master->y) {
        word_buf[0] = 's';
      } else if (cur_plr->y < master->y) {
        word_buf[0] = 'n';
      }
      
      word_buf[1] = 0;
      num_words = 1;
      move_player();
      monster_acted = 1;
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

/* 0x00415C13  monster_flee_from_user */
#include "nt_port.h"
#include "messages.h"
extern char text_text_screams_get_away_from_me_text[];
typedef long T364_absbtv(void);
#define absbtv (*(T364_absbtv *)dfaAbs)
typedef char* T365_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T365_article_for_word_call *)article_for_word)
typedef void T366_clsbtv(BTVFILE *);
#define clsbtv (*(T366_clsbtv *)dfaClose)
typedef int T367_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T367_daily_demo_and_reset *)count_demo_logon)
typedef void T368_delbtv(void);
#define delbtv (*(T368_delbtv *)dfaDelete)
typedef short T369_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T369_dfa_anp *)dfaAcqNPLock)
typedef void T370_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T370_dfa_gab *)dfaGetAbsLock)
typedef short T371_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T371_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T372_dfa_open(const char *,short,int);
#define dfa_open (*(T372_dfa_open *)dfaOpen)
typedef void T373_dfa_update_v(void *,int);
#define dfa_update_v (*(T373_dfa_update_v *)dfaUpdateV)
typedef int T374_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T374_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T375_spell_table_view[64];
#define spell_table_view ((T375_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T376_empty_utility_text;
#define empty_utility_text ((T376_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T377_decimal_number_format_view;
#define decimal_number_format_view ((T377_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T378_unowned_shop_text;
#define unowned_shop_text ((T378_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T379_item_count_view;
#define item_count_view (*(T379_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T380_current_player_view;
#define current_player_view (*(T380_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T381_item_table_view;
#define item_table_view (*(T381_item_table_view *)((char *)&item_table + 0))
typedef char T382_shop_key_view;
#define shop_key_view ((T382_shop_key_view *)((char *)&shop_buf + 0))
typedef char T383_shop_owner_view;
#define shop_owner_view ((T383_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T384_shop_markup_view;
#define shop_markup_view (*(T384_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T385_shop_markdown_view;
#define shop_markdown_view (*(T385_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T386_default_markup_view;
#define default_markup_view (*(T386_default_markup_view *)((char *)option_val + 16))
typedef int T387_default_markdown_view;
#define default_markdown_view (*(T387_default_markdown_view *)((char *)option_val + 20))
typedef int T388_shop_file_view;
#define shop_file_view (*(T388_shop_file_view *)((char *)&shop_file + 0))
typedef char * T389_getmsg(int);
#define getmsg (*(T389_getmsg *)getMsgBlk)
typedef void T390_insbtv(void *);
#define insbtv (*(T390_insbtv *)dfaInsert)
typedef long T391_item_rating_call(int item, int amount);
#define item_rating_call (*(T391_item_rating_call *)item_rating)
typedef long T392_lrand(void);
#define lrand (*(T392_lrand *)_lrand)
typedef int T393_master_year;
#define master_year (*(T393_master_year *)((char *)year_key + 4))
typedef void *T394_note_file;
#define note_file (*(T394_note_file *)((char *)&linkhd_file + 0))
typedef short T395_qnpbtv(int);
#define qnpbtv (*(T395_qnpbtv *)dfaQueryNP)
typedef short T396_qrybtv(const void *,int,int);
#define qrybtv (*(T396_qrybtv *)dfaQuery)
typedef void T397_setbtv(BTVFILE *);
#define setbtv (*(T397_setbtv *)dfaSetBlk)
typedef int T398_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T398_shop_price_percent_call *)shop_price_percent)
typedef char* T399_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T399_signed_two_digits_call *)signed_two_digits)
typedef char * T400_room_key_text_call(int,int,int);
#define room_key_text_call (*(T400_room_key_text_call *)room_key_text)
typedef void * T401_memset_call(void *,int,unsigned);
#define memset_call (*(T401_memset_call *)memset)
typedef void * T402_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T402_strncpy_call *)strncpy)
typedef int T403_toupper_call(int);
#define toupper_call (*(T403_toupper_call *)toupper)
typedef void * T404_strcpy_call(void *,const void *);
#define strcpy_call (*(T404_strcpy_call *)strcpy)
typedef short T405_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T405_dfa_query_call *)dfaQuery)
typedef void T406_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T406_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T407_dfa_set_block_call(int);
#define dfa_set_block_call (*(T407_dfa_set_block_call *)dfaSetBlk)
typedef int T408_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T408_dfa_absolute_position_call *)dfaAbs)
typedef void T409_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T409_show_console_status_call *)shocst)
typedef short T410_same_as_call(const void *,const void *);
#define same_as_call (*(T410_same_as_call *)sameas)
typedef short T411_same_in_call(const void *,const void *);
#define same_in_call (*(T411_same_in_call *)sameto)
typedef char * T412_format_text_call(const char *,...);
#define format_text_call (*(T412_format_text_call *)spr)
typedef void T413_updbtv(void *);
#define updbtv (*(T413_updbtv *)dfaUpdate)
/*
 * A monster runs away from a user (the argument): unless the monster's flag
 * word has bit 4 it first calls monster_freed_confused for the monster's own
 * user number. Then it picks the step: in the same room it takes a random one
 * of the four direction words of the table at dir_names; elsewhere it runs
 * the other way : east when it is east of the user, west when west of it,
 * then north or south the same way. When it has a step it screams "Get away
 * from me" to the room, types the step as a command for itself (the command
 * runs through move_player) and its turn is over.
 * Original address: 0x00415C13.
 */
void monster_flee_from_user(          
                            int unum)
{
  struct mutpl_rec* p; 

  
  progress_mark = 14;
  p = find_user_record(unum);
  if ((p->option_bits & 4L) == 0) {
    monster_freed_confused(cur_user);
    word_buf[0] = 0;
    if (cur_plr->year == p->year && cur_plr->y == p->y && cur_plr->x == p->x) {
      strncpy(word_buf, dir_names[random_below(4)], 10);
    } else {
      
      if (cur_plr->x > p->x) {
        word_buf[0] = 'e';
      } else if (cur_plr->x < p->x) {
        word_buf[0] = 'w';
      }
      if (cur_plr->y > p->y) {
        word_buf[0] = 'n';
      } else if (cur_plr->y < p->y) {
        word_buf[0] = 's';
      }
    }
    
    if (word_buf[0] != 0) {
      word_buf[1] = 0;
      num_words = 1;
      progress_mark = 15;
      prf(text_text_screams_get_away_from_me_text, cur_plr,
          find_user_record(cur_plr->opponent));
      broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year),
                        cur_user, -1, 0);
      move_player();
      monster_acted = 1;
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

/* 0x00415D6B  monster_attack_or_wield */
#include "nt_port.h"
#include "messages.h"
extern char text_the_text_text_you[];
extern char text_the_text_text_text[];
extern char text_wield_2[];
typedef long T414_absbtv(void);
#define absbtv (*(T414_absbtv *)dfaAbs)
typedef char* T415_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T415_article_for_word_call *)article_for_word)
typedef void T416_clsbtv(BTVFILE *);
#define clsbtv (*(T416_clsbtv *)dfaClose)
typedef int T417_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T417_daily_demo_and_reset *)count_demo_logon)
typedef void T418_delbtv(void);
#define delbtv (*(T418_delbtv *)dfaDelete)
typedef short T419_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T419_dfa_anp *)dfaAcqNPLock)
typedef void T420_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T420_dfa_gab *)dfaGetAbsLock)
typedef short T421_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T421_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T422_dfa_open(const char *,short,int);
#define dfa_open (*(T422_dfa_open *)dfaOpen)
typedef void T423_dfa_update_v(void *,int);
#define dfa_update_v (*(T423_dfa_update_v *)dfaUpdateV)
typedef int T424_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T424_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T425_spell_table_view[64];
#define spell_table_view ((T425_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T426_empty_utility_text;
#define empty_utility_text ((T426_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T427_decimal_number_format_view;
#define decimal_number_format_view ((T427_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T428_unowned_shop_text;
#define unowned_shop_text ((T428_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T429_item_count_view;
#define item_count_view (*(T429_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T430_current_player_view;
#define current_player_view (*(T430_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T431_item_table_view;
#define item_table_view (*(T431_item_table_view *)((char *)&monster_table + -4))
typedef char T432_shop_key_view;
#define shop_key_view ((T432_shop_key_view *)((char *)&shop_buf + 0))
typedef char T433_shop_owner_view;
#define shop_owner_view ((T433_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T434_shop_markup_view;
#define shop_markup_view (*(T434_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T435_shop_markdown_view;
#define shop_markdown_view (*(T435_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T436_default_markup_view;
#define default_markup_view (*(T436_default_markup_view *)((char *)option_val + 16))
typedef int T437_default_markdown_view;
#define default_markdown_view (*(T437_default_markdown_view *)((char *)option_val + 20))
typedef int T438_shop_file_view;
#define shop_file_view (*(T438_shop_file_view *)((char *)&shop_file + 0))
typedef char * T439_getmsg(int);
#define getmsg (*(T439_getmsg *)getMsgBlk)
typedef void T440_insbtv(void *);
#define insbtv (*(T440_insbtv *)dfaInsert)
typedef long T441_item_rating_call(int item, int amount);
#define item_rating_call (*(T441_item_rating_call *)item_rating)
typedef long T442_lrand(void);
#define lrand (*(T442_lrand *)_lrand)
typedef int T443_master_year;
#define master_year (*(T443_master_year *)((char *)year_key + 4))
typedef void *T444_note_file;
#define note_file (*(T444_note_file *)((char *)&linkhd_file + 0))
typedef short T445_qnpbtv(int);
#define qnpbtv (*(T445_qnpbtv *)dfaQueryNP)
typedef short T446_qrybtv(const void *,int,int);
#define qrybtv (*(T446_qrybtv *)dfaQuery)
typedef void T447_setbtv(BTVFILE *);
#define setbtv (*(T447_setbtv *)dfaSetBlk)
typedef int T448_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T448_shop_price_percent_call *)shop_price_percent)
typedef char* T449_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T449_signed_two_digits_call *)signed_two_digits)
typedef char * T450_room_key_text_call(int,int,int);
#define room_key_text_call (*(T450_room_key_text_call *)room_key_text)
typedef void * T451_memset_call(void *,int,unsigned);
#define memset_call (*(T451_memset_call *)memset)
typedef void * T452_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T452_strncpy_call *)strncpy)
typedef int T453_toupper_call(int);
#define toupper_call (*(T453_toupper_call *)toupper)
typedef void * T454_strcpy_call(void *,const void *);
#define strcpy_call (*(T454_strcpy_call *)strcpy)
typedef short T455_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T455_dfa_query_call *)dfaQuery)
typedef void T456_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T456_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T457_dfa_set_block_call(int);
#define dfa_set_block_call (*(T457_dfa_set_block_call *)dfaSetBlk)
typedef int T458_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T458_dfa_absolute_position_call *)dfaAbs)
typedef void T459_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T459_show_console_status_call *)shocst)
typedef short T460_same_as_call(const void *,const void *);
#define same_as_call (*(T460_same_as_call *)sameas)
typedef short T461_same_in_call(const void *,const void *);
#define same_in_call (*(T461_same_in_call *)sameto)
typedef char * T462_format_text_call(const char *,...);
#define format_text_call (*(T462_format_text_call *)spr)
typedef void T463_updbtv(void *);
#define updbtv (*(T463_updbtv *)dfaUpdate)
/*
 * A free monster's special move. A monster below level 10 skips its turn one
 * time in three. Then, by chance , it strikes its target with its special
 * blow: when the target is found in the room, the place is not dark and the
 * target is not shielded , it tells the target and the room what the monster
 * does and the blow lands with the monster's power and level .
 * Original address: 0x00415D6B.
 */
void monster_attack_or_wield(void)
{
  int best;    
  int i;       
  long rating; 
  long top;    

  if (cur_plr->level >= 10 || random(3) != 0) {
    if (cur_plr->summoned == 0) {
      if (monster_acted == 0) {
        
        if (random_below(monster_table[cur_plr->class_num].attack_chance) ==
            0) {
          progress_mark = 16;
          
          best = find_player_here(find_user_record(cur_plr->opponent)->key0);
          if (best > -1) {
            progress_mark = 17;
            if (place_is_dark(0) == 0) {
              if ((find_user_record(best)->option_bits & 4L) == 0) {
                
                prf(text_the_text_text_you, cur_plr,
                    monster_table[cur_plr->class_num].attack_phrase);
                flush_starred_output(best);
                progress_mark = 18;
                
                prf(text_the_text_text_text, cur_plr,
                    monster_table[cur_plr->class_num].attack_phrase,
                    find_user_record(cur_plr->opponent));
                broadcast_to_room(
                    room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), best,
                    -1, 0);
                special_attack_hit(
                    cur_user, best,
                    monster_table[cur_plr->class_num].attack_damage,
                    cur_plr->level);
              }
            }
          }
        } else {
          
          monster_point_staff();
          if (monster_acted == 0) {
            top = -1000L;
            best = -1;
            for (i = 0; i < 10; i++) {
              if (cur_plr->items[i] > -1) {
                rating = item_rating_call(cur_plr->items[i], cur_plr->item_extra[i]);
                if (rating > top) {
                  top = rating;
                  best = i;
                }
              }
            }
            if (best > -1) {
              strncpy(word_buf, text_wield_2, 10);
              strncpy(&word_buf[200], item_table[cur_plr->items[best]].key1,
                      20);
              num_words = 2;
              wield_item();
              monster_acted = 1;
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

/* 0x00415F9D  monster_take_off_armour */
#include "nt_port.h"
#include "messages.h"
extern char text_remove[];
typedef long T464_absbtv(void);
#define absbtv (*(T464_absbtv *)dfaAbs)
typedef char* T465_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T465_article_for_word_call *)article_for_word)
typedef void T466_clsbtv(BTVFILE *);
#define clsbtv (*(T466_clsbtv *)dfaClose)
typedef int T467_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T467_daily_demo_and_reset *)count_demo_logon)
typedef void T468_delbtv(void);
#define delbtv (*(T468_delbtv *)dfaDelete)
typedef short T469_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T469_dfa_anp *)dfaAcqNPLock)
typedef void T470_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T470_dfa_gab *)dfaGetAbsLock)
typedef short T471_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T471_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T472_dfa_open(const char *,short,int);
#define dfa_open (*(T472_dfa_open *)dfaOpen)
typedef void T473_dfa_update_v(void *,int);
#define dfa_update_v (*(T473_dfa_update_v *)dfaUpdateV)
typedef int T474_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T474_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T475_spell_table_view[64];
#define spell_table_view ((T475_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T476_empty_utility_text;
#define empty_utility_text ((T476_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T477_decimal_number_format_view;
#define decimal_number_format_view ((T477_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T478_unowned_shop_text;
#define unowned_shop_text ((T478_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T479_item_count_view;
#define item_count_view (*(T479_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T480_current_player_view;
#define current_player_view (*(T480_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T481_item_table_view;
#define item_table_view (*(T481_item_table_view *)((char *)&monster_table + -4))
typedef char T482_shop_key_view;
#define shop_key_view ((T482_shop_key_view *)((char *)&shop_buf + 0))
typedef char T483_shop_owner_view;
#define shop_owner_view ((T483_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T484_shop_markup_view;
#define shop_markup_view (*(T484_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T485_shop_markdown_view;
#define shop_markdown_view (*(T485_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T486_default_markup_view;
#define default_markup_view (*(T486_default_markup_view *)((char *)option_val + 16))
typedef int T487_default_markdown_view;
#define default_markdown_view (*(T487_default_markdown_view *)((char *)option_val + 20))
typedef int T488_shop_file_view;
#define shop_file_view (*(T488_shop_file_view *)((char *)&shop_file + 0))
typedef char * T489_getmsg(int);
#define getmsg (*(T489_getmsg *)getMsgBlk)
typedef void T490_insbtv(void *);
#define insbtv (*(T490_insbtv *)dfaInsert)
typedef long T491_item_rating_call(int item, int amount);
#define item_rating_call (*(T491_item_rating_call *)item_rating)
typedef long T492_lrand(void);
#define lrand (*(T492_lrand *)_lrand)
typedef int T493_master_year;
#define master_year (*(T493_master_year *)((char *)year_key + 4))
typedef void *T494_note_file;
#define note_file (*(T494_note_file *)((char *)&linkhd_file + 0))
typedef short T495_qnpbtv(int);
#define qnpbtv (*(T495_qnpbtv *)dfaQueryNP)
typedef short T496_qrybtv(const void *,int,int);
#define qrybtv (*(T496_qrybtv *)dfaQuery)
typedef void T497_setbtv(BTVFILE *);
#define setbtv (*(T497_setbtv *)dfaSetBlk)
typedef int T498_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T498_shop_price_percent_call *)shop_price_percent)
typedef char* T499_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T499_signed_two_digits_call *)signed_two_digits)
typedef char * T500_room_key_text_call(int,int,int);
#define room_key_text_call (*(T500_room_key_text_call *)room_key_text)
typedef void * T501_memset_call(void *,int,unsigned);
#define memset_call (*(T501_memset_call *)memset)
typedef void * T502_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T502_strncpy_call *)strncpy)
typedef int T503_toupper_call(int);
#define toupper_call (*(T503_toupper_call *)toupper)
typedef void * T504_strcpy_call(void *,const void *);
#define strcpy_call (*(T504_strcpy_call *)strcpy)
typedef short T505_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T505_dfa_query_call *)dfaQuery)
typedef void T506_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T506_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T507_dfa_set_block_call(int);
#define dfa_set_block_call (*(T507_dfa_set_block_call *)dfaSetBlk)
typedef int T508_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T508_dfa_absolute_position_call *)dfaAbs)
typedef void T509_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T509_show_console_status_call *)shocst)
typedef short T510_same_as_call(const void *,const void *);
#define same_as_call (*(T510_same_as_call *)sameas)
typedef short T511_same_in_call(const void *,const void *);
#define same_in_call (*(T511_same_in_call *)sameto)
typedef char * T512_format_text_call(const char *,...);
#define format_text_call (*(T512_format_text_call *)spr)
typedef void T513_updbtv(void *);
#define updbtv (*(T513_updbtv *)dfaUpdate)
/*
 * A free monster swaps its worn armour: when it wears something it rates that
 * item, and looks through its ten item slots for an item of kind 2 that rates
 * higher. When it finds one it takes off what it wears by typing the command
 * "remove" for itself (the command runs through remove_armour); if that left
 * nothing worn, its turn is over.
 * Original address: 0x00415F9D.
 */
void monster_take_off_armour(void)
{
  int i;       
  int better;  
  long worn;   
  long rating; 

  if (monster_acted == 0) {
    if (cur_plr->armour_item > -1) {
      worn = item_rating_call(cur_plr->armour_item, cur_plr->armour_condition);
      better = -1;
      for (i = 0; i < 10; i++) {
        if (cur_plr->items[i] > -1 &&
            item_table[cur_plr->items[i]].item_type == 2) {
          rating = item_rating_call(cur_plr->items[i], cur_plr->item_extra[i]);
          if (worn < rating) {
            better = i;
          }
        }
      }
      if (better > -1) {
        strncpy(word_buf, text_remove, 10);
        num_words = 1;
        remove_armour();
        if (cur_plr->armour_item == -1) {
          monster_acted = 1;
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

/* 0x00416082  monster_wear_armour */
#include "nt_port.h"
#include "messages.h"
extern char text_wear[];
typedef long T514_absbtv(void);
#define absbtv (*(T514_absbtv *)dfaAbs)
typedef char* T515_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T515_article_for_word_call *)article_for_word)
typedef void T516_clsbtv(BTVFILE *);
#define clsbtv (*(T516_clsbtv *)dfaClose)
typedef int T517_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T517_daily_demo_and_reset *)count_demo_logon)
typedef void T518_delbtv(void);
#define delbtv (*(T518_delbtv *)dfaDelete)
typedef short T519_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T519_dfa_anp *)dfaAcqNPLock)
typedef void T520_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T520_dfa_gab *)dfaGetAbsLock)
typedef short T521_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T521_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T522_dfa_open(const char *,short,int);
#define dfa_open (*(T522_dfa_open *)dfaOpen)
typedef void T523_dfa_update_v(void *,int);
#define dfa_update_v (*(T523_dfa_update_v *)dfaUpdateV)
typedef int T524_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T524_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T525_spell_table_view[64];
#define spell_table_view ((T525_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T526_empty_utility_text;
#define empty_utility_text ((T526_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T527_decimal_number_format_view;
#define decimal_number_format_view ((T527_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T528_unowned_shop_text;
#define unowned_shop_text ((T528_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T529_item_count_view;
#define item_count_view (*(T529_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T530_current_player_view;
#define current_player_view (*(T530_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T531_item_table_view;
#define item_table_view (*(T531_item_table_view *)((char *)&monster_table + -4))
typedef char T532_shop_key_view;
#define shop_key_view ((T532_shop_key_view *)((char *)&shop_buf + 0))
typedef char T533_shop_owner_view;
#define shop_owner_view ((T533_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T534_shop_markup_view;
#define shop_markup_view (*(T534_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T535_shop_markdown_view;
#define shop_markdown_view (*(T535_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T536_default_markup_view;
#define default_markup_view (*(T536_default_markup_view *)((char *)option_val + 16))
typedef int T537_default_markdown_view;
#define default_markdown_view (*(T537_default_markdown_view *)((char *)option_val + 20))
typedef int T538_shop_file_view;
#define shop_file_view (*(T538_shop_file_view *)((char *)&shop_file + 0))
typedef char * T539_getmsg(int);
#define getmsg (*(T539_getmsg *)getMsgBlk)
typedef void T540_insbtv(void *);
#define insbtv (*(T540_insbtv *)dfaInsert)
typedef long T541_item_rating_call(int item, int amount);
#define item_rating_call (*(T541_item_rating_call *)item_rating)
typedef long T542_lrand(void);
#define lrand (*(T542_lrand *)_lrand)
typedef int T543_master_year;
#define master_year (*(T543_master_year *)((char *)year_key + 4))
typedef void *T544_note_file;
#define note_file (*(T544_note_file *)((char *)&linkhd_file + 0))
typedef short T545_qnpbtv(int);
#define qnpbtv (*(T545_qnpbtv *)dfaQueryNP)
typedef short T546_qrybtv(const void *,int,int);
#define qrybtv (*(T546_qrybtv *)dfaQuery)
typedef void T547_setbtv(BTVFILE *);
#define setbtv (*(T547_setbtv *)dfaSetBlk)
typedef int T548_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T548_shop_price_percent_call *)shop_price_percent)
typedef char* T549_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T549_signed_two_digits_call *)signed_two_digits)
typedef char * T550_room_key_text_call(int,int,int);
#define room_key_text_call (*(T550_room_key_text_call *)room_key_text)
typedef void * T551_memset_call(void *,int,unsigned);
#define memset_call (*(T551_memset_call *)memset)
typedef void * T552_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T552_strncpy_call *)strncpy)
typedef int T553_toupper_call(int);
#define toupper_call (*(T553_toupper_call *)toupper)
typedef void * T554_strcpy_call(void *,const void *);
#define strcpy_call (*(T554_strcpy_call *)strcpy)
typedef short T555_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T555_dfa_query_call *)dfaQuery)
typedef void T556_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T556_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T557_dfa_set_block_call(int);
#define dfa_set_block_call (*(T557_dfa_set_block_call *)dfaSetBlk)
typedef int T558_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T558_dfa_absolute_position_call *)dfaAbs)
typedef void T559_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T559_show_console_status_call *)shocst)
typedef short T560_same_as_call(const void *,const void *);
#define same_as_call (*(T560_same_as_call *)sameas)
typedef short T561_same_in_call(const void *,const void *);
#define same_in_call (*(T561_same_in_call *)sameto)
typedef char * T562_format_text_call(const char *,...);
#define format_text_call (*(T562_format_text_call *)spr)
typedef void T563_updbtv(void *);
#define updbtv (*(T563_updbtv *)dfaUpdate)
/*
 * A free monster that wears nothing puts on armour: it rates every one of its
 * ten item slots that holds an item of kind 2 and keeps the slot with the
 * best rating. When it has found one it wears it by typing the command "wear"
 * with the item's name for itself (the command runs through wear_armour); if
 * that put something on, its turn is over.
 * Original address: 0x00416082.
 */
void monster_wear_armour(void)
{
  int i;       
  int best;    
  long rating; 
  long top;    

  if (monster_acted == 0) {
    if (cur_plr->armour_item == -1) {
      best = -1;
      for (i = 0; i < 10; i++) {
        if (cur_plr->items[i] > -1 &&
            item_table[cur_plr->items[i]].item_type == 2) {
          rating = item_rating_call(cur_plr->items[i], cur_plr->item_extra[i]);
          if (best > -1) {
            top = item_rating_call(cur_plr->items[best], cur_plr->item_extra[best]);
          } else {
            top = -1L;
          }
          if (rating > top) {
            best = i;
          }
        }
      }
      if (best > -1) {
        strncpy(word_buf, text_wear, 10);
        strncpy(&word_buf[200], item_table[cur_plr->items[best]].key1, 20);
        num_words = 2;
        wear_armour();
        if (cur_plr->armour_item > -1) {
          monster_acted = 1;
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

/* 0x00416195  monster_convert_item */
#include "nt_port.h"
#include "messages.h"
extern char text_convert_3[];
extern char text_skull[];
typedef long T564_absbtv(void);
#define absbtv (*(T564_absbtv *)dfaAbs)
typedef char* T565_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T565_article_for_word_call *)article_for_word)
typedef void T566_clsbtv(BTVFILE *);
#define clsbtv (*(T566_clsbtv *)dfaClose)
typedef int T567_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T567_daily_demo_and_reset *)count_demo_logon)
typedef void T568_delbtv(void);
#define delbtv (*(T568_delbtv *)dfaDelete)
typedef short T569_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T569_dfa_anp *)dfaAcqNPLock)
typedef void T570_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T570_dfa_gab *)dfaGetAbsLock)
typedef short T571_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T571_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T572_dfa_open(const char *,short,int);
#define dfa_open (*(T572_dfa_open *)dfaOpen)
typedef void T573_dfa_update_v(void *,int);
#define dfa_update_v (*(T573_dfa_update_v *)dfaUpdateV)
typedef int T574_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T574_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T575_spell_table_view[64];
#define spell_table_view ((T575_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T576_empty_utility_text;
#define empty_utility_text ((T576_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T577_decimal_number_format_view;
#define decimal_number_format_view ((T577_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T578_unowned_shop_text;
#define unowned_shop_text ((T578_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T579_item_count_view;
#define item_count_view (*(T579_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T580_current_player_view;
#define current_player_view (*(T580_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T581_item_table_view;
#define item_table_view (*(T581_item_table_view *)((char *)&monster_table + -4))
typedef char T582_shop_key_view;
#define shop_key_view ((T582_shop_key_view *)((char *)&shop_buf + 0))
typedef char T583_shop_owner_view;
#define shop_owner_view ((T583_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T584_shop_markup_view;
#define shop_markup_view (*(T584_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T585_shop_markdown_view;
#define shop_markdown_view (*(T585_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T586_default_markup_view;
#define default_markup_view (*(T586_default_markup_view *)((char *)option_val + 16))
typedef int T587_default_markdown_view;
#define default_markdown_view (*(T587_default_markdown_view *)((char *)option_val + 20))
typedef int T588_shop_file_view;
#define shop_file_view (*(T588_shop_file_view *)((char *)&shop_file + 0))
typedef char * T589_getmsg(int);
#define getmsg (*(T589_getmsg *)getMsgBlk)
typedef void T590_insbtv(void *);
#define insbtv (*(T590_insbtv *)dfaInsert)
typedef long T591_item_rating_call(int item, int amount);
#define item_rating_call (*(T591_item_rating_call *)item_rating)
typedef long T592_lrand(void);
#define lrand (*(T592_lrand *)_lrand)
typedef int T593_master_year;
#define master_year (*(T593_master_year *)((char *)year_key + 4))
typedef void *T594_note_file;
#define note_file (*(T594_note_file *)((char *)&linkhd_file + 0))
typedef short T595_qnpbtv(int);
#define qnpbtv (*(T595_qnpbtv *)dfaQueryNP)
typedef short T596_qrybtv(const void *,int,int);
#define qrybtv (*(T596_qrybtv *)dfaQuery)
typedef void T597_setbtv(BTVFILE *);
#define setbtv (*(T597_setbtv *)dfaSetBlk)
typedef int T598_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T598_shop_price_percent_call *)shop_price_percent)
typedef char* T599_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T599_signed_two_digits_call *)signed_two_digits)
typedef char * T600_room_key_text_call(int,int,int);
#define room_key_text_call (*(T600_room_key_text_call *)room_key_text)
typedef void * T601_memset_call(void *,int,unsigned);
#define memset_call (*(T601_memset_call *)memset)
typedef void * T602_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T602_strncpy_call *)strncpy)
typedef int T603_toupper_call(int);
#define toupper_call (*(T603_toupper_call *)toupper)
typedef void * T604_strcpy_call(void *,const void *);
#define strcpy_call (*(T604_strcpy_call *)strcpy)
typedef short T605_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T605_dfa_query_call *)dfaQuery)
typedef void T606_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T606_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T607_dfa_set_block_call(int);
#define dfa_set_block_call (*(T607_dfa_set_block_call *)dfaSetBlk)
typedef int T608_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T608_dfa_absolute_position_call *)dfaAbs)
typedef void T609_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T609_show_console_status_call *)shocst)
typedef short T610_same_as_call(const void *,const void *);
#define same_as_call (*(T610_same_as_call *)sameas)
typedef short T611_same_in_call(const void *,const void *);
#define same_in_call (*(T611_same_in_call *)sameto)
typedef char * T612_format_text_call(const char *,...);
#define format_text_call (*(T612_format_text_call *)spr)
typedef void T613_updbtv(void *);
#define updbtv (*(T613_updbtv *)dfaUpdate)
/*
 * A free monster that finds a skull in its pack converts it: the first of the
 * ten item slots that holds item 2 (the skull) is converted by typing the
 * command "convert" with "skull" for itself (the command runs through
 * convert_item), which ends its turn. When no skull was found and the last
 * slot holds an item, it converts that item the same way.
 * Original address: 0x00416195.
 */
void monster_convert_item(void)
{
  int i; 

  
  for (i = 0; i < 10; i++) {
    if (cur_plr->items[i] == 2) {
      strncpy(word_buf, text_convert_3, 10);
      strncpy(&word_buf[200], text_skull, 10);
      num_words = 2;
      convert_item();
      monster_acted = 1;
      i = 10;
    }
  }
  

  if (monster_acted == 0 && cur_plr->items[9] > -1) {
    strncpy(word_buf, text_convert_3, 10);
    strncpy(&word_buf[200], item_table[cur_plr->items[9]].key1, 20);
    num_words = 2;
    convert_item();
    monster_acted = 1;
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

/* 0x0041625B  monster_cast_spell */
#include "nt_port.h"
#include "messages.h"
extern char text_cast[];
typedef long T614_absbtv(void);
#define absbtv (*(T614_absbtv *)dfaAbs)
typedef char* T615_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T615_article_for_word_call *)article_for_word)
typedef void T616_clsbtv(BTVFILE *);
#define clsbtv (*(T616_clsbtv *)dfaClose)
typedef int T617_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T617_daily_demo_and_reset *)count_demo_logon)
typedef void T618_delbtv(void);
#define delbtv (*(T618_delbtv *)dfaDelete)
typedef short T619_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T619_dfa_anp *)dfaAcqNPLock)
typedef void T620_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T620_dfa_gab *)dfaGetAbsLock)
typedef short T621_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T621_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T622_dfa_open(const char *,short,int);
#define dfa_open (*(T622_dfa_open *)dfaOpen)
typedef void T623_dfa_update_v(void *,int);
#define dfa_update_v (*(T623_dfa_update_v *)dfaUpdateV)
typedef int T624_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T624_find_spell_by_name_call *)find_spell_by_name)
extern char nt_data_419c24[];
typedef unsigned char T625_spell_table_view[64];
#define spell_table_view ((T625_spell_table_view *)((char *)nt_data_419c24 + -1408))
typedef unsigned char T626_empty_utility_text;
#define empty_utility_text ((T626_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T627_decimal_number_format_view;
#define decimal_number_format_view ((T627_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T628_unowned_shop_text;
#define unowned_shop_text ((T628_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T629_item_count_view;
#define item_count_view (*(T629_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T630_current_player_view;
#define current_player_view (*(T630_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T631_item_table_view;
#define item_table_view (*(T631_item_table_view *)((char *)&item_table + 0))
typedef char T632_shop_key_view;
#define shop_key_view ((T632_shop_key_view *)((char *)&shop_buf + 0))
typedef char T633_shop_owner_view;
#define shop_owner_view ((T633_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T634_shop_markup_view;
#define shop_markup_view (*(T634_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T635_shop_markdown_view;
#define shop_markdown_view (*(T635_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T636_default_markup_view;
#define default_markup_view (*(T636_default_markup_view *)((char *)option_val + 16))
typedef int T637_default_markdown_view;
#define default_markdown_view (*(T637_default_markdown_view *)((char *)option_val + 20))
typedef int T638_shop_file_view;
#define shop_file_view (*(T638_shop_file_view *)((char *)&shop_file + 0))
typedef char * T639_getmsg(int);
#define getmsg (*(T639_getmsg *)getMsgBlk)
typedef void T640_insbtv(void *);
#define insbtv (*(T640_insbtv *)dfaInsert)
typedef long T641_item_rating_call(int item, int amount);
#define item_rating_call (*(T641_item_rating_call *)item_rating)
typedef long T642_lrand(void);
#define lrand (*(T642_lrand *)_lrand)
typedef int T643_master_year;
#define master_year (*(T643_master_year *)((char *)year_key + 4))
typedef void *T644_note_file;
#define note_file (*(T644_note_file *)((char *)&linkhd_file + 0))
typedef short T645_qnpbtv(int);
#define qnpbtv (*(T645_qnpbtv *)dfaQueryNP)
typedef short T646_qrybtv(const void *,int,int);
#define qrybtv (*(T646_qrybtv *)dfaQuery)
typedef void T647_setbtv(BTVFILE *);
#define setbtv (*(T647_setbtv *)dfaSetBlk)
typedef int T648_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T648_shop_price_percent_call *)shop_price_percent)
typedef char* T649_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T649_signed_two_digits_call *)signed_two_digits)
typedef char * T650_room_key_text_call(int,int,int);
#define room_key_text_call (*(T650_room_key_text_call *)room_key_text)
typedef void * T651_memset_call(void *,int,unsigned);
#define memset_call (*(T651_memset_call *)memset)
typedef void * T652_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T652_strncpy_call *)strncpy)
typedef int T653_toupper_call(int);
#define toupper_call (*(T653_toupper_call *)toupper)
typedef void * T654_strcpy_call(void *,const void *);
#define strcpy_call (*(T654_strcpy_call *)strcpy)
typedef short T655_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T655_dfa_query_call *)dfaQuery)
typedef void T656_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T656_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T657_dfa_set_block_call(int);
#define dfa_set_block_call (*(T657_dfa_set_block_call *)dfaSetBlk)
typedef int T658_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T658_dfa_absolute_position_call *)dfaAbs)
typedef void T659_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T659_show_console_status_call *)shocst)
typedef short T660_same_as_call(const void *,const void *);
#define same_as_call (*(T660_same_as_call *)sameas)
typedef short T661_same_in_call(const void *,const void *);
#define same_in_call (*(T661_same_in_call *)sameto)
typedef char * T662_format_text_call(const char *,...);
#define format_text_call (*(T662_format_text_call *)spr)
typedef void T663_updbtv(void *);
#define updbtv (*(T663_updbtv *)dfaUpdate)
/*
 * A free monster casts a spell, one turn in twenty: when it has a spell
 * chosen and the word at +0xCE is 0, it types the command "cast" for itself
 * (the command runs through cast_spell) after it has added the spell's long
 * at +0x2A to the long at +0x94 (the spell table at spell_tab has a 54-byte
 * record per spell). If the word at +0xCE is above 0 afterwards, its turn is
 * over.
 * Original address: 0x0041625B.
 */
void monster_cast_spell(void)
{
  if (monster_acted == 0 && random_below(20) == 0 &&
      cur_plr->spell_memorized > -1 && cur_plr->spell_time == 0) {
    strncpy(word_buf, text_cast, 10);
    num_words = 1;
    cur_plr->ions =
        cur_plr->ions + spell_tab[cur_plr->spell_memorized].cast_cost;
    cast_spell();
    if (cur_plr->spell_time > 0) {
      monster_acted = 1;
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

/* 0x004162EE  monster_freed_confused */
#include "nt_port.h"
#include "messages.h"
extern char text_text_gets_a_confused_look_on_text_face[];
extern char text_his_4[];
extern char text_her_4[];
typedef long T664_absbtv(void);
#define absbtv (*(T664_absbtv *)dfaAbs)
typedef char* T665_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T665_article_for_word_call *)article_for_word)
typedef void T666_clsbtv(BTVFILE *);
#define clsbtv (*(T666_clsbtv *)dfaClose)
typedef int T667_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T667_daily_demo_and_reset *)count_demo_logon)
typedef void T668_delbtv(void);
#define delbtv (*(T668_delbtv *)dfaDelete)
typedef short T669_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T669_dfa_anp *)dfaAcqNPLock)
typedef void T670_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T670_dfa_gab *)dfaGetAbsLock)
typedef short T671_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T671_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T672_dfa_open(const char *,short,int);
#define dfa_open (*(T672_dfa_open *)dfaOpen)
typedef void T673_dfa_update_v(void *,int);
#define dfa_update_v (*(T673_dfa_update_v *)dfaUpdateV)
typedef int T674_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T674_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T675_spell_table_view[64];
#define spell_table_view ((T675_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T676_empty_utility_text;
#define empty_utility_text ((T676_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T677_decimal_number_format_view;
#define decimal_number_format_view ((T677_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T678_unowned_shop_text;
#define unowned_shop_text ((T678_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T679_item_count_view;
#define item_count_view (*(T679_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T680_current_player_view;
#define current_player_view (*(T680_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T681_item_table_view;
#define item_table_view (*(T681_item_table_view *)((char *)&item_table + 0))
typedef char T682_shop_key_view;
#define shop_key_view ((T682_shop_key_view *)((char *)&shop_buf + 0))
typedef char T683_shop_owner_view;
#define shop_owner_view ((T683_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T684_shop_markup_view;
#define shop_markup_view (*(T684_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T685_shop_markdown_view;
#define shop_markdown_view (*(T685_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T686_default_markup_view;
#define default_markup_view (*(T686_default_markup_view *)((char *)option_val + 16))
typedef int T687_default_markdown_view;
#define default_markdown_view (*(T687_default_markdown_view *)((char *)option_val + 20))
typedef int T688_shop_file_view;
#define shop_file_view (*(T688_shop_file_view *)((char *)&shop_file + 0))
typedef char * T689_getmsg(int);
#define getmsg (*(T689_getmsg *)getMsgBlk)
typedef void T690_insbtv(void *);
#define insbtv (*(T690_insbtv *)dfaInsert)
typedef long T691_item_rating_call(int item, int amount);
#define item_rating_call (*(T691_item_rating_call *)item_rating)
typedef long T692_lrand(void);
#define lrand (*(T692_lrand *)_lrand)
typedef int T693_master_year;
#define master_year (*(T693_master_year *)((char *)year_key + 4))
typedef void *T694_note_file;
#define note_file (*(T694_note_file *)((char *)&linkhd_file + 0))
typedef short T695_qnpbtv(int);
#define qnpbtv (*(T695_qnpbtv *)dfaQueryNP)
typedef short T696_qrybtv(const void *,int,int);
#define qrybtv (*(T696_qrybtv *)dfaQuery)
typedef void T697_setbtv(BTVFILE *);
#define setbtv (*(T697_setbtv *)dfaSetBlk)
typedef int T698_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T698_shop_price_percent_call *)shop_price_percent)
typedef char* T699_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T699_signed_two_digits_call *)signed_two_digits)
typedef char * T700_room_key_text_call(int,int,int);
#define room_key_text_call (*(T700_room_key_text_call *)room_key_text)
typedef void * T701_memset_call(void *,int,unsigned);
#define memset_call (*(T701_memset_call *)memset)
typedef void * T702_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T702_strncpy_call *)strncpy)
typedef int T703_toupper_call(int);
#define toupper_call (*(T703_toupper_call *)toupper)
typedef void * T704_strcpy_call(void *,const void *);
#define strcpy_call (*(T704_strcpy_call *)strcpy)
typedef short T705_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T705_dfa_query_call *)dfaQuery)
typedef void T706_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T706_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T707_dfa_set_block_call(int);
#define dfa_set_block_call (*(T707_dfa_set_block_call *)dfaSetBlk)
typedef int T708_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T708_dfa_absolute_position_call *)dfaAbs)
typedef void T709_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T709_show_console_status_call *)shocst)
typedef short T710_same_as_call(const void *,const void *);
#define same_as_call (*(T710_same_as_call *)sameas)
typedef short T711_same_in_call(const void *,const void *);
#define same_in_call (*(T711_same_in_call *)sameto)
typedef char * T712_format_text_call(const char *,...);
#define format_text_call (*(T712_format_text_call *)spr)
typedef void T713_updbtv(void *);
#define updbtv (*(T713_updbtv *)dfaUpdate)
/*
 * A held monster in a monster slot (a user number from line_count on) is set
 * free: the user number is the argument. The room hears "<monster> gets a
 * confused look on his face." , the monster is free again and the current
 * user is put back as it was before the call.
 * Original address: 0x004162EE.
 */
void monster_freed_confused(          
                            int unum)
{
  int saved; 

  progress_mark = 19;
  if (find_user_record(unum)->summoned == 1 && line_count - 1 < unum) {
    saved = cur_user;
    cur_user = unum;
    progress_mark = 20;
    cur_plr = find_user_record(unum);
    prf(text_text_gets_a_confused_look_on_text_face, cur_plr,
        cur_plr->sex == 0 ? text_his_4 : text_her_4);
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
    
    cur_plr->summoned = 0;
    progress_mark = 21;
    cur_plr = find_user_record(saved);
    cur_user = saved;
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

/* 0x004163D6  monster_heal_itself */
#include "nt_port.h"
#include "messages.h"
typedef long T714_absbtv(void);
#define absbtv (*(T714_absbtv *)dfaAbs)
typedef char* T715_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T715_article_for_word_call *)article_for_word)
typedef void T716_clsbtv(BTVFILE *);
#define clsbtv (*(T716_clsbtv *)dfaClose)
typedef int T717_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T717_daily_demo_and_reset *)count_demo_logon)
typedef void T718_delbtv(void);
#define delbtv (*(T718_delbtv *)dfaDelete)
typedef short T719_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T719_dfa_anp *)dfaAcqNPLock)
typedef void T720_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T720_dfa_gab *)dfaGetAbsLock)
typedef short T721_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T721_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T722_dfa_open(const char *,short,int);
#define dfa_open (*(T722_dfa_open *)dfaOpen)
typedef void T723_dfa_update_v(void *,int);
#define dfa_update_v (*(T723_dfa_update_v *)dfaUpdateV)
typedef int T724_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T724_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T725_spell_table_view[64];
#define spell_table_view ((T725_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T726_empty_utility_text;
#define empty_utility_text ((T726_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T727_decimal_number_format_view;
#define decimal_number_format_view ((T727_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T728_unowned_shop_text;
#define unowned_shop_text ((T728_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T729_item_count_view;
#define item_count_view (*(T729_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T730_current_player_view;
#define current_player_view (*(T730_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T731_item_table_view;
#define item_table_view (*(T731_item_table_view *)((char *)&item_table + 0))
typedef char T732_shop_key_view;
#define shop_key_view ((T732_shop_key_view *)((char *)&shop_buf + 0))
typedef char T733_shop_owner_view;
#define shop_owner_view ((T733_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T734_shop_markup_view;
#define shop_markup_view (*(T734_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T735_shop_markdown_view;
#define shop_markdown_view (*(T735_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T736_default_markup_view;
#define default_markup_view (*(T736_default_markup_view *)((char *)option_val + 16))
typedef int T737_default_markdown_view;
#define default_markdown_view (*(T737_default_markdown_view *)((char *)option_val + 20))
typedef int T738_shop_file_view;
#define shop_file_view (*(T738_shop_file_view *)((char *)&shop_file + 0))
typedef char * T739_getmsg(int);
#define getmsg (*(T739_getmsg *)getMsgBlk)
typedef void T740_insbtv(void *);
#define insbtv (*(T740_insbtv *)dfaInsert)
typedef long T741_item_rating_call(int item, int amount);
#define item_rating_call (*(T741_item_rating_call *)item_rating)
typedef long T742_lrand(void);
#define lrand (*(T742_lrand *)_lrand)
typedef int T743_master_year;
#define master_year (*(T743_master_year *)((char *)year_key + 4))
typedef void *T744_note_file;
#define note_file (*(T744_note_file *)((char *)&linkhd_file + 0))
typedef short T745_qnpbtv(int);
#define qnpbtv (*(T745_qnpbtv *)dfaQueryNP)
typedef short T746_qrybtv(const void *,int,int);
#define qrybtv (*(T746_qrybtv *)dfaQuery)
typedef void T747_setbtv(BTVFILE *);
#define setbtv (*(T747_setbtv *)dfaSetBlk)
typedef int T748_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T748_shop_price_percent_call *)shop_price_percent)
typedef char* T749_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T749_signed_two_digits_call *)signed_two_digits)
typedef char * T750_room_key_text_call(int,int,int);
#define room_key_text_call (*(T750_room_key_text_call *)room_key_text)
typedef void * T751_memset_call(void *,int,unsigned);
#define memset_call (*(T751_memset_call *)memset)
typedef void * T752_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T752_strncpy_call *)strncpy)
typedef int T753_toupper_call(int);
#define toupper_call (*(T753_toupper_call *)toupper)
typedef void * T754_strcpy_call(void *,const void *);
#define strcpy_call (*(T754_strcpy_call *)strcpy)
typedef short T755_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T755_dfa_query_call *)dfaQuery)
typedef void T756_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T756_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T757_dfa_set_block_call(int);
#define dfa_set_block_call (*(T757_dfa_set_block_call *)dfaSetBlk)
typedef int T758_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T758_dfa_absolute_position_call *)dfaAbs)
typedef void T759_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T759_show_console_status_call *)shocst)
typedef short T760_same_as_call(const void *,const void *);
#define same_as_call (*(T760_same_as_call *)sameas)
typedef short T761_same_in_call(const void *,const void *);
#define same_in_call (*(T761_same_in_call *)sameto)
typedef char * T762_format_text_call(const char *,...);
#define format_text_call (*(T762_format_text_call *)spr)
typedef void T763_updbtv(void *);
#define updbtv (*(T763_updbtv *)dfaUpdate)
/*
 * A monster that is hurt pays 4 points of it for the healing routine
 * heal_spell ("You're healed to the maximum!", "<name>'s body is glowing!")
 * and its turn is over.
 * Original address: 0x004163D6.
 */

void monster_heal_itself(void)
{
  if (cur_plr->hit_points < cur_plr->max_hit_points &&
      cur_plr->hit_points > 9) {
    cur_plr->hit_points = cur_plr->hit_points - 4;
    heal_spell();
    monster_acted = 1;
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

/* 0x00416412  monster_show_mood */
#include "nt_port.h"
#include "messages.h"
extern char text_looking_around_dumbfounded[];
extern char text_sniffing_around[];
extern char text_grunting[];
extern char text_looking_at_you[];
extern char text_gasping_in_amazement[];
extern char text_wondering_what_your_doing[];
extern char text_looking_at_you_stupidly[];
extern char text_looking_awefully_sad[];
extern char text_looking_very_happy[];
extern char text_smiling_at_you[];
extern char text_saying_what[];
extern char text_sitting_down[];
extern char text_crying[];
extern char text_pleading_with_you[];
extern char text_begging_you[];
extern char text_trying_to_make_friends_with_you[];
extern char text_looking_away_from_you[];
extern char text_thinking[];
extern char text_making_strange_noises[];
extern char text_singing_a_strange_song[];
extern char text_laughing[];
extern char text_text_is_text[];
typedef long T764_absbtv(void);
#define absbtv (*(T764_absbtv *)dfaAbs)
typedef char* T765_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T765_article_for_word_call *)article_for_word)
typedef void T766_clsbtv(BTVFILE *);
#define clsbtv (*(T766_clsbtv *)dfaClose)
typedef int T767_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T767_daily_demo_and_reset *)count_demo_logon)
typedef void T768_delbtv(void);
#define delbtv (*(T768_delbtv *)dfaDelete)
typedef short T769_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T769_dfa_anp *)dfaAcqNPLock)
typedef void T770_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T770_dfa_gab *)dfaGetAbsLock)
typedef short T771_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T771_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T772_dfa_open(const char *,short,int);
#define dfa_open (*(T772_dfa_open *)dfaOpen)
typedef void T773_dfa_update_v(void *,int);
#define dfa_update_v (*(T773_dfa_update_v *)dfaUpdateV)
typedef int T774_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T774_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T775_spell_table_view[64];
#define spell_table_view ((T775_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T776_empty_utility_text;
#define empty_utility_text ((T776_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T777_decimal_number_format_view;
#define decimal_number_format_view ((T777_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T778_unowned_shop_text;
#define unowned_shop_text ((T778_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T779_item_count_view;
#define item_count_view (*(T779_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T780_current_player_view;
#define current_player_view (*(T780_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T781_item_table_view;
#define item_table_view (*(T781_item_table_view *)((char *)&item_table + 0))
typedef char T782_shop_key_view;
#define shop_key_view ((T782_shop_key_view *)((char *)&shop_buf + 0))
typedef char T783_shop_owner_view;
#define shop_owner_view ((T783_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T784_shop_markup_view;
#define shop_markup_view (*(T784_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T785_shop_markdown_view;
#define shop_markdown_view (*(T785_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T786_default_markup_view;
#define default_markup_view (*(T786_default_markup_view *)((char *)option_val + 16))
typedef int T787_default_markdown_view;
#define default_markdown_view (*(T787_default_markdown_view *)((char *)option_val + 20))
typedef int T788_shop_file_view;
#define shop_file_view (*(T788_shop_file_view *)((char *)&shop_file + 0))
typedef char * T789_getmsg(int);
#define getmsg (*(T789_getmsg *)getMsgBlk)
typedef void T790_insbtv(void *);
#define insbtv (*(T790_insbtv *)dfaInsert)
typedef long T791_item_rating_call(int item, int amount);
#define item_rating_call (*(T791_item_rating_call *)item_rating)
typedef long T792_lrand(void);
#define lrand (*(T792_lrand *)_lrand)
typedef int T793_master_year;
#define master_year (*(T793_master_year *)((char *)year_key + 4))
typedef void *T794_note_file;
#define note_file (*(T794_note_file *)((char *)&linkhd_file + 0))
typedef short T795_qnpbtv(int);
#define qnpbtv (*(T795_qnpbtv *)dfaQueryNP)
typedef short T796_qrybtv(const void *,int,int);
#define qrybtv (*(T796_qrybtv *)dfaQuery)
typedef void T797_setbtv(BTVFILE *);
#define setbtv (*(T797_setbtv *)dfaSetBlk)
typedef int T798_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T798_shop_price_percent_call *)shop_price_percent)
typedef char* T799_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T799_signed_two_digits_call *)signed_two_digits)
typedef char * T800_room_key_text_call(int,int,int);
#define room_key_text_call (*(T800_room_key_text_call *)room_key_text)
typedef void * T801_memset_call(void *,int,unsigned);
#define memset_call (*(T801_memset_call *)memset)
typedef void * T802_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T802_strncpy_call *)strncpy)
typedef int T803_toupper_call(int);
#define toupper_call (*(T803_toupper_call *)toupper)
typedef void * T804_strcpy_call(void *,const void *);
#define strcpy_call (*(T804_strcpy_call *)strcpy)
typedef short T805_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T805_dfa_query_call *)dfaQuery)
typedef void T806_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T806_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T807_dfa_set_block_call(int);
#define dfa_set_block_call (*(T807_dfa_set_block_call *)dfaSetBlk)
typedef int T808_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T808_dfa_absolute_position_call *)dfaAbs)
typedef void T809_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T809_show_console_status_call *)shocst)
typedef short T810_same_as_call(const void *,const void *);
#define same_as_call (*(T810_same_as_call *)sameas)
typedef short T811_same_in_call(const void *,const void *);
#define same_in_call (*(T811_same_in_call *)sameto)
typedef char * T812_format_text_call(const char *,...);
#define format_text_call (*(T812_format_text_call *)spr)
typedef void T813_updbtv(void *);
#define updbtv (*(T813_updbtv *)dfaUpdate)
/*
 * The last habit of a free monster: first monster_escape_master (a monster
 * that has lost its nerve escapes), then, if its turn is not over, once in
 * thirty turns it shows its mood to the room, "<monster> is <mood>" with one
 * of 21 texts, and its turn is over.
 * Original address: 0x00416412.
 */
void monster_show_mood(void)
{
  char* moods[21] = {
                     text_looking_around_dumbfounded,
                     text_sniffing_around,
                     text_grunting,
                     text_looking_at_you,
                     text_gasping_in_amazement,
                     text_wondering_what_your_doing,
                     text_looking_at_you_stupidly,
                     text_looking_awefully_sad,
                     text_looking_very_happy,
                     text_smiling_at_you,
                     text_saying_what,
                     text_sitting_down,
                     text_crying,
                     text_pleading_with_you,
                     text_begging_you,
                     text_trying_to_make_friends_with_you,
                     text_looking_away_from_you,
                     text_thinking,
                     text_making_strange_noises,
                     text_singing_a_strange_song,
                     text_laughing};

  
  monster_escape_master();
  if (monster_acted != 0) {
    return;
  }
  
  if (random_below(30) != 0) {
    return;
  }
  prf(text_text_is_text, cur_plr, moods[random_below(21)]);
  broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                    -1, 0);
  monster_acted = 1;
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

/* 0x004164A9  monster_point_staff */
#include "nt_port.h"
#include "messages.h"
extern char text_text_laughs_you_can_t_fool_me[];
extern char text_conv[];
extern char text_east_5[];
extern char text_west_5[];
extern char text_north_6[];
extern char text_south_5[];
extern char text_point_2[];
typedef long T814_absbtv(void);
#define absbtv (*(T814_absbtv *)dfaAbs)
typedef char* T815_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T815_article_for_word_call *)article_for_word)
typedef void T816_clsbtv(BTVFILE *);
#define clsbtv (*(T816_clsbtv *)dfaClose)
typedef int T817_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T817_daily_demo_and_reset *)count_demo_logon)
typedef void T818_delbtv(void);
#define delbtv (*(T818_delbtv *)dfaDelete)
typedef short T819_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T819_dfa_anp *)dfaAcqNPLock)
typedef void T820_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T820_dfa_gab *)dfaGetAbsLock)
typedef short T821_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T821_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T822_dfa_open(const char *,short,int);
#define dfa_open (*(T822_dfa_open *)dfaOpen)
typedef void T823_dfa_update_v(void *,int);
#define dfa_update_v (*(T823_dfa_update_v *)dfaUpdateV)
typedef int T824_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T824_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T825_spell_table_view[64];
#define spell_table_view ((T825_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T826_empty_utility_text;
#define empty_utility_text ((T826_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T827_decimal_number_format_view;
#define decimal_number_format_view ((T827_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T828_unowned_shop_text;
#define unowned_shop_text ((T828_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T829_item_count_view;
#define item_count_view (*(T829_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T830_current_player_view;
#define current_player_view (*(T830_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T831_item_table_view;
#define item_table_view (*(T831_item_table_view *)((char *)&monster_table + -4))
typedef char T832_shop_key_view;
#define shop_key_view ((T832_shop_key_view *)((char *)&shop_buf + 0))
typedef char T833_shop_owner_view;
#define shop_owner_view ((T833_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T834_shop_markup_view;
#define shop_markup_view (*(T834_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T835_shop_markdown_view;
#define shop_markdown_view (*(T835_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T836_default_markup_view;
#define default_markup_view (*(T836_default_markup_view *)((char *)option_val + 16))
typedef int T837_default_markdown_view;
#define default_markdown_view (*(T837_default_markdown_view *)((char *)option_val + 20))
typedef int T838_shop_file_view;
#define shop_file_view (*(T838_shop_file_view *)((char *)&shop_file + 0))
typedef char * T839_getmsg(int);
#define getmsg (*(T839_getmsg *)getMsgBlk)
typedef void T840_insbtv(void *);
#define insbtv (*(T840_insbtv *)dfaInsert)
typedef long T841_item_rating_call(int item, int amount);
#define item_rating_call (*(T841_item_rating_call *)item_rating)
typedef long T842_lrand(void);
#define lrand (*(T842_lrand *)_lrand)
typedef int T843_master_year;
#define master_year (*(T843_master_year *)((char *)year_key + 4))
typedef void *T844_note_file;
#define note_file (*(T844_note_file *)((char *)&linkhd_file + 0))
typedef short T845_qnpbtv(int);
#define qnpbtv (*(T845_qnpbtv *)dfaQueryNP)
typedef short T846_qrybtv(const void *,int,int);
#define qrybtv (*(T846_qrybtv *)dfaQuery)
typedef void T847_setbtv(BTVFILE *);
#define setbtv (*(T847_setbtv *)dfaSetBlk)
typedef int T848_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T848_shop_price_percent_call *)shop_price_percent)
typedef char* T849_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T849_signed_two_digits_call *)signed_two_digits)
typedef char * T850_room_key_text_call(int,int,int);
#define room_key_text_call (*(T850_room_key_text_call *)room_key_text)
typedef void * T851_memset_call(void *,int,unsigned);
#define memset_call (*(T851_memset_call *)memset)
typedef void * T852_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T852_strncpy_call *)strncpy)
typedef int T853_toupper_call(int);
#define toupper_call (*(T853_toupper_call *)toupper)
typedef void * T854_strcpy_call(void *,const void *);
#define strcpy_call (*(T854_strcpy_call *)strcpy)
typedef short T855_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T855_dfa_query_call *)dfaQuery)
typedef void T856_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T856_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T857_dfa_set_block_call(int);
#define dfa_set_block_call (*(T857_dfa_set_block_call *)dfaSetBlk)
typedef int T858_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T858_dfa_absolute_position_call *)dfaAbs)
typedef void T859_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T859_show_console_status_call *)shocst)
typedef short T860_same_as_call(const void *,const void *);
#define same_as_call (*(T860_same_as_call *)sameas)
typedef short T861_same_in_call(const void *,const void *);
#define same_in_call (*(T861_same_in_call *)sameto)
typedef char * T862_format_text_call(const char *,...);
#define format_text_call (*(T862_format_text_call *)spr)
typedef void T863_updbtv(void *);
#define updbtv (*(T863_updbtv *)dfaUpdate)
/*
 * A monster of level 6 or more looks through its pack for a staff . A staff
 * whose effect is 2 is used up by converting it: "<monster> laughs: You can't
 * fool me!!" and the monster types "CONV" and the staff's name for itself
 * (the command routine convert_item). Otherwise the last staff is kept, and
 * when the monster has a master or target in the same year it points the
 * staff at that user: it types "point <direction> <staff name>" (the routine
 * point_staff) where the direction is east or west when the second position
 * words agree, north or south when only the first words agree, and none when
 * neither does.
 * Original address: 0x004164A9.
 */
void monster_point_staff(void)
{
  char dir[10]; 
  int unum;     
  int staff;    
  int i;        

  if (cur_plr->level >= 6) {
    
    staff = -1;
    for (i = 0; i < 10; i++) {
      if (item_table[cur_plr->items[i]].item_type == 3 &&
          cur_plr->item_extra[i] > 1) {
        if (item_table[cur_plr->items[i]].special_power == 2) {
          
          prf(text_text_laughs_you_can_t_fool_me, cur_plr);
          broadcast_to_room(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1, -1, 0);
          stzcpy(word_buf, text_conv, 10);
          stzcpy(&word_buf[200], item_table[cur_plr->items[i]].key1, 10);
          num_words = 2;
          convert_item();
          monster_acted = 1;
          return;
        }
        staff = i;
        i = 10;
      }
    }
    if (staff > -1) {
      
      setmem(dir, 10, 0);
      unum = cur_plr->opponent;
      if (unum > -1) {
        progress_mark = 22;
        if (find_user_record(unum)->year == cur_plr->year) {
          progress_mark = 23;
          if (find_user_record(unum)->y == cur_plr->y) {
            progress_mark = 24;
            if (find_user_record(unum)->x > cur_plr->x) {
              strcpy(dir, text_east_5);
            } else {
              strcpy(dir, text_west_5);
            }
          } else {
            progress_mark = 25;
            if (find_user_record(unum)->x == cur_plr->x) {
              progress_mark = 26;
              if (find_user_record(unum)->y > cur_plr->y) {
                strcpy(dir, text_north_6);
              } else {
                strcpy(dir, text_south_5);
              }
            }
          }
          
          if (strlen(dir) > 0) {
            strncpy(word_buf, text_point_2, 10);
            strncpy(&word_buf[200], dir, 12);
            strncpy(&word_buf[400], item_table[cur_plr->items[staff]].key1, 25);
            num_words = 3;
            point_staff();
            if (cur_plr->item_extra[staff] < 1) {
              cur_plr->item_extra[staff]++;
            }
            monster_acted = 1;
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

/* 0x00416741  monster_tune_pace */
#include "nt_port.h"
#include "messages.h"
typedef long T864_absbtv(void);
#define absbtv (*(T864_absbtv *)dfaAbs)
typedef char* T865_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T865_article_for_word_call *)article_for_word)
typedef void T866_clsbtv(BTVFILE *);
#define clsbtv (*(T866_clsbtv *)dfaClose)
typedef int T867_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T867_daily_demo_and_reset *)count_demo_logon)
typedef void T868_delbtv(void);
#define delbtv (*(T868_delbtv *)dfaDelete)
typedef short T869_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T869_dfa_anp *)dfaAcqNPLock)
typedef void T870_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T870_dfa_gab *)dfaGetAbsLock)
typedef short T871_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T871_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T872_dfa_open(const char *,short,int);
#define dfa_open (*(T872_dfa_open *)dfaOpen)
typedef void T873_dfa_update_v(void *,int);
#define dfa_update_v (*(T873_dfa_update_v *)dfaUpdateV)
typedef int T874_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T874_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T875_spell_table_view[64];
#define spell_table_view ((T875_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T876_empty_utility_text;
#define empty_utility_text ((T876_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T877_decimal_number_format_view;
#define decimal_number_format_view ((T877_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T878_unowned_shop_text;
#define unowned_shop_text ((T878_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T879_item_count_view;
#define item_count_view (*(T879_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T880_current_player_view;
#define current_player_view (*(T880_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T881_item_table_view;
#define item_table_view (*(T881_item_table_view *)((char *)&item_table + 0))
typedef char T882_shop_key_view;
#define shop_key_view ((T882_shop_key_view *)((char *)&shop_buf + 0))
typedef char T883_shop_owner_view;
#define shop_owner_view ((T883_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T884_shop_markup_view;
#define shop_markup_view (*(T884_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T885_shop_markdown_view;
#define shop_markdown_view (*(T885_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T886_default_markup_view;
#define default_markup_view (*(T886_default_markup_view *)((char *)option_val + 16))
typedef int T887_default_markdown_view;
#define default_markdown_view (*(T887_default_markdown_view *)((char *)option_val + 20))
typedef int T888_shop_file_view;
#define shop_file_view (*(T888_shop_file_view *)((char *)&shop_file + 0))
typedef char * T889_getmsg(int);
#define getmsg (*(T889_getmsg *)getMsgBlk)
typedef void T890_insbtv(void *);
#define insbtv (*(T890_insbtv *)dfaInsert)
typedef long T891_item_rating_call(int item, int amount);
#define item_rating_call (*(T891_item_rating_call *)item_rating)
typedef long T892_lrand(void);
#define lrand (*(T892_lrand *)_lrand)
typedef int T893_master_year;
#define master_year (*(T893_master_year *)((char *)year_key + 4))
typedef void *T894_note_file;
#define note_file (*(T894_note_file *)((char *)&linkhd_file + 0))
typedef short T895_qnpbtv(int);
#define qnpbtv (*(T895_qnpbtv *)dfaQueryNP)
typedef short T896_qrybtv(const void *,int,int);
#define qrybtv (*(T896_qrybtv *)dfaQuery)
typedef void T897_setbtv(BTVFILE *);
#define setbtv (*(T897_setbtv *)dfaSetBlk)
typedef int T898_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T898_shop_price_percent_call *)shop_price_percent)
typedef char* T899_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T899_signed_two_digits_call *)signed_two_digits)
typedef char * T900_room_key_text_call(int,int,int);
#define room_key_text_call (*(T900_room_key_text_call *)room_key_text)
typedef void * T901_memset_call(void *,int,unsigned);
#define memset_call (*(T901_memset_call *)memset)
typedef void * T902_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T902_strncpy_call *)strncpy)
typedef int T903_toupper_call(int);
#define toupper_call (*(T903_toupper_call *)toupper)
typedef void * T904_strcpy_call(void *,const void *);
#define strcpy_call (*(T904_strcpy_call *)strcpy)
typedef short T905_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T905_dfa_query_call *)dfaQuery)
typedef void T906_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T906_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T907_dfa_set_block_call(int);
#define dfa_set_block_call (*(T907_dfa_set_block_call *)dfaSetBlk)
typedef int T908_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T908_dfa_absolute_position_call *)dfaAbs)
typedef void T909_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T909_show_console_status_call *)shocst)
typedef short T910_same_as_call(const void *,const void *);
#define same_as_call (*(T910_same_as_call *)sameas)
typedef short T911_same_in_call(const void *,const void *);
#define same_in_call (*(T911_same_in_call *)sameto)
typedef char * T912_format_text_call(const char *,...);
#define format_text_call (*(T912_format_text_call *)spr)
typedef void T913_updbtv(void *);
#define updbtv (*(T913_updbtv *)dfaUpdate)
/*
 * The timer that tunes the monsters' pace (public, kicked again every second
 * by rtkick): while linked_game is not 0 and poll_user is above -1, the pause
 * of the monsters' clock (the word at option_val[36], the ticks the clock
 * monster_clock_timer waits between two monsters) grows by 100 when the clock
 * took more than two monster turns (clock_turns) in the last second and
 * otherwise shrinks by 100, but never below 100; the turn count starts again.
 * Original address: 0x00416741.
 */

void monster_tune_pace(void)
{
  if (linked_game != 0 && poll_user > -1) {
    if (clock_turns > 2) {
      option_val[26] += 100;
    } else {
      option_val[26] -= 100;
      if (option_val[26] < 100) {
        option_val[26] = 100;
      }
    }
    clock_turns = 0;
  }
  rtkick(1, monster_tune_pace);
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

/* 0x00416796  monster_listed_turn */
#include "nt_port.h"
#include "messages.h"
extern char text_text_says_awaiting_your_command_master_text[];
typedef long T914_absbtv(void);
#define absbtv (*(T914_absbtv *)dfaAbs)
typedef char* T915_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T915_article_for_word_call *)article_for_word)
typedef void T916_clsbtv(BTVFILE *);
#define clsbtv (*(T916_clsbtv *)dfaClose)
typedef int T917_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T917_daily_demo_and_reset *)count_demo_logon)
typedef void T918_delbtv(void);
#define delbtv (*(T918_delbtv *)dfaDelete)
typedef short T919_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T919_dfa_anp *)dfaAcqNPLock)
typedef void T920_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T920_dfa_gab *)dfaGetAbsLock)
typedef short T921_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T921_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T922_dfa_open(const char *,short,int);
#define dfa_open (*(T922_dfa_open *)dfaOpen)
typedef void T923_dfa_update_v(void *,int);
#define dfa_update_v (*(T923_dfa_update_v *)dfaUpdateV)
typedef int T924_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T924_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T925_spell_table_view[64];
#define spell_table_view ((T925_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T926_empty_utility_text;
#define empty_utility_text ((T926_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T927_decimal_number_format_view;
#define decimal_number_format_view ((T927_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T928_unowned_shop_text;
#define unowned_shop_text ((T928_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T929_item_count_view;
#define item_count_view (*(T929_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T930_current_player_view;
#define current_player_view (*(T930_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T931_item_table_view;
#define item_table_view (*(T931_item_table_view *)((char *)&item_table + 0))
typedef char T932_shop_key_view;
#define shop_key_view ((T932_shop_key_view *)((char *)&shop_buf + 0))
typedef char T933_shop_owner_view;
#define shop_owner_view ((T933_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T934_shop_markup_view;
#define shop_markup_view (*(T934_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T935_shop_markdown_view;
#define shop_markdown_view (*(T935_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T936_default_markup_view;
#define default_markup_view (*(T936_default_markup_view *)((char *)option_val + 16))
typedef int T937_default_markdown_view;
#define default_markdown_view (*(T937_default_markdown_view *)((char *)option_val + 20))
typedef int T938_shop_file_view;
#define shop_file_view (*(T938_shop_file_view *)((char *)&shop_file + 0))
typedef char * T939_getmsg(int);
#define getmsg (*(T939_getmsg *)getMsgBlk)
typedef void T940_insbtv(void *);
#define insbtv (*(T940_insbtv *)dfaInsert)
typedef long T941_item_rating_call(int item, int amount);
#define item_rating_call (*(T941_item_rating_call *)item_rating)
typedef long T942_lrand(void);
#define lrand (*(T942_lrand *)_lrand)
typedef int T943_master_year;
#define master_year (*(T943_master_year *)((char *)year_key + 4))
typedef void *T944_note_file;
#define note_file (*(T944_note_file *)((char *)&linkhd_file + 0))
typedef short T945_qnpbtv(int);
#define qnpbtv (*(T945_qnpbtv *)dfaQueryNP)
typedef short T946_qrybtv(const void *,int,int);
#define qrybtv (*(T946_qrybtv *)dfaQuery)
typedef void T947_setbtv(BTVFILE *);
#define setbtv (*(T947_setbtv *)dfaSetBlk)
typedef int T948_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T948_shop_price_percent_call *)shop_price_percent)
typedef char* T949_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T949_signed_two_digits_call *)signed_two_digits)
typedef char * T950_room_key_text_call(int,int,int);
#define room_key_text_call (*(T950_room_key_text_call *)room_key_text)
typedef void * T951_memset_call(void *,int,unsigned);
#define memset_call (*(T951_memset_call *)memset)
typedef void * T952_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T952_strncpy_call *)strncpy)
typedef int T953_toupper_call(int);
#define toupper_call (*(T953_toupper_call *)toupper)
typedef void * T954_strcpy_call(void *,const void *);
#define strcpy_call (*(T954_strcpy_call *)strcpy)
typedef short T955_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T955_dfa_query_call *)dfaQuery)
typedef void T956_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T956_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T957_dfa_set_block_call(int);
#define dfa_set_block_call (*(T957_dfa_set_block_call *)dfaSetBlk)
typedef int T958_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T958_dfa_absolute_position_call *)dfaAbs)
typedef void T959_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T959_show_console_status_call *)shocst)
typedef short T960_same_as_call(const void *,const void *);
#define same_as_call (*(T960_same_as_call *)sameas)
typedef short T961_same_in_call(const void *,const void *);
#define same_in_call (*(T961_same_in_call *)sameto)
typedef char * T962_format_text_call(const char *,...);
#define format_text_call (*(T962_format_text_call *)spr)
typedef void T963_updbtv(void *);
#define updbtv (*(T963_updbtv *)dfaUpdate)
/*
 * The monsters on the attack list take their turn (called by the clock
 * monster_clock_timer before its own count): it counts the ticks
 * (attack_wait, a long) and, when they reach the limit (the long at
 * option_val[38]), steps to the next user number of the list at attack_list
 * (attack_index is the place in it, attack_count the length). A number that
 * is no monster user (below nterms or past slot_count) is dropped from the
 * attack list. Otherwise that monster is made the current user and acts as in
 * monster_clock_timer: with a master in the same year it flees, attacks or
 * walks to the master by its strength , and a free monster goes through its
 * habits in turn; a held one says it awaits its master's command.
 * Original address: 0x00416796.
 */
void monster_listed_turn(void)
{
  struct mutpl_rec* master; 
  int u;                    

  
  attack_wait++;
  if (attack_wait < *(long*)&option_val[28]) {
    return;
  }
  
  attack_wait = 0;
  attack_index++;
  if (attack_index > attack_count) {
    attack_index = 0;
  }
  if (attack_count <= 0) {
    return;
  }
  
  u = attack_list[attack_index];
  if (nterms > u || slot_count < u) {
    purge_attack_list(u);
    return;
  }
  
  progress_mark = 27;
  cur_plr = find_user_record(attack_list[attack_index]);
  if (cur_plr->state != 2) {
    return;
  }
  cur_user = attack_list[attack_index];
  monster_acted = 0;
  
  if (cur_plr->opponent > -1) {
    progress_mark = 28;
    master = find_user_record(cur_plr->opponent);
    if (master->year == cur_plr->year) {
      if (cur_plr->summoned == 0) {
        

        if (master->x == cur_plr->x && master->y == cur_plr->y) {
          if (cur_plr->hit_points < 11) {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            if (random(4) == 0) {
              monster_flee_from_user(cur_plr->opponent);
            }
          } else {
            if (random(2) == 0) {
              monster_attack_or_wield();
              monster_acted = 0;
            }
          }
        }
        
        else {
          if (cur_plr->hit_points > 10) {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            monster_acted = 0;
            monster_point_staff();
            if (monster_acted == 0) {
              monster_walk_to_user(cur_plr->opponent);
            }
          } else {
            read_room_by_key(
                room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
            if (random(4) == 0) {
              monster_flee_from_user(cur_plr->opponent);
            }
          }
        }
      }
      
      else {
        if (master->x != cur_plr->x || master->y != cur_plr->y) {
          read_room_by_key(
              room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
          monster_acted = 0;
          monster_point_staff();
          if (monster_acted == 0) {
            monster_walk_to_user(cur_plr->opponent);
          }
        }
      }
    }
  }
  
  if (cur_plr->summoned == 0) {
    monster_heal_itself();
    monster_wear_armour();
    monster_take_off_armour();
    monster_convert_item();
    if (monster_acted == 0) {
      read_room_by_key(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year));
      monster_get_item();
      monster_drop_item();
      monster_cast_spell();
      monster_wander_pick_target();
      monster_show_mood();
    }
  }
  
  else {
    progress_mark = 29;
    prf(text_text_says_awaiting_your_command_master_text, cur_plr,
        find_user_record(cur_plr->opponent));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      cur_user, 0);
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

/* 0x00416B09  monster_escape_master */
#pragma option -r-
#include "nt_port.h"
#include "messages.h"
extern char text_text_i_will_escape_text[];
typedef long T964_absbtv(void);
#define absbtv (*(T964_absbtv *)dfaAbs)
typedef char* T965_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T965_article_for_word_call *)article_for_word)
typedef void T966_clsbtv(BTVFILE *);
#define clsbtv (*(T966_clsbtv *)dfaClose)
typedef int T967_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T967_daily_demo_and_reset *)count_demo_logon)
typedef void T968_delbtv(void);
#define delbtv (*(T968_delbtv *)dfaDelete)
typedef short T969_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T969_dfa_anp *)dfaAcqNPLock)
typedef void T970_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T970_dfa_gab *)dfaGetAbsLock)
typedef short T971_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T971_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T972_dfa_open(const char *,short,int);
#define dfa_open (*(T972_dfa_open *)dfaOpen)
typedef void T973_dfa_update_v(void *,int);
#define dfa_update_v (*(T973_dfa_update_v *)dfaUpdateV)
typedef int T974_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T974_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T975_spell_table_view[64];
#define spell_table_view ((T975_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T976_empty_utility_text;
#define empty_utility_text ((T976_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T977_decimal_number_format_view;
#define decimal_number_format_view ((T977_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T978_unowned_shop_text;
#define unowned_shop_text ((T978_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T979_item_count_view;
#define item_count_view (*(T979_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T980_current_player_view;
#define current_player_view (*(T980_current_player_view *)((char *)&spare_plr + -4))
typedef struct item_rating_view *T981_item_table_view;
#define item_table_view (*(T981_item_table_view *)((char *)&item_table + 0))
typedef char T982_shop_key_view;
#define shop_key_view ((T982_shop_key_view *)((char *)&shop_buf + 0))
typedef char T983_shop_owner_view;
#define shop_owner_view ((T983_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T984_shop_markup_view;
#define shop_markup_view (*(T984_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T985_shop_markdown_view;
#define shop_markdown_view (*(T985_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T986_default_markup_view;
#define default_markup_view (*(T986_default_markup_view *)((char *)option_val + 16))
typedef int T987_default_markdown_view;
#define default_markdown_view (*(T987_default_markdown_view *)((char *)option_val + 20))
typedef int T988_shop_file_view;
#define shop_file_view (*(T988_shop_file_view *)((char *)&shop_file + 0))
typedef char * T989_getmsg(int);
#define getmsg (*(T989_getmsg *)getMsgBlk)
typedef void T990_insbtv(void *);
#define insbtv (*(T990_insbtv *)dfaInsert)
typedef long T991_item_rating_call(int item, int amount);
#define item_rating_call (*(T991_item_rating_call *)item_rating)
typedef long T992_lrand(void);
#define lrand (*(T992_lrand *)_lrand)
typedef int T993_master_year;
#define master_year (*(T993_master_year *)((char *)year_key + 4))
typedef void *T994_note_file;
#define note_file (*(T994_note_file *)((char *)&linkhd_file + 0))
typedef short T995_qnpbtv(int);
#define qnpbtv (*(T995_qnpbtv *)dfaQueryNP)
typedef short T996_qrybtv(const void *,int,int);
#define qrybtv (*(T996_qrybtv *)dfaQuery)
typedef void T997_setbtv(BTVFILE *);
#define setbtv (*(T997_setbtv *)dfaSetBlk)
typedef int T998_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T998_shop_price_percent_call *)shop_price_percent)
typedef char* T999_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T999_signed_two_digits_call *)signed_two_digits)
typedef char * T1000_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1000_room_key_text_call *)room_key_text)
typedef void * T1001_memset_call(void *,int,unsigned);
#define memset_call (*(T1001_memset_call *)memset)
typedef void * T1002_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1002_strncpy_call *)strncpy)
typedef int T1003_toupper_call(int);
#define toupper_call (*(T1003_toupper_call *)toupper)
typedef void * T1004_strcpy_call(void *,const void *);
#define strcpy_call (*(T1004_strcpy_call *)strcpy)
typedef short T1005_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1005_dfa_query_call *)dfaQuery)
typedef void T1006_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1006_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1007_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1007_dfa_set_block_call *)dfaSetBlk)
typedef int T1008_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1008_dfa_absolute_position_call *)dfaAbs)
typedef void T1009_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1009_show_console_status_call *)shocst)
typedef short T1010_same_as_call(const void *,const void *);
#define same_as_call (*(T1010_same_as_call *)sameas)
typedef short T1011_same_in_call(const void *,const void *);
#define same_in_call (*(T1011_same_in_call *)sameto)
typedef char * T1012_format_text_call(const char *,...);
#define format_text_call (*(T1012_format_text_call *)spr)
typedef void T1013_updbtv(void *);
#define updbtv (*(T1013_updbtv *)dfaUpdate)
/*
 * The first monster user (the current user number cur_user is nterms) whose
 * hit points have fallen below the limit at option_val[41] and whose master
 * is a player (a number from 0 to nterms-1) loses its nerve: it cries
 * "<monster>: I will escape, <master>!", monster_portal_defender sends
 * another monster to attack the master, the monster forgets its master ,
 * wanders and may pick a new target (monster_wander_pick_target), and its
 * turn is over.
 * Original address: 0x00416B09.
 */
void monster_escape_master(void)
{
  if (cur_user == nterms && cur_plr->hit_points < option_val[30] &&
      cur_plr->opponent < nterms && cur_plr->opponent > -1) {
    prf(text_text_i_will_escape_text, cur_plr,
        find_user_record(cur_plr->opponent));
    broadcast_to_room(room_key_text(cur_plr->x, cur_plr->y, cur_plr->year), -1,
                      -1, 0);
    monster_portal_defender(cur_plr->opponent);
    cur_plr->opponent = -1;
    monster_acted = 0;
    monster_wander_pick_target();
    monster_acted = 1;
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
#pragma option -r

/* 0x00416BF4  monster_portal_defender */
#include "nt_port.h"
#include "messages.h"
extern char text_text_leave_him_alone_text[];
typedef long T1014_absbtv(void);
#define absbtv (*(T1014_absbtv *)dfaAbs)
typedef char* T1015_article_for_word_call(char* word, int lower);
#define article_for_word_call (*(T1015_article_for_word_call *)article_for_word)
typedef void T1016_clsbtv(BTVFILE *);
#define clsbtv (*(T1016_clsbtv *)dfaClose)
typedef int T1017_daily_demo_and_reset(void);
#define daily_demo_and_reset (*(T1017_daily_demo_and_reset *)count_demo_logon)
typedef void T1018_delbtv(void);
#define delbtv (*(T1018_delbtv *)dfaDelete)
typedef short T1019_dfa_anp(void *,int,int,int);
#define dfa_anp (*(T1019_dfa_anp *)dfaAcqNPLock)
typedef void T1020_dfa_gab(void *,long,int,int);
#define dfa_gab (*(T1020_dfa_gab *)dfaGetAbsLock)
typedef short T1021_dfa_obt(void *,const void *,int,int,int);
#define dfa_obt (*(T1021_dfa_obt *)dfaAcqLock)
typedef BTVFILE * T1022_dfa_open(const char *,short,int);
#define dfa_open (*(T1022_dfa_open *)dfaOpen)
typedef void T1023_dfa_update_v(void *,int);
#define dfa_update_v (*(T1023_dfa_update_v *)dfaUpdateV)
typedef int T1024_find_spell_by_name_call(char* word);
#define find_spell_by_name_call (*(T1024_find_spell_by_name_call *)find_spell_by_name)
typedef unsigned char T1025_spell_table_view[64];
#define spell_table_view ((T1025_spell_table_view *)((char *)spell_tab + 0))
typedef unsigned char T1026_empty_utility_text;
#define empty_utility_text ((T1026_empty_utility_text *)((char *)article_vowels + 5))
typedef unsigned char T1027_decimal_number_format_view;
#define decimal_number_format_view ((T1027_decimal_number_format_view *)((char *)text_number + 0))
typedef unsigned char T1028_unowned_shop_text;
#define unowned_shop_text ((T1028_unowned_shop_text *)((char *)text_village_shop + 0))
typedef int T1029_item_count_view;
#define item_count_view (*(T1029_item_count_view *)((char *)&item_count + 0))
typedef struct player_spell_view *T1030_current_player_view;
#define current_player_view (*(T1030_current_player_view *)((char *)&cur_plr + 0))
typedef struct item_rating_view *T1031_item_table_view;
#define item_table_view (*(T1031_item_table_view *)((char *)&item_table + 0))
typedef char T1032_shop_key_view;
#define shop_key_view ((T1032_shop_key_view *)((char *)&shop_buf + 0))
typedef char T1033_shop_owner_view;
#define shop_owner_view ((T1033_shop_owner_view *)((char *)&shop_buf + 10))
typedef int T1034_shop_markup_view;
#define shop_markup_view (*(T1034_shop_markup_view *)((char *)&shop_buf + 120))
typedef int T1035_shop_markdown_view;
#define shop_markdown_view (*(T1035_shop_markdown_view *)((char *)&shop_buf + 124))
typedef int T1036_default_markup_view;
#define default_markup_view (*(T1036_default_markup_view *)((char *)option_val + 16))
typedef int T1037_default_markdown_view;
#define default_markdown_view (*(T1037_default_markdown_view *)((char *)option_val + 20))
typedef int T1038_shop_file_view;
#define shop_file_view (*(T1038_shop_file_view *)((char *)&shop_file + 0))
typedef char * T1039_getmsg(int);
#define getmsg (*(T1039_getmsg *)getMsgBlk)
typedef void T1040_insbtv(void *);
#define insbtv (*(T1040_insbtv *)dfaInsert)
typedef long T1041_item_rating_call(int item, int amount);
#define item_rating_call (*(T1041_item_rating_call *)item_rating)
typedef long T1042_lrand(void);
#define lrand (*(T1042_lrand *)_lrand)
typedef int T1043_master_year;
#define master_year (*(T1043_master_year *)((char *)year_key + 4))
typedef void *T1044_note_file;
#define note_file (*(T1044_note_file *)((char *)&linkhd_file + 0))
typedef short T1045_qnpbtv(int);
#define qnpbtv (*(T1045_qnpbtv *)dfaQueryNP)
typedef short T1046_qrybtv(const void *,int,int);
#define qrybtv (*(T1046_qrybtv *)dfaQuery)
typedef void T1047_setbtv(BTVFILE *);
#define setbtv (*(T1047_setbtv *)dfaSetBlk)
typedef int T1048_shop_price_percent_call(int which);
#define shop_price_percent_call (*(T1048_shop_price_percent_call *)shop_price_percent)
typedef char* T1049_signed_two_digits_call(       
                               int n);
#define signed_two_digits_call (*(T1049_signed_two_digits_call *)signed_two_digits)
typedef char * T1050_room_key_text_call(int,int,int);
#define room_key_text_call (*(T1050_room_key_text_call *)room_key_text)
typedef void * T1051_memset_call(void *,int,unsigned);
#define memset_call (*(T1051_memset_call *)memset)
typedef void * T1052_strncpy_call(void *,const void *,unsigned);
#define strncpy_call (*(T1052_strncpy_call *)strncpy)
typedef int T1053_toupper_call(int);
#define toupper_call (*(T1053_toupper_call *)toupper)
typedef void * T1054_strcpy_call(void *,const void *);
#define strcpy_call (*(T1054_strcpy_call *)strcpy)
typedef short T1055_dfa_query_call(const void *,int,int);
#define dfa_query_call (*(T1055_dfa_query_call *)dfaQuery)
typedef void T1056_dfa_get_absolute_lock_call(void *,int,int,int);
#define dfa_get_absolute_lock_call (*(T1056_dfa_get_absolute_lock_call *)dfaGetAbsLock)
typedef void T1057_dfa_set_block_call(int);
#define dfa_set_block_call (*(T1057_dfa_set_block_call *)dfaSetBlk)
typedef int T1058_dfa_absolute_position_call(void);
#define dfa_absolute_position_call (*(T1058_dfa_absolute_position_call *)dfaAbs)
typedef void T1059_show_console_status_call(const void *,const void *);
#define show_console_status_call (*(T1059_show_console_status_call *)shocst)
typedef short T1060_same_as_call(const void *,const void *);
#define same_as_call (*(T1060_same_as_call *)sameas)
typedef short T1061_same_in_call(const void *,const void *);
#define same_in_call (*(T1061_same_in_call *)sameto)
typedef char * T1062_format_text_call(const char *,...);
#define format_text_call (*(T1062_format_text_call *)spr)
typedef void T1063_updbtv(void *);
#define updbtv (*(T1063_updbtv *)dfaUpdate)
/*
 * The first monster user in play in the year of the argument's user is sent
 * to the argument's room by a time portal: the room it leaves hears HEWPORT,
 * it is taken off the year's list (remove_from_year_list), put at the
 * argument's position words , listed again in the year
 * (reserve_year_list_slot) and the room it arrives in hears HECPORT. It says
 * "<monster>: Leave him alone, <user>!", takes the argument as its target and
 * is put on the attack list. Only the first one is sent.
 * Original address: 0x00416BF4.
 */
void
monster_portal_defender(          
                        int unum)
{
  int n;               
  struct mutpl_rec* p; 
  int i;               
  int u;               
  int year;            

  year = find_user_record(unum)->year;
  n = find_year_record(year)->count;
  for (i = 0; i < n; i++) {
    u = find_year_record(year)->users[i];
    if (find_user_record(u)->state == 2 && nterms < u) {
      p = find_user_record(u);
      show_red_message(HEWPORT, p);
      broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
      remove_from_year_list(u);
      p->x = find_user_record(unum)->x;
      p->y = find_user_record(unum)->y;
      n = reserve_year_list_slot(year);
      find_year_record(year)->xs[n] = find_user_record(unum)->x;
      find_year_record(year)->ys[n] = find_user_record(unum)->y;
      find_year_record(year)->users[n] = u;
      show_red_message(HECPORT, p);
      broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
      prf(text_text_leave_him_alone_text, p, find_user_record(unum));
      broadcast_to_room(room_key_text(p->x, p->y, p->year), -1, -1, 0);
      p->opponent = unum;
      add_to_attack_list(u);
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

/* The data of the unit, written from the archived image. */
char text_character_character_character_4[8] = "%c%c%c";
char text_text_number_3[] = "%s-%d";
char text_text_says_awaiting_your_command_master_text[] = "%s says: Awaiting your command, Master %s.\r";
char text_get_2[] = "get";
char text_drop_2[] = "drop";
char text_text_13[] = "%s ";
char text_text_s_2[] = "%ss ";
char text_text_14[] = "%s, ";
char text_text_15[] = "%s!\r";
char text_text_text_s_text_text_2[] = "%s %ss: %s, %s!\r";
char text_text_has_anyone_seen_text[] = "%s: Has anyone seen %s?\r";
char text_text_screams_get_away_from_me_text[] = "%s screams: Get away from me, %s!!!\r";
char text_the_text_text_you[] = "The %s %s you!\r";
char text_the_text_text_text[] = "The %s %s %s!\r";
char text_wield_2[] = "wield";
char text_remove[] = "remove";
char text_wear[] = "wear";
char text_convert_3[] = "convert";
char text_skull[] = "skull";
char text_cast[] = "cast";
char text_text_gets_a_confused_look_on_text_face[] = "%s gets a confused look on %s face.\r";
char text_his_4[] = "his";
char text_her_4[] = "her";
char text_looking_around_dumbfounded[] = "looking around dumbfounded.";
char text_sniffing_around[] = "sniffing around.";
char text_grunting[] = "grunting.";
char text_looking_at_you[] = "looking at you.";
char text_gasping_in_amazement[] = "gasping in amazement!";
char text_wondering_what_your_doing[] = "wondering what your doing.";
char text_looking_at_you_stupidly[] = "looking at you stupidly.";
char text_looking_awefully_sad[] = "looking awefully sad.";
char text_looking_very_happy[] = "looking very happy.";
char text_smiling_at_you[] = "smiling at you.";
char text_saying_what[] = "saying: what?";
char text_sitting_down[] = "sitting down.";
char text_crying[] = "crying.";
char text_pleading_with_you[] = "pleading with you.";
char text_begging_you[] = "begging you.";
char text_trying_to_make_friends_with_you[] = "trying to make friends with you.";
char text_looking_away_from_you[] = "looking away from you.";
char text_thinking[] = "thinking.";
char text_making_strange_noises[] = "making strange noises.";
char text_singing_a_strange_song[] = "singing a strange song.";
char text_laughing[] = "laughing.";
char text_text_is_text[] = "%s is %s\r";
char text_text_laughs_you_can_t_fool_me[] = "%s laughs: You can't fool me!!\r";
char text_conv[] = "CONV";
char text_east_5[] = "east";
char text_west_5[] = "west";
char text_north_6[] = "north";
char text_south_5[] = "south";
char text_point_2[] = "point";
char text_text_i_will_escape_text[] = "%s: I will escape, %s!\r";
char text_text_leave_him_alone_text[29] = "%s: Leave him alone, %s!\n";
