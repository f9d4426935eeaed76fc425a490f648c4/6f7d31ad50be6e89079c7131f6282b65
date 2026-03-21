// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CONTROLRIG_RigUnit_generated_h
#error "RigUnit.generated.h already included, missing '#pragma once' in RigUnit.h"
#endif
#define CONTROLRIG_RigUnit_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_Units_RigUnit_h_62_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnitMutable_Statics; \
	static class UScriptStruct* StaticStruct(); \
	typedef FRigUnit Super;


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnitMutable>();

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_Units_RigUnit_h_27_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnit_Statics; \
	static class UScriptStruct* StaticStruct();


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnit>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_Units_RigUnit_h


#define FOREACH_ENUM_EUNITEXECUTIONTYPE(op) \
	op(EUnitExecutionType::Always) \
	op(EUnitExecutionType::InEditingTime) \
	op(EUnitExecutionType::Disable) \
	op(EUnitExecutionType::Initialize) \
	op(EUnitExecutionType::Max) 

enum class EUnitExecutionType : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<EUnitExecutionType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
