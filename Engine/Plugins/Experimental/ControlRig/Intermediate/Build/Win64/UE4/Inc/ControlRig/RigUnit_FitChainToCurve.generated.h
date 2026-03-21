// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CONTROLRIG_RigUnit_FitChainToCurve_generated_h
#error "RigUnit_FitChainToCurve.generated.h already included, missing '#pragma once' in RigUnit_FitChainToCurve.h"
#endif
#define CONTROLRIG_RigUnit_FitChainToCurve_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Highlevel_Hierarchy_RigUnit_FitChainToCurve_h_92_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnit_FitChainToCurve_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct(); \
	typedef FRigUnit_HighlevelBaseMutable Super;


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnit_FitChainToCurve>();

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Highlevel_Hierarchy_RigUnit_FitChainToCurve_h_43_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnit_FitChainToCurve_DebugSettings_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct();


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnit_FitChainToCurve_DebugSettings>();

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Highlevel_Hierarchy_RigUnit_FitChainToCurve_h_19_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRigUnit_FitChainToCurve_Rotation_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct();


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FRigUnit_FitChainToCurve_Rotation>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Private_Units_Highlevel_Hierarchy_RigUnit_FitChainToCurve_h


#define FOREACH_ENUM_ECONTROLRIGCURVEALIGNMENT(op) \
	op(EControlRigCurveAlignment::Front) \
	op(EControlRigCurveAlignment::Stretched) 

enum class EControlRigCurveAlignment : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<EControlRigCurveAlignment>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
