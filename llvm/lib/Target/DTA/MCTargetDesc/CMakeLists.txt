add_llvm_component_library(LLVMDTADesc
  DTAMCTargetDesc.cpp

  LINK_COMPONENTS
  MC
  Support
  DTAInfo

  ADD_TO_COMPONENT
  DTA
 )
