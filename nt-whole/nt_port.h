#ifndef NT_PORT_H
#define NT_PORT_H
#define NULL 0
#define STATIC
#define EXPORT
#define setmem(p,n,c) memset(p,c,n)
typedef void FILE;
typedef void BTVFILE;
#define MNMSIZ 28
struct module {
  /* +0x00 */ char descrp[28];
  /* +0x1C */ void *callbacks[10];
};
extern struct module mutants_module;
extern long option_min,option_max;
extern int class_option[10][5];
extern char index_line[80];
char *gmdnam(const char *);
int register_module(struct module *);
long time(long *); void srand(unsigned);
FILE *opnmsg(const char *);
int numopt(int,int,int); long lngopt(int,long,long); short ynopt(int); char *stgopt(int);
void *alcmem(unsigned); void *alczer(unsigned); void galfree(void *);
char *getmsg(int); short qnpbtv(int);
FILE *fopen(const char *,const char *); char *fgets(char *,int,FILE *); int fclose(FILE *);
extern int __import kilipg;
struct user *usroff(int);
void dfa_update_v(void *,int);
char *strchr(const char *,int);
char *strstr(const char *,const char *);
void curusr(int); void dedcrd(long,int);
BTVFILE *dfa_open(const char *,short,int);
extern char stripped_line_buffer[],text_text_text_11[];
#define nt_va_arg(ap) (*(int *)(((ap)+=4)-4))


#ifndef MUTANTS_H
#define MUTANTS_H
 

#ifndef MUTRECS_H
#define MUTRECS_H
struct mutr_rec {
  /* +0x00 */ char key0[10];
  /* +0x0A */ unsigned short key1;
  /* +0x0C */ unsigned short key2;
  /* +0x0E */ short exits[5];
  /* +0x18 */ short sale_state;
  /* +0x1A */ short maint_center;
  /* +0x1C */ short darkness;
  /* +0x1E */ short items[6];
  /* +0x2A */ short item_extra[6];
  /* +0x36 */ char portal_key[10];
  /* +0x40 */ char allowed_name[30];
  /* +0x5E */ char street[50];
};
struct muts_rec {
  /* +0x00 */ char key0[10];
  /* +0x0A */ char key1[30];
  /* +0x28 */ short items[20];
  /* +0x50 */ short item_extra[20];
  /* +0x78 */ long markup;
  /* +0x7C */ long markdown;
  /* +0x80 */ long safe_riblets;
  /* +0x84 */ long tax_rate;
  /* +0x88 */ long sale_price;
  /* +0x8C */ long security_ions;
};
struct muti_rec {
  /* +0x00 */ unsigned long key0;
  /* +0x04 */ char key1[20];
  /* +0x18 */ short dam_pro;
  /* +0x1A */ short special_power;
  /* +0x1C */ short item_type;
  /* +0x1E */ short statistic;
  /* +0x20 */ long value;
  /* +0x24 */ long repair_cost;
  /* +0x28 */ short weight;
};
struct mutm_rec {
  /* +0x00 */ unsigned long key0;
  /* +0x04 */ char key1[20];
  /* +0x18 */ char talk_verb[20];
  /* +0x2C */ char battle_phrase[30];
  /* +0x4A */ short carried[4];
  /* +0x52 */ short level;
  /* +0x54 */ char attack_phrase[30];
  /* +0x72 */ short attack_damage;
  /* +0x74 */ short attack_chance;
  /* +0x76 */ short spell;
  /* +0x78 */ short item_bonus;
  /* +0x7A */ short births;
};
#endif 

