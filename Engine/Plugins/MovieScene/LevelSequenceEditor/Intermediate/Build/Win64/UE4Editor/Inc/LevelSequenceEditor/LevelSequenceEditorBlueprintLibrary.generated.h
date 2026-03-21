// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ULevelSequence;
#ifdef LEVELSEQUENCEEDITOR_LevelSequenceEditorBlueprintLibrary_generated_h
#error "LevelSequenceEditorBlueprintLibrary.generated.h already included, missing '#pragma once' in LevelSequenceEditorBlueprintLibrary.h"
#endif
#define LEVELSEQUENCEEDITOR_LevelSequenceEditorBlueprintLibrary_generated_h

#define Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execIsPlaying) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=ULevelSequenceEditorBlueprintLibrary::IsPlaying(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentTime) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=ULevelSequenceEditorBlueprintLibrary::GetCurrentTime(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurrentTime) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_NewFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULevelSequenceEditorBlueprintLibrary::SetCurrentTime(Z_Param_NewFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPause) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULevelSequenceEditorBlueprintLibrary::Pause(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlay) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULevelSequenceEditorBlueprintLibrary::Play(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCloseLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULevelSequenceEditorBlueprintLibrary::CloseLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ULevelSequence**)Z_Param__Result=ULevelSequenceEditorBlueprintLibrary::GetCurrentLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOpenLevelSequence) \
	{ \
		P_GET_OBJECT(ULevelSequence,Z_Param_LevelSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=ULevelSequenceEditorBlueprintLibrary::OpenLevelSequence(Z_Param_LevelSequence); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execIsPlaying) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=ULevelSequenceEditorBlueprintLibrary::IsPlaying(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentTime) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=ULevelSequenceEditorBlueprintLibrary::GetCurrentTime(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurrentTime) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_NewFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULevelSequenceEditorBlueprintLibrary::SetCurrentTime(Z_Param_NewFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPause) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULevelSequenceEditorBlueprintLibrary::Pause(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlay) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULevelSequenceEditorBlueprintLibrary::Play(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCloseLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULevelSequenceEditorBlueprintLibrary::CloseLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ULevelSequence**)Z_Param__Result=ULevelSequenceEditorBlueprintLibrary::GetCurrentLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOpenLevelSequence) \
	{ \
		P_GET_OBJECT(ULevelSequence,Z_Param_LevelSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=ULevelSequenceEditorBlueprintLibrary::OpenLevelSequence(Z_Param_LevelSequence); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULevelSequenceEditorBlueprintLibrary(); \
	friend struct Z_Construct_UClass_ULevelSequenceEditorBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(ULevelSequenceEditorBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LevelSequenceEditor"), NO_API) \
	DECLARE_SERIALIZER(ULevelSequenceEditorBlueprintLibrary)


#define Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_INCLASS \
private: \
	static void StaticRegisterNativesULevelSequenceEditorBlueprintLibrary(); \
	friend struct Z_Construct_UClass_ULevelSequenceEditorBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(ULevelSequenceEditorBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LevelSequenceEditor"), NO_API) \
	DECLARE_SERIALIZER(ULevelSequenceEditorBlueprintLibrary)


#define Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULevelSequenceEditorBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULevelSequenceEditorBlueprintLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULevelSequenceEditorBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULevelSequenceEditorBlueprintLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ULevelSequenceEditorBlueprintLibrary(ULevelSequenceEditorBlueprintLibrary&&); \
	NO_API ULevelSequenceEditorBlueprintLibrary(const ULevelSequenceEditorBlueprintLibrary&); \
public:


#define Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULevelSequenceEditorBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ULevelSequenceEditorBlueprintLibrary(ULevelSequenceEditorBlueprintLibrary&&); \
	NO_API ULevelSequenceEditorBlueprintLibrary(const ULevelSequenceEditorBlueprintLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULevelSequenceEditorBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULevelSequenceEditorBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULevelSequenceEditorBlueprintLibrary)


#define Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_12_PROLOG
#define Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_INCLASS \
	Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h_17_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LEVELSEQUENCEEDITOR_API UClass* StaticClass<class ULevelSequenceEditorBlueprintLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_LevelSequenceEditor_Source_LevelSequenceEditor_Private_LevelSequenceEditorBlueprintLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
