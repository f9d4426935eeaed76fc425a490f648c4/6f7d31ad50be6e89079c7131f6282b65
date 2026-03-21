// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CONTROLRIG_RigUnit_ModifyBoneTransforms_generated_h
#error "RigUnit_ModifyBoneTransforms.generated.h already included, missing '#pragma once' in RigUnit_ModifyBoneTransforms.h"
#endif
#define CONTROLRIG_RigUnit_ModifyBoneTransforms_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Highlevel_Hierarchy_RigUnit_ModifyBoneTransforms_h_64_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnit_ModifyBoneTransforms_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct(); \
	typedef FRigUnit_HighlevelBaseMutable Super;


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnit_ModifyBoneTransforms>();

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Highlevel_Hierarchy_RigUnit_ModifyBoneTransforms_h_37_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnit_ModifyBoneTransforms_PerBone_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct();


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnit_ModifyBoneTransforms_PerBone>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Highlevel_Hierarchy_RigUnit_ModifyBoneTransforms_h


#define FOREACH_ENUM_ECONTROLRIGMODIFYBONEMODE(op) \
	op(EControlRigModifyBoneMode::OverrideLocal) \
	op(EControlRigModifyBoneMode::OverrideGlobal) \
	op(EControlRigModifyBoneMode::AdditiveLocal) \
	op(EControlRigModifyBoneMode::AdditiveGlobal) \
	op(EControlRigModifyBoneMode::Max) 

enum class EControlRigModifyBoneMode : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<EControlRigModifyBoneMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
