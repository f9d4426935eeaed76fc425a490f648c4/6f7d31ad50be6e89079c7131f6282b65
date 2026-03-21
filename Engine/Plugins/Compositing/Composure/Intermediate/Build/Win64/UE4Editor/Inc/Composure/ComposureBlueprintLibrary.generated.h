// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UCameraComponent;
class USceneCaptureComponent2D;
class APlayerCameraManager;
struct FVector2D;
struct FComposureUVMapSettings;
class UMaterialInstanceDynamic;
struct FComposurePostMoveSettings;
struct FMatrix;
class UObject;
class UComposurePlayerCompositingTarget;
#ifdef COMPOSURE_ComposureBlueprintLibrary_generated_h
#error "ComposureBlueprintLibrary.generated.h already included, missing '#pragma once' in ComposureBlueprintLibrary.h"
#endif
#define COMPOSURE_ComposureBlueprintLibrary_generated_h

#define Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCopyCameraSettingsToSceneCapture) \
	{ \
		P_GET_OBJECT(UCameraComponent,Z_Param_SrcCamera); \
		P_GET_OBJECT(USceneCaptureComponent2D,Z_Param_DstCaptureComponent); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::CopyCameraSettingsToSceneCapture(Z_Param_SrcCamera,Z_Param_DstCaptureComponent); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlayerDisplayGamma) \
	{ \
		P_GET_OBJECT(APlayerCameraManager,Z_Param_PlayerCameraManager); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_DisplayGamma); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::GetPlayerDisplayGamma(Z_Param_PlayerCameraManager,Z_Param_Out_DisplayGamma); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRedGreenUVFactorsFromChromaticAberration) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ChromaticAberrationAmount); \
		P_GET_STRUCT_REF(FVector2D,Z_Param_Out_RedGreenUVFactors); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::GetRedGreenUVFactorsFromChromaticAberration(Z_Param_ChromaticAberrationAmount,Z_Param_Out_RedGreenUVFactors); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execInvertUVDisplacementMapEncodingParameters) \
	{ \
		P_GET_STRUCT_REF(FVector2D,Z_Param_Out_In); \
		P_GET_STRUCT_REF(FVector2D,Z_Param_Out_Out); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::InvertUVDisplacementMapEncodingParameters(Z_Param_Out_In,Z_Param_Out_Out); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetUVMapSettingsToMaterialParameters) \
	{ \
		P_GET_STRUCT_REF(FComposureUVMapSettings,Z_Param_Out_UVMapSettings); \
		P_GET_OBJECT(UMaterialInstanceDynamic,Z_Param_Material); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::SetUVMapSettingsToMaterialParameters(Z_Param_Out_UVMapSettings,Z_Param_Material); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCroppingUVTransformationMatrixFromPostMoveSettings) \
	{ \
		P_GET_STRUCT_REF(FComposurePostMoveSettings,Z_Param_Out_PostMoveSettings); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_AspectRatio); \
		P_GET_STRUCT_REF(FMatrix,Z_Param_Out_CropingUVTransformationMatrix); \
		P_GET_STRUCT_REF(FMatrix,Z_Param_Out_UncropingUVTransformationMatrix); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::GetCroppingUVTransformationMatrixFromPostMoveSettings(Z_Param_Out_PostMoveSettings,Z_Param_AspectRatio,Z_Param_Out_CropingUVTransformationMatrix,Z_Param_Out_UncropingUVTransformationMatrix); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetProjectionMatrixFromPostMoveSettings) \
	{ \
		P_GET_STRUCT_REF(FComposurePostMoveSettings,Z_Param_Out_PostMoveSettings); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_HorizontalFOVAngle); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_AspectRatio); \
		P_GET_STRUCT_REF(FMatrix,Z_Param_Out_ProjectionMatrix); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::GetProjectionMatrixFromPostMoveSettings(Z_Param_Out_PostMoveSettings,Z_Param_HorizontalFOVAngle,Z_Param_AspectRatio,Z_Param_Out_ProjectionMatrix); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreatePlayerCompositingTarget) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UComposurePlayerCompositingTarget**)Z_Param__Result=UComposureBlueprintLibrary::CreatePlayerCompositingTarget(Z_Param_WorldContextObject); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCopyCameraSettingsToSceneCapture) \
	{ \
		P_GET_OBJECT(UCameraComponent,Z_Param_SrcCamera); \
		P_GET_OBJECT(USceneCaptureComponent2D,Z_Param_DstCaptureComponent); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::CopyCameraSettingsToSceneCapture(Z_Param_SrcCamera,Z_Param_DstCaptureComponent); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlayerDisplayGamma) \
	{ \
		P_GET_OBJECT(APlayerCameraManager,Z_Param_PlayerCameraManager); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_DisplayGamma); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::GetPlayerDisplayGamma(Z_Param_PlayerCameraManager,Z_Param_Out_DisplayGamma); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRedGreenUVFactorsFromChromaticAberration) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ChromaticAberrationAmount); \
		P_GET_STRUCT_REF(FVector2D,Z_Param_Out_RedGreenUVFactors); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::GetRedGreenUVFactorsFromChromaticAberration(Z_Param_ChromaticAberrationAmount,Z_Param_Out_RedGreenUVFactors); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execInvertUVDisplacementMapEncodingParameters) \
	{ \
		P_GET_STRUCT_REF(FVector2D,Z_Param_Out_In); \
		P_GET_STRUCT_REF(FVector2D,Z_Param_Out_Out); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::InvertUVDisplacementMapEncodingParameters(Z_Param_Out_In,Z_Param_Out_Out); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetUVMapSettingsToMaterialParameters) \
	{ \
		P_GET_STRUCT_REF(FComposureUVMapSettings,Z_Param_Out_UVMapSettings); \
		P_GET_OBJECT(UMaterialInstanceDynamic,Z_Param_Material); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::SetUVMapSettingsToMaterialParameters(Z_Param_Out_UVMapSettings,Z_Param_Material); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCroppingUVTransformationMatrixFromPostMoveSettings) \
	{ \
		P_GET_STRUCT_REF(FComposurePostMoveSettings,Z_Param_Out_PostMoveSettings); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_AspectRatio); \
		P_GET_STRUCT_REF(FMatrix,Z_Param_Out_CropingUVTransformationMatrix); \
		P_GET_STRUCT_REF(FMatrix,Z_Param_Out_UncropingUVTransformationMatrix); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::GetCroppingUVTransformationMatrixFromPostMoveSettings(Z_Param_Out_PostMoveSettings,Z_Param_AspectRatio,Z_Param_Out_CropingUVTransformationMatrix,Z_Param_Out_UncropingUVTransformationMatrix); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetProjectionMatrixFromPostMoveSettings) \
	{ \
		P_GET_STRUCT_REF(FComposurePostMoveSettings,Z_Param_Out_PostMoveSettings); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_HorizontalFOVAngle); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_AspectRatio); \
		P_GET_STRUCT_REF(FMatrix,Z_Param_Out_ProjectionMatrix); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UComposureBlueprintLibrary::GetProjectionMatrixFromPostMoveSettings(Z_Param_Out_PostMoveSettings,Z_Param_HorizontalFOVAngle,Z_Param_AspectRatio,Z_Param_Out_ProjectionMatrix); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreatePlayerCompositingTarget) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UComposurePlayerCompositingTarget**)Z_Param__Result=UComposureBlueprintLibrary::CreatePlayerCompositingTarget(Z_Param_WorldContextObject); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUComposureBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UComposureBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UComposureBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Composure"), COMPOSURE_API) \
	DECLARE_SERIALIZER(UComposureBlueprintLibrary)


#define Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUComposureBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UComposureBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UComposureBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Composure"), COMPOSURE_API) \
	DECLARE_SERIALIZER(UComposureBlueprintLibrary)


#define Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	COMPOSURE_API UComposureBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UComposureBlueprintLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(COMPOSURE_API, UComposureBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UComposureBlueprintLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	COMPOSURE_API UComposureBlueprintLibrary(UComposureBlueprintLibrary&&); \
	COMPOSURE_API UComposureBlueprintLibrary(const UComposureBlueprintLibrary&); \
public:


#define Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	COMPOSURE_API UComposureBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	COMPOSURE_API UComposureBlueprintLibrary(UComposureBlueprintLibrary&&); \
	COMPOSURE_API UComposureBlueprintLibrary(const UComposureBlueprintLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(COMPOSURE_API, UComposureBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UComposureBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UComposureBlueprintLibrary)


#define Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_15_PROLOG
#define Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_RPC_WRAPPERS \
	Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_INCLASS \
	Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h_18_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class ComposureBlueprintLibrary."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> COMPOSURE_API UClass* StaticClass<class UComposureBlueprintLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Compositing_Composure_Source_Composure_Classes_ComposureBlueprintLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
