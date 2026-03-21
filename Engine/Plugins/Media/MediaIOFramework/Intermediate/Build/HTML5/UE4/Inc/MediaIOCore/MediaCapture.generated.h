// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FIntPoint;
class UMediaOutput;
enum class EMediaCaptureState : uint8;
class UTextureRenderTarget2D;
struct FMediaCaptureOptions;
#ifdef MEDIAIOCORE_MediaCapture_generated_h
#error "MediaCapture.generated.h already included, missing '#pragma once' in MediaCapture.h"
#endif
#define MEDIAIOCORE_MediaCapture_generated_h

#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_74_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMediaCaptureOptions_Statics; \
	static class UScriptStruct* StaticStruct();


template<> MEDIAIOCORE_API UScriptStruct* StaticStruct<struct FMediaCaptureOptions>();

#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_102_DELEGATE \
static inline void FMediaCaptureStateChangedSignature_DelegateWrapper(const FMulticastScriptDelegate& MediaCaptureStateChangedSignature) \
{ \
	MediaCaptureStateChangedSignature.ProcessMulticastDelegate<UObject>(NULL); \
}


#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetDesiredPixelFormat) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TEnumAsByte<EPixelFormat>*)Z_Param__Result=P_THIS->GetDesiredPixelFormat(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDesiredSize) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FIntPoint*)Z_Param__Result=P_THIS->GetDesiredSize(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMediaOutput) \
	{ \
		P_GET_OBJECT(UMediaOutput,Z_Param_InMediaOutput); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMediaOutput(Z_Param_InMediaOutput); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetState) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EMediaCaptureState*)Z_Param__Result=P_THIS->GetState(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopCapture) \
	{ \
		P_GET_UBOOL(Z_Param_bAllowPendingFrameToBeProcess); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopCapture(Z_Param_bAllowPendingFrameToBeProcess); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateTextureRenderTarget2D) \
	{ \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_RenderTarget); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->UpdateTextureRenderTarget2D(Z_Param_RenderTarget); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureTextureRenderTarget2D) \
	{ \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_RenderTarget); \
		P_GET_STRUCT(FMediaCaptureOptions,Z_Param_CaptureOptions); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->CaptureTextureRenderTarget2D(Z_Param_RenderTarget,Z_Param_CaptureOptions); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureActiveSceneViewport) \
	{ \
		P_GET_STRUCT(FMediaCaptureOptions,Z_Param_CaptureOptions); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->CaptureActiveSceneViewport(Z_Param_CaptureOptions); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetDesiredPixelFormat) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TEnumAsByte<EPixelFormat>*)Z_Param__Result=P_THIS->GetDesiredPixelFormat(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDesiredSize) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FIntPoint*)Z_Param__Result=P_THIS->GetDesiredSize(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMediaOutput) \
	{ \
		P_GET_OBJECT(UMediaOutput,Z_Param_InMediaOutput); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMediaOutput(Z_Param_InMediaOutput); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetState) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EMediaCaptureState*)Z_Param__Result=P_THIS->GetState(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopCapture) \
	{ \
		P_GET_UBOOL(Z_Param_bAllowPendingFrameToBeProcess); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopCapture(Z_Param_bAllowPendingFrameToBeProcess); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateTextureRenderTarget2D) \
	{ \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_RenderTarget); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->UpdateTextureRenderTarget2D(Z_Param_RenderTarget); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureTextureRenderTarget2D) \
	{ \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_RenderTarget); \
		P_GET_STRUCT(FMediaCaptureOptions,Z_Param_CaptureOptions); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->CaptureTextureRenderTarget2D(Z_Param_RenderTarget,Z_Param_CaptureOptions); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureActiveSceneViewport) \
	{ \
		P_GET_STRUCT(FMediaCaptureOptions,Z_Param_CaptureOptions); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->CaptureActiveSceneViewport(Z_Param_CaptureOptions); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMediaCapture(); \
	friend struct Z_Construct_UClass_UMediaCapture_Statics; \
public: \
	DECLARE_CLASS(UMediaCapture, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/MediaIOCore"), NO_API) \
	DECLARE_SERIALIZER(UMediaCapture)


#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_INCLASS \
private: \
	static void StaticRegisterNativesUMediaCapture(); \
	friend struct Z_Construct_UClass_UMediaCapture_Statics; \
public: \
	DECLARE_CLASS(UMediaCapture, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/MediaIOCore"), NO_API) \
	DECLARE_SERIALIZER(UMediaCapture)


#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMediaCapture(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMediaCapture) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMediaCapture); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMediaCapture); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMediaCapture(UMediaCapture&&); \
	NO_API UMediaCapture(const UMediaCapture&); \
public:


#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMediaCapture(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMediaCapture(UMediaCapture&&); \
	NO_API UMediaCapture(const UMediaCapture&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMediaCapture); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMediaCapture); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMediaCapture)


#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__MediaOutput() { return STRUCT_OFFSET(UMediaCapture, MediaOutput); } \
	FORCEINLINE static uint32 __PPO__CapturingRenderTarget() { return STRUCT_OFFSET(UMediaCapture, CapturingRenderTarget); }


#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_112_PROLOG
#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_RPC_WRAPPERS \
	Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_INCLASS \
	Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h_115_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class MediaCapture."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MEDIAIOCORE_API UClass* StaticClass<class UMediaCapture>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Media_MediaIOFramework_Source_MediaIOCore_Public_MediaCapture_h


#define FOREACH_ENUM_EMEDIACAPTURECROPPINGTYPE(op) \
	op(EMediaCaptureCroppingType::None) \
	op(EMediaCaptureCroppingType::Center) \
	op(EMediaCaptureCroppingType::TopLeft) \
	op(EMediaCaptureCroppingType::Custom) 

enum class EMediaCaptureCroppingType : uint8;
template<> MEDIAIOCORE_API UEnum* StaticEnum<EMediaCaptureCroppingType>();

#define FOREACH_ENUM_EMEDIACAPTURESTATE(op) \
	op(EMediaCaptureState::Error) \
	op(EMediaCaptureState::Capturing) \
	op(EMediaCaptureState::Preparing) \
	op(EMediaCaptureState::StopRequested) \
	op(EMediaCaptureState::Stopped) 

enum class EMediaCaptureState : uint8;
template<> MEDIAIOCORE_API UEnum* StaticEnum<EMediaCaptureState>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
