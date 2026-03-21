// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGoogleARCoreCameraConfig;
struct FVector;
#ifdef GOOGLEARCOREBASE_GoogleARCoreTypes_generated_h
#error "GoogleARCoreTypes.generated.h already included, missing '#pragma once' in GoogleARCoreTypes.h"
#endif
#define GOOGLEARCOREBASE_GoogleARCoreTypes_generated_h

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_240_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGoogleARCoreCameraConfig_Statics; \
	static class UScriptStruct* StaticStruct();


template<> GOOGLEARCOREBASE_API UScriptStruct* StaticStruct<struct FGoogleARCoreCameraConfig>();

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_140_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGoogleARCoreLightEstimate_Statics; \
	GOOGLEARCOREBASE_API static class UScriptStruct* StaticStruct();


template<> GOOGLEARCOREBASE_API UScriptStruct* StaticStruct<struct FGoogleARCoreLightEstimate>();

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_303_DELEGATE \
struct GoogleARCoreEventManager_eventGoogleARCoreOnConfigCameraDynamicDelegate_Parms \
{ \
	TArray<FGoogleARCoreCameraConfig> SupportedCameraConfig; \
}; \
static inline void FGoogleARCoreOnConfigCameraDynamicDelegate_DelegateWrapper(const FMulticastScriptDelegate& GoogleARCoreOnConfigCameraDynamicDelegate, TArray<FGoogleARCoreCameraConfig> const& SupportedCameraConfig) \
{ \
	GoogleARCoreEventManager_eventGoogleARCoreOnConfigCameraDynamicDelegate_Parms Parms; \
	Parms.SupportedCameraConfig=SupportedCameraConfig; \
	GoogleARCoreOnConfigCameraDynamicDelegate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_RPC_WRAPPERS
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGoogleARCoreEventManager(); \
	friend struct Z_Construct_UClass_UGoogleARCoreEventManager_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreEventManager, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreEventManager)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_INCLASS \
private: \
	static void StaticRegisterNativesUGoogleARCoreEventManager(); \
	friend struct Z_Construct_UClass_UGoogleARCoreEventManager_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreEventManager, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreEventManager)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreEventManager(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreEventManager) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreEventManager); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreEventManager); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreEventManager(UGoogleARCoreEventManager&&); \
	NO_API UGoogleARCoreEventManager(const UGoogleARCoreEventManager&); \
public:


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreEventManager(UGoogleARCoreEventManager&&); \
	NO_API UGoogleARCoreEventManager(const UGoogleARCoreEventManager&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreEventManager); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreEventManager); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UGoogleARCoreEventManager)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_297_PROLOG
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_RPC_WRAPPERS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_INCLASS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_300_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEARCOREBASE_API UClass* StaticClass<class UGoogleARCoreEventManager>();

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execReleasePointCloud) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReleasePointCloud(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointInTrackingSpace) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OutTrackingSpaceLocation); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_OutConfidence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetPointInTrackingSpace(Z_Param_Index,Z_Param_Out_OutTrackingSpaceLocation,Z_Param_Out_OutConfidence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointId) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetPointId(Z_Param_Index); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPoint) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OutWorldPosition); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_OutConfidence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetPoint(Z_Param_Index,Z_Param_Out_OutWorldPosition,Z_Param_Out_OutConfidence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointNum) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetPointNum(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsUpdated) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsUpdated(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execReleasePointCloud) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReleasePointCloud(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointInTrackingSpace) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OutTrackingSpaceLocation); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_OutConfidence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetPointInTrackingSpace(Z_Param_Index,Z_Param_Out_OutTrackingSpaceLocation,Z_Param_Out_OutConfidence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointId) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetPointId(Z_Param_Index); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPoint) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OutWorldPosition); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_OutConfidence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetPoint(Z_Param_Index,Z_Param_Out_OutWorldPosition,Z_Param_Out_OutConfidence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointNum) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetPointNum(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsUpdated) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsUpdated(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGoogleARCorePointCloud(); \
	friend struct Z_Construct_UClass_UGoogleARCorePointCloud_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCorePointCloud, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCorePointCloud)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_INCLASS \
private: \
	static void StaticRegisterNativesUGoogleARCorePointCloud(); \
	friend struct Z_Construct_UClass_UGoogleARCorePointCloud_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCorePointCloud, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCorePointCloud)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCorePointCloud(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCorePointCloud) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCorePointCloud); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCorePointCloud); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCorePointCloud(UGoogleARCorePointCloud&&); \
	NO_API UGoogleARCorePointCloud(const UGoogleARCorePointCloud&); \
public:


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCorePointCloud(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCorePointCloud(UGoogleARCorePointCloud&&); \
	NO_API UGoogleARCorePointCloud(const UGoogleARCorePointCloud&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCorePointCloud); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCorePointCloud); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCorePointCloud)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_353_PROLOG
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_RPC_WRAPPERS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_INCLASS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_359_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEARCOREBASE_API UClass* StaticClass<class UGoogleARCorePointCloud>();

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_RPC_WRAPPERS
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGoogleARCoreEditorSettings(); \
	friend struct Z_Construct_UClass_UGoogleARCoreEditorSettings_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreEditorSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreEditorSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Engine");} \



#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_INCLASS \
private: \
	static void StaticRegisterNativesUGoogleARCoreEditorSettings(); \
	friend struct Z_Construct_UClass_UGoogleARCoreEditorSettings_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreEditorSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreEditorSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Engine");} \



#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreEditorSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreEditorSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreEditorSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreEditorSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreEditorSettings(UGoogleARCoreEditorSettings&&); \
	NO_API UGoogleARCoreEditorSettings(const UGoogleARCoreEditorSettings&); \
