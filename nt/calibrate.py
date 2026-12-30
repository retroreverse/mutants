"""Rebuild five 140-335-byte calibration functions across ABI/codegen flags."""
from pathlib import Path
import itertools,json
import verify
R=Path(__file__).resolve().parent
SELECTED=['_sub_004011B4','_sub_00401419','_ing_form_of_word','_find_held_item','_init_rip']

def main():
 manifest=json.loads((R/'functions.json').read_text());units=[u for u in manifest['units'] if any(f.get('symbol','_'+f['id']) in SELECTED for f in u['functions'])];addresses=verify.mapping();runs=[]
 for opt,frame,align,char in itertools.product(('-O2','-O1','-O','-Od','-O-'),('-k','-k-'),('-a1','-a4'),('-K-','-K')):
  flags=['-c','-3',opt,frame,align,char,'-Isrc'];tag='_'.join(x[1:].replace('-','off') for x in flags[2:6]);functions=[]
  for u in units:
   source=R/u['source'];out=R/'build/calibration'/tag/(source.stem+'.obj')
   obj=verify.build(source,out,flags);rows=verify.unit_check(obj,u,addresses)
   functions.extend(r for r in rows if r['symbol'] in SELECTED)
  assert len(functions)==5
  runs.append(dict(flags=flags,matches=sum(f['match'] for f in functions),functions=functions))
 selected=next(r for r in runs if r['flags']==verify.FLAGS);assert selected['matches']==5
 def variant(position,value):
  flags=list(verify.FLAGS);flags[position]=value
  return next(r for r in runs if r['flags']==flags)
 controls=dict(signed_char_rejected=variant(5,'-K-')['matches']<5,wrong_alignment_rejected=variant(4,'-a1')['matches']<5,forced_frames_rejected=variant(3,'-k')['matches']<5,optimizing_codegen_rejected=variant(2,'-O2')['matches']<5)
 assert all(controls.values())
 result=dict(compiler=str(verify.COMPILER),compiler_sha256=verify.digest(verify.COMPILER),selected_flags=verify.FLAGS,selected_functions=[{k:f[k] for k in ('symbol','va','size','omf_fixups','absolute_fixups')} for f in selected['functions']],selected_bytes=sum(f['size'] for f in selected['functions']),negative_flag_controls=controls,source_hashes=verify.source_audit(),equivalent_recipes=[r['flags'] for r in runs if r['matches']==5],runs=runs)
 (R/'analysis/calibration.json').write_text(json.dumps(result,indent=2))
 print('PASS: 5/5 medium functions,',result['selected_bytes'],'bytes; all four flag controls rejected')
 print('selected',verify.FLAGS)
 print('equivalent flag spellings',result['equivalent_recipes'])
if __name__=='__main__':main()
