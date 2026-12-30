"""Paths shared by the whole-DLL build and its verifier."""
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = Path.home().joinpath('agent/dedos')
BC = Path.home().joinpath('agent/dedos/research/nt-gsbl/toolchain/BC5')
SDK = Path.home().joinpath('agent/dedos/research/elwynor-rebuilds/ezeglobs/build/nt-sdk')
TARGET = Path.home().joinpath('agent/wgmod/wg312-recovery/wgmut-review/unpacked/MJWMUT.DLL')
TARGET_SHA256 = 'd2fbff7ab9d03a38709f82f642e0a93c6335f78d03c57b67f4c4a113abc257a4'
# The archived DLL carries the startup code of the 5.0 release: link with it.
LINK_BC = Path.home().joinpath('agent/dedos/research/nt-gsbl/toolchain/BC50')
FAKETIME_LIB = Path.home().joinpath('agent/dedos/research/elwynor-rebuilds/ezedmpst/classic/EZEDMPST/libfaketime.so.1')
OUTPUT = 'mjwmut.DLL'
