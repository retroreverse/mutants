#include "nt_port.h"
#include "messages.h"
extern char str_0041b067[];
extern char str_00419e8d[];
extern char str_0041b075[];
extern char str_00419ea6[];
extern char str_00418208[];
extern char str_00419e8a[];
extern char str_0041a7ae[];
extern char str_00419e95[];
extern char str_004183b8[];
extern char str_0041b086[];
extern char str_00418664[];
extern char str_0041b08e[];
extern char str_0041b095[];
extern char str_0041b09e[];
extern char str_0041ac61[];
extern char str_0041b0a4[];
extern char str_0041b0ba[];
extern char str_0041b0d3[];
extern char str_0041b0ec[];
extern char str_0041b105[];
extern char str_0041b11e[];
extern char str_0041b137[];
extern char str_0041b150[];
extern char str_0041b169[];
extern char str_0041802a[];
extern char str_0041b1ad[];
extern char str_0041b1b8[];
extern char str_00419f08[];
extern char str_0041b1bf[];
extern char str_00419ff3[];
extern char str_00418194[];
extern char str_0041b1ca[];
extern char str_0041b1d3[];
extern char str_0041b1f3[];
extern char g_41a648[];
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
    prf((g_41a648 + 2591), (g_41a648 + 288));
    for (i = 0; cmd_count > i; i++) {
      if (cmd_tab[i].help_msg > -1) {
        prf((g_41a648 + 2605), (g_41a648 + 350), cmd_tab[i].name);
        j++;
        if (j > 4) {
          prf((g_41a648 + 20));
          j = 0;
        }
      }
    }
    setmbk(msg_file);
    prf((g_41a648 + 257), (g_41a648 + 358));
    prfmsg(ADDHELP);
    prf((g_41a648 + 257), (g_41a648 + 2556));
    flush_starred_output(cur_user);
  } else {
    prf((g_41a648 + 20));
    if (sameas(&word_buf[200], (g_41a648 + 2615))) {
      send_game_message(cur_user, HLPCOMBT);
    } else if (sameas(&word_buf[200], (g_41a648 + 2622))) {
      send_game_message(cur_user, HLPTALK);
    } else if (sameas(&word_buf[200], (g_41a648 + 1037))) {
      send_game_message(cur_user, HLPITEMS);
    } else if (sameas(&word_buf[200], (g_41a648 + 2630))) {
      send_game_message(cur_user, HLPMOVE);
    } else if (sameas(&word_buf[200], (g_41a648 + 2637))) {
      send_game_message(cur_user, HLPSTRAT);
    }
    if (sameas(&word_buf[200], (g_41a648 + 2646))) {
      if (num_words < 3) {
        
        prf((g_41a648 + 20));
        for (i = 0; i < 5; i++) {
          prf((g_41a648 + 1561), i + 1, class_tab[i].title);
        }
        prf((g_41a648 + 20));
        send_game_message(cur_user, HLPPCLA);
      } else {
        i = atol(&word_buf[400]);
        i--;
        if (i > -1 && i < 5) {
          class = &class_tab[i];
          level = &level_tab[i];
          prf((g_41a648 + 2652), (g_41a648 + 350), (g_41a648 + 288),
              class->title);
          
          prf((g_41a648 + 2674), (g_41a648 + 358), (g_41a648 + 288),
              class->strength);
          prf((g_41a648 + 2699), (g_41a648 + 358), (g_41a648 + 288),
              class->intelligence);
          prf((g_41a648 + 2724), (g_41a648 + 358), (g_41a648 + 288),
              class->wisdom);
          prf((g_41a648 + 2749), (g_41a648 + 358), (g_41a648 + 288),
              class->dexterity);
          prf((g_41a648 + 2774), (g_41a648 + 358), (g_41a648 + 288),
              class->constitution);
          prf((g_41a648 + 2799), (g_41a648 + 358), (g_41a648 + 288),
              class->charisma);
          prf((g_41a648 + 2824), (g_41a648 + 358), (g_41a648 + 288),
              class->ion_use);
          prf((g_41a648 + 20));
          prf((g_41a648 + 2849),
              (g_41a648 + 350));
          
          for (j = 0; j < 10; j++) {
            if (level->gain[7][j] < 0) {
              spell = (g_41a648 + 21);
            } else {
              spell = spell_tab[level->gain[7][j]].name;
            }
            prf((g_41a648 + 2917), (g_41a648 + 288), j + 2);
            prf((g_41a648 + 2928), spr((g_41a648 + 770), level->points_needed[j]));
            prf((g_41a648 + 2935), level->gain[0][j]);
            prf((g_41a648 + 2935), level->gain[1][j]);
            prf((g_41a648 + 2935), level->gain[2][j]);
            prf((g_41a648 + 2935), level->gain[3][j]);
            prf((g_41a648 + 2935), level->gain[4][j]);
            prf((g_41a648 + 2935), level->gain[5][j]);
            prf((g_41a648 + 2935), level->gain[6][j]);
            prf((g_41a648 + 284), spell);
          }
          flush_starred_output(cur_user);
        } else {
          send_game_message(cur_user, NOCLAS);
        }
      }
    } else if (sameas(&word_buf[200], (g_41a648 + 2940))) {
      if (num_words == 2) {
        
        setmbk(msg_file);
        prf((g_41a648 + 257), (g_41a648 + 350));
        prfmsg(HLPSPELL);
        j = 0;
        for (i = 0; spell_count > i; i++) {
          prf((g_41a648 + 2946), (g_41a648 + 358), spell_tab[i].name);
          j++;
          if (j > 3) {
            prf((g_41a648 + 20));
            j = 0;
          }
        }
        prf((g_41a648 + 20));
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
              prf((g_41a648 + 2955), (g_41a648 + 358),
                  (g_41a648 + 288), spr((g_41a648 + 770), spell_tab[i].cast_cost));
              prf((g_41a648 + 2987),
                  (g_41a648 + 358), (g_41a648 + 288), spr((g_41a648 + 770), spell_tab[i].upkeep));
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
