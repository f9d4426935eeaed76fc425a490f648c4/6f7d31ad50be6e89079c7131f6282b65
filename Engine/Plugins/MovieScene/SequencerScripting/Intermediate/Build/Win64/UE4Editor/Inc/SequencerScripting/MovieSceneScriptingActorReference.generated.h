// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FMovieSceneObjectBindingID;
struct FFrameNumber;
enum class ESequenceTimeUnit : uint8;
struct FFrameTime;
class UMovieSceneScriptingKey;
class UMovieSceneScriptingActorReferenceKey;
#ifdef SEQUENCERSCRIPTING_MovieSceneScriptingActorReference_generated_h
#error "MovieSceneScriptingActorReference.generated.h already included, missing '#pragma once' in MovieSceneScriptingActorReference.h"
#endif
#define SEQUENCERSCRIPTING_MovieSceneScriptingActorReference_generated_h

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetValue) \
	{ \
		P_GET_STRUCT_REF(FMovieSceneObjectBindingID,Z_Param_Out_InNewValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetValue(Z_Param_Out_InNewValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetValue) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FMovieSceneObjectBindingID*)Z_Param__Result=P_THIS->GetValue(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTime) \
	{ \
		P_GET_STRUCT_REF(FFrameNumber,Z_Param_Out_NewFrameNumber); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SubFrame); \
		P_GET_ENUM(ESequenceTimeUnit,Z_Param_TimeUnit); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTime(Z_Param_Out_NewFrameNumber,Z_Param_SubFrame,ESequenceTimeUnit(Z_Param_TimeUnit)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTime) \
	{ \
		P_GET_ENUM(ESequenceTimeUnit,Z_Param_TimeUnit); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameTime*)Z_Param__Result=P_THIS->GetTime(ESequenceTimeUnit(Z_Param_TimeUnit)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetValue) \
	{ \
		P_GET_STRUCT_REF(FMovieSceneObjectBindingID,Z_Param_Out_InNewValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetValue(Z_Param_Out_InNewValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetValue) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FMovieSceneObjectBindingID*)Z_Param__Result=P_THIS->GetValue(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTime) \
	{ \
		P_GET_STRUCT_REF(FFrameNumber,Z_Param_Out_NewFrameNumber); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SubFrame); \
		P_GET_ENUM(ESequenceTimeUnit,Z_Param_TimeUnit); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTime(Z_Param_Out_NewFrameNumber,Z_Param_SubFrame,ESequenceTimeUnit(Z_Param_TimeUnit)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTime) \
	{ \
		P_GET_ENUM(ESequenceTimeUnit,Z_Param_TimeUnit); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameTime*)Z_Param__Result=P_THIS->GetTime(ESequenceTimeUnit(Z_Param_TimeUnit)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieSceneScriptingActorReferenceKey(); \
	friend struct Z_Construct_UClass_UMovieSceneScriptingActorReferenceKey_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneScriptingActorReferenceKey, UMovieSceneScriptingKey, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneScriptingActorReferenceKey)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_INCLASS \
private: \
	static void StaticRegisterNativesUMovieSceneScriptingActorReferenceKey(); \
	friend struct Z_Construct_UClass_UMovieSceneScriptingActorReferenceKey_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneScriptingActorReferenceKey, UMovieSceneScriptingKey, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneScriptingActorReferenceKey)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneScriptingActorReferenceKey(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneScriptingActorReferenceKey) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneScriptingActorReferenceKey); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneScriptingActorReferenceKey); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneScriptingActorReferenceKey(UMovieSceneScriptingActorReferenceKey&&); \
	NO_API UMovieSceneScriptingActorReferenceKey(const UMovieSceneScriptingActorReferenceKey&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneScriptingActorReferenceKey(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneScriptingActorReferenceKey(UMovieSceneScriptingActorReferenceKey&&); \
	NO_API UMovieSceneScriptingActorReferenceKey(const UMovieSceneScriptingActorReferenceKey&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneScriptingActorReferenceKey); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneScriptingActorReferenceKey); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneScriptingActorReferenceKey)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_22_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_25_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class UMovieSceneScriptingActorReferenceKey>();

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execHasDefault) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->HasDefault(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveDefault) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveDefault(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDefault) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FMovieSceneObjectBindingID*)Z_Param__Result=P_THIS->GetDefault(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDefault) \
	{ \
		P_GET_STRUCT(FMovieSceneObjectBindingID,Z_Param_InDefaultValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDefault(Z_Param_InDefaultValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetKeys) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneScriptingKey*>*)Z_Param__Result=P_THIS->GetKeys(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveKey) \
	{ \
		P_GET_OBJECT(UMovieSceneScriptingKey,Z_Param_Key); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveKey(Z_Param_Key); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddKey) \
	{ \
		P_GET_STRUCT(FFrameNumber,Z_Param_InTime); \
		P_GET_STRUCT(FMovieSceneObjectBindingID,Z_Param_NewValue); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SubFrame); \
		P_GET_ENUM(ESequenceTimeUnit,Z_Param_TimeUnit); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneScriptingActorReferenceKey**)Z_Param__Result=P_THIS->AddKey(Z_Param_InTime,Z_Param_NewValue,Z_Param_SubFrame,ESequenceTimeUnit(Z_Param_TimeUnit)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execHasDefault) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->HasDefault(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveDefault) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveDefault(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDefault) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FMovieSceneObjectBindingID*)Z_Param__Result=P_THIS->GetDefault(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDefault) \
	{ \
		P_GET_STRUCT(FMovieSceneObjectBindingID,Z_Param_InDefaultValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDefault(Z_Param_InDefaultValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetKeys) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneScriptingKey*>*)Z_Param__Result=P_THIS->GetKeys(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveKey) \
	{ \
		P_GET_OBJECT(UMovieSceneScriptingKey,Z_Param_Key); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveKey(Z_Param_Key); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddKey) \
	{ \
		P_GET_STRUCT(FFrameNumber,Z_Param_InTime); \
		P_GET_STRUCT(FMovieSceneObjectBindingID,Z_Param_NewValue); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SubFrame); \
		P_GET_ENUM(ESequenceTimeUnit,Z_Param_TimeUnit); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneScriptingActorReferenceKey**)Z_Param__Result=P_THIS->AddKey(Z_Param_InTime,Z_Param_NewValue,Z_Param_SubFrame,ESequenceTimeUnit(Z_Param_TimeUnit)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieSceneScriptingActorReferenceChannel(); \
	friend struct Z_Construct_UClass_UMovieSceneScriptingActorReferenceChannel_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneScriptingActorReferenceChannel, UMovieSceneScriptingChannel, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneScriptingActorReferenceChannel)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_INCLASS \
private: \
	static void StaticRegisterNativesUMovieSceneScriptingActorReferenceChannel(); \
	friend struct Z_Construct_UClass_UMovieSceneScriptingActorReferenceChannel_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneScriptingActorReferenceChannel, UMovieSceneScriptingChannel, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneScriptingActorReferenceChannel)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneScriptingActorReferenceChannel(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneScriptingActorReferenceChannel) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneScriptingActorReferenceChannel); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneScriptingActorReferenceChannel); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneScriptingActorReferenceChannel(UMovieSceneScriptingActorReferenceChannel&&); \
	NO_API UMovieSceneScriptingActorReferenceChannel(const UMovieSceneScriptingActorReferenceChannel&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneScriptingActorReferenceChannel(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneScriptingActorReferenceChannel(UMovieSceneScriptingActorReferenceChannel&&); \
	NO_API UMovieSceneScriptingActorReferenceChannel(const UMovieSceneScriptingActorReferenceChannel&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneScriptingActorReferenceChannel); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneScriptingActorReferenceChannel); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneScriptingActorReferenceChannel)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_67_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h_70_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class UMovieSceneScriptingActorReferenceChannel>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingActorReference_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
