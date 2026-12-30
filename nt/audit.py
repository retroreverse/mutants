"""Fresh double rebuild plus byte, relocation, mutation and provenance audit."""
from pathlib import Path
import hashlib,json,subprocess,sys
import verify
R=Path(__file__).resolve().parent

def run():
 reports=[];exits=[]
 for n in (1,2):
  p=subprocess.run([sys.executable,'-B',str(R/'verify.py')],cwd=R,capture_output=True,text=True)
  (R/'build'/('repro-run%d.log'%n)).write_text(p.stdout+p.stderr)
  assert p.returncode in (0,2),'verification driver failed to finish'
  report=json.loads((R/'build/verification.json').read_text());reports.append(report);exits.append(p.returncode)
 a,b=reports
 assert a==b,'fresh rebuild reports are not reproducible'
 assert len(a['functions'])==a['implemented_functions']==a['total_module_candidates']==240
 assert not a['unimplemented']
 assert all(all(c.values()) for c in a['negative_controls'].values())
 assert len(a['negative_controls'])==a['matched_functions']
 assert a['source_hashes']==verify.source_audit()
 dos={str(p.relative_to(R/'dos-base/SOURCE')).replace('\\','/'):verify.digest(p) for p in sorted((R/'dos-base/SOURCE').rglob('*')) if p.is_file()}
 assert len(dos)==32,'DOS reference inventory changed'
 provenance=dict(origin='SOURCE unpacked locally by task orchestration; not a completed git clone',requested_repository='https://forgejo.voidpointer.org/MBBSEmu/Mutants.git',git_commit=None,files=dos,aggregate_sha256=hashlib.sha256(json.dumps(dos,sort_keys=True,separators=(',',':')).encode()).hexdigest())
 existing=R/'analysis/dos-reference.json'
 if existing.exists():assert json.loads(existing.read_text())==provenance,'DOS reference changed'
 else:existing.write_text(json.dumps(provenance,indent=2))
 import importlib.metadata,platform
 result=dict(status='PASS',meaning='Both fresh verification runs finished with identical reports and objects; completeness status remains authoritative in verification.json',verification_exit_codes=exits,strict_matches=a['matched_functions'],total_functions=240,object_count=len(a['object_hashes']),negative_controls=sum(len(c) for c in a['negative_controls'].values()),dll_sha256=verify.digest(verify.DLL),compiler_sha256=verify.digest(verify.COMPILER),compiler_config_sha256=verify.digest(verify.CONFIG),dos_reference_sha256=provenance['aggregate_sha256'],source_files=len(a['source_hashes']),python_version=platform.python_version(),dependencies={n:importlib.metadata.version(n) for n in ('pefile','capstone')})
 (R/'analysis/reproducibility.json').write_text(json.dumps(result,indent=2));print(json.dumps(result,indent=2))
if __name__=='__main__':run()
