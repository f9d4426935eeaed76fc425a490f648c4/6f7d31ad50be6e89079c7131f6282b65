// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PICPMPCDI_PicpPostProcessing_generated_h
#error "PicpPostProcessing.generated.h already included, missing '#pragma once' in PicpPostProcessing.h"
#endif
#define PICPMPCDI_PicpPostProcessing_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_PicpMPCDI_Public_PicpPostProcessing_h


#define FOREACH_ENUM_EPICPBLURPOSTPROCESSSHADERTYPE(op) \
	op(EPicpBlurPostProcessShaderType::Gaussian) \
	op(EPicpBlurPostProcessShaderType::Dilate) 

enum class EPicpBlurPostProcessShaderType : uint8;
template<> PICPMPCDI_API UEnum* StaticEnum<EPicpBlurPostProcessShaderType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
