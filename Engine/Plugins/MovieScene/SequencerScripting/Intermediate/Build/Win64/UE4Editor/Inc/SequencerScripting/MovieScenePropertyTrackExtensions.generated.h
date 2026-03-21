// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UMovieScenePropertyTrack;
#ifdef SEQUENCERSCRIPTING_MovieScenePropertyTrackExtensions_generated_h
#error "MovieScenePropertyTrackExtensions.generated.h already included, missing '#pragma once' in MovieScenePropertyTrackExtensions.h"
#endif
#define SEQUENCERSCRIPTING_MovieScenePropertyTrackExtensions_generated_h

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetUniqueTrackName) \
	{ \
		P_GET_OBJECT(UMovieScenePropertyTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=UMovieScenePropertyTrackExtensions::GetUniqueTrackName(Z_Param_Track); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPropertyPath) \
	{ \
		P_GET_OBJECT(UMovieScenePropertyTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UMovieScenePropertyTrackExtensions::GetPropertyPath(Z_Param_Track); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPropertyName) \
	{ \
		P_GET_OBJECT(UMovieScenePropertyTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=UMovieScenePropertyTrackExtensions::GetPropertyName(Z_Param_Track); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPropertyNameAndPath) \
	{ \
		P_GET_OBJECT(UMovieScenePropertyTrack,Z_Param_Track); \
		P_GET_PROPERTY_REF(UNameProperty,Z_Param_Out_InPropertyName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InPropertyPath); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieScenePropertyTrackExtensions::SetPropertyNameAndPath(Z_Param_Track,Z_Param_Out_InPropertyName,Z_Param_InPropertyPath); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetUniqueTrackName) \
	{ \
		P_GET_OBJECT(UMovieScenePropertyTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=UMovieScenePropertyTrackExtensions::GetUniqueTrackName(Z_Param_Track); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPropertyPath) \
	{ \
		P_GET_OBJECT(UMovieScenePropertyTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UMovieScenePropertyTrackExtensions::GetPropertyPath(Z_Param_Track); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPropertyName) \
	{ \
		P_GET_OBJECT(UMovieScenePropertyTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=UMovieScenePropertyTrackExtensions::GetPropertyName(Z_Param_Track); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPropertyNameAndPath) \
	{ \
		P_GET_OBJECT(UMovieScenePropertyTrack,Z_Param_Track); \
		P_GET_PROPERTY_REF(UNameProperty,Z_Param_Out_InPropertyName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InPropertyPath); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieScenePropertyTrackExtensions::SetPropertyNameAndPath(Z_Param_Track,Z_Param_Out_InPropertyName,Z_Param_InPropertyPath); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieScenePropertyTrackExtensions(); \
	friend struct Z_Construct_UClass_UMovieScenePropertyTrackExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieScenePropertyTrackExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieScenePropertyTrackExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUMovieScenePropertyTrackExtensions(); \
	friend struct Z_Construct_UClass_UMovieScenePropertyTrackExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieScenePropertyTrackExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieScenePropertyTrackExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieScenePropertyTrackExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieScenePropertyTrackExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieScenePropertyTrackExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieScenePropertyTrackExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieScenePropertyTrackExtensions(UMovieScenePropertyTrackExtensions&&); \
	NO_API UMovieScenePropertyTrackExtensions(const UMovieScenePropertyTrackExtensions&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieScenePropertyTrackExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieScenePropertyTrackExtensions(UMovieScenePropertyTrackExtensions&&); \
	NO_API UMovieScenePropertyTrackExtensions(const UMovieScenePropertyTrackExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieScenePropertyTrackExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieScenePropertyTrackExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieScenePropertyTrackExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_17_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class UMovieScenePropertyTrackExtensions>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieScenePropertyTrackExtensions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
