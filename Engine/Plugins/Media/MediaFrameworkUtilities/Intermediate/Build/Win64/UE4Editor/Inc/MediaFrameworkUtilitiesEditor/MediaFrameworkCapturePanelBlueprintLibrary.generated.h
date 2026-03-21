// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UMediaOutput;
struct FMediaCaptureOptions;
class AActor;
class UTextureRenderTarget2D;
class UMediaFrameworkCapturePanel;
#ifdef MEDIAFRAMEWORKUTILITIESEDITOR_MediaFrameworkCapturePanelBlueprintLibrary_generated_h
#error "MediaFrameworkCapturePanelBlueprintLibrary.generated.h already included, missing '#pragma once' in MediaFrameworkCapturePanelBlueprintLibrary.h"
#endif
#define MEDIAFRAMEWORKUTILITIESEDITOR_MediaFrameworkCapturePanelBlueprintLibrary_generated_h

#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetCurrentViewportCapture) \
	{ \
		P_GET_OBJECT(UMediaOutput,Z_Param_MediaOutput); \
		P_GET_STRUCT(FMediaCaptureOptions,Z_Param_CaptureOptions); \
		P_GET_PROPERTY(UByteProperty,Z_Param_ViewMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCurrentViewportCapture(Z_Param_MediaOutput,Z_Param_CaptureOptions,EViewModeIndex(Z_Param_ViewMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddViewportCapture) \
	{ \
		P_GET_OBJECT(UMediaOutput,Z_Param_MediaOutput); \
		P_GET_OBJECT(AActor,Z_Param_Camera); \
		P_GET_STRUCT(FMediaCaptureOptions,Z_Param_CaptureOptions); \
		P_GET_PROPERTY(UByteProperty,Z_Param_ViewMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddViewportCapture(Z_Param_MediaOutput,Z_Param_Camera,Z_Param_CaptureOptions,EViewModeIndex(Z_Param_ViewMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEmptyViewportCapture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EmptyViewportCapture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddRenderTargetCapture) \
	{ \
		P_GET_OBJECT(UMediaOutput,Z_Param_MediaOutput); \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_RenderTarget); \
		P_GET_STRUCT(FMediaCaptureOptions,Z_Param_CaptureOptions); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddRenderTargetCapture(Z_Param_MediaOutput,Z_Param_RenderTarget,Z_Param_CaptureOptions); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEmptyRenderTargetCapture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EmptyRenderTargetCapture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopCapture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopCapture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartCapture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StartCapture(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetCurrentViewportCapture) \
	{ \
		P_GET_OBJECT(UMediaOutput,Z_Param_MediaOutput); \
		P_GET_STRUCT(FMediaCaptureOptions,Z_Param_CaptureOptions); \
		P_GET_PROPERTY(UByteProperty,Z_Param_ViewMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCurrentViewportCapture(Z_Param_MediaOutput,Z_Param_CaptureOptions,EViewModeIndex(Z_Param_ViewMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddViewportCapture) \
	{ \
		P_GET_OBJECT(UMediaOutput,Z_Param_MediaOutput); \
		P_GET_OBJECT(AActor,Z_Param_Camera); \
		P_GET_STRUCT(FMediaCaptureOptions,Z_Param_CaptureOptions); \
		P_GET_PROPERTY(UByteProperty,Z_Param_ViewMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddViewportCapture(Z_Param_MediaOutput,Z_Param_Camera,Z_Param_CaptureOptions,EViewModeIndex(Z_Param_ViewMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEmptyViewportCapture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EmptyViewportCapture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddRenderTargetCapture) \
	{ \
		P_GET_OBJECT(UMediaOutput,Z_Param_MediaOutput); \
		P_GET_OBJECT(UTextureRenderTarget2D,Z_Param_RenderTarget); \
		P_GET_STRUCT(FMediaCaptureOptions,Z_Param_CaptureOptions); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddRenderTargetCapture(Z_Param_MediaOutput,Z_Param_RenderTarget,Z_Param_CaptureOptions); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEmptyRenderTargetCapture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EmptyRenderTargetCapture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopCapture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopCapture(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartCapture) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StartCapture(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMediaFrameworkCapturePanel(); \
	friend struct Z_Construct_UClass_UMediaFrameworkCapturePanel_Statics; \
public: \
	DECLARE_CLASS(UMediaFrameworkCapturePanel, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MediaFrameworkUtilitiesEditor"), MEDIAFRAMEWORKUTILITIESEDITOR_API) \
	DECLARE_SERIALIZER(UMediaFrameworkCapturePanel)


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_INCLASS \
private: \
	static void StaticRegisterNativesUMediaFrameworkCapturePanel(); \
	friend struct Z_Construct_UClass_UMediaFrameworkCapturePanel_Statics; \
public: \
	DECLARE_CLASS(UMediaFrameworkCapturePanel, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MediaFrameworkUtilitiesEditor"), MEDIAFRAMEWORKUTILITIESEDITOR_API) \
	DECLARE_SERIALIZER(UMediaFrameworkCapturePanel)


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanel(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMediaFrameworkCapturePanel) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MEDIAFRAMEWORKUTILITIESEDITOR_API, UMediaFrameworkCapturePanel); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMediaFrameworkCapturePanel); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanel(UMediaFrameworkCapturePanel&&); \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanel(const UMediaFrameworkCapturePanel&); \
public:


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanel(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanel(UMediaFrameworkCapturePanel&&); \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanel(const UMediaFrameworkCapturePanel&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MEDIAFRAMEWORKUTILITIESEDITOR_API, UMediaFrameworkCapturePanel); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMediaFrameworkCapturePanel); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMediaFrameworkCapturePanel)


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_19_PROLOG
#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_RPC_WRAPPERS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_INCLASS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_23_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MEDIAFRAMEWORKUTILITIESEDITOR_API UClass* StaticClass<class UMediaFrameworkCapturePanel>();

#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetMediaCapturePanel) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMediaFrameworkCapturePanel**)Z_Param__Result=UMediaFrameworkCapturePanelBlueprintLibrary::GetMediaCapturePanel(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetMediaCapturePanel) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMediaFrameworkCapturePanel**)Z_Param__Result=UMediaFrameworkCapturePanelBlueprintLibrary::GetMediaCapturePanel(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMediaFrameworkCapturePanelBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UMediaFrameworkCapturePanelBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UMediaFrameworkCapturePanelBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MediaFrameworkUtilitiesEditor"), MEDIAFRAMEWORKUTILITIESEDITOR_API) \
	DECLARE_SERIALIZER(UMediaFrameworkCapturePanelBlueprintLibrary)


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_INCLASS \
private: \
	static void StaticRegisterNativesUMediaFrameworkCapturePanelBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UMediaFrameworkCapturePanelBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UMediaFrameworkCapturePanelBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MediaFrameworkUtilitiesEditor"), MEDIAFRAMEWORKUTILITIESEDITOR_API) \
	DECLARE_SERIALIZER(UMediaFrameworkCapturePanelBlueprintLibrary)


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanelBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMediaFrameworkCapturePanelBlueprintLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MEDIAFRAMEWORKUTILITIESEDITOR_API, UMediaFrameworkCapturePanelBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMediaFrameworkCapturePanelBlueprintLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanelBlueprintLibrary(UMediaFrameworkCapturePanelBlueprintLibrary&&); \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanelBlueprintLibrary(const UMediaFrameworkCapturePanelBlueprintLibrary&); \
public:


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanelBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanelBlueprintLibrary(UMediaFrameworkCapturePanelBlueprintLibrary&&); \
	MEDIAFRAMEWORKUTILITIESEDITOR_API UMediaFrameworkCapturePanelBlueprintLibrary(const UMediaFrameworkCapturePanelBlueprintLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(MEDIAFRAMEWORKUTILITIESEDITOR_API, UMediaFrameworkCapturePanelBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMediaFrameworkCapturePanelBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMediaFrameworkCapturePanelBlueprintLibrary)


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_69_PROLOG
#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_RPC_WRAPPERS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_INCLASS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h_73_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MEDIAFRAMEWORKUTILITIESEDITOR_API UClass* StaticClass<class UMediaFrameworkCapturePanelBlueprintLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilitiesEditor_Private_CaptureTab_MediaFrameworkCapturePanelBlueprintLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
