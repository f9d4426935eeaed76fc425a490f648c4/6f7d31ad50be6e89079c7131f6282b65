// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CONTROLRIG_RigUnit_ApplyFK_generated_h
#error "RigUnit_ApplyFK.generated.h already included, missing '#pragma once' in RigUnit_ApplyFK.h"
#endif
#define CONTROLRIG_RigUnit_ApplyFK_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Deprecated_RigUnit_ApplyFK_h_31_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnit_ApplyFK_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct(); \
	typedef FRigUnitMutable Super;


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnit_ApplyFK>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Deprecated_RigUnit_ApplyFK_h


#define FOREACH_ENUM_EAPPLYTRANSFORMMODE(op) \
	op(EApplyTransformMode::Override) \
	op(EApplyTransformMode::Additive) \
	op(EApplyTransformMode::Max) 

enum class EApplyTransformMode : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<EApplyTransformMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
