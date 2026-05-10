#ifndef LLVM_LIB_TARGET_DTA_DTATARGETMACHINE_H
#define LLVM_LIB_TARGET_DTA_DTATARGETMACHINE_H

#include "llvm/CodeGen/CodeGenTargetMachineImpl.h"
#include <optional>

namespace llvm {
    extern Target TheDTATarget;

    class DTATargetMachine : public CodeGenTargetMachineImpl {
    public:
        DTATargetMachine(const Target &T, const Triple &TT, StringRef CPU,
                         StringRef FS, const TargetOptions &Options,
                         std::optional<Reloc::Model> RM,
                         std::optional<CodeModel::Model> CM, CodeGenOptLevel OL,
                         bool JIT);
    };
} // end namespace llvm

#endif // LLVM_LIB_TARGET_DTA_DTATARGETMACHINE_H
