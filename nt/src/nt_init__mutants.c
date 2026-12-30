#include "nt_port.h"
#include "messages.h"
extern char str_0041b440[];
extern char str_0041b44b[];
extern char str_0041b457[];
extern char str_0041b463[];
extern char str_0041b46f[];
extern char str_0041b47c[];
extern char str_0041b489[];
extern char str_0041b496[];
extern char str_0041b4a2[];
extern char str_0041b4ae[];
extern char str_0041b4c2[];
extern char str_0041b4e3[];
extern char str_0041b4f4[];
extern char str_0041b51d[];
extern char str_0041b520[];
extern char str_0041b540[];
extern short g_41e220[];
extern char g_4204a0[], str_0041b512[], str_0041b548[], str_0041b555[];
void set_command_table_sizes(void);
void registration_status(char *,int,int,int,int,char *,char *);
/* Pin the layout used by the grouped byte offsets below. */
typedef char nt_level_stride_check[sizeof(struct mutlevel) == 360 ? 1 : -1];
typedef char nt_level_rows_check[
    sizeof(level_tab[0].points_needed) == 40 &&
    sizeof(level_tab[0].gain[0]) == 40 ? 1 : -1];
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

  (void)&fp; (void)&work;
  progress_mark = -1;
  stzcpy(mutants_module.descrp, gmdnam(str_0041b440), 25);
  module_num = register_module(&mutants_module); 
  srand((unsigned)time(NULL));
  set_command_table_sizes();
  msg_file = opnmsg(str_0041b44b);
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

  
  room_file = open_game_file(str_0041b457, 150);
  shop_file = open_game_file(str_0041b463, 144);
  player_file = open_game_file(str_0041b46f, 380);
  note_file = open_game_file(str_0041b47c, 136);
  high_file = open_game_file(str_0041b489, 48);
  item_file = open_game_file(str_0041b496, 44);
  monster_file = open_game_file(str_0041b4a2, 124);

  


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
    g_41e220[0] = n;
    g_41e220[1] = 9999;
    if (qrybtv(g_41e220, 3, 60)) { gabbtv(&room_buf, absbtv(), 3); }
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
    catastro(str_0041b4ae);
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
    catastro(str_0041b4c2);
  }

  
  setbtv(item_file);
  if (qrybtv(NULL, 0, 63)) {
    gabbtv(&item, absbtv(), 0);
  } else {
    catastro(str_0041b4e3);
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
    catastro(str_0041b4f4);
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

  
  if ((fp = fopen(str_0041b512, str_0041b51d)) == NULL) {
    catastro(str_0041b520);
    return;
  }
  done = 0;
  for (n = 0; n < 80; n++) {
    map_rows[n].xs = alcmem(600);
    map_rows[n].ys = alcmem(600);
    map_rows[n].count = 0;
    for (;;) {
      if (fgets(g_4204a0, 80, fp) == NULL) {
        done = 1;
        break;
      }
      

      work = (int)atol(
          spr(str_0041b540, g_4204a0[6], g_4204a0[7], g_4204a0[8]));
      if (work != n) {
        break;
      }
      map_rows[n].xs[map_rows[n].count] =
          (int)atol(spr(str_0041b540, g_4204a0[0], g_4204a0[1], g_4204a0[2]));
      map_rows[n].ys[map_rows[n].count] =
          (int)atol(spr(str_0041b540, g_4204a0[3], g_4204a0[4], g_4204a0[5]));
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
  registration_status(str_0041b548,5,4,5,14059,str_0041b555,stgopt(1));
}
