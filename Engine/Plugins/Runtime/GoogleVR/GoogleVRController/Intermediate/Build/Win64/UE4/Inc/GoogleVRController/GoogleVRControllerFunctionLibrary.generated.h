// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EControllerHand : uint8;
enum class EGoogleVRControllerBatteryLevel : uint8;
struct FVector;
class UGoogleVRControllerEventManager;
struct FRotator;
enum class EGoogleVRControllerHandedness : uint8;
enum class EGoogleVRControllerState : uint8;
enum class EGoogleVRControllerAPIStatus : uint8;
#ifdef GOOGLEVRCONTROLLER_GoogleVRControllerFunctionLibrary_generated_h
#error "GoogleVRControllerFunctionLibrary.generated.h already included, missing '#pragma once' in GoogleVRControllerFunctionLibrary.h"
#endif
#define GOOGLEVRCONTROLLER_GoogleVRControllerFunctionLibrary_generated_h

#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetBatteryLevel) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleVRControllerBatteryLevel*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetBatteryLevel(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBatteryCharging) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetBatteryCharging(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTooltipAlphaValue) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetTooltipAlphaValue(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetControllerAlphaValue) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetControllerAlphaValue(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTooltipMaxAngleFromCamera) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_AngleFromCamera); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetTooltipMaxAngleFromCamera(Z_Param_AngleFromCamera); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTooltipMaxAngleFromCamera) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetTooltipMaxAngleFromCamera(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTooltipMinDistanceFromFace) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DistanceFromFace); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetTooltipMinDistanceFromFace(Z_Param_DistanceFromFace); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTooltipMinDistanceFromFace) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetTooltipMinDistanceFromFace(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFadeDistanceFromFace) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DistanceFromFace); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetFadeDistanceFromFace(Z_Param_DistanceFromFace); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFadeDistanceFromFace) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetFadeDistanceFromFace(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetArmModelIsLockedToHead) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetArmModelIsLockedToHead(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetArmModelIsLockedToHead) \
	{ \
		P_GET_UBOOL(Z_Param_IsLockedToHead); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetArmModelIsLockedToHead(Z_Param_IsLockedToHead); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWillArmModelUseAccelerometer) \
	{ \
		P_GET_UBOOL(Z_Param_UseAccelerometer); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetWillArmModelUseAccelerometer(Z_Param_UseAccelerometer); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execWillArmModelUseAccelerometer) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::WillArmModelUseAccelerometer(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetArmModelPointerTiltAngle) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_TiltAngle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetArmModelPointerTiltAngle(Z_Param_TiltAngle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetArmModelPointerTiltAngle) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetArmModelPointerTiltAngle(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetArmModelAddedElbowDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ElbowDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetArmModelAddedElbowDepth(Z_Param_ElbowDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetArmModelAddedElbowDepth) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetArmModelAddedElbowDepth(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetArmModelAddedElbowHeight) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ElbowHeight); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetArmModelAddedElbowHeight(Z_Param_ElbowHeight); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetArmModelAddedElbowHeight) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetArmModelAddedElbowHeight(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetArmModelPointerPositionOffset) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetArmModelPointerPositionOffset(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetArmModelEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bArmModelEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetArmModelEnabled(Z_Param_bArmModelEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsArmModelEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::IsArmModelEnabled(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerEventManager) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UGoogleVRControllerEventManager**)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerEventManager(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerOrientation) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FRotator*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerOrientation(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerRawGyro) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerRawGyro(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerRawAccel) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerRawAccel(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerHandedness) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleVRControllerHandedness*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerHandedness(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerState) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleVRControllerState*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerState(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerAPIStatus) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleVRControllerAPIStatus*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerAPIStatus(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetBatteryLevel) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleVRControllerBatteryLevel*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetBatteryLevel(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBatteryCharging) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetBatteryCharging(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTooltipAlphaValue) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetTooltipAlphaValue(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetControllerAlphaValue) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetControllerAlphaValue(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTooltipMaxAngleFromCamera) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_AngleFromCamera); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetTooltipMaxAngleFromCamera(Z_Param_AngleFromCamera); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTooltipMaxAngleFromCamera) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetTooltipMaxAngleFromCamera(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTooltipMinDistanceFromFace) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DistanceFromFace); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetTooltipMinDistanceFromFace(Z_Param_DistanceFromFace); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTooltipMinDistanceFromFace) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetTooltipMinDistanceFromFace(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFadeDistanceFromFace) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DistanceFromFace); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetFadeDistanceFromFace(Z_Param_DistanceFromFace); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFadeDistanceFromFace) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetFadeDistanceFromFace(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetArmModelIsLockedToHead) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetArmModelIsLockedToHead(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetArmModelIsLockedToHead) \
	{ \
		P_GET_UBOOL(Z_Param_IsLockedToHead); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetArmModelIsLockedToHead(Z_Param_IsLockedToHead); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWillArmModelUseAccelerometer) \
	{ \
		P_GET_UBOOL(Z_Param_UseAccelerometer); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetWillArmModelUseAccelerometer(Z_Param_UseAccelerometer); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execWillArmModelUseAccelerometer) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::WillArmModelUseAccelerometer(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetArmModelPointerTiltAngle) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_TiltAngle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetArmModelPointerTiltAngle(Z_Param_TiltAngle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetArmModelPointerTiltAngle) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetArmModelPointerTiltAngle(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetArmModelAddedElbowDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ElbowDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetArmModelAddedElbowDepth(Z_Param_ElbowDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetArmModelAddedElbowDepth) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetArmModelAddedElbowDepth(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetArmModelAddedElbowHeight) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ElbowHeight); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetArmModelAddedElbowHeight(Z_Param_ElbowHeight); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetArmModelAddedElbowHeight) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetArmModelAddedElbowHeight(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetArmModelPointerPositionOffset) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetArmModelPointerPositionOffset(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetArmModelEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bArmModelEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleVRControllerFunctionLibrary::SetArmModelEnabled(Z_Param_bArmModelEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsArmModelEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::IsArmModelEnabled(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerEventManager) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UGoogleVRControllerEventManager**)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerEventManager(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerOrientation) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FRotator*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerOrientation(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerRawGyro) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerRawGyro(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerRawAccel) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerRawAccel(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerHandedness) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleVRControllerHandedness*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerHandedness(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerState) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleVRControllerState*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerState(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetGoogleVRControllerAPIStatus) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleVRControllerAPIStatus*)Z_Param__Result=UGoogleVRControllerFunctionLibrary::GetGoogleVRControllerAPIStatus(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGoogleVRControllerFunctionLibrary(); \
	friend struct Z_Construct_UClass_UGoogleVRControllerFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UGoogleVRControllerFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleVRController"), NO_API) \
	DECLARE_SERIALIZER(UGoogleVRControllerFunctionLibrary)


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_INCLASS \
private: \
	static void StaticRegisterNativesUGoogleVRControllerFunctionLibrary(); \
	friend struct Z_Construct_UClass_UGoogleVRControllerFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UGoogleVRControllerFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleVRController"), NO_API) \
	DECLARE_SERIALIZER(UGoogleVRControllerFunctionLibrary)


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleVRControllerFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleVRControllerFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleVRControllerFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleVRControllerFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleVRControllerFunctionLibrary(UGoogleVRControllerFunctionLibrary&&); \
	NO_API UGoogleVRControllerFunctionLibrary(const UGoogleVRControllerFunctionLibrary&); \
public:


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleVRControllerFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleVRControllerFunctionLibrary(UGoogleVRControllerFunctionLibrary&&); \
	NO_API UGoogleVRControllerFunctionLibrary(const UGoogleVRControllerFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleVRControllerFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleVRControllerFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleVRControllerFunctionLibrary)


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_68_PROLOG
#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_RPC_WRAPPERS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_INCLASS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h_71_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class GoogleVRControllerFunctionLibrary."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEVRCONTROLLER_API UClass* StaticClass<class UGoogleVRControllerFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRControllerFunctionLibrary_h


#define FOREACH_ENUM_EGOOGLEVRCONTROLLERBATTERYLEVEL(op) \
	op(EGoogleVRControllerBatteryLevel::Unknown) \
	op(EGoogleVRControllerBatteryLevel::CriticalLow) \
	op(EGoogleVRControllerBatteryLevel::Low) \
	op(EGoogleVRControllerBatteryLevel::Medium) \
	op(EGoogleVRControllerBatteryLevel::AlmostFull) \
	op(EGoogleVRControllerBatteryLevel::Full) 

enum class EGoogleVRControllerBatteryLevel : uint8;
template<> GOOGLEVRCONTROLLER_API UEnum* StaticEnum<EGoogleVRControllerBatteryLevel>();

#define FOREACH_ENUM_EGOOGLEVRARMMODELFOLLOWGAZEBEHAVIOR(op) \
	op(EGoogleVRArmModelFollowGazeBehavior::Never) \
	op(EGoogleVRArmModelFollowGazeBehavior::DuringMotion) \
	op(EGoogleVRArmModelFollowGazeBehavior::Always) 

enum class EGoogleVRArmModelFollowGazeBehavior : uint8;
template<> GOOGLEVRCONTROLLER_API UEnum* StaticEnum<EGoogleVRArmModelFollowGazeBehavior>();

#define FOREACH_ENUM_EGOOGLEVRCONTROLLERHANDEDNESS(op) \
	op(EGoogleVRControllerHandedness::RightHanded) \
	op(EGoogleVRControllerHandedness::LeftHanded) \
	op(EGoogleVRControllerHandedness::Unknown) 

enum class EGoogleVRControllerHandedness : uint8;
template<> GOOGLEVRCONTROLLER_API UEnum* StaticEnum<EGoogleVRControllerHandedness>();

#define FOREACH_ENUM_EGOOGLEVRCONTROLLERAPISTATUS(op) \
	op(EGoogleVRControllerAPIStatus::OK) \
	op(EGoogleVRControllerAPIStatus::Unsupported) \
	op(EGoogleVRControllerAPIStatus::NotAuthorized) \
	op(EGoogleVRControllerAPIStatus::Unavailable) \
	op(EGoogleVRControllerAPIStatus::ServiceObsolete) \
	op(EGoogleVRControllerAPIStatus::ClientObsolete) \
	op(EGoogleVRControllerAPIStatus::Malfunction) \
	op(EGoogleVRControllerAPIStatus::Unknown) 

enum class EGoogleVRControllerAPIStatus : uint8;
template<> GOOGLEVRCONTROLLER_API UEnum* StaticEnum<EGoogleVRControllerAPIStatus>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
