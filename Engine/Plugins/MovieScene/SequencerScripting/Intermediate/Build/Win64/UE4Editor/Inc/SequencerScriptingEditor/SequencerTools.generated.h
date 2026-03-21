// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UWorld;
class ULevelSequence;
struct FSequencerBindingProxy;
class UMovieSceneUserImportFBXSettings;
class UFbxExportOption;
class UMovieSceneCapture;
#ifdef SEQUENCERSCRIPTINGEDITOR_SequencerTools_generated_h
#error "SequencerTools.generated.h already included, missing '#pragma once' in SequencerTools.h"
#endif
#define SEQUENCERSCRIPTINGEDITOR_SequencerTools_generated_h

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_14_DELEGATE \
struct _Script_SequencerScriptingEditor_eventOnRenderMovieStopped_Parms \
{ \
	bool bSuccess; \
}; \
static inline void FOnRenderMovieStopped_DelegateWrapper(const FScriptDelegate& OnRenderMovieStopped, bool bSuccess) \
{ \
	_Script_SequencerScriptingEditor_eventOnRenderMovieStopped_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	OnRenderMovieStopped.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execImportFBX) \
	{ \
		P_GET_OBJECT(UWorld,Z_Param_InWorld); \
		P_GET_OBJECT(ULevelSequence,Z_Param_InSequence); \
		P_GET_TARRAY_REF(FSequencerBindingProxy,Z_Param_Out_InBindings); \
		P_GET_OBJECT(UMovieSceneUserImportFBXSettings,Z_Param_InImportFBXSettings); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InImportFilename); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerToolsFunctionLibrary::ImportFBX(Z_Param_InWorld,Z_Param_InSequence,Z_Param_Out_InBindings,Z_Param_InImportFBXSettings,Z_Param_InImportFilename); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execExportFBX) \
	{ \
		P_GET_OBJECT(UWorld,Z_Param_InWorld); \
		P_GET_OBJECT(ULevelSequence,Z_Param_InSequence); \
		P_GET_TARRAY_REF(FSequencerBindingProxy,Z_Param_Out_InBindings); \
		P_GET_OBJECT(UFbxExportOption,Z_Param_OverrideOptions); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InFBXFileName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerToolsFunctionLibrary::ExportFBX(Z_Param_InWorld,Z_Param_InSequence,Z_Param_Out_InBindings,Z_Param_OverrideOptions,Z_Param_InFBXFileName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCancelMovieRender) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerToolsFunctionLibrary::CancelMovieRender(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsRenderingMovie) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerToolsFunctionLibrary::IsRenderingMovie(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRenderMovie) \
	{ \
		P_GET_OBJECT(UMovieSceneCapture,Z_Param_InCaptureSettings); \
		P_GET_PROPERTY(UDelegateProperty,Z_Param_OnFinishedCallback); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerToolsFunctionLibrary::RenderMovie(Z_Param_InCaptureSettings,FOnRenderMovieStopped(Z_Param_OnFinishedCallback)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execImportFBX) \
	{ \
		P_GET_OBJECT(UWorld,Z_Param_InWorld); \
		P_GET_OBJECT(ULevelSequence,Z_Param_InSequence); \
		P_GET_TARRAY_REF(FSequencerBindingProxy,Z_Param_Out_InBindings); \
		P_GET_OBJECT(UMovieSceneUserImportFBXSettings,Z_Param_InImportFBXSettings); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InImportFilename); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerToolsFunctionLibrary::ImportFBX(Z_Param_InWorld,Z_Param_InSequence,Z_Param_Out_InBindings,Z_Param_InImportFBXSettings,Z_Param_InImportFilename); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execExportFBX) \
	{ \
		P_GET_OBJECT(UWorld,Z_Param_InWorld); \
		P_GET_OBJECT(ULevelSequence,Z_Param_InSequence); \
		P_GET_TARRAY_REF(FSequencerBindingProxy,Z_Param_Out_InBindings); \
		P_GET_OBJECT(UFbxExportOption,Z_Param_OverrideOptions); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InFBXFileName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerToolsFunctionLibrary::ExportFBX(Z_Param_InWorld,Z_Param_InSequence,Z_Param_Out_InBindings,Z_Param_OverrideOptions,Z_Param_InFBXFileName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCancelMovieRender) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerToolsFunctionLibrary::CancelMovieRender(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsRenderingMovie) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerToolsFunctionLibrary::IsRenderingMovie(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRenderMovie) \
	{ \
		P_GET_OBJECT(UMovieSceneCapture,Z_Param_InCaptureSettings); \
		P_GET_PROPERTY(UDelegateProperty,Z_Param_OnFinishedCallback); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerToolsFunctionLibrary::RenderMovie(Z_Param_InCaptureSettings,FOnRenderMovieStopped(Z_Param_OnFinishedCallback)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSequencerToolsFunctionLibrary(); \
	friend struct Z_Construct_UClass_USequencerToolsFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(USequencerToolsFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/SequencerScriptingEditor"), NO_API) \
	DECLARE_SERIALIZER(USequencerToolsFunctionLibrary)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_INCLASS \
private: \
	static void StaticRegisterNativesUSequencerToolsFunctionLibrary(); \
	friend struct Z_Construct_UClass_USequencerToolsFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(USequencerToolsFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/SequencerScriptingEditor"), NO_API) \
	DECLARE_SERIALIZER(USequencerToolsFunctionLibrary)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USequencerToolsFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USequencerToolsFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USequencerToolsFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USequencerToolsFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USequencerToolsFunctionLibrary(USequencerToolsFunctionLibrary&&); \
	NO_API USequencerToolsFunctionLibrary(const USequencerToolsFunctionLibrary&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USequencerToolsFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USequencerToolsFunctionLibrary(USequencerToolsFunctionLibrary&&); \
	NO_API USequencerToolsFunctionLibrary(const USequencerToolsFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USequencerToolsFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USequencerToolsFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USequencerToolsFunctionLibrary)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_20_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTINGEDITOR_API UClass* StaticClass<class USequencerToolsFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScriptingEditor_Public_SequencerTools_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
