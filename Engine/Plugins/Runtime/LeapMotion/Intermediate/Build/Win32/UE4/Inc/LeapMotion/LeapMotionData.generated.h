// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef LEAPMOTION_LeapMotionData_generated_h
#error "LeapMotionData.generated.h already included, missing '#pragma once' in LeapMotionData.h"
#endif
#define LEAPMOTION_LeapMotionData_generated_h

#define Engine_Plugins_Runtime_LeapMotion_Source_LeapMotion_Public_LeapMotionData_h_338_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLeapFrameData_Statics; \
	static class UScriptStruct* StaticStruct();


template<> LEAPMOTION_API UScriptStruct* StaticStruct<struct FLeapFrameData>();

#define Engine_Plugins_Runtime_LeapMotion_Source_LeapMotion_Public_LeapMotionData_h_271_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLeapHandData_Statics; \
	static class UScriptStruct* StaticStruct();


template<> LEAPMOTION_API UScriptStruct* StaticStruct<struct FLeapHandData>();

#define Engine_Plugins_Runtime_LeapMotion_Source_LeapMotion_Public_LeapMotionData_h_237_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLeapDigitData_Statics; \
	static class UScriptStruct* StaticStruct();


template<> LEAPMOTION_API UScriptStruct* StaticStruct<struct FLeapDigitData>();

#define Engine_Plugins_Runtime_LeapMotion_Source_LeapMotion_Public_LeapMotionData_h_205_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLeapPalmData_Statics; \
	static class UScriptStruct* StaticStruct();


template<> LEAPMOTION_API UScriptStruct* StaticStruct<struct FLeapPalmData>();

#define Engine_Plugins_Runtime_LeapMotion_Source_LeapMotion_Public_LeapMotionData_h_182_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLeapBoneData_Statics; \
	static class UScriptStruct* StaticStruct();


template<> LEAPMOTION_API UScriptStruct* StaticStruct<struct FLeapBoneData>();

#define Engine_Plugins_Runtime_LeapMotion_Source_LeapMotion_Public_LeapMotionData_h_121_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLeapOptions_Statics; \
	static class UScriptStruct* StaticStruct();


template<> LEAPMOTION_API UScriptStruct* StaticStruct<struct FLeapOptions>();

#define Engine_Plugins_Runtime_LeapMotion_Source_LeapMotion_Public_LeapMotionData_h_105_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLeapStats_Statics; \
	static class UScriptStruct* StaticStruct();


template<> LEAPMOTION_API UScriptStruct* StaticStruct<struct FLeapStats>();

#define Engine_Plugins_Runtime_LeapMotion_Source_LeapMotion_Public_LeapMotionData_h_59_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLeapDevice_Statics; \
	static class UScriptStruct* StaticStruct();


template<> LEAPMOTION_API UScriptStruct* StaticStruct<struct FLeapDevice>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_LeapMotion_Source_LeapMotion_Public_LeapMotionData_h


#define FOREACH_ENUM_ELEAPSERVICELOGLEVEL(op) \
	op(LEAP_LOG_NONE) \
	op(LEAP_LOG_ERROR) \
	op(LEAP_LOG_WARNING) \
	op(LEAP_LOG_INFO) 
#define FOREACH_ENUM_ELEAPPOLICYFLAG(op) \
	op(LEAP_POLICY_BACKGROUND_FRAMES) \
	op(LEAP_POLICY_IMAGES) \
	op(LEAP_POLICY_OPTIMIZE_HMD) \
	op(LEAP_POLICY_ALLOW_PAUSE_RESUME) \
	op(LEAP_POLICY_MAP_POINTS) 
#define FOREACH_ENUM_ELEAPTRACKINGFIDELITY(op) \
	op(LEAP_LOW_LATENCY) \
	op(LEAP_NORMAL) \
	op(LEAP_SMOOTH) \
	op(LEAP_CUSTOM) 
#define FOREACH_ENUM_ELEAPIMAGETYPE(op) \
	op(ELeapImageType::LEAP_IMAGE_LEFT) \
	op(ELeapImageType::LEAP_IMAGE_RIGHT) 

enum class ELeapImageType : uint8;
template<> LEAPMOTION_API UEnum* StaticEnum<ELeapImageType>();

#define FOREACH_ENUM_ELEAPMODE(op) \
	op(LEAP_MODE_VR) \
	op(LEAP_MODE_DESKTOP) 
#define FOREACH_ENUM_EHANDTYPE(op) \
	op(LEAP_HAND_LEFT) \
	op(LEAP_HAND_RIGHT) 
PRAGMA_ENABLE_DEPRECATION_WARNINGS
