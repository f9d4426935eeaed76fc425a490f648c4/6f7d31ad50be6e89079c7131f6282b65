// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PICPPROJECTION_OverlayRenderingParameters_generated_h
#error "OverlayRenderingParameters.generated.h already included, missing '#pragma once' in OverlayRenderingParameters.h"
#endif
#define PICPPROJECTION_OverlayRenderingParameters_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_OverlayRenderingParameters_h


#define FOREACH_ENUM_ECAMERAOVERLAYRENDERMODE(op) \
	op(ECameraOverlayRenderMode::Over) \
	op(ECameraOverlayRenderMode::Under) 

enum class ECameraOverlayRenderMode : uint8;
template<> PICPPROJECTION_API UEnum* StaticEnum<ECameraOverlayRenderMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
