// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EVirtualCameraAxis : uint8;
enum class ETouchInputState : uint8;
struct FColor;
enum class EVirtualCameraFocusMethod : uint8;
enum class EUnit : uint8;
class ULevelSequence;
struct FFrameNumber;
struct FVirtualCameraWaypoint;
 struct FVirtualCameraSettingsPreset;
struct FVirtualCameraScreenshot;
struct FTimecode;
struct FFrameTime;
struct FLevelSequenceData;
struct FFrameRate;
class IBlendableInterface;
enum class ETrackerInputSource : uint8;
class ACineCameraActor;
struct FVector;
struct FRotator;
#ifdef VIRTUALCAMERA_VirtualCameraPlayerControllerBase_generated_h
#error "VirtualCameraPlayerControllerBase.generated.h already included, missing '#pragma once' in VirtualCameraPlayerControllerBase.h"
#endif
#define VIRTUALCAMERA_VirtualCameraPlayerControllerBase_generated_h

#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_59_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTrackingOffset_Statics; \
	VIRTUALCAMERA_API static class UScriptStruct* StaticStruct();


template<> VIRTUALCAMERA_API UScriptStruct* StaticStruct<struct FTrackingOffset>();

#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_RPC_WRAPPERS \
	virtual bool ShouldUpdateTargetCameraTransform_Implementation() const; \
	virtual bool IsVirtualCameraControlledByRemoteSession_Implementation() const; \
 \
	DECLARE_FUNCTION(execActivateGameViewport) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ActivateGameViewport(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execToggleAxisLock) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToToggle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ToggleAxisLock(EVirtualCameraAxis(Z_Param_AxisToToggle)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execToggleAxisFreeze) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToToggle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ToggleAxisFreeze(EVirtualCameraAxis(Z_Param_AxisToToggle)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execTeleportToWaypoint) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_WaypointIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->TeleportToWaypoint(Z_Param_WaypointIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execTeleportToHomeWaypoint) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->TeleportToHomeWaypoint(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execTakeScreenshot) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->TakeScreenshot(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopLevelSequencePlay) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopLevelSequencePlay(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execShouldSaveSettingsWhenClosing) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ShouldSaveSettingsWhenClosing(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetZeroDutchOnLock) \
	{ \
		P_GET_UBOOL(Z_Param_bInValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetZeroDutchOnLock(Z_Param_bInValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWaypointFavoriteStatus) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_WaypointName); \
		P_GET_UBOOL(Z_Param_bIsFavorite); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetWaypointFavoriteStatus(Z_Param_WaypointName,Z_Param_bIsFavorite); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetUseGlobalBoom) \
	{ \
		P_GET_UBOOL(Z_Param_bShouldUseGlobalBoom); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetUseGlobalBoom(Z_Param_bShouldUseGlobalBoom); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTouchInputState) \
	{ \
		P_GET_ENUM(ETouchInputState,Z_Param_NewInputState); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTouchInputState(ETouchInputState(Z_Param_NewInputState)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetScreenshotFavoriteStatus) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ScreenshotName); \
		P_GET_UBOOL(Z_Param_bIsFavorite); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetScreenshotFavoriteStatus(Z_Param_ScreenshotName,Z_Param_bIsFavorite); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSaveSettingsWhenClosing) \
	{ \
		P_GET_UBOOL(Z_Param_bShouldSettingsSave); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSaveSettingsWhenClosing(Z_Param_bShouldSettingsSave); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPresetFavoriteStatus) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_PresetName); \
		P_GET_UBOOL(Z_Param_bIsFavorite); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPresetFavoriteStatus(Z_Param_PresetName,Z_Param_bIsFavorite); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMovementScale) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToAdjust); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewMovementScale); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMovementScale(EVirtualCameraAxis(Z_Param_AxisToAdjust),Z_Param_NewMovementScale); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMatteOpacity) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewMatteOpacity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMatteOpacity(Z_Param_NewMatteOpacity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMatteAspectRatio) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewMatteAspectRatio); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetMatteAspectRatio(Z_Param_NewMatteAspectRatio); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsFocusVisualizationActivated) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsFocusVisualizationActivated(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFocusVisualization) \
	{ \
		P_GET_UBOOL(Z_Param_bShowFocusVisualization); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFocusVisualization(Z_Param_bShowFocusVisualization); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFocusPlaneColor) \
	{ \
		P_GET_STRUCT(FColor,Z_Param_NewFocusPlaneColor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFocusPlaneColor(Z_Param_NewFocusPlaneColor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFocusMethod) \
	{ \
		P_GET_ENUM(EVirtualCameraFocusMethod,Z_Param_NewFocusMethod); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFocusMethod(EVirtualCameraFocusMethod(Z_Param_NewFocusMethod)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilmbackPresetOption) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_NewFilmbackPreset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetFilmbackPresetOption(Z_Param_NewFilmbackPreset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDesiredDistanceUnits) \
	{ \
		P_GET_ENUM(EUnit,Z_Param_DesiredUnits); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDesiredDistanceUnits(EUnit(Z_Param_DesiredUnits)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurrentFocusDistance) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewFocusDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCurrentFocusDistance(Z_Param_NewFocusDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurrentFocalLength) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewFocalLength); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCurrentFocalLength(Z_Param_NewFocalLength); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurrentAperture) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewAperture); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCurrentAperture(Z_Param_NewAperture); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAxisStabilizationScale) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToAdjust); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewStabilizationAmount); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->SetAxisStabilizationScale(EVirtualCameraAxis(Z_Param_AxisToAdjust),Z_Param_NewStabilizationAmount); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAllowFocusPlaneVisualization) \
	{ \
		P_GET_UBOOL(Z_Param_bShouldAllowFocusVisualization); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAllowFocusPlaneVisualization(Z_Param_bShouldAllowFocusVisualization); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetActiveLevelSequence) \
	{ \
		P_GET_OBJECT(ULevelSequence,Z_Param_InNewLevelSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetActiveLevelSequence(Z_Param_InNewLevelSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSaveWaypoint) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->SaveWaypoint(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSavePreset) \
	{ \
		P_GET_UBOOL(Z_Param_bSaveCameraSettings); \
		P_GET_UBOOL(Z_Param_bSaveStabilization); \
		P_GET_UBOOL(Z_Param_bSaveAxisLocking); \
		P_GET_UBOOL(Z_Param_bSaveMotionScale); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->SavePreset(Z_Param_bSaveCameraSettings,Z_Param_bSaveStabilization,Z_Param_bSaveAxisLocking,Z_Param_bSaveMotionScale); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSaveHomeWaypoint) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_NewHomeWaypointName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SaveHomeWaypoint(Z_Param_NewHomeWaypointName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execResumeLevelSequencePlay) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ResumeLevelSequencePlay(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execResetCameraOffsetsToTracker) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ResetCameraOffsetsToTracker(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayLevelSequenceInReverse) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->PlayLevelSequenceInReverse(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->PlayLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPauseLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->PauseLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLoadScreenshotView) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ScreenshotName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->LoadScreenshotView(Z_Param_ScreenshotName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLoadPreset) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_PresetName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->LoadPreset(Z_Param_PresetName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToPlaybackPosition) \
	{ \
		P_GET_STRUCT_REF(FFrameNumber,Z_Param_Out_InFrameNumber); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->JumpToPlaybackPosition(Z_Param_Out_InFrameNumber); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToLevelSequenceStart) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->JumpToLevelSequenceStart(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToLevelSequenceEnd) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->JumpToLevelSequenceEnd(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsUsingGlobalBoom) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsUsingGlobalBoom(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsTouchInputInFocusMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsTouchInputInFocusMode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPlaying) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsPlaying(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsFocusVisualizationAllowed) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsFocusVisualizationAllowed(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsAxisLocked) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToCheck); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsAxisLocked(EVirtualCameraAxis(Z_Param_AxisToCheck)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWaypointNames) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_OutArray); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetWaypointNames(Z_Param_Out_OutArray); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWaypointInfo) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_WaypointName); \
		P_GET_STRUCT_REF(FVirtualCameraWaypoint,Z_Param_Out_OutWaypointInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetWaypointInfo(Z_Param_WaypointName,Z_Param_Out_OutWaypointInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTouchInputState) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ETouchInputState*)Z_Param__Result=P_THIS->GetTouchInputState(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSettingsPresets) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TMap<FString,FVirtualCameraSettingsPreset>*)Z_Param__Result=P_THIS->GetSettingsPresets(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetScreenshotNames) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_OutArray); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetScreenshotNames(Z_Param_Out_OutArray); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetScreenshotInfo) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ScreenshotName); \
		P_GET_STRUCT_REF(FVirtualCameraScreenshot,Z_Param_Out_OutScreenshotInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetScreenshotInfo(Z_Param_ScreenshotName,Z_Param_Out_OutScreenshotInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackTimecode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTimecode*)Z_Param__Result=P_THIS->GetPlaybackTimecode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackPosition) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameTime*)Z_Param__Result=P_THIS->GetPlaybackPosition(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMatteValues) \
	{ \
		P_GET_TARRAY_REF(float,Z_Param_Out_OutMatteValues); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetMatteValues(Z_Param_Out_OutMatteValues); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMatteOpacity) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetMatteOpacity(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMatteAspectRatio) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetMatteAspectRatio(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLevelSequences) \
	{ \
		P_GET_TARRAY_REF(FLevelSequenceData,Z_Param_Out_OutLevelSequenceNames); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetLevelSequences(Z_Param_Out_OutLevelSequenceNames); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLevelSequenceLength) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameNumber*)Z_Param__Result=P_THIS->GetLevelSequenceLength(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFilmbackPresetOptions) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_OutFilmbackPresetsArray); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetFilmbackPresetOptions(Z_Param_Out_OutFilmbackPresetsArray); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFocusPlaneColor) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FColor*)Z_Param__Result=P_THIS->GetFocusPlaneColor(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDesiredDistanceUnits) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EUnit*)Z_Param__Result=P_THIS->GetDesiredDistanceUnits(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentSequenceFrameRate) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameRate*)Z_Param__Result=P_THIS->GetCurrentSequenceFrameRate(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSequencerLockedToCameraCut) \
	{ \
		P_GET_UBOOL(Z_Param_bLockView); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSequencerLockedToCameraCut(Z_Param_bLockView); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsSequencerLockedToCameraCut) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsSequencerLockedToCameraCut(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentSequencePlaybackStart) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameNumber*)Z_Param__Result=P_THIS->GetCurrentSequencePlaybackStart(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentSequencePlaybackEnd) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameNumber*)Z_Param__Result=P_THIS->GetCurrentSequencePlaybackEnd(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentFocusMethod) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EVirtualCameraFocusMethod*)Z_Param__Result=P_THIS->GetCurrentFocusMethod(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentFocusDistance) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetCurrentFocusDistance(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentFocalLength) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetCurrentFocalLength(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentFilmbackName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetCurrentFilmbackName(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentAperture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetCurrentAperture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAxisMovementScale) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetAxisMovementScale(EVirtualCameraAxis(Z_Param_AxisToRetrieve)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAxisStabilizationScale) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetAxisStabilizationScale(EVirtualCameraAxis(Z_Param_AxisToRetrieve)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetActiveLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ULevelSequence**)Z_Param__Result=P_THIS->GetActiveLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetActiveLevelSequenceName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetActiveLevelSequenceName(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDeleteWaypoint) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_WaypointName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->DeleteWaypoint(Z_Param_WaypointName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDeleteScreenshot) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ScreenshotName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->DeleteScreenshot(Z_Param_ScreenshotName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDeletePreset) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_PresetName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->DeletePreset(Z_Param_PresetName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearActiveLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClearActiveLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execChangeFocalLengthPreset) \
	{ \
		P_GET_UBOOL(Z_Param_bShiftUp); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->ChangeFocalLengthPreset(Z_Param_bShiftUp); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execChangeAperturePreset) \
	{ \
		P_GET_UBOOL(Z_Param_bShiftUp); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->ChangeAperturePreset(Z_Param_bShiftUp); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddBlendableToCamera) \
	{ \
		P_GET_TINTERFACE(IBlendableInterface,Z_Param_BlendableToAdd); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Weight); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddBlendableToCamera(Z_Param_BlendableToAdd,Z_Param_Weight); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execShouldUpdateTargetCameraTransform) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ShouldUpdateTargetCameraTransform_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsVirtualCameraControlledByRemoteSession) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsVirtualCameraControlledByRemoteSession_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBroadcastOffsetReset) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->BroadcastOffsetReset(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDistanceInDesiredUnits) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InputDistance); \
		P_GET_ENUM(EUnit,Z_Param_ConversionUnit); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetDistanceInDesiredUnits(Z_Param_InputDistance,EUnit(Z_Param_ConversionUnit)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetInputSource) \
	{ \
		P_GET_ENUM(ETrackerInputSource,Z_Param_InInputSource); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetInputSource(ETrackerInputSource(Z_Param_InInputSource)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTargetCamera) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACineCameraActor**)Z_Param__Result=P_THIS->GetTargetCamera(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execInitializeAutoFocusPoint) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->InitializeAutoFocusPoint(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual bool ShouldUpdateTargetCameraTransform_Implementation() const; \
	virtual bool IsVirtualCameraControlledByRemoteSession_Implementation() const; \
 \
	DECLARE_FUNCTION(execActivateGameViewport) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ActivateGameViewport(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execToggleAxisLock) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToToggle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ToggleAxisLock(EVirtualCameraAxis(Z_Param_AxisToToggle)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execToggleAxisFreeze) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToToggle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ToggleAxisFreeze(EVirtualCameraAxis(Z_Param_AxisToToggle)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execTeleportToWaypoint) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_WaypointIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->TeleportToWaypoint(Z_Param_WaypointIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execTeleportToHomeWaypoint) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->TeleportToHomeWaypoint(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execTakeScreenshot) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->TakeScreenshot(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopLevelSequencePlay) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopLevelSequencePlay(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execShouldSaveSettingsWhenClosing) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ShouldSaveSettingsWhenClosing(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetZeroDutchOnLock) \
	{ \
		P_GET_UBOOL(Z_Param_bInValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetZeroDutchOnLock(Z_Param_bInValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWaypointFavoriteStatus) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_WaypointName); \
		P_GET_UBOOL(Z_Param_bIsFavorite); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetWaypointFavoriteStatus(Z_Param_WaypointName,Z_Param_bIsFavorite); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetUseGlobalBoom) \
	{ \
		P_GET_UBOOL(Z_Param_bShouldUseGlobalBoom); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetUseGlobalBoom(Z_Param_bShouldUseGlobalBoom); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTouchInputState) \
	{ \
		P_GET_ENUM(ETouchInputState,Z_Param_NewInputState); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTouchInputState(ETouchInputState(Z_Param_NewInputState)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetScreenshotFavoriteStatus) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ScreenshotName); \
		P_GET_UBOOL(Z_Param_bIsFavorite); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetScreenshotFavoriteStatus(Z_Param_ScreenshotName,Z_Param_bIsFavorite); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSaveSettingsWhenClosing) \
	{ \
		P_GET_UBOOL(Z_Param_bShouldSettingsSave); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSaveSettingsWhenClosing(Z_Param_bShouldSettingsSave); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPresetFavoriteStatus) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_PresetName); \
		P_GET_UBOOL(Z_Param_bIsFavorite); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPresetFavoriteStatus(Z_Param_PresetName,Z_Param_bIsFavorite); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMovementScale) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToAdjust); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewMovementScale); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMovementScale(EVirtualCameraAxis(Z_Param_AxisToAdjust),Z_Param_NewMovementScale); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMatteOpacity) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewMatteOpacity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMatteOpacity(Z_Param_NewMatteOpacity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMatteAspectRatio) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewMatteAspectRatio); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetMatteAspectRatio(Z_Param_NewMatteAspectRatio); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsFocusVisualizationActivated) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsFocusVisualizationActivated(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFocusVisualization) \
	{ \
		P_GET_UBOOL(Z_Param_bShowFocusVisualization); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFocusVisualization(Z_Param_bShowFocusVisualization); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFocusPlaneColor) \
	{ \
		P_GET_STRUCT(FColor,Z_Param_NewFocusPlaneColor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFocusPlaneColor(Z_Param_NewFocusPlaneColor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFocusMethod) \
	{ \
		P_GET_ENUM(EVirtualCameraFocusMethod,Z_Param_NewFocusMethod); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFocusMethod(EVirtualCameraFocusMethod(Z_Param_NewFocusMethod)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilmbackPresetOption) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_NewFilmbackPreset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetFilmbackPresetOption(Z_Param_NewFilmbackPreset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDesiredDistanceUnits) \
	{ \
		P_GET_ENUM(EUnit,Z_Param_DesiredUnits); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDesiredDistanceUnits(EUnit(Z_Param_DesiredUnits)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurrentFocusDistance) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewFocusDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCurrentFocusDistance(Z_Param_NewFocusDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurrentFocalLength) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewFocalLength); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCurrentFocalLength(Z_Param_NewFocalLength); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurrentAperture) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewAperture); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCurrentAperture(Z_Param_NewAperture); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAxisStabilizationScale) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToAdjust); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewStabilizationAmount); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->SetAxisStabilizationScale(EVirtualCameraAxis(Z_Param_AxisToAdjust),Z_Param_NewStabilizationAmount); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAllowFocusPlaneVisualization) \
	{ \
		P_GET_UBOOL(Z_Param_bShouldAllowFocusVisualization); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAllowFocusPlaneVisualization(Z_Param_bShouldAllowFocusVisualization); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetActiveLevelSequence) \
	{ \
		P_GET_OBJECT(ULevelSequence,Z_Param_InNewLevelSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetActiveLevelSequence(Z_Param_InNewLevelSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSaveWaypoint) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->SaveWaypoint(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSavePreset) \
	{ \
		P_GET_UBOOL(Z_Param_bSaveCameraSettings); \
		P_GET_UBOOL(Z_Param_bSaveStabilization); \
		P_GET_UBOOL(Z_Param_bSaveAxisLocking); \
		P_GET_UBOOL(Z_Param_bSaveMotionScale); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->SavePreset(Z_Param_bSaveCameraSettings,Z_Param_bSaveStabilization,Z_Param_bSaveAxisLocking,Z_Param_bSaveMotionScale); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSaveHomeWaypoint) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_NewHomeWaypointName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SaveHomeWaypoint(Z_Param_NewHomeWaypointName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execResumeLevelSequencePlay) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ResumeLevelSequencePlay(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execResetCameraOffsetsToTracker) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ResetCameraOffsetsToTracker(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayLevelSequenceInReverse) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->PlayLevelSequenceInReverse(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->PlayLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPauseLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->PauseLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLoadScreenshotView) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ScreenshotName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->LoadScreenshotView(Z_Param_ScreenshotName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLoadPreset) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_PresetName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->LoadPreset(Z_Param_PresetName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToPlaybackPosition) \
	{ \
		P_GET_STRUCT_REF(FFrameNumber,Z_Param_Out_InFrameNumber); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->JumpToPlaybackPosition(Z_Param_Out_InFrameNumber); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToLevelSequenceStart) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->JumpToLevelSequenceStart(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToLevelSequenceEnd) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->JumpToLevelSequenceEnd(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsUsingGlobalBoom) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsUsingGlobalBoom(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsTouchInputInFocusMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsTouchInputInFocusMode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPlaying) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsPlaying(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsFocusVisualizationAllowed) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsFocusVisualizationAllowed(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsAxisLocked) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToCheck); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsAxisLocked(EVirtualCameraAxis(Z_Param_AxisToCheck)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWaypointNames) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_OutArray); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetWaypointNames(Z_Param_Out_OutArray); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWaypointInfo) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_WaypointName); \
		P_GET_STRUCT_REF(FVirtualCameraWaypoint,Z_Param_Out_OutWaypointInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetWaypointInfo(Z_Param_WaypointName,Z_Param_Out_OutWaypointInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTouchInputState) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ETouchInputState*)Z_Param__Result=P_THIS->GetTouchInputState(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSettingsPresets) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TMap<FString,FVirtualCameraSettingsPreset>*)Z_Param__Result=P_THIS->GetSettingsPresets(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetScreenshotNames) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_OutArray); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetScreenshotNames(Z_Param_Out_OutArray); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetScreenshotInfo) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ScreenshotName); \
		P_GET_STRUCT_REF(FVirtualCameraScreenshot,Z_Param_Out_OutScreenshotInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetScreenshotInfo(Z_Param_ScreenshotName,Z_Param_Out_OutScreenshotInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackTimecode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTimecode*)Z_Param__Result=P_THIS->GetPlaybackTimecode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackPosition) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameTime*)Z_Param__Result=P_THIS->GetPlaybackPosition(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMatteValues) \
	{ \
		P_GET_TARRAY_REF(float,Z_Param_Out_OutMatteValues); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetMatteValues(Z_Param_Out_OutMatteValues); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMatteOpacity) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetMatteOpacity(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMatteAspectRatio) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetMatteAspectRatio(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLevelSequences) \
	{ \
		P_GET_TARRAY_REF(FLevelSequenceData,Z_Param_Out_OutLevelSequenceNames); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetLevelSequences(Z_Param_Out_OutLevelSequenceNames); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLevelSequenceLength) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameNumber*)Z_Param__Result=P_THIS->GetLevelSequenceLength(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFilmbackPresetOptions) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_OutFilmbackPresetsArray); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetFilmbackPresetOptions(Z_Param_Out_OutFilmbackPresetsArray); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFocusPlaneColor) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FColor*)Z_Param__Result=P_THIS->GetFocusPlaneColor(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDesiredDistanceUnits) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EUnit*)Z_Param__Result=P_THIS->GetDesiredDistanceUnits(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentSequenceFrameRate) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameRate*)Z_Param__Result=P_THIS->GetCurrentSequenceFrameRate(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSequencerLockedToCameraCut) \
	{ \
		P_GET_UBOOL(Z_Param_bLockView); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSequencerLockedToCameraCut(Z_Param_bLockView); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsSequencerLockedToCameraCut) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsSequencerLockedToCameraCut(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentSequencePlaybackStart) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameNumber*)Z_Param__Result=P_THIS->GetCurrentSequencePlaybackStart(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentSequencePlaybackEnd) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameNumber*)Z_Param__Result=P_THIS->GetCurrentSequencePlaybackEnd(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentFocusMethod) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EVirtualCameraFocusMethod*)Z_Param__Result=P_THIS->GetCurrentFocusMethod(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentFocusDistance) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetCurrentFocusDistance(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentFocalLength) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetCurrentFocalLength(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentFilmbackName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetCurrentFilmbackName(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentAperture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetCurrentAperture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAxisMovementScale) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetAxisMovementScale(EVirtualCameraAxis(Z_Param_AxisToRetrieve)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAxisStabilizationScale) \
	{ \
		P_GET_ENUM(EVirtualCameraAxis,Z_Param_AxisToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetAxisStabilizationScale(EVirtualCameraAxis(Z_Param_AxisToRetrieve)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetActiveLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ULevelSequence**)Z_Param__Result=P_THIS->GetActiveLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetActiveLevelSequenceName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetActiveLevelSequenceName(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDeleteWaypoint) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_WaypointName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->DeleteWaypoint(Z_Param_WaypointName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDeleteScreenshot) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ScreenshotName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->DeleteScreenshot(Z_Param_ScreenshotName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDeletePreset) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_PresetName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->DeletePreset(Z_Param_PresetName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearActiveLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClearActiveLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execChangeFocalLengthPreset) \
	{ \
		P_GET_UBOOL(Z_Param_bShiftUp); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->ChangeFocalLengthPreset(Z_Param_bShiftUp); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execChangeAperturePreset) \
	{ \
		P_GET_UBOOL(Z_Param_bShiftUp); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->ChangeAperturePreset(Z_Param_bShiftUp); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddBlendableToCamera) \
	{ \
		P_GET_TINTERFACE(IBlendableInterface,Z_Param_BlendableToAdd); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Weight); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddBlendableToCamera(Z_Param_BlendableToAdd,Z_Param_Weight); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execShouldUpdateTargetCameraTransform) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ShouldUpdateTargetCameraTransform_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsVirtualCameraControlledByRemoteSession) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsVirtualCameraControlledByRemoteSession_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBroadcastOffsetReset) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->BroadcastOffsetReset(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDistanceInDesiredUnits) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InputDistance); \
		P_GET_ENUM(EUnit,Z_Param_ConversionUnit); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetDistanceInDesiredUnits(Z_Param_InputDistance,EUnit(Z_Param_ConversionUnit)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetInputSource) \
	{ \
		P_GET_ENUM(ETrackerInputSource,Z_Param_InInputSource); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetInputSource(ETrackerInputSource(Z_Param_InInputSource)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTargetCamera) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACineCameraActor**)Z_Param__Result=P_THIS->GetTargetCamera(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execInitializeAutoFocusPoint) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->InitializeAutoFocusPoint(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_EVENT_PARMS \
	struct VirtualCameraPlayerControllerBase_eventFocusMethodChanged_Parms \
	{ \
		EVirtualCameraFocusMethod NewFocusMethod; \
	}; \
	struct VirtualCameraPlayerControllerBase_eventGetCustomTrackerLocationAndRotation_Parms \
	{ \
		FVector OutTrackerLocation; \
		FRotator OutTrackerRotation; \
	}; \
	struct VirtualCameraPlayerControllerBase_eventIsVirtualCameraControlledByRemoteSession_Parms \
	{ \
		bool ReturnValue; \
 \
		/** Constructor, initializes return property only **/ \
		VirtualCameraPlayerControllerBase_eventIsVirtualCameraControlledByRemoteSession_Parms() \
			: ReturnValue(false) \
		{ \
		} \
	}; \
	struct VirtualCameraPlayerControllerBase_eventOnRecordEnabledStateChanged_Parms \
	{ \
		bool bIsRecordEnabled; \
	}; \
	struct VirtualCameraPlayerControllerBase_eventShouldUpdateTargetCameraTransform_Parms \
	{ \
		bool ReturnValue; \
 \
		/** Constructor, initializes return property only **/ \
		VirtualCameraPlayerControllerBase_eventShouldUpdateTargetCameraTransform_Parms() \
			: ReturnValue(false) \
		{ \
		} \
	}; \
	struct VirtualCameraPlayerControllerBase_eventUpdateFocusReticle_Parms \
	{ \
		FVector NewReticleLocation; \
	};


#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_CALLBACK_WRAPPERS
#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAVirtualCameraPlayerControllerBase(); \
	friend struct Z_Construct_UClass_AVirtualCameraPlayerControllerBase_Statics; \
public: \
	DECLARE_CLASS(AVirtualCameraPlayerControllerBase, APlayerController, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/VirtualCamera"), NO_API) \
	DECLARE_SERIALIZER(AVirtualCameraPlayerControllerBase)


#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_INCLASS \
private: \
	static void StaticRegisterNativesAVirtualCameraPlayerControllerBase(); \
	friend struct Z_Construct_UClass_AVirtualCameraPlayerControllerBase_Statics; \
public: \
	DECLARE_CLASS(AVirtualCameraPlayerControllerBase, APlayerController, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/VirtualCamera"), NO_API) \
	DECLARE_SERIALIZER(AVirtualCameraPlayerControllerBase)


#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AVirtualCameraPlayerControllerBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AVirtualCameraPlayerControllerBase) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AVirtualCameraPlayerControllerBase); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AVirtualCameraPlayerControllerBase); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AVirtualCameraPlayerControllerBase(AVirtualCameraPlayerControllerBase&&); \
	NO_API AVirtualCameraPlayerControllerBase(const AVirtualCameraPlayerControllerBase&); \
public:


#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AVirtualCameraPlayerControllerBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AVirtualCameraPlayerControllerBase(AVirtualCameraPlayerControllerBase&&); \
	NO_API AVirtualCameraPlayerControllerBase(const AVirtualCameraPlayerControllerBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AVirtualCameraPlayerControllerBase); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AVirtualCameraPlayerControllerBase); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AVirtualCameraPlayerControllerBase)


#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__LevelSequencePlaybackController() { return STRUCT_OFFSET(AVirtualCameraPlayerControllerBase, LevelSequencePlaybackController); } \
	FORCEINLINE static uint32 __PPO__TargetCameraActor() { return STRUCT_OFFSET(AVirtualCameraPlayerControllerBase, TargetCameraActor); } \
	FORCEINLINE static uint32 __PPO__bCachedIsVirtualCameraControlledByRemoteSession() { return STRUCT_OFFSET(AVirtualCameraPlayerControllerBase, bCachedIsVirtualCameraControlledByRemoteSession); } \
	FORCEINLINE static uint32 __PPO__bCachedShouldUpdateTargetCameraTransform() { return STRUCT_OFFSET(AVirtualCameraPlayerControllerBase, bCachedShouldUpdateTargetCameraTransform); }


#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_79_PROLOG \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_EVENT_PARMS


#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_RPC_WRAPPERS \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_INCLASS \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h_82_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class VirtualCameraPlayerControllerBase."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> VIRTUALCAMERA_API UClass* StaticClass<class AVirtualCameraPlayerControllerBase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_VirtualCamera_Source_VirtualCamera_Public_VirtualCameraPlayerControllerBase_h


#define FOREACH_ENUM_ETOUCHINPUTSTATE(op) \
	op(ETouchInputState::ActorFocusTargeting) \
	op(ETouchInputState::AutoFocusTargeting) \
	op(ETouchInputState::BlueprintDefined) \
	op(ETouchInputState::ManualTouchFocus) \
	op(ETouchInputState::Scrubbing) \
	op(ETouchInputState::TouchAndHold) 

enum class ETouchInputState : uint8;
template<> VIRTUALCAMERA_API UEnum* StaticEnum<ETouchInputState>();

#define FOREACH_ENUM_ETRACKERINPUTSOURCE(op) \
	op(ETrackerInputSource::ARKit) \
	op(ETrackerInputSource::Custom) \
	op(ETrackerInputSource::LiveLink) 

enum class ETrackerInputSource : uint8;
template<> VIRTUALCAMERA_API UEnum* StaticEnum<ETrackerInputSource>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
