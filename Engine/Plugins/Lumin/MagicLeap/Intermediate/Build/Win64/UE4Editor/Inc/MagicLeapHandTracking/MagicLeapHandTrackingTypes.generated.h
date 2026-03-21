// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MAGICLEAPHANDTRACKING_MagicLeapHandTrackingTypes_generated_h
#error "MagicLeapHandTrackingTypes.generated.h already included, missing '#pragma once' in MagicLeapHandTrackingTypes.h"
#endif
#define MAGICLEAPHANDTRACKING_MagicLeapHandTrackingTypes_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapHandTracking_Public_MagicLeapHandTrackingTypes_h


#define FOREACH_ENUM_EGESTURETRANSFORMSPACE(op) \
	op(EGestureTransformSpace::World) \
	op(EGestureTransformSpace::Hand) \
	op(EGestureTransformSpace::Tracking) 

enum class EGestureTransformSpace : uint8;
template<> MAGICLEAPHANDTRACKING_API UEnum* StaticEnum<EGestureTransformSpace>();

#define FOREACH_ENUM_EHANDTRACKINGGESTUREFILTERLEVEL(op) \
	op(EHandTrackingGestureFilterLevel::NoFilter) \
	op(EHandTrackingGestureFilterLevel::SlightRobustnessToFlicker) \
	op(EHandTrackingGestureFilterLevel::MoreRobustnessToFlicker) 

enum class EHandTrackingGestureFilterLevel : uint8;
template<> MAGICLEAPHANDTRACKING_API UEnum* StaticEnum<EHandTrackingGestureFilterLevel>();

#define FOREACH_ENUM_EHANDTRACKINGKEYPOINTFILTERLEVEL(op) \
	op(EHandTrackingKeypointFilterLevel::NoFilter) \
	op(EHandTrackingKeypointFilterLevel::SimpleSmoothing) \
	op(EHandTrackingKeypointFilterLevel::PredictiveSmoothing) 

enum class EHandTrackingKeypointFilterLevel : uint8;
template<> MAGICLEAPHANDTRACKING_API UEnum* StaticEnum<EHandTrackingKeypointFilterLevel>();

#define FOREACH_ENUM_EHANDTRACKINGGESTURE(op) \
	op(EHandTrackingGesture::Finger) \
	op(EHandTrackingGesture::Fist) \
	op(EHandTrackingGesture::Pinch) \
	op(EHandTrackingGesture::Thumb) \
	op(EHandTrackingGesture::L) \
	op(EHandTrackingGesture::OpenHandBack) \
	op(EHandTrackingGesture::Ok) \
	op(EHandTrackingGesture::C) \
	op(EHandTrackingGesture::NoPose) \
	op(EHandTrackingGesture::NoHand) 

enum class EHandTrackingGesture : uint8;
template<> MAGICLEAPHANDTRACKING_API UEnum* StaticEnum<EHandTrackingGesture>();

#define FOREACH_ENUM_EHANDTRACKINGKEYPOINT(op) \
	op(EHandTrackingKeypoint::Thumb_Tip) \
	op(EHandTrackingKeypoint::Thumb_IP) \
	op(EHandTrackingKeypoint::Thumb_MCP) \
	op(EHandTrackingKeypoint::Thumb_CMC) \
	op(EHandTrackingKeypoint::Index_Tip) \
	op(EHandTrackingKeypoint::Index_DIP) \
	op(EHandTrackingKeypoint::Index_PIP) \
	op(EHandTrackingKeypoint::Index_MCP) \
	op(EHandTrackingKeypoint::Middle_Tip) \
	op(EHandTrackingKeypoint::Middle_DIP) \
	op(EHandTrackingKeypoint::Middle_PIP) \
	op(EHandTrackingKeypoint::Middle_MCP) \
	op(EHandTrackingKeypoint::Ring_Tip) \
	op(EHandTrackingKeypoint::Ring_DIP) \
	op(EHandTrackingKeypoint::Ring_PIP) \
	op(EHandTrackingKeypoint::Ring_MCP) \
	op(EHandTrackingKeypoint::Pinky_Tip) \
	op(EHandTrackingKeypoint::Pinky_DIP) \
	op(EHandTrackingKeypoint::Pinky_PIP) \
	op(EHandTrackingKeypoint::Pinky_MCP) \
	op(EHandTrackingKeypoint::Wrist_Center) \
	op(EHandTrackingKeypoint::Wrist_Ulnar) \
	op(EHandTrackingKeypoint::Wrist_Radial) \
	op(EHandTrackingKeypoint::Hand_Center) 

enum class EHandTrackingKeypoint : uint8;
template<> MAGICLEAPHANDTRACKING_API UEnum* StaticEnum<EHandTrackingKeypoint>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