struct mutpl_rec {
  /* +0x00 */ char key0[30];
  /* +0x1E */ short class_num;
  /* +0x20 */ short x;
  /* +0x22 */ short y;
  /* +0x24 */ short year;
  /* +0x26 */ short hit_points;
  /* +0x28 */ short max_hit_points;
  /* +0x2A */ short level;
  /* +0x2C */ unsigned long experience;
  /* +0x30 */ short intelligence;
  /* +0x32 */ short strength;
  /* +0x34 */ short wisdom;
  /* +0x36 */ short charisma;
  /* +0x38 */ short constitution;
  /* +0x3A */ short dexterity;
  /* +0x3C */ short items[10];
  /* +0x50 */ short item_extra[10];
  /* +0x64 */ short known_spells[20];
  /* +0x8C */ short armour_item;
  /* +0x8E */ short armour_condition;
  /* +0x90 */ long riblets;
  /* +0x94 */ long ions;
  /* +0x98 */ short dead_nights;
  /* +0x9A */ short poison;
  /* +0x9C */ char persistent_record_tail[44];
  /* +0xC8 */ int sex;
  /* +0xCC */ int exhaustion;
  /* +0xD0 */ int load;
  /* +0xD4 */ int spell_time;
  /* +0xD8 */ int spell_memorized;
  /* +0xDC */ int memorize_time;
  /* +0xE0 */ int summoned;
  /* +0xE4 */ int state;
  /* +0xE8 */ int fight_time;
  /* +0xEC */ int screen_step;
  /* +0xF0 */ int opponent;
  /* +0xF4 */ int link_step;
  /* +0xF8 */ unsigned long option_bits;
  /* +0xFC */ long link_position;
  /* +0x100 */ char last_args[3][20];
  /* +0x13C */ int last_argc;
  /* +0x140 */ char sum_answer[10];
  /* +0x14A */ char sum_text[40];
  /* +0x174 */ int sum_wrong;
  /* +0x178 */ int just_arrived;
};
struct mutyear_rec {
  /* +0x00 */ int xs[200];
  /* +0x320 */ int ys[200];
  /* +0x640 */ int users[200];
  /* +0x960 */ int count;
};
struct mutlo_rec {
  /* +0x00 */ char key0[30];
  /* +0x1E */ char note[100];
  /* +0x84 */ long amount;
  /* +0x88 */ char note_record_tail[16];
};
struct muthi_rec {
  /* +0x00 */ char key0[30];
  /* +0x20 */ unsigned long key1;
  /* +0x24 */ long net_worth;
  /* +0x28 */ int disqualified;
  /* +0x2C */ char link_code[6];
  /* +0x32 */ char high_score_record_tail[4];
};
struct lnkhd_rec {
  /* +0x00 */ char key0[4];
  /* +0x04 */ unsigned long key1;
  /* +0x08 */ char link_code[6];
  /* +0x0E */ char description[57];
  /* +0x48 */ int description_tail_first;
  /* +0x4C */ int description_tail_second;
  /* +0x50 */ int description_tail_third;
  /* +0x54 */ int description_tail_fourth;
  /* +0x58 */ long date_num;
  /* +0x5C */ long time_num;
  /* +0x60 */ char link_header_end_byte;
  /* +0x64 */ int link_header_end_word;
};
struct mutdemo_rec {
  /* +0x00 */ char demo_record_prefix[30];
  /* +0x1E */ char key1[25];
  /* +0x38 */ int demo_days;
  /* +0x3C */ int autodial_flag;
};
struct lnkus_rec {
  /* +0x00 */ char key0[40];
  /* +0x28 */ unsigned long key1;
  /* +0x2C */ long net_worth;
  /* +0x30 */ long date_num;
  /* +0x34 */ long time_num;
  /* +0x38 */ char link_user_record_tail[4];
};
struct mutcmd_sysop {
  /* +0x00 */ int key_option;
  /* +0x04 */ char name[10];
  /* +0x10 */ void (*routine)();
  /* +0x14 */ int help_msg;
};
struct mutcmd_user {
  /* +0x00 */ char name[20];
  /* +0x14 */ void (*routine)();
  /* +0x18 */ int needs_key;
  /* +0x1C */ int player_only;
  /* +0x20 */ int help_msg;
};
struct mutcmd_spell {
  /* +0x00 */ char name[30];
  /* +0x20 */ int memorize_time;
  /* +0x24 */ int words_needed;
  /* +0x28 */ void (*routine1)();
  /* +0x2C */ void (*routine2)();
  /* +0x30 */ long cast_cost;
  /* +0x34 */ long upkeep;
  /* +0x38 */ int item_needed;
  /* +0x3C */ int help_msg;
};
struct mutclass {
  /* +0x00 */ char title[26];
  /* +0x1C */ int strength;
  /* +0x20 */ int intelligence;
  /* +0x24 */ int wisdom;
  /* +0x28 */ int dexterity;
  /* +0x2C */ int constitution;
  /* +0x30 */ int charisma;
  /* +0x34 */ int hit_points;
  /* +0x38 */ int heal_cost;
  /* +0x3C */ int ion_use;
  /* +0x40 */ int steal_level;
  /* +0x44 */ int level_kill_exempt;
  /* +0x48 */ long resurrect_cost;
};
struct mutlevel {
  /* +0x00 */ long points_needed[10];
  /* +0x28 */ int gain[8][10];
};
struct mutmap_row {
  /* +0x00 */ int *xs;
  /* +0x04 */ int *ys;
  /* +0x08 */ int count;
};

