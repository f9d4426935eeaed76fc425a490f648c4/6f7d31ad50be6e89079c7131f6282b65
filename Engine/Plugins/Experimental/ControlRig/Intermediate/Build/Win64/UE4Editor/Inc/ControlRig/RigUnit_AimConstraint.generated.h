// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CONTROLRIG_RigUnit_AimConstraint_generated_h
#error "RigUnit_AimConstraint.generated.h already included, missing '#pragma once' in RigUnit_AimConstraint.h"
#endif
#define CONTROLRIG_RigUnit_AimConstraint_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Deprecated_RigUnit_AimConstraint_h_55_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnit_AimConstraint_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct(); \
	FORCEINLINE static uint32 __PPO__Joint() { return STRUCT_OFFSET(FRigUnit_AimConstraint, Joint); } \
	FORCEINLINE static uint32 __PPO__AimMode() { return STRUCT_OFFSET(FRigUnit_AimConstraint, AimMode); } \
	FORCEINLINE static uint32 __PPO__UpMode() { return STRUCT_OFFSET(FRigUnit_AimConstraint, UpMode); } \
	FORCEINLINE static uint32 __PPO__AimVector() { return STRUCT_OFFSET(FRigUnit_AimConstraint, AimVector); } \
	FORCEINLINE static uint32 __PPO__UpVector() { return STRUCT_OFFSET(FRigUnit_AimConstraint, UpVector); } \
	FORCEINLINE static uint32 __PPO__AimTargets() { return STRUCT_OFFSET(FRigUnit_AimConstraint, AimTargets); } \
	FORCEINLINE static uint32 __PPO__UpTargets() { return STRUCT_OFFSET(FRigUnit_AimConstraint, UpTargets); } \
	typedef FRigUnitMutable Super;


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnit_AimConstraint>();

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Deprecated_RigUnit_AimConstraint_h_37_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FAimTarget_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct();


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FAimTarget>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Deprecated_RigUnit_AimConstraint_h


#define FOREACH_ENUM_EAIMMODE(op) \
	op(EAimMode::AimAtTarget) \
	op(EAimMode::OrientToTarget) 

enum class EAimMode : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<EAimMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
