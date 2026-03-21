// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CONTROLRIG_ControlRigDefines_generated_h
#error "ControlRigDefines.generated.h already included, missing '#pragma once' in ControlRigDefines.h"
#endif
#define CONTROLRIG_ControlRigDefines_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigDefines_h_69_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FControlRigOperator_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct();


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FControlRigOperator>();

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigDefines_h_12_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FControlRigExecuteContext_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct();


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FControlRigExecuteContext>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigDefines_h


#define FOREACH_ENUM_ERIGEXECUTIONTYPE(op) \
	op(ERigExecutionType::Runtime) \
	op(ERigExecutionType::Editing) \
	op(ERigExecutionType::Max) 

enum class ERigExecutionType : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<ERigExecutionType>();

#define FOREACH_ENUM_ECONTROLRIGOPCODE(op) \
	op(EControlRigOpCode::Done) \
	op(EControlRigOpCode::Copy) \
	op(EControlRigOpCode::Exec) \
	op(EControlRigOpCode::Invalid) 

enum class EControlRigOpCode : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<EControlRigOpCode>();

#define FOREACH_ENUM_EBONEGETTERSETTERMODE(op) \
	op(EBoneGetterSetterMode::LocalSpace) \
	op(EBoneGetterSetterMode::GlobalSpace) \
	op(EBoneGetterSetterMode::Max) 

enum class EBoneGetterSetterMode : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<EBoneGetterSetterMode>();

#define FOREACH_ENUM_ETRANSFORMGETTERTYPE(op) \
	op(ETransformGetterType::Initial) \
	op(ETransformGetterType::Current) \
	op(ETransformGetterType::Max) 

enum class ETransformGetterType : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<ETransformGetterType>();

#define FOREACH_ENUM_ETRANSFORMSPACEMODE(op) \
	op(ETransformSpaceMode::LocalSpace) \
	op(ETransformSpaceMode::GlobalSpace) \
	op(ETransformSpaceMode::BaseSpace) \
	op(ETransformSpaceMode::BaseJoint) \
	op(ETransformSpaceMode::Max) 

enum class ETransformSpaceMode : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<ETransformSpaceMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