extern int clock_turns;
extern int dir_dx[4];
extern int dir_dy[4];
extern int dir_dyear[4];
extern char version_text[6];
extern char* dir_names[4];
extern struct mutcmd_sysop sysop_tab[16];
extern struct mutcmd_user cmd_tab[82];
extern struct mutclass class_tab[5];
extern struct mutlevel level_tab[5];
extern struct mutcmd_spell spell_tab[22];
extern char* data_dir;
extern int start_done;
extern int progress_mark;
extern long attack_wait;
extern int attack_index;
extern int hatch_slice;
extern int master_y;
extern int master_x;
extern int master_year;
extern int year_key[2];
extern int first_room_key[100];
extern char** year_blocks;
extern int year_block_size;
extern char** player_blocks;
extern int player_block_size;
extern int linked_game;
extern FILE* msg_file;
extern BTVFILE* linkus_file;
extern BTVFILE* linkhd_file;
extern BTVFILE* item_file;
extern BTVFILE* monster_file;
extern BTVFILE* high_file;
extern BTVFILE* note_file;
extern BTVFILE* shop_file;
extern BTVFILE* room_file;
extern BTVFILE* player_file;
extern int* bait_list;
extern int regen_items[201];
extern int option_val[44];
extern struct muthi_rec hi_buf;
extern struct mutlo_rec lo_buf;
extern struct muts_rec shop_buf;
extern struct mutm_rec* monster_table;
extern struct muti_rec* item_table;
extern struct mutr_rec room_buf;
typedef char MUTGRID[10][10]; 
extern MUTGRID* map_grids;
extern struct mutpl_rec spare_plr;
extern struct mutpl_rec* cur_plr;
extern char welcome_text[60];
extern char msg_text[255];
extern char word_buf[4000];
extern int reg_state;
extern int module_num;
extern int clock_wait;
extern int poll_user;
extern int item_count;
extern int monster_count;
extern int look_ahead;
extern int spell_count;
extern int sysop_cmd_count;
extern int cmd_count;
extern int cmd_help_msg;
extern int mutdata_v2bd9;
extern int monster_acted;
extern int clock_monster;
extern int slot_count;
extern int line_count;
extern int num_words;
extern int cur_user;
extern struct mutmap_row map_rows[80];
extern struct mutdemo_rec demo_rec;
extern int attack_count;
extern int* attack_list;

