// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CONTROLRIG_CRSimPointConstraint_generated_h
#error "CRSimPointConstraint.generated.h already included, missing '#pragma once' in CRSimPointConstraint.h"
#endif
#define CONTROLRIG_CRSimPointConstraint_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_Math_Simulation_CRSimPointConstraint_h_21_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FCRSimPointConstraint_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct();


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FCRSimPointConstraint>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_Math_Simulation_CRSimPointConstraint_h


#define FOREACH_ENUM_ECRSIMCONSTRAINTTYPE(op) \
	op(ECRSimConstraintType::Distance) \
	op(ECRSimConstraintType::DistanceFromA) \
	op(ECRSimConstraintType::DistanceFromB) \
	op(ECRSimConstraintType::Plane) 

enum class ECRSimConstraintType : uint8;
template<> CONTROLRIG_API UEnum* StaticEnum<ECRSimConstraintType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
