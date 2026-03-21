// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTextureRenderTarget2D;
struct FPicpOverlayFrameBlendingParameters;
enum class EPicpBlurPostProcessShaderType : uint8;
class UTexture;
class IPicpProjectionFrustumDataListener;
#ifdef PICPPROJECTION_IPicpProjectionBlueprintAPI_generated_h
#error "IPicpProjectionBlueprintAPI.generated.h already included, missing '#pragma once' in IPicpProjectionBlueprintAPI.h"
#endif
#define PICPPROJECTION_IPicpProjectionBlueprintAPI_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execEnableTextureRenderTargetMips) \
	{ \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_Texture); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EnableTextureRenderTargetMips(Z_Param_Texture); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWarpTextureCaptureState) \
	{ \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_dstTexture); \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportId); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ViewIdx); \
		P_GET_UBOOL(Z_Param_bCaptureNow); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetWarpTextureCaptureState(Z_Param_dstTexture,Z_Param_ViewportId,Z_Param_ViewIdx,Z_Param_bCaptureNow); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetupOverlayCaptures) \
	{ \
		P_GET_TARRAY_REF(FPicpOverlayFrameBlendingParameters,Z_Param_Out_captures); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetupOverlayCaptures(Z_Param_Out_captures); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execApplyBlurPostProcess) \
	{ \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_InOutRenderTarget); \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_TemporaryRenderTarget); \
		P_GET_PROPERTY(UIntProperty,Z_Param_KernelRadius); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_KernelScale); \
		P_GET_ENUM(EPicpBlurPostProcessShaderType,Z_Param_BlurType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ApplyBlurPostProcess(Z_Param_InOutRenderTarget,Z_Param_TemporaryRenderTarget,Z_Param_KernelRadius,Z_Param_KernelScale,EPicpBlurPostProcessShaderType(Z_Param_BlurType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBlendCameraFrameCaptures) \
	{ \
		P_GET_OBJECT(UTexture,Z_Param_SrcFrame); \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_DstFrame); \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_Result); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->BlendCameraFrameCaptures(Z_Param_SrcFrame,Z_Param_DstFrame,Z_Param_Result); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCleanProjectionDataListener) \
	{ \
		P_GET_TINTERFACE(IPicpProjectionFrustumDataListener,Z_Param_Listener); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->CleanProjectionDataListener(Z_Param_Listener); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveProjectionDataListener) \
	{ \
		P_GET_TINTERFACE(IPicpProjectionFrustumDataListener,Z_Param_Listener); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveProjectionDataListener(Z_Param_Listener); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddProjectionDataListener) \
	{ \
		P_GET_TINTERFACE(IPicpProjectionFrustumDataListener,Z_Param_Listener); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddProjectionDataListener(Z_Param_Listener); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewportCount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetViewportCount(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execEnableTextureRenderTargetMips) \
	{ \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_Texture); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EnableTextureRenderTargetMips(Z_Param_Texture); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWarpTextureCaptureState) \
	{ \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_dstTexture); \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportId); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ViewIdx); \
		P_GET_UBOOL(Z_Param_bCaptureNow); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetWarpTextureCaptureState(Z_Param_dstTexture,Z_Param_ViewportId,Z_Param_ViewIdx,Z_Param_bCaptureNow); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetupOverlayCaptures) \
	{ \
		P_GET_TARRAY_REF(FPicpOverlayFrameBlendingParameters,Z_Param_Out_captures); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetupOverlayCaptures(Z_Param_Out_captures); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execApplyBlurPostProcess) \
	{ \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_InOutRenderTarget); \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_TemporaryRenderTarget); \
		P_GET_PROPERTY(UIntProperty,Z_Param_KernelRadius); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_KernelScale); \
		P_GET_ENUM(EPicpBlurPostProcessShaderType,Z_Param_BlurType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ApplyBlurPostProcess(Z_Param_InOutRenderTarget,Z_Param_TemporaryRenderTarget,Z_Param_KernelRadius,Z_Param_KernelScale,EPicpBlurPostProcessShaderType(Z_Param_BlurType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBlendCameraFrameCaptures) \
	{ \
		P_GET_OBJECT(UTexture,Z_Param_SrcFrame); \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_DstFrame); \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_Result); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->BlendCameraFrameCaptures(Z_Param_SrcFrame,Z_Param_DstFrame,Z_Param_Result); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCleanProjectionDataListener) \
	{ \
		P_GET_TINTERFACE(IPicpProjectionFrustumDataListener,Z_Param_Listener); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->CleanProjectionDataListener(Z_Param_Listener); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveProjectionDataListener) \
	{ \
		P_GET_TINTERFACE(IPicpProjectionFrustumDataListener,Z_Param_Listener); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveProjectionDataListener(Z_Param_Listener); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddProjectionDataListener) \
	{ \
		P_GET_TINTERFACE(IPicpProjectionFrustumDataListener,Z_Param_Listener); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddProjectionDataListener(Z_Param_Listener); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewportCount) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetViewportCount(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPicpProjectionBlueprintAPI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPicpProjectionBlueprintAPI) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPicpProjectionBlueprintAPI); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPicpProjectionBlueprintAPI); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPicpProjectionBlueprintAPI(UPicpProjectionBlueprintAPI&&); \
	NO_API UPicpProjectionBlueprintAPI(const UPicpProjectionBlueprintAPI&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPicpProjectionBlueprintAPI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPicpProjectionBlueprintAPI(UPicpProjectionBlueprintAPI&&); \
	NO_API UPicpProjectionBlueprintAPI(const UPicpProjectionBlueprintAPI&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPicpProjectionBlueprintAPI); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPicpProjectionBlueprintAPI); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPicpProjectionBlueprintAPI)


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUPicpProjectionBlueprintAPI(); \
	friend struct Z_Construct_UClass_UPicpProjectionBlueprintAPI_Statics; \
public: \
	DECLARE_CLASS(UPicpProjectionBlueprintAPI, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/PicpProjection"), NO_API) \
	DECLARE_SERIALIZER(UPicpProjectionBlueprintAPI)


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IPicpProjectionBlueprintAPI() {} \
public: \
	typedef UPicpProjectionBlueprintAPI UClassType; \
	typedef IPicpProjectionBlueprintAPI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_INCLASS_IINTERFACE \
protected: \
	virtual ~IPicpProjectionBlueprintAPI() {} \
public: \
	typedef UPicpProjectionBlueprintAPI UClassType; \
	typedef IPicpProjectionBlueprintAPI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_18_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_26_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h_21_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PICPPROJECTION_API UClass* StaticClass<class UPicpProjectionBlueprintAPI>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_IPicpProjectionBlueprintAPI_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