extern int rip_on_for_user[256];
void init__mutants(void);                 
int find_command_by_name(char* word);            
void main_menu_choice(void);                     
void resetrip_command(void);                     
void rip_command(void);                          
BTVFILE* open_game_file(char* name, int reclen); 
void start_mutantlink(void);      
int daily_demo_and_reset(void);   
void mutants_status_input(void);  
void modem_result_input(void);    
void empty_input_state(void);     
int mutantlink_dial_menu(void);   
void show_link_menu(void);        
void show_newest_link_user(void); 
void move_player(void);          
void show_map(void);             
void quit_game(void);            
void look_around(void);          
void scan_place_occupants(void); 
void show_status_screen(void);   
void list_inventory(void);       
void list_room_items(void);      
void drop_item(void);            
void get_item(void);             
void throw_item(void);           
void start_combat(void);         
void attack_target(void);        
void give_gold(void);            
void wield_item(void);           
void list_known_spells(void);    
void wear_armour(void);          
void remove_armour(void);        
void sell_item(void);            
void appraise_item(void);        
void fix_item(void);             
void buy_item(void);             
void report_store(void);         
void stock_store(void);          
void unstock_item(void);         
void set_markup_rate(void);      
void set_markdown_rate(void);    
void withdraw_takings(void);     
void deposit_takings(void);      
void bury_character(void);       
void speak_to_room(void);        
void resurrect_character(void);  
void open_door(void);            
void close_door(void);           
void lock_door(void);            
void unlock_door(void);          
void convert_item(void);         
void post_shop_sign(void);       
void heal_spell(void);           
void end_spell(void);            
void drink_potion(void);         
void time_travel(void);          
void steal_item_or_cash(void);   
void telepath_message(void);     
void secure_shop_ions(void);     
void unsecure_shop_ions(void);   
void list_own_stores(void);      
void show_high_scores(void);     
void show_help(void);            
void toggle_blurbs(void);        
void toggle_deaf(void);          
void show_score(void);           
void cure_poison(void);          
void scan_year_slots(void);      
void sys_command(void); 
void sys_sale(void);    
void sys_report(void);  
void sys_kill(void);    
void sys_barr(void);    
void sys_spell(void);   
void sys_trade(void);   
void sys_maint(void);   
void sys_dark(void);    
void sys_item(void);    
void sys_walk(void);    
void sys_reset(void);   
void sys_edit(void);    
void sys_desc(void);    
void sys_renew(void);   
void sys_gate(void);    
void sys_boost(void);   
char* article_for_word_call(char* word, int lower);              
char* room_key_text(int x, int y, int z);                   
char* ing_form_of_word(char* word);                         
long item_price(int amount, int item);                      
int shop_price_percent_call(int which);                          
void list_account_players(void);                            
long item_rating_call(int item, int amount);                     
void show_red_message(int,...);                                    
void send_game_message(int,...);                                   
void reply_what(void);                                      
int read_room_by_key(char* key);                            
void save_room_record(void);                                
void init_user_map_grid(void);                              
int find_spell_by_name_call(char* word);                         
int find_player_here(char* word);                           
int find_held_item(char* word, int wordno);                 
int find_room_item(char* word, int wordno);                 
void hit_with_weapon(int attacker, int defender, int slot); 
void special_attack_hit(int attacker, int target, int base, int bonus);
void flush_starred_output(int unum);                                
void broadcast_to_room(char* key, int user1, int user2, int sound); 
void user_status_timer(void);                                       
void ion_upkeep_timer(void);                                        
void item_restock_timer(void);                                      
void monster_bait_timer(void);                                      
int armour_rating_of_user(int unum);                                
void show_memorized_spell(void);                                    
void drop_items_on_death(int unum);                                 
int direction_from_word(char* word);                                
void tell_player_or_store(char* name, char* text, long amount);     
void deliver_stored_notes(void);                                    
int random_below(int n);                                            
int roll_attack_figure(int unum, int slot);                         
void create_account_characters(void);                               
void build_new_character(int cls);                                  
void announce_light_lit(void);                                      
int place_is_dark(int dark);                                        
void open_exits_to_new_place(int x, int y, int z);                  
void start_player_session(void);                                    
void save_player_record(void);                                      
void put_room_up_for_sale(char* key);                               
void punish_battle_exit(void);                                      
void send_telepathic_blurb(char* blurb);                            
void slide_map_grid(int row_step, int col_step);                    
int player_far_from_origin(int far_flag);                           
struct mutyear_rec* find_year_record(int year);                     
struct mutpl_rec* find_user_record(int unum);                       
void credit_playing_users(void);                                    
void respawn_monster_as_egg(int unum);                              
void monster_hatch_timer(void);                                     
int reserve_year_list_slot(int year);                               
void remove_from_year_list(int unum);                               
void add_to_attack_list(int unum);                                  
void purge_attack_list(int target);                                 
void challenge_timer(void);                                         
void check_sum_answer(void);                                        
void memorize_spell(void);          
void cast_spell(void);              
void spell_enchantment(void);       
void spell_light(void);             
void spell_dispell_magic(void);     
void spell_darkness(void);          
void spell_invisibility(void);      
void spell_wall_of_ice(void);       
void spell_ion_force_field(void);   
void spell_write(void);             
void spell_clone(void);             
void spell_summon_creature(void);   
void spell_command_creature(void);  
void spell_area_lock(void);         
void spell_magical_dexterity(void); 
void spell_hercules_strength(void); 
void spell_lightning_bolt(void);    
void spell_meteor_swarm(void);      
void spell_search(void);            
void spell_find(void);              
void spell_hide(void);              
void spell_poison_bolt(void);       
void end_memorized_spell(void);     
void end_spell_light(void);         
void end_spell_invisibility(void);  
void end_spell_dexterity(void);     
void end_spell_strength(void);      
void end_spell_hide(void);          
void read_scroll(void);             
void spell_cure_poison(void);       
void spell_pick_lock(void);         
void hatch_monster(char* code, int unum); 
void run_user_monsters(int unum);         
void monster_clock_timer(void);           
void monster_flee_from_user(int unum);    
void monster_freed_confused(int unum);    
void monster_tune_pace(void);             
void point_staff(void); 
int rip_is_on(void);                                              
void turn_rip_off(void);                                          
void init_rip(void);                                              
void send_rip_reset_windows(void);                                
void send_rip_text_window(int x0, int y0, int x1, int y1, int n); 
void send_rip_kill_fields(void);                                  
void send_rip_button(int x0, int y0, int x1, int y1, char* label,
                     char* command);
