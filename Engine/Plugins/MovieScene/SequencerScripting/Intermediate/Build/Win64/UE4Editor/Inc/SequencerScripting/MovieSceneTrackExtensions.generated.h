// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UMovieSceneTrack;
class UMovieSceneSection;
#ifdef SEQUENCERSCRIPTING_MovieSceneTrackExtensions_generated_h
#error "MovieSceneTrackExtensions.generated.h already included, missing '#pragma once' in MovieSceneTrackExtensions.h"
#endif
#define SEQUENCERSCRIPTING_MovieSceneTrackExtensions_generated_h

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRemoveSection) \
	{ \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_Track); \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneTrackExtensions::RemoveSection(Z_Param_Track,Z_Param_Section); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSections) \
	{ \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneSection*>*)Z_Param__Result=UMovieSceneTrackExtensions::GetSections(Z_Param_Track); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddSection) \
	{ \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneSection**)Z_Param__Result=UMovieSceneTrackExtensions::AddSection(Z_Param_Track); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDisplayName) \
	{ \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=UMovieSceneTrackExtensions::GetDisplayName(Z_Param_Track); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRemoveSection) \
	{ \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_Track); \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneTrackExtensions::RemoveSection(Z_Param_Track,Z_Param_Section); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSections) \
	{ \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneSection*>*)Z_Param__Result=UMovieSceneTrackExtensions::GetSections(Z_Param_Track); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddSection) \
	{ \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneSection**)Z_Param__Result=UMovieSceneTrackExtensions::AddSection(Z_Param_Track); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDisplayName) \
	{ \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_Track); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=UMovieSceneTrackExtensions::GetDisplayName(Z_Param_Track); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieSceneTrackExtensions(); \
	friend struct Z_Construct_UClass_UMovieSceneTrackExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneTrackExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneTrackExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_INCLASS \
private: \
	static void StaticRegisterNativesUMovieSceneTrackExtensions(); \
	friend struct Z_Construct_UClass_UMovieSceneTrackExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneTrackExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneTrackExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneTrackExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneTrackExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneTrackExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneTrackExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneTrackExtensions(UMovieSceneTrackExtensions&&); \
	NO_API UMovieSceneTrackExtensions(const UMovieSceneTrackExtensions&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneTrackExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneTrackExtensions(UMovieSceneTrackExtensions&&); \
	NO_API UMovieSceneTrackExtensions(const UMovieSceneTrackExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneTrackExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneTrackExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneTrackExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_19_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class UMovieSceneTrackExtensions>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneTrackExtensions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