public:


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreEditorSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreEditorSettings(UGoogleARCoreEditorSettings&&); \
	NO_API UGoogleARCoreEditorSettings(const UGoogleARCoreEditorSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreEditorSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreEditorSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreEditorSettings)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_408_PROLOG
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_RPC_WRAPPERS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_INCLASS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h_411_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEARCOREBASE_API UClass* StaticClass<class UGoogleARCoreEditorSettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreTypes_h


#define FOREACH_ENUM_EGOOGLEARCORETRACKINGFAILUREREASON(op) \
	op(EGoogleARCoreTrackingFailureReason::None) \
	op(EGoogleARCoreTrackingFailureReason::BadState) \
	op(EGoogleARCoreTrackingFailureReason::InsufficientLight) \
	op(EGoogleARCoreTrackingFailureReason::ExcessiveMotion) \
	op(EGoogleARCoreTrackingFailureReason::InsufficientFeatures) 

enum class EGoogleARCoreTrackingFailureReason : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EGoogleARCoreTrackingFailureReason>();

#define FOREACH_ENUM_EGOOGLEARCOREAUGMENTEDFACEMODE(op) \
	op(EGoogleARCoreAugmentedFaceMode::Disabled) \
	op(EGoogleARCoreAugmentedFaceMode::PoseAndMesh) 

enum class EGoogleARCoreAugmentedFaceMode : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EGoogleARCoreAugmentedFaceMode>();

#define FOREACH_ENUM_EGOOGLEARCORECAMERAFACING(op) \
	op(EGoogleARCoreCameraFacing::Back) \
	op(EGoogleARCoreCameraFacing::Front) 

enum class EGoogleARCoreCameraFacing : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EGoogleARCoreCameraFacing>();

#define FOREACH_ENUM_EGOOGLEARCORELINETRACECHANNEL(op) \
	op(EGoogleARCoreLineTraceChannel::None) \
	op(EGoogleARCoreLineTraceChannel::FeaturePoint) \
	op(EGoogleARCoreLineTraceChannel::InfinitePlane) \
	op(EGoogleARCoreLineTraceChannel::PlaneUsingExtent) \
	op(EGoogleARCoreLineTraceChannel::PlaneUsingBoundaryPolygon) \
	op(EGoogleARCoreLineTraceChannel::FeaturePointWithSurfaceNormal) \
	op(EGoogleARCoreLineTraceChannel::AugmentedImage) 

enum class EGoogleARCoreLineTraceChannel : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EGoogleARCoreLineTraceChannel>();

#define FOREACH_ENUM_EGOOGLEARCORECOORDINATES2DTYPE(op) \
	op(EGoogleARCoreCoordinates2DType::Texture) \
	op(EGoogleARCoreCoordinates2DType::Image) \
	op(EGoogleARCoreCoordinates2DType::Viewport) 

enum class EGoogleARCoreCoordinates2DType : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EGoogleARCoreCoordinates2DType>();

#define FOREACH_ENUM_EGOOGLEARCORETRACKINGSTATE(op) \
	op(EGoogleARCoreTrackingState::Tracking) \
	op(EGoogleARCoreTrackingState::NotTracking) \
	op(EGoogleARCoreTrackingState::StoppedTracking) 

enum class EGoogleARCoreTrackingState : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EGoogleARCoreTrackingState>();

#define FOREACH_ENUM_EGOOGLEARCOREFUNCTIONSTATUS(op) \
	op(EGoogleARCoreFunctionStatus::Success) \
	op(EGoogleARCoreFunctionStatus::Fatal) \
	op(EGoogleARCoreFunctionStatus::SessionPaused) \
	op(EGoogleARCoreFunctionStatus::NotTracking) \
	op(EGoogleARCoreFunctionStatus::ResourceExhausted) \
	op(EGoogleARCoreFunctionStatus::NotAvailable) \
	op(EGoogleARCoreFunctionStatus::InvalidType) \
	op(EGoogleARCoreFunctionStatus::IllegalState) \
	op(EGoogleARCoreFunctionStatus::Unknown) 

enum class EGoogleARCoreFunctionStatus : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EGoogleARCoreFunctionStatus>();

#define FOREACH_ENUM_EGOOGLEARCOREINSTALLREQUESTRESULT(op) \
	op(EGoogleARCoreInstallRequestResult::Installed) \
	op(EGoogleARCoreInstallRequestResult::DeviceNotCompatible) \
	op(EGoogleARCoreInstallRequestResult::UserDeclinedInstallation) \
	op(EGoogleARCoreInstallRequestResult::FatalError) 

enum class EGoogleARCoreInstallRequestResult : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EGoogleARCoreInstallRequestResult>();

#define FOREACH_ENUM_EGOOGLEARCOREINSTALLSTATUS(op) \
	op(EGoogleARCoreInstallStatus::Installed) \
	op(EGoogleARCoreInstallStatus::Requrested) 

enum class EGoogleARCoreInstallStatus : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EGoogleARCoreInstallStatus>();

#define FOREACH_ENUM_EGOOGLEARCOREAVAILABILITY(op) \
	op(EGoogleARCoreAvailability::UnknownError) \
	op(EGoogleARCoreAvailability::UnknownChecking) \
	op(EGoogleARCoreAvailability::UnknownTimedOut) \
	op(EGoogleARCoreAvailability::UnsupportedDeviceNotCapable) \
	op(EGoogleARCoreAvailability::SupportedNotInstalled) \
	op(EGoogleARCoreAvailability::SupportedApkTooOld) \
	op(EGoogleARCoreAvailability::SupportedInstalled) 

enum class EGoogleARCoreAvailability : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EGoogleARCoreAvailability>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
