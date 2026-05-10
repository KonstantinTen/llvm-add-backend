add_llvm_component_group(DTA)

add_llvm_target(DTACodeGen
  DTATargetMachine.cpp

  LINK_COMPONENTS
  CodeGen
  Core
  Support
  Target
  DTAInfo

  ADD_TO_COMPONENT
  DTA
  )

add_subdirectory(MCTargetDesc)
add_subdirectory(TargetInfo)
