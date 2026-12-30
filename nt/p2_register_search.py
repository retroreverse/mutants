import pathlib,itertools,sys,json
import p2_work as w
specs={
 'scan_place_occupants':('    p = find_user_record(find_year_record(cur_plr->year)->users[i]);',['i','p']),
 'hit_with_weapon':('    dmg = cur_plr->strength / 10;',['dmg','victim']),
 'sell_item':('    slot = find_held_item(&nt_storage_word_buf[200], 2);',['slot','nt_storage_word_buf']),
 'show_sum_question':('    ch = random(90) + 33;',['i','ch'])}
for name in sys.argv[1:]:
 p=w.R/('src/nt_'+name+'.c');s=p.read_text();anchor,vars=specs[name]
 if anchor not in s:print('missing anchor',name,flush=True);continue
 best=10**9;bt=s;counts=None
 for a,b in itertools.product(range(22),repeat=2):
  t=s.replace(anchor,anchor+'\n    '+(vars[0]+'; ')*a+(vars[1]+'; ')*b,1);p.write_text(t)
  r=w.check(name,False);score=abs(r['size']-r['object_size'])*10000+len(r['mismatch_offsets'])+len(r['errors'])*100000
  if score<best:best=score;bt=t;counts=(a,b)
  if r['match']:break
 p.write_text(bt);print(name,best,counts,flush=True)
