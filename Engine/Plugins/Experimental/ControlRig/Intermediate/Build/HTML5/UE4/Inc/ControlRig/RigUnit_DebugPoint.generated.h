// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CONTROLRIG_RigUnit_DebugPoint_generated_h
#error "RigUnit_DebugPoint.generated.h already included, missing '#pragma once' in RigUnit_DebugPoint.h"
#endif
#define CONTROLRIG_RigUnit_DebugPoint_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Debug_RigUnit_DebugPoint_h_67_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnit_DebugPointMutable_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct(); \
	typedef FRigUnit_DebugBaseMutable Super;


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnit_DebugPointMutable>();

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Debug_RigUnit_DebugPoint_h_24_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnit_DebugPoint_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct(); \
	typedef FRigUnit_DebugBase Super;


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnit_DebugPoint>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Debug_RigUnit_DebugPoint_h


#define FOREACH_ENUM_ERIGUNITDEBUGPOINTMODE(op) \
	op(ERigUnitDebugPointMode::Point) \
	op(ERigUnitDebugPointMode::Vector) \
	op(ERigUnitDebugPointMode::Max) 

enum class ERigUnitDebugPointMode : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<ERigUnitDebugPointMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
