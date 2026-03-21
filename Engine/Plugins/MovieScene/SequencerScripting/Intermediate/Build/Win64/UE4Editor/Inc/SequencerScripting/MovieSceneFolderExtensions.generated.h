// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UMovieSceneFolder;
struct FSequencerBindingProxy;
class UMovieSceneTrack;
struct FColor;
#ifdef SEQUENCERSCRIPTING_MovieSceneFolderExtensions_generated_h
#error "MovieSceneFolderExtensions.generated.h already included, missing '#pragma once' in MovieSceneFolderExtensions.h"
#endif
#define SEQUENCERSCRIPTING_MovieSceneFolderExtensions_generated_h

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRemoveChildObjectBinding) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_STRUCT(FSequencerBindingProxy,Z_Param_InObjectBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::RemoveChildObjectBinding(Z_Param_Folder,Z_Param_InObjectBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddChildObjectBinding) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_STRUCT(FSequencerBindingProxy,Z_Param_InObjectBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::AddChildObjectBinding(Z_Param_Folder,Z_Param_InObjectBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetChildObjectBindings) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FSequencerBindingProxy>*)Z_Param__Result=UMovieSceneFolderExtensions::GetChildObjectBindings(Z_Param_Folder); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveChildMasterTrack) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_InMasterTrack); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::RemoveChildMasterTrack(Z_Param_Folder,Z_Param_InMasterTrack); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddChildMasterTrack) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_InMasterTrack); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::AddChildMasterTrack(Z_Param_Folder,Z_Param_InMasterTrack); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetChildMasterTracks) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneFolderExtensions::GetChildMasterTracks(Z_Param_Folder); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveChildFolder) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_TargetFolder); \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_FolderToRemove); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::RemoveChildFolder(Z_Param_TargetFolder,Z_Param_FolderToRemove); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddChildFolder) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_TargetFolder); \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_FolderToAdd); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::AddChildFolder(Z_Param_TargetFolder,Z_Param_FolderToAdd); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetChildFolders) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneFolder*>*)Z_Param__Result=UMovieSceneFolderExtensions::GetChildFolders(Z_Param_Folder); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFolderColor) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_STRUCT(FColor,Z_Param_InFolderColor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::SetFolderColor(Z_Param_Folder,Z_Param_InFolderColor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFolderColor) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FColor*)Z_Param__Result=UMovieSceneFolderExtensions::GetFolderColor(Z_Param_Folder); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFolderName) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_PROPERTY(UNameProperty,Z_Param_InFolderName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::SetFolderName(Z_Param_Folder,Z_Param_InFolderName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFolderName) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=UMovieSceneFolderExtensions::GetFolderName(Z_Param_Folder); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRemoveChildObjectBinding) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_STRUCT(FSequencerBindingProxy,Z_Param_InObjectBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::RemoveChildObjectBinding(Z_Param_Folder,Z_Param_InObjectBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddChildObjectBinding) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_STRUCT(FSequencerBindingProxy,Z_Param_InObjectBinding); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::AddChildObjectBinding(Z_Param_Folder,Z_Param_InObjectBinding); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetChildObjectBindings) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FSequencerBindingProxy>*)Z_Param__Result=UMovieSceneFolderExtensions::GetChildObjectBindings(Z_Param_Folder); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveChildMasterTrack) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_InMasterTrack); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::RemoveChildMasterTrack(Z_Param_Folder,Z_Param_InMasterTrack); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddChildMasterTrack) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_OBJECT(UMovieSceneTrack,Z_Param_InMasterTrack); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::AddChildMasterTrack(Z_Param_Folder,Z_Param_InMasterTrack); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetChildMasterTracks) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneFolderExtensions::GetChildMasterTracks(Z_Param_Folder); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveChildFolder) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_TargetFolder); \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_FolderToRemove); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::RemoveChildFolder(Z_Param_TargetFolder,Z_Param_FolderToRemove); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddChildFolder) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_TargetFolder); \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_FolderToAdd); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::AddChildFolder(Z_Param_TargetFolder,Z_Param_FolderToAdd); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetChildFolders) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneFolder*>*)Z_Param__Result=UMovieSceneFolderExtensions::GetChildFolders(Z_Param_Folder); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFolderColor) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_STRUCT(FColor,Z_Param_InFolderColor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::SetFolderColor(Z_Param_Folder,Z_Param_InFolderColor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFolderColor) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FColor*)Z_Param__Result=UMovieSceneFolderExtensions::GetFolderColor(Z_Param_Folder); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFolderName) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_GET_PROPERTY(UNameProperty,Z_Param_InFolderName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMovieSceneFolderExtensions::SetFolderName(Z_Param_Folder,Z_Param_InFolderName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFolderName) \
	{ \
		P_GET_OBJECT(UMovieSceneFolder,Z_Param_Folder); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=UMovieSceneFolderExtensions::GetFolderName(Z_Param_Folder); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieSceneFolderExtensions(); \
	friend struct Z_Construct_UClass_UMovieSceneFolderExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneFolderExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneFolderExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_INCLASS \
private: \
	static void StaticRegisterNativesUMovieSceneFolderExtensions(); \
	friend struct Z_Construct_UClass_UMovieSceneFolderExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneFolderExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneFolderExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneFolderExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneFolderExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneFolderExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneFolderExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneFolderExtensions(UMovieSceneFolderExtensions&&); \
	NO_API UMovieSceneFolderExtensions(const UMovieSceneFolderExtensions&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneFolderExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneFolderExtensions(UMovieSceneFolderExtensions&&); \
	NO_API UMovieSceneFolderExtensions(const UMovieSceneFolderExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneFolderExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneFolderExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneFolderExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_18_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class UMovieSceneFolderExtensions>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneFolderExtensions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
