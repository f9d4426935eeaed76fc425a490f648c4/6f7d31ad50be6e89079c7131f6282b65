// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FFrameNumber;
enum class ESequenceTimeUnit : uint8;
struct FFrameTime;
struct FSequencerScriptingRange;
struct FFrameRate;
class UMovieSceneScriptingKey;
class UMovieSceneScriptingBoolKey;
#ifdef SEQUENCERSCRIPTING_MovieSceneScriptingBool_generated_h
#error "MovieSceneScriptingBool.generated.h already included, missing '#pragma once' in MovieSceneScriptingBool.h"
#endif
#define SEQUENCERSCRIPTING_MovieSceneScriptingBool_generated_h

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetValue) \
	{ \
		P_GET_UBOOL(Z_Param_InNewValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetValue(Z_Param_InNewValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetValue) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetValue(); \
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


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetValue) \
	{ \
		P_GET_UBOOL(Z_Param_InNewValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetValue(Z_Param_InNewValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetValue) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetValue(); \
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


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieSceneScriptingBoolKey(); \
	friend struct Z_Construct_UClass_UMovieSceneScriptingBoolKey_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneScriptingBoolKey, UMovieSceneScriptingKey, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneScriptingBoolKey)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_INCLASS \
private: \
	static void StaticRegisterNativesUMovieSceneScriptingBoolKey(); \
	friend struct Z_Construct_UClass_UMovieSceneScriptingBoolKey_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneScriptingBoolKey, UMovieSceneScriptingKey, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneScriptingBoolKey)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneScriptingBoolKey(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneScriptingBoolKey) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneScriptingBoolKey); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneScriptingBoolKey); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneScriptingBoolKey(UMovieSceneScriptingBoolKey&&); \
	NO_API UMovieSceneScriptingBoolKey(const UMovieSceneScriptingBoolKey&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneScriptingBoolKey(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneScriptingBoolKey(UMovieSceneScriptingBoolKey&&); \
	NO_API UMovieSceneScriptingBoolKey(const UMovieSceneScriptingBoolKey&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneScriptingBoolKey); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneScriptingBoolKey); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneScriptingBoolKey)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_21_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class UMovieSceneScriptingBoolKey>();

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_RPC_WRAPPERS \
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
		*(bool*)Z_Param__Result=P_THIS->GetDefault(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDefault) \
	{ \
		P_GET_UBOOL(Z_Param_InDefaultValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDefault(Z_Param_InDefaultValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execComputeEffectiveRange) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerScriptingRange*)Z_Param__Result=P_THIS->ComputeEffectiveRange(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEvaluateKeys) \
	{ \
		P_GET_STRUCT(FSequencerScriptingRange,Z_Param_Range); \
		P_GET_STRUCT(FFrameRate,Z_Param_FrameRate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<bool>*)Z_Param__Result=P_THIS->EvaluateKeys(Z_Param_Range,Z_Param_FrameRate); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumKeys) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNumKeys(); \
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
		P_GET_STRUCT_REF(FFrameNumber,Z_Param_Out_InTime); \
		P_GET_UBOOL(Z_Param_NewValue); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SubFrame); \
		P_GET_ENUM(ESequenceTimeUnit,Z_Param_TimeUnit); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneScriptingBoolKey**)Z_Param__Result=P_THIS->AddKey(Z_Param_Out_InTime,Z_Param_NewValue,Z_Param_SubFrame,ESequenceTimeUnit(Z_Param_TimeUnit)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_RPC_WRAPPERS_NO_PURE_DECLS \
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
		*(bool*)Z_Param__Result=P_THIS->GetDefault(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDefault) \
	{ \
		P_GET_UBOOL(Z_Param_InDefaultValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDefault(Z_Param_InDefaultValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execComputeEffectiveRange) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerScriptingRange*)Z_Param__Result=P_THIS->ComputeEffectiveRange(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEvaluateKeys) \
	{ \
		P_GET_STRUCT(FSequencerScriptingRange,Z_Param_Range); \
		P_GET_STRUCT(FFrameRate,Z_Param_FrameRate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<bool>*)Z_Param__Result=P_THIS->EvaluateKeys(Z_Param_Range,Z_Param_FrameRate); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumKeys) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNumKeys(); \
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
		P_GET_STRUCT_REF(FFrameNumber,Z_Param_Out_InTime); \
		P_GET_UBOOL(Z_Param_NewValue); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SubFrame); \
		P_GET_ENUM(ESequenceTimeUnit,Z_Param_TimeUnit); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneScriptingBoolKey**)Z_Param__Result=P_THIS->AddKey(Z_Param_Out_InTime,Z_Param_NewValue,Z_Param_SubFrame,ESequenceTimeUnit(Z_Param_TimeUnit)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieSceneScriptingBoolChannel(); \
	friend struct Z_Construct_UClass_UMovieSceneScriptingBoolChannel_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneScriptingBoolChannel, UMovieSceneScriptingChannel, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneScriptingBoolChannel)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_INCLASS \
private: \
	static void StaticRegisterNativesUMovieSceneScriptingBoolChannel(); \
	friend struct Z_Construct_UClass_UMovieSceneScriptingBoolChannel_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneScriptingBoolChannel, UMovieSceneScriptingChannel, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneScriptingBoolChannel)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneScriptingBoolChannel(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneScriptingBoolChannel) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneScriptingBoolChannel); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneScriptingBoolChannel); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneScriptingBoolChannel(UMovieSceneScriptingBoolChannel&&); \
	NO_API UMovieSceneScriptingBoolChannel(const UMovieSceneScriptingBoolChannel&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneScriptingBoolChannel(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneScriptingBoolChannel(UMovieSceneScriptingBoolChannel&&); \
	NO_API UMovieSceneScriptingBoolChannel(const UMovieSceneScriptingBoolChannel&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneScriptingBoolChannel); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneScriptingBoolChannel); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneScriptingBoolChannel)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_64_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h_67_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class UMovieSceneScriptingBoolChannel>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Private_KeysAndChannels_MovieSceneScriptingBool_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
