// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FSequencerBindingProxy;
class UObject;
class UMovieSceneTrack;
struct FGuid;
#ifdef SEQUENCERSCRIPTING_MovieSceneBindingExtensions_generated_h
#error "MovieSceneBindingExtensions.generated.h already included, missing '#pragma once' in MovieSceneBindingExtensions.h"
#endif
#define SEQUENCERSCRIPTING_MovieSceneBindingExtensions_generated_h

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetParent) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InParentBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneBindingExtensions::SetParent(Z_Param_Out_InBinding,Z_Param_Out_InParentBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetParent) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerBindingProxy*)Z_Param__Result=UMovieSceneBindingExtensions::GetParent(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPossessedObjectClass) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UClass**)Z_Param__Result=UMovieSceneBindingExtensions::GetPossessedObjectClass(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetObjectTemplate) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UObject**)Z_Param__Result=UMovieSceneBindingExtensions::GetObjectTemplate(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetChildPossessables) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FSequencerBindingProxy>*)Z_Param__Result=UMovieSceneBindingExtensions::GetChildPossessables(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddTrack) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneTrack**)Z_Param__Result=UMovieSceneBindingExtensions::AddTrack(Z_Param_Out_InBinding,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemove) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneBindingExtensions::Remove(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveTrack) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_TrackToRemove); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneBindingExtensions::RemoveTrack(Z_Param_Out_InBinding,Z_Param_TrackToRemove); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindTracksByExactType) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneBindingExtensions::FindTracksByExactType(Z_Param_Out_InBinding,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindTracksByType) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneBindingExtensions::FindTracksByType(Z_Param_Out_InBinding,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTracks) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneBindingExtensions::GetTracks(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetName) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UMovieSceneBindingExtensions::GetName(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDisplayName) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=UMovieSceneBindingExtensions::GetDisplayName(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetId) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FGuid*)Z_Param__Result=UMovieSceneBindingExtensions::GetId(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsValid) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneBindingExtensions::IsValid(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetParent) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InParentBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneBindingExtensions::SetParent(Z_Param_Out_InBinding,Z_Param_Out_InParentBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetParent) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerBindingProxy*)Z_Param__Result=UMovieSceneBindingExtensions::GetParent(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPossessedObjectClass) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UClass**)Z_Param__Result=UMovieSceneBindingExtensions::GetPossessedObjectClass(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetObjectTemplate) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UObject**)Z_Param__Result=UMovieSceneBindingExtensions::GetObjectTemplate(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetChildPossessables) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FSequencerBindingProxy>*)Z_Param__Result=UMovieSceneBindingExtensions::GetChildPossessables(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddTrack) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneTrack**)Z_Param__Result=UMovieSceneBindingExtensions::AddTrack(Z_Param_Out_InBinding,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemove) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneBindingExtensions::Remove(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveTrack) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_TrackToRemove); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneBindingExtensions::RemoveTrack(Z_Param_Out_InBinding,Z_Param_TrackToRemove); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindTracksByExactType) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneBindingExtensions::FindTracksByExactType(Z_Param_Out_InBinding,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindTracksByType) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneBindingExtensions::FindTracksByType(Z_Param_Out_InBinding,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTracks) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneBindingExtensions::GetTracks(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetName) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UMovieSceneBindingExtensions::GetName(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDisplayName) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=UMovieSceneBindingExtensions::GetDisplayName(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetId) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FGuid*)Z_Param__Result=UMovieSceneBindingExtensions::GetId(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsValid) \
	{ \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneBindingExtensions::IsValid(Z_Param_Out_InBinding); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieSceneBindingExtensions(); \
	friend struct Z_Construct_UClass_UMovieSceneBindingExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneBindingExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneBindingExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_INCLASS \
private: \
	static void StaticRegisterNativesUMovieSceneBindingExtensions(); \
	friend struct Z_Construct_UClass_UMovieSceneBindingExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneBindingExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneBindingExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneBindingExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneBindingExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneBindingExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneBindingExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneBindingExtensions(UMovieSceneBindingExtensions&&); \
	NO_API UMovieSceneBindingExtensions(const UMovieSceneBindingExtensions&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneBindingExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneBindingExtensions(UMovieSceneBindingExtensions&&); \
	NO_API UMovieSceneBindingExtensions(const UMovieSceneBindingExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneBindingExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneBindingExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneBindingExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_18_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class UMovieSceneBindingExtensions>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneBindingExtensions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
