#ifndef LLVM_LIB_TARGET_DTA_DTA_H
#define LLVM_LIB_TARGET_DTA_DTA_H

#include "llvm/Support/raw_ostream.h"

#define DTA_DUMP(Color)                                                        \
{                                                                            \
    llvm::errs().changeColor(Color)                                            \
    << __func__ << "\n\t\t" << __FILE__ << ":" << __LINE__ << "\n";        \
    llvm::errs().changeColor(llvm::raw_ostream::WHITE);                        \
}
// #define DTA_DUMP(Color) {}

#define DTA_DUMP_RED DTA_DUMP(llvm::raw_ostream::RED)
#define DTA_DUMP_GREEN DTA_DUMP(llvm::raw_ostream::GREEN)
#define DTA_DUMP_YELLOW DTA_DUMP(llvm::raw_ostream::YELLOW)
#define DTA_DUMP_CYAN DTA_DUMP(llvm::raw_ostream::CYAN)
#define DTA_DUMP_MAGENTA DTA_DUMP(llvm::raw_ostream::MAGENTA)

#endif // LLVM_LIB_TARGET_DTA_DTA_H
