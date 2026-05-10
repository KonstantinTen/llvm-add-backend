#include "DTATargetMachine.h"
#include "DTA.h"
#include "TargetInfo/DTATargetInfo.h"
#include "llvm/MC/TargetRegistry.h"
#include <optional>

using namespace llvm;

extern "C" LLVM_EXTERNAL_VISIBILITY void LLVMInitializeDTATarget() {
    // Register the target.
    DTA_DUMP_CYAN
    RegisterTargetMachine<DTATargetMachine> A(getTheDTATarget());
}

DTATargetMachine::DTATargetMachine(const Target &T, const Triple &TT,
                                   StringRef CPU, StringRef FS,
                                   const TargetOptions &Options,
                                   std::optional<Reloc::Model> RM,
                                   std::optional<CodeModel::Model> CM,
                                   CodeGenOptLevel OL, bool JIT)
: CodeGenTargetMachineImpl(
    T, "e-m:e-p:32:32-i8:8:32-i16:16:32-i64:64-n32", TT, CPU, FS, Options,
    Reloc::Static, getEffectiveCodeModel(CM, CodeModel::Small), OL) {
    DTA_DUMP_CYAN
    }