void send_rip_button_style(int style, int pos);              
void send_rip_bar(int x0, int y0, int x1, int y1);           
void send_rip_move(int x, int y);                            
void send_rip_text(char* text);                              
void send_rip_font_style(int font, int direction, int size); 
void send_rip_color(int color);                              
void add_menu_button(char* text);                            
void clear_menu_buttons(void);                               
void blank_menu_buttons(void);                               
void send_rip_query(char* text);                             
void set_command_table_sizes(void); 
#endif


void *__memcpy__(void *,const void *,unsigned);
void *memset(void *,int,unsigned);
char *strcpy(char *,const void *);
char *strcat(char *,const void *);
char *strncpy(char *,const void *,unsigned);
char *strncat(char *,const void *,unsigned);
unsigned strlen(const void *);
int tolower(int); int toupper(int);
int sprintf(char *,const char *,...);
char *spr(const char *,...);
long lrand(void); long atol(const char *);
short sameas(const void *,const void *); short sameto(const void *,const void *);
void setbtv(BTVFILE *); short qrybtv(const void *,int,int); long absbtv(void);
void dfa_gab(void *,long,int,int); short dfa_anp(void *,int,int,int);
short dfa_obt(void *,const void *,int,int,int);
#define gabbtv(r,p,k) dfa_gab(r,p,k,0)
#define anpbtv(r,o) dfa_anp(r,1,o,0)
#define obtbtv(r,k,n,o) dfa_obt(r,k,n,o,0)
void clsbtv(BTVFILE *); void clsmsg(FILE *);
void updbtv(void *); void insbtv(void *); void delbtv(void);
void stzcpy(void *,const void *,int);
void setmbk(FILE *); void prf(const char *,...); void prfmsg(int,...);
void outprf(int); void clrprf(void); void btuxmt(int,const void *);
void catastro(const char *,...); void rtkick(int,void (*)(void));
struct usracc {
  /* +0x00 */ char userid[30];
  /* +0x1E */ char reserved1[183];
  /* +0xD5 */ char sex;
  /* +0xD6 */ char reserved2[66];
  /* +0x118 */ long creds;
};
struct usracc *uacoff(int); void stop_polling(int); void begin_polling(int,void (*)(void));
extern int __import usrnum; extern int __import nterms;
extern char * __import margv[]; extern int __import margc;
struct user {
  /* +0x00 */ char prefix[16];
  /* +0x10 */ int usrcls;
  /* +0x14 */ int *keys;
  /* +0x18 */ int state;
  /* +0x1C */ int substt;
  /* +0x20 */ int lofstt;
  /* +0x24 */ int usetmr;
  /* +0x28 */ int minut4;
  /* +0x2C */ int countr;
  /* +0x30 */ int pfnacc;
  /* +0x34 */ unsigned long flags;
  /* +0x38 */ unsigned short baud;
  /* +0x3A */ short crdrat;
  /* +0x3C */ int nazapc;
  /* +0x40 */ int linlim;
  /* +0x44 */ void *cltptr;
  /* +0x48 */ void (*polrou)();
  /* +0x4C */ char lcstat;
};
extern struct user * __import user;
extern struct user * __import usrptr;
extern char __import input[];
extern int __import bturno;
extern char inv_text[255],items_text[255],sysop_list[512];
extern int inv_counts[1000],room_item_counts[1000];
#define random(n) ((n) ? lrand() % (n) : 0)
#define rand() lrand()
#define abs(x) __abs__(x)
int __abs__(int);
void shocst(const char *,const char *);
extern int rip_codes_made,next_button_slot,button_slot_x[10],button_slot_y[10];
extern char rip_codes[1300][3];
extern char article_text[4],signed_text[4],room_key_buf[10],ing_text[255];

int find_command_by_name(            
                         char* word);
