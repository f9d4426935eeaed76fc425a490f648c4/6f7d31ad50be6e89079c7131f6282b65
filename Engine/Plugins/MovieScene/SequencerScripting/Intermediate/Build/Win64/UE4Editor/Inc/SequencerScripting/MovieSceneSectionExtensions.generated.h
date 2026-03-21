// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UMovieSceneSubSection;
class UMovieSceneSequence;
class UMovieSceneSection;
class UMovieSceneScriptingChannel;
#ifdef SEQUENCERSCRIPTING_MovieSceneSectionExtensions_generated_h
#error "MovieSceneSectionExtensions.generated.h already included, missing '#pragma once' in MovieSceneSectionExtensions.h"
#endif
#define SEQUENCERSCRIPTING_MovieSceneSectionExtensions_generated_h

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetParentSequenceFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSubSection,Z_Param_Section); \
		P_GET_PROPERTY(UIntProperty,Z_Param_InFrame); \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_ParentSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSectionExtensions::GetParentSequenceFrame(Z_Param_Section,Z_Param_InFrame,Z_Param_ParentSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindChannelsByType) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_OBJECT(UClass,Z_Param_ChannelType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneScriptingChannel*>*)Z_Param__Result=UMovieSceneSectionExtensions::FindChannelsByType(Z_Param_Section,Z_Param_ChannelType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetChannels) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneScriptingChannel*>*)Z_Param__Result=UMovieSceneSectionExtensions::GetChannels(Z_Param_Section); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEndFrameBounded) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_UBOOL(Z_Param_bIsBounded); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetEndFrameBounded(Z_Param_Section,Z_Param_bIsBounded); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEndFrameSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EndTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetEndFrameSeconds(Z_Param_Section,Z_Param_EndTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEndFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UIntProperty,Z_Param_EndFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetEndFrame(Z_Param_Section,Z_Param_EndFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartFrameBounded) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_UBOOL(Z_Param_bIsBounded); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetStartFrameBounded(Z_Param_Section,Z_Param_bIsBounded); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartFrameSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetStartFrameSeconds(Z_Param_Section,Z_Param_StartTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UIntProperty,Z_Param_StartFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetStartFrame(Z_Param_Section,Z_Param_StartFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRangeSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTime); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EndTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetRangeSeconds(Z_Param_Section,Z_Param_StartTime,Z_Param_EndTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRange) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UIntProperty,Z_Param_StartFrame); \
		P_GET_PROPERTY(UIntProperty,Z_Param_EndFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetRange(Z_Param_Section,Z_Param_StartFrame,Z_Param_EndFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEndFrameSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSectionExtensions::GetEndFrameSeconds(Z_Param_Section); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEndFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSectionExtensions::GetEndFrame(Z_Param_Section); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetStartFrameSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSectionExtensions::GetStartFrameSeconds(Z_Param_Section); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetStartFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSectionExtensions::GetStartFrame(Z_Param_Section); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetParentSequenceFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSubSection,Z_Param_Section); \
		P_GET_PROPERTY(UIntProperty,Z_Param_InFrame); \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_ParentSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSectionExtensions::GetParentSequenceFrame(Z_Param_Section,Z_Param_InFrame,Z_Param_ParentSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindChannelsByType) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_OBJECT(UClass,Z_Param_ChannelType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneScriptingChannel*>*)Z_Param__Result=UMovieSceneSectionExtensions::FindChannelsByType(Z_Param_Section,Z_Param_ChannelType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetChannels) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneScriptingChannel*>*)Z_Param__Result=UMovieSceneSectionExtensions::GetChannels(Z_Param_Section); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEndFrameBounded) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_UBOOL(Z_Param_bIsBounded); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetEndFrameBounded(Z_Param_Section,Z_Param_bIsBounded); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEndFrameSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EndTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetEndFrameSeconds(Z_Param_Section,Z_Param_EndTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEndFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UIntProperty,Z_Param_EndFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetEndFrame(Z_Param_Section,Z_Param_EndFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartFrameBounded) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_UBOOL(Z_Param_bIsBounded); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetStartFrameBounded(Z_Param_Section,Z_Param_bIsBounded); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartFrameSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetStartFrameSeconds(Z_Param_Section,Z_Param_StartTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UIntProperty,Z_Param_StartFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetStartFrame(Z_Param_Section,Z_Param_StartFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRangeSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTime); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EndTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetRangeSeconds(Z_Param_Section,Z_Param_StartTime,Z_Param_EndTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRange) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_GET_PROPERTY(UIntProperty,Z_Param_StartFrame); \
		P_GET_PROPERTY(UIntProperty,Z_Param_EndFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSectionExtensions::SetRange(Z_Param_Section,Z_Param_StartFrame,Z_Param_EndFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEndFrameSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSectionExtensions::GetEndFrameSeconds(Z_Param_Section); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEndFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSectionExtensions::GetEndFrame(Z_Param_Section); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetStartFrameSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSectionExtensions::GetStartFrameSeconds(Z_Param_Section); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetStartFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSection,Z_Param_Section); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSectionExtensions::GetStartFrame(Z_Param_Section); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieSceneSectionExtensions(); \
	friend struct Z_Construct_UClass_UMovieSceneSectionExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneSectionExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneSectionExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_INCLASS \
private: \
	static void StaticRegisterNativesUMovieSceneSectionExtensions(); \
	friend struct Z_Construct_UClass_UMovieSceneSectionExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneSectionExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneSectionExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneSectionExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneSectionExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneSectionExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneSectionExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneSectionExtensions(UMovieSceneSectionExtensions&&); \
	NO_API UMovieSceneSectionExtensions(const UMovieSceneSectionExtensions&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneSectionExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneSectionExtensions(UMovieSceneSectionExtensions&&); \
	NO_API UMovieSceneSectionExtensions(const UMovieSceneSectionExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneSectionExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneSectionExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneSectionExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_18_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class UMovieSceneSectionExtensions>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSectionExtensions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
