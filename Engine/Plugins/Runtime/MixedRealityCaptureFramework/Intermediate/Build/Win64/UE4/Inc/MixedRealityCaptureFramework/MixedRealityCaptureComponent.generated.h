// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FMrcVideoCaptureFeedIndex;
class AActor;
struct FOpenCVLensDistortionParameters;
struct FMrcVideoProcessingParams;
class UMaterialInterface;
class AMrcGarbageMatteActor;
class UMrcCalibrationData;
#ifdef MIXEDREALITYCAPTUREFRAMEWORK_MixedRealityCaptureComponent_generated_h
#error "MixedRealityCaptureComponent.generated.h already included, missing '#pragma once' in MixedRealityCaptureComponent.h"
#endif
#define MIXEDREALITYCAPTUREFRAMEWORK_MixedRealityCaptureComponent_generated_h

#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_173_DELEGATE \
struct MixedRealityCaptureComponent_eventMRCaptureFeedOpenedDelegate_Parms \
{ \
	FMrcVideoCaptureFeedIndex FeedRef; \
}; \
static inline void FMRCaptureFeedOpenedDelegate_DelegateWrapper(const FMulticastScriptDelegate& MRCaptureFeedOpenedDelegate, FMrcVideoCaptureFeedIndex const& FeedRef) \
{ \
	MixedRealityCaptureComponent_eventMRCaptureFeedOpenedDelegate_Parms Parms; \
	Parms.FeedRef=FeedRef; \
	MRCaptureFeedOpenedDelegate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_RPC_WRAPPERS \
	virtual void ApplyCalibrationData_Implementation(UMrcCalibrationData* ConfigData); \
	virtual UMrcCalibrationData* ConstructCalibrationData_Implementation() const; \
 \
	DECLARE_FUNCTION(execOnVideoFeedOpened) \
	{ \
		P_GET_STRUCT_REF(FMrcVideoCaptureFeedIndex,Z_Param_Out_FeedRef); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnVideoFeedOpened(Z_Param_Out_FeedRef); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnableProjectionDepthTracking) \
	{ \
		P_GET_UBOOL(Z_Param_bEnable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnableProjectionDepthTracking(Z_Param_bEnable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetProjectionActor_K2) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(AActor**)Z_Param__Result=P_THIS->GetProjectionActor_K2(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetProjectionDepthOffset) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DepthOffset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetProjectionDepthOffset(Z_Param_DepthOffset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTrackingDelay) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_DelayMS); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTrackingDelay(Z_Param_DelayMS); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackingDelay) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetTrackingDelay(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLensDistortionParameters) \
	{ \
		P_GET_STRUCT_REF(FOpenCVLensDistortionParameters,Z_Param_Out_ModelRef); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLensDistortionParameters(Z_Param_Out_ModelRef); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCaptureDevice) \
	{ \
		P_GET_STRUCT_REF(FMrcVideoCaptureFeedIndex,Z_Param_Out_FeedRef); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCaptureDevice(Z_Param_Out_FeedRef); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsTracked) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsTracked(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDetatchFromDevice) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->DetatchFromDevice(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDeviceAttachment) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_SourceName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDeviceAttachment(Z_Param_SourceName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVidProcessingParams) \
	{ \
		P_GET_STRUCT_REF(FMrcVideoProcessingParams,Z_Param_Out_NewVidProcessingParams); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVidProcessingParams(Z_Param_Out_NewVidProcessingParams); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVidProjectionMat) \
	{ \
		P_GET_OBJECT(UMaterialInterface,Z_Param_NewMaterial); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVidProjectionMat(Z_Param_NewMaterial); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGarbageMatteActor) \
	{ \
		P_GET_OBJECT(AMrcGarbageMatteActor,Z_Param_Actor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetGarbageMatteActor(Z_Param_Actor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execApplyCalibrationData) \
	{ \
		P_GET_OBJECT(UMrcCalibrationData,Z_Param_ConfigData); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ApplyCalibrationData_Implementation(Z_Param_ConfigData); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFillOutCalibrationData) \
	{ \
		P_GET_OBJECT(UMrcCalibrationData,Z_Param_Dst); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->FillOutCalibrationData(Z_Param_Dst); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execConstructCalibrationData) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMrcCalibrationData**)Z_Param__Result=P_THIS->ConstructCalibrationData_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLoadConfiguration) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_SlotName); \
		P_GET_PROPERTY(UIntProperty,Z_Param_UserIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->LoadConfiguration(Z_Param_SlotName,Z_Param_UserIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLoadDefaultConfiguration) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->LoadDefaultConfiguration(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSaveConfiguration_K2) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_SlotName); \
		P_GET_PROPERTY(UIntProperty,Z_Param_UserIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SaveConfiguration_K2(Z_Param_SlotName,Z_Param_UserIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSaveAsDefaultConfiguration_K2) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SaveAsDefaultConfiguration_K2(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ApplyCalibrationData_Implementation(UMrcCalibrationData* ConfigData); \
	virtual UMrcCalibrationData* ConstructCalibrationData_Implementation() const; \
 \
	DECLARE_FUNCTION(execOnVideoFeedOpened) \
	{ \
		P_GET_STRUCT_REF(FMrcVideoCaptureFeedIndex,Z_Param_Out_FeedRef); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnVideoFeedOpened(Z_Param_Out_FeedRef); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnableProjectionDepthTracking) \
	{ \
		P_GET_UBOOL(Z_Param_bEnable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnableProjectionDepthTracking(Z_Param_bEnable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetProjectionActor_K2) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(AActor**)Z_Param__Result=P_THIS->GetProjectionActor_K2(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetProjectionDepthOffset) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DepthOffset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetProjectionDepthOffset(Z_Param_DepthOffset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTrackingDelay) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_DelayMS); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTrackingDelay(Z_Param_DelayMS); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackingDelay) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetTrackingDelay(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLensDistortionParameters) \
	{ \
		P_GET_STRUCT_REF(FOpenCVLensDistortionParameters,Z_Param_Out_ModelRef); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLensDistortionParameters(Z_Param_Out_ModelRef); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCaptureDevice) \
	{ \
		P_GET_STRUCT_REF(FMrcVideoCaptureFeedIndex,Z_Param_Out_FeedRef); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCaptureDevice(Z_Param_Out_FeedRef); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsTracked) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsTracked(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDetatchFromDevice) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->DetatchFromDevice(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDeviceAttachment) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_SourceName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDeviceAttachment(Z_Param_SourceName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVidProcessingParams) \
	{ \
		P_GET_STRUCT_REF(FMrcVideoProcessingParams,Z_Param_Out_NewVidProcessingParams); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVidProcessingParams(Z_Param_Out_NewVidProcessingParams); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVidProjectionMat) \
	{ \
		P_GET_OBJECT(UMaterialInterface,Z_Param_NewMaterial); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVidProjectionMat(Z_Param_NewMaterial); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGarbageMatteActor) \
	{ \
		P_GET_OBJECT(AMrcGarbageMatteActor,Z_Param_Actor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetGarbageMatteActor(Z_Param_Actor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execApplyCalibrationData) \
	{ \
		P_GET_OBJECT(UMrcCalibrationData,Z_Param_ConfigData); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ApplyCalibrationData_Implementation(Z_Param_ConfigData); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFillOutCalibrationData) \
	{ \
		P_GET_OBJECT(UMrcCalibrationData,Z_Param_Dst); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->FillOutCalibrationData(Z_Param_Dst); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execConstructCalibrationData) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMrcCalibrationData**)Z_Param__Result=P_THIS->ConstructCalibrationData_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLoadConfiguration) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_SlotName); \
		P_GET_PROPERTY(UIntProperty,Z_Param_UserIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->LoadConfiguration(Z_Param_SlotName,Z_Param_UserIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLoadDefaultConfiguration) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->LoadDefaultConfiguration(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSaveConfiguration_K2) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_SlotName); \
		P_GET_PROPERTY(UIntProperty,Z_Param_UserIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SaveConfiguration_K2(Z_Param_SlotName,Z_Param_UserIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSaveAsDefaultConfiguration_K2) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SaveAsDefaultConfiguration_K2(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_EVENT_PARMS \
	struct MixedRealityCaptureComponent_eventApplyCalibrationData_Parms \
	{ \
		UMrcCalibrationData* ConfigData; \
	}; \
	struct MixedRealityCaptureComponent_eventConstructCalibrationData_Parms \
	{ \
		UMrcCalibrationData* ReturnValue; \
 \
		/** Constructor, initializes return property only **/ \
		MixedRealityCaptureComponent_eventConstructCalibrationData_Parms() \
			: ReturnValue(NULL) \
		{ \
		} \
	};


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_CALLBACK_WRAPPERS
#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMixedRealityCaptureComponent(); \
	friend struct Z_Construct_UClass_UMixedRealityCaptureComponent_Statics; \
public: \
	DECLARE_CLASS(UMixedRealityCaptureComponent, USceneCaptureComponent2D, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MixedRealityCaptureFramework"), NO_API) \
	DECLARE_SERIALIZER(UMixedRealityCaptureComponent)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_INCLASS \
private: \
	static void StaticRegisterNativesUMixedRealityCaptureComponent(); \
	friend struct Z_Construct_UClass_UMixedRealityCaptureComponent_Statics; \
public: \
	DECLARE_CLASS(UMixedRealityCaptureComponent, USceneCaptureComponent2D, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MixedRealityCaptureFramework"), NO_API) \
	DECLARE_SERIALIZER(UMixedRealityCaptureComponent)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMixedRealityCaptureComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMixedRealityCaptureComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMixedRealityCaptureComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMixedRealityCaptureComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMixedRealityCaptureComponent(UMixedRealityCaptureComponent&&); \
	NO_API UMixedRealityCaptureComponent(const UMixedRealityCaptureComponent&); \
public:


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMixedRealityCaptureComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMixedRealityCaptureComponent(UMixedRealityCaptureComponent&&); \
	NO_API UMixedRealityCaptureComponent(const UMixedRealityCaptureComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMixedRealityCaptureComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMixedRealityCaptureComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMixedRealityCaptureComponent)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ProjectionActor() { return STRUCT_OFFSET(UMixedRealityCaptureComponent, ProjectionActor); } \
	FORCEINLINE static uint32 __PPO__PairedTracker() { return STRUCT_OFFSET(UMixedRealityCaptureComponent, PairedTracker); } \
	FORCEINLINE static uint32 __PPO__TrackingOriginOffset() { return STRUCT_OFFSET(UMixedRealityCaptureComponent, TrackingOriginOffset); } \
	FORCEINLINE static uint32 __PPO__GarbageMatteCaptureComponent() { return STRUCT_OFFSET(UMixedRealityCaptureComponent, GarbageMatteCaptureComponent); } \
	FORCEINLINE static uint32 __PPO__DistortionDisplacementMap() { return STRUCT_OFFSET(UMixedRealityCaptureComponent, DistortionDisplacementMap); }


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_34_PROLOG \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_EVENT_PARMS


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_RPC_WRAPPERS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_CALLBACK_WRAPPERS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_INCLASS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_CALLBACK_WRAPPERS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h_37_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class MixedRealityCaptureComponent."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MIXEDREALITYCAPTUREFRAMEWORK_API UClass* StaticClass<class UMixedRealityCaptureComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MixedRealityCaptureComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