void EXPORT init__mutants(void);
int mutants_logon(void);
void mutants_hangup(void);
void mutants_midnight_cleanup(void);
void
mutants_delete_account(              
                       char* userid);
void mutants_shutdown(void);
int mutants_input(void);
void main_menu_choice(void);
void show_information_text(void);
void run_game_command(void);
void draw_rip_main_menu(void);
void resetrip_command(void);
void echo_repeat_command(void);
void draw_rip_character_menu(void);
void rip_command(void);
BTVFILE* open_game_file(            
                        char* name, 
                        int reclen);
void set_command_table_sizes(void);
void move_player(void);
void show_map(void);
void quit_game(void);
void look_around(void);
void describe_place(void);
void scan_place_occupants(void);
void show_status_screen(void);
void list_inventory(void);
void list_room_items(void);
void drop_item(void);
void get_item(void);
void throw_item(void);
void start_combat(void);
void attack_target(void);
void give_gold(void);
void wield_item(void);
void list_known_spells(void);
void wear_armour(void);
void remove_armour(void);
void sell_item(void);
void appraise_item(void);
void fix_cost_quote(void);
void fix_item(void);
void buy_item(void);
void report_store(void);
void stock_store(void);
void unstock_item(void);
void set_markup_rate(void);
void set_markdown_rate(void);
void withdraw_takings(void);
void deposit_takings(void);
void bury_character(void);
void speak_to_room(void);
void resurrect_character(void);
void open_door(void);
void close_door(void);
void lock_door(void);
void unlock_door(void);
void convert_item(void);
void post_shop_sign(void);
void heal_spell(void);
void end_spell(void);
void drink_potion(void);
void time_travel(void);
void steal_item_or_cash(void);
void telepath_message(void);
void secure_shop_ions(void);
void unsecure_shop_ions(void);
void list_own_stores(void);
void show_high_scores(void);
void show_help(void);
void toggle_blurbs(void);
void toggle_deaf(void);
void show_score(void);
int buy_credits(void);
int buy_ions(void);
void cure_poison(void);
void scan_year_slots(void);
long shop_sell_price(
                            int amount, 
                            int item);
void point_staff(void);
void staff_make_room(         
                            int dir);
void memorize_spell(void);
void cast_spell(void);
void spell_enchantment(void);
void spell_light(void);
void spell_dispell_magic(void);
void spell_darkness(void);
void spell_invisibility(void);
void spell_wall_of_ice(void);
void spell_ion_force_field(void);
void spell_write(void);
void spell_clone(void);
void spell_summon_creature(void);
void spell_command_creature(void);
void spell_area_lock(void);
void spell_magical_dexterity(void);
void spell_hercules_strength(void);
void spell_lightning_bolt(void);
void spell_meteor_swarm(void);
void spell_search(void);
void spell_find(void);
void spell_hide(void);
void spell_poison_bolt(void);
void end_memorized_spell(void);
void end_spell_light(void);
void end_spell_invisibility(void);
void end_spell_dexterity(void);
void end_spell_strength(void);
void end_spell_hide(void);
void read_scroll(void);
void spell_cure_poison(void);
void spell_pick_lock(void);
void hatch_monster(            
                   char* code, 
                   int unum);
void run_user_monsters(          
                       int unum);
void monster_clock_timer(void);
void monster_get_item(void);
void monster_drop_item(void);
void monster_wander_pick_target(
    void);
void monster_walk_to_user(
                                 int unum);
void monster_flee_from_user(          
                            int unum);
void monster_attack_or_wield(void);
void monster_take_off_armour(void);
void monster_wear_armour(void);
void monster_convert_item(void);
void monster_cast_spell(void);
void monster_freed_confused(          
                            int unum);
void monster_heal_itself(void);
void monster_show_mood(void);
void monster_point_staff(void);
void monster_tune_pace(void);
void monster_listed_turn(void);
void monster_escape_master(void);
void
monster_portal_defender(          
                        int unum);
void send_rip_line(            
                          char* text);
int rip_is_on(void);
void turn_rip_off(void);
void init_rip(void);
void send_rip_reset_windows(void);
void send_rip_text_window(        
                          int x0, 
                          int y0, 
                          int x1, 
                          int y1, 
                          int n);
void send_rip_viewport(        
                              int x0, 
                              int y0, 
                              int x1, 
                              int y1);
