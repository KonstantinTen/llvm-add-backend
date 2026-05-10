#include "TargetInfo/DTATargetInfo.h"
#include "DTA.h"
#include "llvm/MC/TargetRegistry.h"

using namespace llvm;

Target &llvm::getTheDTATarget() {
  DTA_DUMP_YELLOW
  static Target TheDTATarget;
  return TheDTATarget;
}

extern "C" LLVM_EXTERNAL_VISIBILITY void LLVMInitializeDTATargetInfo() {
  DTA_DUMP_YELLOW
  RegisterTarget<Triple::dta> X(getTheDTATarget(), "dta",
                                "Simulator target for LLVM course", "DTA");
}