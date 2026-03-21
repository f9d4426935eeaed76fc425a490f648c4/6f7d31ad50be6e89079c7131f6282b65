// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef DISPLAYCLUSTERINPUT_DisplayClusterInputTypes_generated_h
#error "DisplayClusterInputTypes.generated.h already included, missing '#pragma once' in DisplayClusterInputTypes.h"
#endif
#define DISPLAYCLUSTERINPUT_DisplayClusterInputTypes_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_DisplayClusterInputTypes_h_26_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FDisplayClusterInputBinding_Statics; \
	DISPLAYCLUSTERINPUT_API static class UScriptStruct* StaticStruct();


template<> DISPLAYCLUSTERINPUT_API UScriptStruct* StaticStruct<struct FDisplayClusterInputBinding>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_DisplayClusterInputTypes_h


#define FOREACH_ENUM_EDISPLAYCLUSTERINPUTKEYBOARDREFLECTMODE(op) \
	op(EDisplayClusterInputKeyboardReflectMode::Refl_nDisplay) \
	op(EDisplayClusterInputKeyboardReflectMode::Refl_UECore) \
	op(EDisplayClusterInputKeyboardReflectMode::Refl_Both) \
	op(EDisplayClusterInputKeyboardReflectMode::Refl_None) 

enum class EDisplayClusterInputKeyboardReflectMode : uint8;
template<> DISPLAYCLUSTERINPUT_API UEnum* StaticEnum<EDisplayClusterInputKeyboardReflectMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