void send_rip_kill_fields(void);
void send_rip_button(               
                     int x0,        
                     int y0,        
                     int x1,        
                     int y1,        
                     char* label,   
                     char* command);
void send_rip_button_style(           
                           int style, 
                           int pos);
void send_rip_rectangle(
                               int x0, 
                               int y0, 
                               int x1, 
                               int y1);
void send_rip_bar(        
                  int x0, 
                  int y0, 
                  int x1, 
                  int y1);
void send_rip_move(       
                   int x, 
                   int y);
void send_rip_text(            
                   char* text);
void send_rip_font_style(          
                         int font, 
                         int direction, 
                         int size);
void send_rip_color(           
                    int color);
void add_menu_button(            
                     char* text);
void clear_menu_buttons(void);
void blank_menu_buttons(void);
void send_rip_query(            
                    char* text);
void sys_command(void);
int list_sysop_commands(void);
void sys_sale(void);
void sys_report(void);
void sys_kill(void);
void sys_barr(void);
void sys_spell(void);
void sys_trade(void);
void sys_maint(void);
void sys_dark(void);
void sys_item(void);
void sys_portal(void);
void sys_walk(void);
void sys_reset(void);
void sys_edit(void);
void sys_desc(void);
void sys_renew(void);
void sys_gate(void);
void sys_boost(void);
char* article_for_word_call(            
                       char* word, 
                       int lower);
char* signed_two_digits_call(       
                               int n);
char* room_key_text(       
                    int x, 
                    int y, 
                    int z);
char* ing_form_of_word(            
                       char* word);
long item_price(            
                int amount, 
                int item);
int shop_price_percent_call(           
                       int which);
void list_account_players(void);
long item_rating_call(            
                 int item,   
                 int amount);
void reply_what(void);
int read_room_by_key(           
                     char* key);
void save_room_record(void);
void init_user_map_grid(void);
int find_spell_by_name_call(            
                       char* word);
int find_player_here(            
                     char* word);
int find_held_item(            
                   char* word, 
                   int wordno);
int find_room_item(            
                   char* word, 
                   int wordno);
void hit_with_weapon(              
                     int attacker, 
                     int defender, 
                     int slot);
void special_attack_hit(              
                        int attacker, 
                        int target,   
                        int base,     
                        int bonus);
void process_death(
                          int victim_user, 
                          int killer);
void raise_level(          
                        int unum);
void flush_starred_output(          
                          int unum);
void broadcast_to_room(           
                       char* key, 
                       int user1, 
                       int user2, 
                       int sound);
void announce_noise(           
                           char* key, 
                           int kind);
void user_status_timer(void);
void ion_upkeep_timer(void);
void item_restock_timer(void);
void monster_bait_timer(void);
int armour_rating_of_user(          
                          int unum);
void show_memorized_spell(void);
void drop_items_on_death(          
                         int unum);
int direction_from_word(            
                        char* word);
void tell_player_or_store(            
                          char* name, 
                          char* text, 
                          long amount);
void deliver_stored_notes(void);
int random_below(       
                 int n);
int roll_attack_figure(          
                       int unum, 
                       int slot);
void create_account_characters(void);
void build_new_character(         
                         int cls);
int light_lit_at_place(
                              int found);
void announce_light_lit(void);
int place_is_dark(          
                  int dark);
void open_exits_to_new_place(       
                             int x, 
                             int y, 
                             int z);
void start_player_session(void);
void save_player_record(void);
void put_room_up_for_sale(           
                          char* key);
void reset_dead_player(
                              int unum);
void punish_battle_exit(void);
void send_telepathic_blurb(
                           char* blurb);
void slide_map_grid(              
                    int row_step, 
                    int col_step);
int player_far_from_origin(
                           int far_flag);
struct mutyear_rec* find_year_record(
                                     int year);
struct mutpl_rec* find_user_record(
                                   int unum);
void credit_playing_users(void);
void respawn_monster_as_egg(          
                            int unum);
void monster_hatch_timer(void);
int reserve_year_list_slot(          
                           int year);
void remove_from_year_list(          
                           int unum);
void add_to_attack_list(          
                        int unum);
void remove_from_attack_list(
                                    int unum);
void remove_user_from_lists(
                                   int unum);
void purge_attack_list(            
                       int target);
void challenge_timer(void);
void start_sum_challenge(
                                int unum);
void check_sum_answer(void);
void show_sum_question(int unum);
#endif
