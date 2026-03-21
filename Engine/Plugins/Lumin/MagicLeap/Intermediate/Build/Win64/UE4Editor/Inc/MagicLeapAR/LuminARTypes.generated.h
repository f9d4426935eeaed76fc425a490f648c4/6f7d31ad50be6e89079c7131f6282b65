// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MAGICLEAPAR_LuminARTypes_generated_h
#error "LuminARTypes.generated.h already included, missing '#pragma once' in LuminARTypes.h"
#endif
#define MAGICLEAPAR_LuminARTypes_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapAR_Public_LuminARTypes_h_129_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLuminARLightEstimate_Statics; \
	MAGICLEAPAR_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAPAR_API UScriptStruct* StaticStruct<struct FLuminARLightEstimate>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapAR_Public_LuminARTypes_h


#define FOREACH_ENUM_ELUMINARLINETRACECHANNEL(op) \
	op(ELuminARLineTraceChannel::None) \
	op(ELuminARLineTraceChannel::FeaturePoint) \
	op(ELuminARLineTraceChannel::InfinitePlane) \
	op(ELuminARLineTraceChannel::PlaneUsingExtent) \
	op(ELuminARLineTraceChannel::PlaneUsingBoundaryPolygon) \
	op(ELuminARLineTraceChannel::FeaturePointWithSurfaceNormal) 

enum class ELuminARLineTraceChannel : uint8;
template<> MAGICLEAPAR_API UEnum* StaticEnum<ELuminARLineTraceChannel>();

#define FOREACH_ENUM_ELUMINARTRACKINGSTATE(op) \
	op(ELuminARTrackingState::Tracking) \
	op(ELuminARTrackingState::NotTracking) \
	op(ELuminARTrackingState::StoppedTracking) 

enum class ELuminARTrackingState : uint8;
template<> MAGICLEAPAR_API UEnum* StaticEnum<ELuminARTrackingState>();

#define FOREACH_ENUM_ELUMINARFUNCTIONSTATUS(op) \
	op(ELuminARFunctionStatus::Success) \
	op(ELuminARFunctionStatus::Fatal) \
	op(ELuminARFunctionStatus::SessionPaused) \
	op(ELuminARFunctionStatus::NotTracking) \
	op(ELuminARFunctionStatus::ResourceExhausted) \
	op(ELuminARFunctionStatus::NotAvailable) \
	op(ELuminARFunctionStatus::InvalidType) \
	op(ELuminARFunctionStatus::Unknown) 

enum class ELuminARFunctionStatus : uint8;
template<> MAGICLEAPAR_API UEnum* StaticEnum<ELuminARFunctionStatus>();

#define FOREACH_ENUM_ELUMINARAVAILABILITY(op) \
	op(ELuminARAvailability::UnknownError) \
	op(ELuminARAvailability::SupportedInstalled) 

enum class ELuminARAvailability : uint8;
template<> MAGICLEAPAR_API UEnum* StaticEnum<ELuminARAvailability>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
