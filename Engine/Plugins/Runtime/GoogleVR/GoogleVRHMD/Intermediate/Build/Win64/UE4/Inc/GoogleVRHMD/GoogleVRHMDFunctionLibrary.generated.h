// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FQuat;
struct FVector;
enum class ESafetyRegionType : uint8;
class UTexture2D;
struct FVector2D;
struct FIntPoint;
enum class EDistortionMeshSizeEnum : uint8;
#ifdef GOOGLEVRHMD_GoogleVRHMDFunctionLibrary_generated_h
#error "GoogleVRHMDFunctionLibrary.generated.h already included, missing '#pragma once' in GoogleVRHMDFunctionLibrary.h"
#endif
#define GOOGLEVRHMD_GoogleVRHMDFunctionLibrary_generated_h

#define Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetRecenterControllerOnly) \
	{ \
		P_GET_UBOOL(Z_Param_bIsRecenterControllerOnly); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetRecenterControllerOnly(Z_Param_bIsRecenterControllerOnly); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRecenterTransform) \
	{ \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_RecenterOrientation); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_RecenterPosition); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetRecenterTransform(Z_Param_Out_RecenterOrientation,Z_Param_Out_RecenterPosition); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSafetyRegion) \
	{ \
		P_GET_ENUM_REF(ESafetyRegionType,Z_Param_Out_RegionType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetSafetyRegion((ESafetyRegionType&)(Z_Param_Out_RegionType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSafetyCylinderOuterRadius) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_OuterRadius); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetSafetyCylinderOuterRadius(Z_Param_Out_OuterRadius); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSafetyCylinderInnerRadius) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_InnerRadius); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetSafetyCylinderInnerRadius(Z_Param_Out_InnerRadius); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFloorHeight) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_FloorHeight); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetFloorHeight(Z_Param_Out_FloorHeight); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearDaydreamLoadingSplashScreenTexture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::ClearDaydreamLoadingSplashScreenTexture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDaydreamLoadingSplashScreenViewAngle) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewViewAngle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDaydreamLoadingSplashScreenViewAngle(Z_Param_NewViewAngle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDaydreamLoadingSplashScreenViewAngle) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetDaydreamLoadingSplashScreenViewAngle(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDaydreamLoadingSplashScreenScale) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDaydreamLoadingSplashScreenScale(Z_Param_NewSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDaydreamLoadingSplashScreenScale) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetDaydreamLoadingSplashScreenScale(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDaydreamLoadingSplashScreenDistance) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDaydreamLoadingSplashScreenDistance(Z_Param_NewDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDaydreamLoadingSplashScreenDistance) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetDaydreamLoadingSplashScreenDistance(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDaydreamLoadingSplashScreenTexture) \
	{ \
		P_GET_OBJECT(UTexture2D,Z_Param_Texture); \
		P_GET_STRUCT(FVector2D,Z_Param_UVOffset); \
		P_GET_STRUCT(FVector2D,Z_Param_UVSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDaydreamLoadingSplashScreenTexture(Z_Param_Texture,Z_Param_UVOffset,Z_Param_UVSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDaydreamLoadingSplashScreenEnable) \
	{ \
		P_GET_UBOOL(Z_Param_enable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDaydreamLoadingSplashScreenEnable(Z_Param_enable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetIntentData) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetIntentData(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNeckModelScale) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetNeckModelScale(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNeckModelScale) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ScaleFactor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetNeckModelScale(Z_Param_ScaleFactor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGVRHMDRenderTargetSize) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_DesiredWidth); \
		P_GET_PROPERTY(UIntProperty,Z_Param_DesiredHeight); \
		P_GET_STRUCT_REF(FIntPoint,Z_Param_Out_OutRenderTargetSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::SetGVRHMDRenderTargetSize(Z_Param_DesiredWidth,Z_Param_DesiredHeight,Z_Param_Out_OutRenderTargetSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGVRHMDRenderTargetScale) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ScaleFactor); \
		P_GET_STRUCT_REF(FIntPoint,Z_Param_Out_OutRenderTargetSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::SetGVRHMDRenderTargetScale(Z_Param_ScaleFactor,Z_Param_Out_OutRenderTargetSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRenderTargetSizeToDefault) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FIntPoint*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::SetRenderTargetSizeToDefault(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGVRHMDRenderTargetSize) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FIntPoint*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetGVRHMDRenderTargetSize(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsInDaydreamMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::IsInDaydreamMode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsVrLaunch) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::IsVrLaunch(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewerVendor) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetViewerVendor(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewerModel) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetViewerModel(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDistortionCorrectionEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetDistortionCorrectionEnabled(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDistortionMeshSize) \
	{ \
		P_GET_ENUM(EDistortionMeshSizeEnum,Z_Param_MeshSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDistortionMeshSize(EDistortionMeshSizeEnum(Z_Param_MeshSize)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDefaultViewerProfile) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewerProfileURL); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::SetDefaultViewerProfile(Z_Param_ViewerProfileURL); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDistortionCorrectionEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bEnable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDistortionCorrectionEnabled(Z_Param_bEnable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSustainedPerformanceModeEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bEnable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetSustainedPerformanceModeEnabled(Z_Param_bEnable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsGoogleVRStereoRenderingEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::IsGoogleVRStereoRenderingEnabled(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsGoogleVRHMDEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::IsGoogleVRHMDEnabled(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetRecenterControllerOnly) \
	{ \
		P_GET_UBOOL(Z_Param_bIsRecenterControllerOnly); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetRecenterControllerOnly(Z_Param_bIsRecenterControllerOnly); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRecenterTransform) \
	{ \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_RecenterOrientation); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_RecenterPosition); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetRecenterTransform(Z_Param_Out_RecenterOrientation,Z_Param_Out_RecenterPosition); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSafetyRegion) \
	{ \
		P_GET_ENUM_REF(ESafetyRegionType,Z_Param_Out_RegionType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetSafetyRegion((ESafetyRegionType&)(Z_Param_Out_RegionType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSafetyCylinderOuterRadius) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_OuterRadius); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetSafetyCylinderOuterRadius(Z_Param_Out_OuterRadius); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSafetyCylinderInnerRadius) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_InnerRadius); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetSafetyCylinderInnerRadius(Z_Param_Out_InnerRadius); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFloorHeight) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_FloorHeight); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetFloorHeight(Z_Param_Out_FloorHeight); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearDaydreamLoadingSplashScreenTexture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::ClearDaydreamLoadingSplashScreenTexture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDaydreamLoadingSplashScreenViewAngle) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewViewAngle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDaydreamLoadingSplashScreenViewAngle(Z_Param_NewViewAngle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDaydreamLoadingSplashScreenViewAngle) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetDaydreamLoadingSplashScreenViewAngle(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDaydreamLoadingSplashScreenScale) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDaydreamLoadingSplashScreenScale(Z_Param_NewSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDaydreamLoadingSplashScreenScale) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetDaydreamLoadingSplashScreenScale(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDaydreamLoadingSplashScreenDistance) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDaydreamLoadingSplashScreenDistance(Z_Param_NewDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDaydreamLoadingSplashScreenDistance) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetDaydreamLoadingSplashScreenDistance(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDaydreamLoadingSplashScreenTexture) \
	{ \
		P_GET_OBJECT(UTexture2D,Z_Param_Texture); \
		P_GET_STRUCT(FVector2D,Z_Param_UVOffset); \
		P_GET_STRUCT(FVector2D,Z_Param_UVSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDaydreamLoadingSplashScreenTexture(Z_Param_Texture,Z_Param_UVOffset,Z_Param_UVSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDaydreamLoadingSplashScreenEnable) \
	{ \
		P_GET_UBOOL(Z_Param_enable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDaydreamLoadingSplashScreenEnable(Z_Param_enable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetIntentData) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetIntentData(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNeckModelScale) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetNeckModelScale(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNeckModelScale) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ScaleFactor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetNeckModelScale(Z_Param_ScaleFactor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGVRHMDRenderTargetSize) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_DesiredWidth); \
		P_GET_PROPERTY(UIntProperty,Z_Param_DesiredHeight); \
		P_GET_STRUCT_REF(FIntPoint,Z_Param_Out_OutRenderTargetSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::SetGVRHMDRenderTargetSize(Z_Param_DesiredWidth,Z_Param_DesiredHeight,Z_Param_Out_OutRenderTargetSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGVRHMDRenderTargetScale) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ScaleFactor); \
		P_GET_STRUCT_REF(FIntPoint,Z_Param_Out_OutRenderTargetSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::SetGVRHMDRenderTargetScale(Z_Param_ScaleFactor,Z_Param_Out_OutRenderTargetSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRenderTargetSizeToDefault) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FIntPoint*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::SetRenderTargetSizeToDefault(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGVRHMDRenderTargetSize) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FIntPoint*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetGVRHMDRenderTargetSize(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsInDaydreamMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::IsInDaydreamMode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsVrLaunch) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::IsVrLaunch(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewerVendor) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetViewerVendor(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewerModel) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetViewerModel(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDistortionCorrectionEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::GetDistortionCorrectionEnabled(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDistortionMeshSize) \
	{ \
		P_GET_ENUM(EDistortionMeshSizeEnum,Z_Param_MeshSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDistortionMeshSize(EDistortionMeshSizeEnum(Z_Param_MeshSize)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDefaultViewerProfile) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewerProfileURL); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::SetDefaultViewerProfile(Z_Param_ViewerProfileURL); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDistortionCorrectionEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bEnable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetDistortionCorrectionEnabled(Z_Param_bEnable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSustainedPerformanceModeEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bEnable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRHMDFunctionLibrary::SetSustainedPerformanceModeEnabled(Z_Param_bEnable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsGoogleVRStereoRenderingEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::IsGoogleVRStereoRenderingEnabled(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsGoogleVRHMDEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRHMDFunctionLibrary::IsGoogleVRHMDEnabled(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGoogleVRHMDFunctionLibrary(); \
	friend struct Z_Construct_UClass_UGoogleVRHMDFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UGoogleVRHMDFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleVRHMD"), NO_API) \
	DECLARE_SERIALIZER(UGoogleVRHMDFunctionLibrary)


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_INCLASS \
private: \
	static void StaticRegisterNativesUGoogleVRHMDFunctionLibrary(); \
	friend struct Z_Construct_UClass_UGoogleVRHMDFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UGoogleVRHMDFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleVRHMD"), NO_API) \
	DECLARE_SERIALIZER(UGoogleVRHMDFunctionLibrary)


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleVRHMDFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleVRHMDFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleVRHMDFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleVRHMDFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleVRHMDFunctionLibrary(UGoogleVRHMDFunctionLibrary&&); \
	NO_API UGoogleVRHMDFunctionLibrary(const UGoogleVRHMDFunctionLibrary&); \
public:


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleVRHMDFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleVRHMDFunctionLibrary(UGoogleVRHMDFunctionLibrary&&); \
	NO_API UGoogleVRHMDFunctionLibrary(const UGoogleVRHMDFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleVRHMDFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleVRHMDFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleVRHMDFunctionLibrary)


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_33_PROLOG
#define Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_RPC_WRAPPERS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_INCLASS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h_36_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class GoogleVRHMDFunctionLibrary."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEVRHMD_API UClass* StaticClass<class UGoogleVRHMDFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_GoogleVR_GoogleVRHMD_Source_GoogleVRHMD_Classes_GoogleVRHMDFunctionLibrary_h


#define FOREACH_ENUM_EDISTORTIONMESHSIZEENUM(op) \
	op(EDistortionMeshSizeEnum::DMS_VERYSMALL) \
	op(EDistortionMeshSizeEnum::DMS_SMALL) \
	op(EDistortionMeshSizeEnum::DMS_MEDIUM) \
	op(EDistortionMeshSizeEnum::DMS_LARGE) \
	op(EDistortionMeshSizeEnum::DMS_VERYLARGE) 

enum class EDistortionMeshSizeEnum : uint8;
template<> GOOGLEVRHMD_API UEnum* StaticEnum<EDistortionMeshSizeEnum>();

#define FOREACH_ENUM_ESAFETYREGIONTYPE(op) \
	op(ESafetyRegionType::INVALID) \
	op(ESafetyRegionType::CYLINDER) 

enum class ESafetyRegionType : uint8;
template<> GOOGLEVRHMD_API UEnum* StaticEnum<ESafetyRegionType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
