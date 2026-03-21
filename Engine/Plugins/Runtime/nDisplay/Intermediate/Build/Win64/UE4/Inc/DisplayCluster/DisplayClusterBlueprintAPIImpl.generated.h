// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FIntPoint;
struct FPostProcessSettings;
struct FQuat;
struct FVector;
class USceneComponent;
class UDisplayClusterSceneComponent;
class UDisplayClusterCameraComponent;
class UDisplayClusterScreenComponent;
class ADisplayClusterPawn;
struct FDisplayClusterClusterEvent;
class IDisplayClusterClusterEventListener;
enum class EDisplayClusterOperationMode : uint8;
#ifdef DISPLAYCLUSTER_DisplayClusterBlueprintAPIImpl_generated_h
#error "DisplayClusterBlueprintAPIImpl.generated.h already included, missing '#pragma once' in DisplayClusterBlueprintAPIImpl.h"
#endif
#define DISPLAYCLUSTER_DisplayClusterBlueprintAPIImpl_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NearDistance); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FarDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCullingDistance(Z_Param_CameraId,Z_Param_NearDistance,Z_Param_FarDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_NearDistance); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_FarDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetCullingDistance(Z_Param_CameraId,Z_Param_Out_NearDistance,Z_Param_Out_FarDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFarCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FarDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFarCullingDistance(Z_Param_CameraId,Z_Param_FarDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFarCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetFarCullingDistance(Z_Param_CameraId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNearCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NearDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNearCullingDistance(Z_Param_CameraId,Z_Param_NearDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNearCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetNearCullingDistance(Z_Param_CameraId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execToggleEyesSwap) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ToggleEyesSwap(Z_Param_CameraId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEyesSwap) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_UBOOL(Z_Param_EyeSwapped); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEyesSwap(Z_Param_CameraId,Z_Param_EyeSwapped); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEyesSwap) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetEyesSwap(Z_Param_CameraId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetInterpupillaryDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EyeDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetInterpupillaryDistance(Z_Param_CameraId,Z_Param_EyeDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetInterpupillaryDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetInterpupillaryDistance(Z_Param_CameraId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewportRect) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportID); \
		P_GET_STRUCT_REF(FIntPoint,Z_Param_Out_ViewportLoc); \
		P_GET_STRUCT_REF(FIntPoint,Z_Param_Out_ViewportSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetViewportRect(Z_Param_ViewportID,Z_Param_Out_ViewportLoc,Z_Param_Out_ViewportSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFinalPostProcessingSettings) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportID); \
		P_GET_STRUCT_REF(FPostProcessSettings,Z_Param_Out_FinalPostProcessingSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFinalPostProcessingSettings(Z_Param_ViewportID,Z_Param_Out_FinalPostProcessingSettings); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOverridePostProcessingSettings) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportID); \
		P_GET_STRUCT_REF(FPostProcessSettings,Z_Param_Out_OverridePostProcessingSettings); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BlendWeight); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOverridePostProcessingSettings(Z_Param_ViewportID,Z_Param_Out_OverridePostProcessingSettings,Z_Param_BlendWeight); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartPostProcessingSettings) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportID); \
		P_GET_STRUCT_REF(FPostProcessSettings,Z_Param_Out_StartPostProcessingSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStartPostProcessingSettings(Z_Param_ViewportID,Z_Param_Out_StartPostProcessingSettings); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetViewportCamera) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InCameraId); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InViewportId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetViewportCamera(Z_Param_InCameraId,Z_Param_InViewportId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackerQuat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_Rotation); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetTrackerQuat(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_Rotation,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackerLocation) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_Location); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetTrackerLocation(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_Location,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAxis) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_Value); \
		P_GET_UBOOL_REF(Z_Param_Out_IsAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetAxis(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_Value,Z_Param_Out_IsAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execWasButtonReleased) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_UBOOL_REF(Z_Param_Out_WasReleased); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->WasButtonReleased(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_WasReleased,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execWasButtonPressed) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_UBOOL_REF(Z_Param_Out_WasPressed); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->WasButtonPressed(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_WasPressed,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsButtonReleased) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_UBOOL_REF(Z_Param_Out_CurReleased); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->IsButtonReleased(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_CurReleased,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsButtonPressed) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_UBOOL_REF(Z_Param_Out_CurPressed); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->IsButtonPressed(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_CurPressed,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetButtonState) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_UBOOL_REF(Z_Param_Out_CurState); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetButtonState(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_CurState,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackerDeviceIds) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_IDs); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetTrackerDeviceIds(Z_Param_Out_IDs); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetButtonDeviceIds) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_IDs); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetButtonDeviceIds(Z_Param_Out_IDs); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAxisDeviceIds) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_IDs); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetAxisDeviceIds(Z_Param_Out_IDs); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackerDeviceAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetTrackerDeviceAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetButtonDeviceAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetButtonDeviceAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAxisDeviceAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetAxisDeviceAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRotateAroundComponentId) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRotateAroundComponentId(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRotateAroundComponent) \
	{ \
		P_GET_OBJECT(USceneComponent,Z_Param_pComp); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRotateAroundComponent(Z_Param_pComp); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRotateAroundComponent) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(USceneComponent**)Z_Param__Result=P_THIS->GetRotateAroundComponent(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTranslationDirectionComponentId) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTranslationDirectionComponentId(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTranslationDirectionComponent) \
	{ \
		P_GET_OBJECT(USceneComponent,Z_Param_pComp); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTranslationDirectionComponent(Z_Param_pComp); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTranslationDirectionComponent) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(USceneComponent**)Z_Param__Result=P_THIS->GetTranslationDirectionComponent(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllNodes) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UDisplayClusterSceneComponent*>*)Z_Param__Result=P_THIS->GetAllNodes(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNodeById) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UDisplayClusterSceneComponent**)Z_Param__Result=P_THIS->GetNodeById(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDefaultCameraById) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDefaultCameraById(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDefaultCameraByIndex) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDefaultCameraByIndex(Z_Param_Index); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDefaultCamera) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UDisplayClusterCameraComponent**)Z_Param__Result=P_THIS->GetDefaultCamera(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCamerasAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetCamerasAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCameraById) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UDisplayClusterCameraComponent**)Z_Param__Result=P_THIS->GetCameraById(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllCameras) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UDisplayClusterCameraComponent*>*)Z_Param__Result=P_THIS->GetAllCameras(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetScreensAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetScreensAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllScreens) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UDisplayClusterScreenComponent*>*)Z_Param__Result=P_THIS->GetAllScreens(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetScreenById) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UDisplayClusterScreenComponent**)Z_Param__Result=P_THIS->GetScreenById(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRoot) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ADisplayClusterPawn**)Z_Param__Result=P_THIS->GetRoot(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLocalViewports) \
	{ \
		P_GET_UBOOL(Z_Param_IsRTT); \
		P_GET_TARRAY_REF(FString,Z_Param_Out_ViewportIDs); \
		P_GET_TARRAY_REF(FString,Z_Param_Out_ViewportTypes); \
		P_GET_TARRAY_REF(FIntPoint,Z_Param_Out_ViewportLocations); \
		P_GET_TARRAY_REF(FIntPoint,Z_Param_Out_ViewportSizes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetLocalViewports(Z_Param_IsRTT,Z_Param_Out_ViewportIDs,Z_Param_Out_ViewportTypes,Z_Param_Out_ViewportLocations,Z_Param_Out_ViewportSizes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEmitClusterEvent) \
	{ \
		P_GET_STRUCT_REF(FDisplayClusterClusterEvent,Z_Param_Out_Event); \
		P_GET_UBOOL(Z_Param_MasterOnly); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EmitClusterEvent(Z_Param_Out_Event,Z_Param_MasterOnly); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveClusterEventListener) \
	{ \
		P_GET_TINTERFACE(IDisplayClusterClusterEventListener,Z_Param_Listener); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveClusterEventListener(Z_Param_Listener); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddClusterEventListener) \
	{ \
		P_GET_TINTERFACE(IDisplayClusterClusterEventListener,Z_Param_Listener); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddClusterEventListener(Z_Param_Listener); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNodesAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNodesAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNodeId) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetNodeId(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsStandalone) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsStandalone(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsCluster) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsCluster(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsSlave) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsSlave(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsMaster) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsMaster(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOperationMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EDisplayClusterOperationMode*)Z_Param__Result=P_THIS->GetOperationMode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsModuleInitialized) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsModuleInitialized(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NearDistance); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FarDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCullingDistance(Z_Param_CameraId,Z_Param_NearDistance,Z_Param_FarDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_NearDistance); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_FarDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetCullingDistance(Z_Param_CameraId,Z_Param_Out_NearDistance,Z_Param_Out_FarDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFarCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FarDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFarCullingDistance(Z_Param_CameraId,Z_Param_FarDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFarCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetFarCullingDistance(Z_Param_CameraId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNearCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NearDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNearCullingDistance(Z_Param_CameraId,Z_Param_NearDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNearCullingDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetNearCullingDistance(Z_Param_CameraId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execToggleEyesSwap) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ToggleEyesSwap(Z_Param_CameraId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEyesSwap) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_UBOOL(Z_Param_EyeSwapped); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEyesSwap(Z_Param_CameraId,Z_Param_EyeSwapped); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEyesSwap) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetEyesSwap(Z_Param_CameraId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetInterpupillaryDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EyeDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetInterpupillaryDistance(Z_Param_CameraId,Z_Param_EyeDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetInterpupillaryDistance) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_CameraId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetInterpupillaryDistance(Z_Param_CameraId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewportRect) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportID); \
		P_GET_STRUCT_REF(FIntPoint,Z_Param_Out_ViewportLoc); \
		P_GET_STRUCT_REF(FIntPoint,Z_Param_Out_ViewportSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetViewportRect(Z_Param_ViewportID,Z_Param_Out_ViewportLoc,Z_Param_Out_ViewportSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFinalPostProcessingSettings) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportID); \
		P_GET_STRUCT_REF(FPostProcessSettings,Z_Param_Out_FinalPostProcessingSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFinalPostProcessingSettings(Z_Param_ViewportID,Z_Param_Out_FinalPostProcessingSettings); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOverridePostProcessingSettings) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportID); \
		P_GET_STRUCT_REF(FPostProcessSettings,Z_Param_Out_OverridePostProcessingSettings); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BlendWeight); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOverridePostProcessingSettings(Z_Param_ViewportID,Z_Param_Out_OverridePostProcessingSettings,Z_Param_BlendWeight); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartPostProcessingSettings) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportID); \
		P_GET_STRUCT_REF(FPostProcessSettings,Z_Param_Out_StartPostProcessingSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStartPostProcessingSettings(Z_Param_ViewportID,Z_Param_Out_StartPostProcessingSettings); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetViewportCamera) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InCameraId); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InViewportId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetViewportCamera(Z_Param_InCameraId,Z_Param_InViewportId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackerQuat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_Rotation); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetTrackerQuat(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_Rotation,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackerLocation) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_Location); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetTrackerLocation(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_Location,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAxis) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_Value); \
		P_GET_UBOOL_REF(Z_Param_Out_IsAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetAxis(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_Value,Z_Param_Out_IsAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execWasButtonReleased) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_UBOOL_REF(Z_Param_Out_WasReleased); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->WasButtonReleased(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_WasReleased,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execWasButtonPressed) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_UBOOL_REF(Z_Param_Out_WasPressed); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->WasButtonPressed(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_WasPressed,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsButtonReleased) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_UBOOL_REF(Z_Param_Out_CurReleased); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->IsButtonReleased(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_CurReleased,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsButtonPressed) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_UBOOL_REF(Z_Param_Out_CurPressed); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->IsButtonPressed(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_CurPressed,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetButtonState) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceId); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DeviceChannel); \
		P_GET_UBOOL_REF(Z_Param_Out_CurState); \
		P_GET_UBOOL_REF(Z_Param_Out_IsChannelAvailable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetButtonState(Z_Param_DeviceId,Z_Param_DeviceChannel,Z_Param_Out_CurState,Z_Param_Out_IsChannelAvailable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackerDeviceIds) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_IDs); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetTrackerDeviceIds(Z_Param_Out_IDs); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetButtonDeviceIds) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_IDs); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetButtonDeviceIds(Z_Param_Out_IDs); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAxisDeviceIds) \
	{ \
		P_GET_TARRAY_REF(FString,Z_Param_Out_IDs); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetAxisDeviceIds(Z_Param_Out_IDs); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackerDeviceAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetTrackerDeviceAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetButtonDeviceAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetButtonDeviceAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAxisDeviceAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetAxisDeviceAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRotateAroundComponentId) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRotateAroundComponentId(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRotateAroundComponent) \
	{ \
		P_GET_OBJECT(USceneComponent,Z_Param_pComp); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRotateAroundComponent(Z_Param_pComp); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRotateAroundComponent) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(USceneComponent**)Z_Param__Result=P_THIS->GetRotateAroundComponent(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTranslationDirectionComponentId) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTranslationDirectionComponentId(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTranslationDirectionComponent) \
	{ \
		P_GET_OBJECT(USceneComponent,Z_Param_pComp); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTranslationDirectionComponent(Z_Param_pComp); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTranslationDirectionComponent) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(USceneComponent**)Z_Param__Result=P_THIS->GetTranslationDirectionComponent(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllNodes) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UDisplayClusterSceneComponent*>*)Z_Param__Result=P_THIS->GetAllNodes(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNodeById) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UDisplayClusterSceneComponent**)Z_Param__Result=P_THIS->GetNodeById(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDefaultCameraById) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDefaultCameraById(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDefaultCameraByIndex) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDefaultCameraByIndex(Z_Param_Index); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDefaultCamera) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UDisplayClusterCameraComponent**)Z_Param__Result=P_THIS->GetDefaultCamera(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCamerasAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetCamerasAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCameraById) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UDisplayClusterCameraComponent**)Z_Param__Result=P_THIS->GetCameraById(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllCameras) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UDisplayClusterCameraComponent*>*)Z_Param__Result=P_THIS->GetAllCameras(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetScreensAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetScreensAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllScreens) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UDisplayClusterScreenComponent*>*)Z_Param__Result=P_THIS->GetAllScreens(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetScreenById) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_id); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UDisplayClusterScreenComponent**)Z_Param__Result=P_THIS->GetScreenById(Z_Param_id); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRoot) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ADisplayClusterPawn**)Z_Param__Result=P_THIS->GetRoot(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLocalViewports) \
	{ \
		P_GET_UBOOL(Z_Param_IsRTT); \
		P_GET_TARRAY_REF(FString,Z_Param_Out_ViewportIDs); \
		P_GET_TARRAY_REF(FString,Z_Param_Out_ViewportTypes); \
		P_GET_TARRAY_REF(FIntPoint,Z_Param_Out_ViewportLocations); \
		P_GET_TARRAY_REF(FIntPoint,Z_Param_Out_ViewportSizes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetLocalViewports(Z_Param_IsRTT,Z_Param_Out_ViewportIDs,Z_Param_Out_ViewportTypes,Z_Param_Out_ViewportLocations,Z_Param_Out_ViewportSizes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEmitClusterEvent) \
	{ \
		P_GET_STRUCT_REF(FDisplayClusterClusterEvent,Z_Param_Out_Event); \
		P_GET_UBOOL(Z_Param_MasterOnly); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EmitClusterEvent(Z_Param_Out_Event,Z_Param_MasterOnly); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveClusterEventListener) \
	{ \
		P_GET_TINTERFACE(IDisplayClusterClusterEventListener,Z_Param_Listener); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveClusterEventListener(Z_Param_Listener); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddClusterEventListener) \
	{ \
		P_GET_TINTERFACE(IDisplayClusterClusterEventListener,Z_Param_Listener); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddClusterEventListener(Z_Param_Listener); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNodesAmount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNodesAmount(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNodeId) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetNodeId(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsStandalone) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsStandalone(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsCluster) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsCluster(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsSlave) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsSlave(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsMaster) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsMaster(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOperationMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EDisplayClusterOperationMode*)Z_Param__Result=P_THIS->GetOperationMode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsModuleInitialized) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsModuleInitialized(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDisplayClusterBlueprintAPIImpl(); \
	friend struct Z_Construct_UClass_UDisplayClusterBlueprintAPIImpl_Statics; \
public: \
	DECLARE_CLASS(UDisplayClusterBlueprintAPIImpl, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DisplayCluster"), NO_API) \
	DECLARE_SERIALIZER(UDisplayClusterBlueprintAPIImpl) \
	virtual UObject* _getUObject() const override { return const_cast<UDisplayClusterBlueprintAPIImpl*>(this); }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_INCLASS \
private: \
	static void StaticRegisterNativesUDisplayClusterBlueprintAPIImpl(); \
	friend struct Z_Construct_UClass_UDisplayClusterBlueprintAPIImpl_Statics; \
public: \
	DECLARE_CLASS(UDisplayClusterBlueprintAPIImpl, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DisplayCluster"), NO_API) \
	DECLARE_SERIALIZER(UDisplayClusterBlueprintAPIImpl) \
	virtual UObject* _getUObject() const override { return const_cast<UDisplayClusterBlueprintAPIImpl*>(this); }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterBlueprintAPIImpl(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterBlueprintAPIImpl) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterBlueprintAPIImpl); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterBlueprintAPIImpl); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterBlueprintAPIImpl(UDisplayClusterBlueprintAPIImpl&&); \
	NO_API UDisplayClusterBlueprintAPIImpl(const UDisplayClusterBlueprintAPIImpl&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterBlueprintAPIImpl(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterBlueprintAPIImpl(UDisplayClusterBlueprintAPIImpl&&); \
	NO_API UDisplayClusterBlueprintAPIImpl(const UDisplayClusterBlueprintAPIImpl&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterBlueprintAPIImpl); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterBlueprintAPIImpl); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterBlueprintAPIImpl)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_16_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_INCLASS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DISPLAYCLUSTER_API UClass* StaticClass<class UDisplayClusterBlueprintAPIImpl>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Private_Blueprints_DisplayClusterBlueprintAPIImpl_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
