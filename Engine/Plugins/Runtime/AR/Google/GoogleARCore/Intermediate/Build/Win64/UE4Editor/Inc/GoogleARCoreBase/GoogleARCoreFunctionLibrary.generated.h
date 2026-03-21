// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UARSessionConfig;
class UTexture2D;
class UARCandidateImage;
class UGoogleARCoreAugmentedFace;
class UGoogleARCoreAugmentedImage;
class UARTrackedPoint;
class UARPlaneGeometry;
struct FGoogleARCoreCameraConfig;
class UObject;
struct FLatentActionInfo;
class UGoogleARCoreSessionConfig;
class UGoogleARCoreEventManager;
enum class EGoogleARCoreInstallRequestResult : uint8;
enum class EGoogleARCoreAvailability : uint8;
class UGoogleARCoreCameraIntrinsics;
enum class EGoogleARCoreFunctionStatus : uint8;
enum class EGoogleARCoreCoordinates2DType : uint8;
struct FVector2D;
class UGoogleARCoreCameraImage;
class UTexture;
class UGoogleARCorePointCloud;
struct FGoogleARCoreLightEstimate;
class UARPin;
struct FVector;
enum class EGoogleARCoreLineTraceChannel : uint8;
struct FARTraceResult;
struct FTransform;
enum class EGoogleARCoreTrackingFailureReason : uint8;
enum class EGoogleARCoreTrackingState : uint8;
#ifdef GOOGLEARCOREBASE_GoogleARCoreFunctionLibrary_generated_h
#error "GoogleARCoreFunctionLibrary.generated.h already included, missing '#pragma once' in GoogleARCoreFunctionLibrary.h"
#endif
#define GOOGLEARCOREBASE_GoogleARCoreFunctionLibrary_generated_h

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAddRuntimeCandidateImageFromRawbytes) \
	{ \
		P_GET_OBJECT(UARSessionConfig,Z_Param_SessionConfig); \
		P_GET_TARRAY_REF(uint8,Z_Param_Out_ImageGrayscalePixels); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ImageWidth); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ImageHeight); \
		P_GET_PROPERTY(UStrProperty,Z_Param_FriendlyName); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_PhysicalWidth); \
		P_GET_OBJECT(UTexture2D,Z_Param_CandidateTexture); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UARCandidateImage**)Z_Param__Result=UGoogleARCoreSessionFunctionLibrary::AddRuntimeCandidateImageFromRawbytes(Z_Param_SessionConfig,Z_Param_Out_ImageGrayscalePixels,Z_Param_ImageWidth,Z_Param_ImageHeight,Z_Param_FriendlyName,Z_Param_PhysicalWidth,Z_Param_CandidateTexture); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllAugmentedFaces) \
	{ \
		P_GET_TARRAY_REF(UGoogleARCoreAugmentedFace*,Z_Param_Out_OutAugmentedFaceList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::GetAllAugmentedFaces(Z_Param_Out_OutAugmentedFaceList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllAugmentedImages) \
	{ \
		P_GET_TARRAY_REF(UGoogleARCoreAugmentedImage*,Z_Param_Out_OutAugmentedImageList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::GetAllAugmentedImages(Z_Param_Out_OutAugmentedImageList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllTrackablePoints) \
	{ \
		P_GET_TARRAY_REF(UARTrackedPoint*,Z_Param_Out_OutTrackablePointList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::GetAllTrackablePoints(Z_Param_Out_OutTrackablePointList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllPlanes) \
	{ \
		P_GET_TARRAY_REF(UARPlaneGeometry*,Z_Param_Out_OutPlaneList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::GetAllPlanes(Z_Param_Out_OutPlaneList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPassthroughCameraImageUV) \
	{ \
		P_GET_TARRAY_REF(float,Z_Param_Out_InUV); \
		P_GET_TARRAY_REF(float,Z_Param_Out_OutUV); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::GetPassthroughCameraImageUV(Z_Param_Out_InUV,Z_Param_Out_OutUV); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPassthroughCameraRenderingEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bEnable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::SetPassthroughCameraRenderingEnabled(Z_Param_bEnable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPassthroughCameraRenderingEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleARCoreSessionFunctionLibrary::IsPassthroughCameraRenderingEnabled(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetARCoreCameraConfig) \
	{ \
		P_GET_STRUCT_REF(FGoogleARCoreCameraConfig,Z_Param_Out_OutCurrentCameraConfig); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleARCoreSessionFunctionLibrary::GetARCoreCameraConfig(Z_Param_Out_OutCurrentCameraConfig); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetARCoreCameraConfig) \
	{ \
		P_GET_STRUCT(FGoogleARCoreCameraConfig,Z_Param_TargetCameraConfig); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleARCoreSessionFunctionLibrary::SetARCoreCameraConfig(Z_Param_TargetCameraConfig); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartARCoreSession) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT(FLatentActionInfo,Z_Param_LatentInfo); \
		P_GET_OBJECT(UGoogleARCoreSessionConfig,Z_Param_Configuration); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::StartARCoreSession(Z_Param_WorldContextObject,Z_Param_LatentInfo,Z_Param_Configuration); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetARCoreEventManager) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UGoogleARCoreEventManager**)Z_Param__Result=UGoogleARCoreSessionFunctionLibrary::GetARCoreEventManager(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execInstallARCoreService) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT(FLatentActionInfo,Z_Param_LatentInfo); \
		P_GET_ENUM_REF(EGoogleARCoreInstallRequestResult,Z_Param_Out_OutInstallResult); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::InstallARCoreService(Z_Param_WorldContextObject,Z_Param_LatentInfo,(EGoogleARCoreInstallRequestResult&)(Z_Param_Out_OutInstallResult)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCheckARCoreAvailability) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT(FLatentActionInfo,Z_Param_LatentInfo); \
		P_GET_ENUM_REF(EGoogleARCoreAvailability,Z_Param_Out_OutAvailability); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::CheckARCoreAvailability(Z_Param_WorldContextObject,Z_Param_LatentInfo,(EGoogleARCoreAvailability&)(Z_Param_Out_OutAvailability)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAddRuntimeCandidateImageFromRawbytes) \
	{ \
		P_GET_OBJECT(UARSessionConfig,Z_Param_SessionConfig); \
		P_GET_TARRAY_REF(uint8,Z_Param_Out_ImageGrayscalePixels); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ImageWidth); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ImageHeight); \
		P_GET_PROPERTY(UStrProperty,Z_Param_FriendlyName); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_PhysicalWidth); \
		P_GET_OBJECT(UTexture2D,Z_Param_CandidateTexture); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UARCandidateImage**)Z_Param__Result=UGoogleARCoreSessionFunctionLibrary::AddRuntimeCandidateImageFromRawbytes(Z_Param_SessionConfig,Z_Param_Out_ImageGrayscalePixels,Z_Param_ImageWidth,Z_Param_ImageHeight,Z_Param_FriendlyName,Z_Param_PhysicalWidth,Z_Param_CandidateTexture); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllAugmentedFaces) \
	{ \
		P_GET_TARRAY_REF(UGoogleARCoreAugmentedFace*,Z_Param_Out_OutAugmentedFaceList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::GetAllAugmentedFaces(Z_Param_Out_OutAugmentedFaceList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllAugmentedImages) \
	{ \
		P_GET_TARRAY_REF(UGoogleARCoreAugmentedImage*,Z_Param_Out_OutAugmentedImageList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::GetAllAugmentedImages(Z_Param_Out_OutAugmentedImageList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllTrackablePoints) \
	{ \
		P_GET_TARRAY_REF(UARTrackedPoint*,Z_Param_Out_OutTrackablePointList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::GetAllTrackablePoints(Z_Param_Out_OutTrackablePointList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllPlanes) \
	{ \
		P_GET_TARRAY_REF(UARPlaneGeometry*,Z_Param_Out_OutPlaneList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::GetAllPlanes(Z_Param_Out_OutPlaneList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPassthroughCameraImageUV) \
	{ \
		P_GET_TARRAY_REF(float,Z_Param_Out_InUV); \
		P_GET_TARRAY_REF(float,Z_Param_Out_OutUV); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::GetPassthroughCameraImageUV(Z_Param_Out_InUV,Z_Param_Out_OutUV); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPassthroughCameraRenderingEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bEnable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::SetPassthroughCameraRenderingEnabled(Z_Param_bEnable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPassthroughCameraRenderingEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleARCoreSessionFunctionLibrary::IsPassthroughCameraRenderingEnabled(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetARCoreCameraConfig) \
	{ \
		P_GET_STRUCT_REF(FGoogleARCoreCameraConfig,Z_Param_Out_OutCurrentCameraConfig); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleARCoreSessionFunctionLibrary::GetARCoreCameraConfig(Z_Param_Out_OutCurrentCameraConfig); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetARCoreCameraConfig) \
	{ \
		P_GET_STRUCT(FGoogleARCoreCameraConfig,Z_Param_TargetCameraConfig); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleARCoreSessionFunctionLibrary::SetARCoreCameraConfig(Z_Param_TargetCameraConfig); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartARCoreSession) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT(FLatentActionInfo,Z_Param_LatentInfo); \
		P_GET_OBJECT(UGoogleARCoreSessionConfig,Z_Param_Configuration); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::StartARCoreSession(Z_Param_WorldContextObject,Z_Param_LatentInfo,Z_Param_Configuration); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetARCoreEventManager) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UGoogleARCoreEventManager**)Z_Param__Result=UGoogleARCoreSessionFunctionLibrary::GetARCoreEventManager(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execInstallARCoreService) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT(FLatentActionInfo,Z_Param_LatentInfo); \
		P_GET_ENUM_REF(EGoogleARCoreInstallRequestResult,Z_Param_Out_OutInstallResult); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::InstallARCoreService(Z_Param_WorldContextObject,Z_Param_LatentInfo,(EGoogleARCoreInstallRequestResult&)(Z_Param_Out_OutInstallResult)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCheckARCoreAvailability) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT(FLatentActionInfo,Z_Param_LatentInfo); \
		P_GET_ENUM_REF(EGoogleARCoreAvailability,Z_Param_Out_OutAvailability); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreSessionFunctionLibrary::CheckARCoreAvailability(Z_Param_WorldContextObject,Z_Param_LatentInfo,(EGoogleARCoreAvailability&)(Z_Param_Out_OutAvailability)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGoogleARCoreSessionFunctionLibrary(); \
	friend struct Z_Construct_UClass_UGoogleARCoreSessionFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreSessionFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreSessionFunctionLibrary)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_INCLASS \
private: \
	static void StaticRegisterNativesUGoogleARCoreSessionFunctionLibrary(); \
	friend struct Z_Construct_UClass_UGoogleARCoreSessionFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreSessionFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreSessionFunctionLibrary)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreSessionFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreSessionFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreSessionFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreSessionFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreSessionFunctionLibrary(UGoogleARCoreSessionFunctionLibrary&&); \
	NO_API UGoogleARCoreSessionFunctionLibrary(const UGoogleARCoreSessionFunctionLibrary&); \
public:


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreSessionFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreSessionFunctionLibrary(UGoogleARCoreSessionFunctionLibrary&&); \
	NO_API UGoogleARCoreSessionFunctionLibrary(const UGoogleARCoreSessionFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreSessionFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreSessionFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreSessionFunctionLibrary)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_16_PROLOG
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_RPC_WRAPPERS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_INCLASS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEARCOREBASE_API UClass* StaticClass<class UGoogleARCoreSessionFunctionLibrary>();

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetCameraTextureIntrinsics) \
	{ \
		P_GET_OBJECT_REF(UGoogleARCoreCameraIntrinsics,Z_Param_Out_OutCameraIntrinsics); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreFunctionStatus*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetCameraTextureIntrinsics(Z_Param_Out_OutCameraIntrinsics); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCameraImageIntrinsics) \
	{ \
		P_GET_OBJECT_REF(UGoogleARCoreCameraIntrinsics,Z_Param_Out_OutCameraIntrinsics); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreFunctionStatus*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetCameraImageIntrinsics(Z_Param_Out_OutCameraIntrinsics); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execTransformARCoordinates2D) \
	{ \
		P_GET_ENUM(EGoogleARCoreCoordinates2DType,Z_Param_InputCoordinatesType); \
		P_GET_TARRAY_REF(FVector2D,Z_Param_Out_InputCoordinates); \
		P_GET_ENUM(EGoogleARCoreCoordinates2DType,Z_Param_OutputCoordinatesType); \
		P_GET_TARRAY_REF(FVector2D,Z_Param_Out_OutputCoordinates); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::TransformARCoordinates2D(EGoogleARCoreCoordinates2DType(Z_Param_InputCoordinatesType),Z_Param_Out_InputCoordinates,EGoogleARCoreCoordinates2DType(Z_Param_OutputCoordinatesType),Z_Param_Out_OutputCoordinates); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAcquireCameraImage) \
	{ \
		P_GET_OBJECT_REF(UGoogleARCoreCameraImage,Z_Param_Out_OutLatestCameraImage); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreFunctionStatus*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::AcquireCameraImage(Z_Param_Out_OutLatestCameraImage); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCameraTexture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTexture**)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetCameraTexture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAcquirePointCloud) \
	{ \
		P_GET_OBJECT_REF(UGoogleARCorePointCloud,Z_Param_Out_OutLatestPointCloud); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreFunctionStatus*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::AcquirePointCloud(Z_Param_Out_OutLatestPointCloud); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointCloud) \
	{ \
		P_GET_OBJECT_REF(UGoogleARCorePointCloud,Z_Param_Out_OutLatestPointCloud); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreFunctionStatus*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetPointCloud(Z_Param_Out_OutLatestPointCloud); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLightEstimation) \
	{ \
		P_GET_STRUCT_REF(FGoogleARCoreLightEstimate,Z_Param_Out_OutLightEstimate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetLightEstimation(Z_Param_Out_OutLightEstimate); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUpdatedAugmentedFaces) \
	{ \
		P_GET_TARRAY_REF(UGoogleARCoreAugmentedFace*,Z_Param_Out_OutFaceList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetUpdatedAugmentedFaces(Z_Param_Out_OutFaceList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUpdatedAugmentedImages) \
	{ \
		P_GET_TARRAY_REF(UGoogleARCoreAugmentedImage*,Z_Param_Out_OutImageList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetUpdatedAugmentedImages(Z_Param_Out_OutImageList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUpdatedTrackablePoints) \
	{ \
		P_GET_TARRAY_REF(UARTrackedPoint*,Z_Param_Out_OutTrackablePointList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetUpdatedTrackablePoints(Z_Param_Out_OutTrackablePointList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUpdatedPlanes) \
	{ \
		P_GET_TARRAY_REF(UARPlaneGeometry*,Z_Param_Out_OutPlaneList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetUpdatedPlanes(Z_Param_Out_OutPlaneList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUpdatedARPins) \
	{ \
		P_GET_TARRAY_REF(UARPin*,Z_Param_Out_OutAnchorList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetUpdatedARPins(Z_Param_Out_OutAnchorList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execARCoreLineTraceRay) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_Start); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_End); \
		P_GET_TSET(EGoogleARCoreLineTraceChannel,Z_Param_TraceChannels); \
		P_GET_TARRAY_REF(FARTraceResult,Z_Param_Out_OutHitResults); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::ARCoreLineTraceRay(Z_Param_WorldContextObject,Z_Param_Out_Start,Z_Param_Out_End,Z_Param_TraceChannels,Z_Param_Out_OutHitResults); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execARCoreLineTrace) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FVector2D,Z_Param_Out_ScreenPosition); \
		P_GET_TSET(EGoogleARCoreLineTraceChannel,Z_Param_TraceChannels); \
		P_GET_TARRAY_REF(FARTraceResult,Z_Param_Out_OutHitResults); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::ARCoreLineTrace(Z_Param_WorldContextObject,Z_Param_Out_ScreenPosition,Z_Param_TraceChannels,Z_Param_Out_OutHitResults); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPose) \
	{ \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_OutPose); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetPose(Z_Param_Out_OutPose); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackingFailureReason) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreTrackingFailureReason*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetTrackingFailureReason(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackingState) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreTrackingState*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetTrackingState(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCameraTextureIntrinsics) \
	{ \
		P_GET_OBJECT_REF(UGoogleARCoreCameraIntrinsics,Z_Param_Out_OutCameraIntrinsics); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreFunctionStatus*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetCameraTextureIntrinsics(Z_Param_Out_OutCameraIntrinsics); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCameraImageIntrinsics) \
	{ \
		P_GET_OBJECT_REF(UGoogleARCoreCameraIntrinsics,Z_Param_Out_OutCameraIntrinsics); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreFunctionStatus*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetCameraImageIntrinsics(Z_Param_Out_OutCameraIntrinsics); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execTransformARCoordinates2D) \
	{ \
		P_GET_ENUM(EGoogleARCoreCoordinates2DType,Z_Param_InputCoordinatesType); \
		P_GET_TARRAY_REF(FVector2D,Z_Param_Out_InputCoordinates); \
		P_GET_ENUM(EGoogleARCoreCoordinates2DType,Z_Param_OutputCoordinatesType); \
		P_GET_TARRAY_REF(FVector2D,Z_Param_Out_OutputCoordinates); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::TransformARCoordinates2D(EGoogleARCoreCoordinates2DType(Z_Param_InputCoordinatesType),Z_Param_Out_InputCoordinates,EGoogleARCoreCoordinates2DType(Z_Param_OutputCoordinatesType),Z_Param_Out_OutputCoordinates); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAcquireCameraImage) \
	{ \
		P_GET_OBJECT_REF(UGoogleARCoreCameraImage,Z_Param_Out_OutLatestCameraImage); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreFunctionStatus*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::AcquireCameraImage(Z_Param_Out_OutLatestCameraImage); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCameraTexture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTexture**)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetCameraTexture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAcquirePointCloud) \
	{ \
		P_GET_OBJECT_REF(UGoogleARCorePointCloud,Z_Param_Out_OutLatestPointCloud); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreFunctionStatus*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::AcquirePointCloud(Z_Param_Out_OutLatestPointCloud); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointCloud) \
	{ \
		P_GET_OBJECT_REF(UGoogleARCorePointCloud,Z_Param_Out_OutLatestPointCloud); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreFunctionStatus*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetPointCloud(Z_Param_Out_OutLatestPointCloud); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLightEstimation) \
	{ \
		P_GET_STRUCT_REF(FGoogleARCoreLightEstimate,Z_Param_Out_OutLightEstimate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetLightEstimation(Z_Param_Out_OutLightEstimate); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUpdatedAugmentedFaces) \
	{ \
		P_GET_TARRAY_REF(UGoogleARCoreAugmentedFace*,Z_Param_Out_OutFaceList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetUpdatedAugmentedFaces(Z_Param_Out_OutFaceList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUpdatedAugmentedImages) \
	{ \
		P_GET_TARRAY_REF(UGoogleARCoreAugmentedImage*,Z_Param_Out_OutImageList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetUpdatedAugmentedImages(Z_Param_Out_OutImageList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUpdatedTrackablePoints) \
	{ \
		P_GET_TARRAY_REF(UARTrackedPoint*,Z_Param_Out_OutTrackablePointList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetUpdatedTrackablePoints(Z_Param_Out_OutTrackablePointList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUpdatedPlanes) \
	{ \
		P_GET_TARRAY_REF(UARPlaneGeometry*,Z_Param_Out_OutPlaneList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetUpdatedPlanes(Z_Param_Out_OutPlaneList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUpdatedARPins) \
	{ \
		P_GET_TARRAY_REF(UARPin*,Z_Param_Out_OutAnchorList); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetUpdatedARPins(Z_Param_Out_OutAnchorList); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execARCoreLineTraceRay) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_Start); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_End); \
		P_GET_TSET(EGoogleARCoreLineTraceChannel,Z_Param_TraceChannels); \
		P_GET_TARRAY_REF(FARTraceResult,Z_Param_Out_OutHitResults); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::ARCoreLineTraceRay(Z_Param_WorldContextObject,Z_Param_Out_Start,Z_Param_Out_End,Z_Param_TraceChannels,Z_Param_Out_OutHitResults); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execARCoreLineTrace) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FVector2D,Z_Param_Out_ScreenPosition); \
		P_GET_TSET(EGoogleARCoreLineTraceChannel,Z_Param_TraceChannels); \
		P_GET_TARRAY_REF(FARTraceResult,Z_Param_Out_OutHitResults); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::ARCoreLineTrace(Z_Param_WorldContextObject,Z_Param_Out_ScreenPosition,Z_Param_TraceChannels,Z_Param_Out_OutHitResults); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPose) \
	{ \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_OutPose); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UGoogleARCoreFrameFunctionLibrary::GetPose(Z_Param_Out_OutPose); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackingFailureReason) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreTrackingFailureReason*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetTrackingFailureReason(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTrackingState) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EGoogleARCoreTrackingState*)Z_Param__Result=UGoogleARCoreFrameFunctionLibrary::GetTrackingState(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGoogleARCoreFrameFunctionLibrary(); \
	friend struct Z_Construct_UClass_UGoogleARCoreFrameFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreFrameFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreFrameFunctionLibrary)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_INCLASS \
private: \
	static void StaticRegisterNativesUGoogleARCoreFrameFunctionLibrary(); \
	friend struct Z_Construct_UClass_UGoogleARCoreFrameFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreFrameFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreFrameFunctionLibrary)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreFrameFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreFrameFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreFrameFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreFrameFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreFrameFunctionLibrary(UGoogleARCoreFrameFunctionLibrary&&); \
	NO_API UGoogleARCoreFrameFunctionLibrary(const UGoogleARCoreFrameFunctionLibrary&); \
public:


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreFrameFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreFrameFunctionLibrary(UGoogleARCoreFrameFunctionLibrary&&); \
	NO_API UGoogleARCoreFrameFunctionLibrary(const UGoogleARCoreFrameFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreFrameFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreFrameFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreFrameFunctionLibrary)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_193_PROLOG
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_RPC_WRAPPERS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_INCLASS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h_196_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEARCOREBASE_API UClass* StaticClass<class UGoogleARCoreFrameFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFunctionLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
