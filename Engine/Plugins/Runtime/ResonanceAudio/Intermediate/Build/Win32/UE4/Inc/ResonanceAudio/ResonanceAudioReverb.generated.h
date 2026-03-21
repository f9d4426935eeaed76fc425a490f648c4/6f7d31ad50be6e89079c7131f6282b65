// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class ERaMaterialName : uint8;
struct FVector;
struct FQuat;
#ifdef RESONANCEAUDIO_ResonanceAudioReverb_generated_h
#error "ResonanceAudioReverb.generated.h already included, missing '#pragma once' in ResonanceAudioReverb.h"
#endif
#define RESONANCEAUDIO_ResonanceAudioReverb_generated_h

#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_19_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FResonanceAudioReverbPluginSettings_Statics; \
	RESONANCEAUDIO_API static class UScriptStruct* StaticStruct();


template<> RESONANCEAUDIO_API UScriptStruct* StaticStruct<struct FResonanceAudioReverbPluginSettings>();

#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetReverbBrightness) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReverbBrightness); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReverbBrightness(Z_Param_InReverbBrightness); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetReverbTimeModifier) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReverbTimeModifier); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReverbTimeModifier(Z_Param_InReverbTimeModifier); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetReverbGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReverbGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReverbGain(Z_Param_InReverbGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetReflectionScalar) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReflectionScalar); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReflectionScalar(Z_Param_InReflectionScalar); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRoomMaterials) \
	{ \
		P_GET_TARRAY_REF(ERaMaterialName,Z_Param_Out_InMaterials); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRoomMaterials(Z_Param_Out_InMaterials); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRoomDimensions) \
	{ \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_InDimensions); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRoomDimensions(Z_Param_Out_InDimensions); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRoomRotation) \
	{ \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_InRotation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRoomRotation(Z_Param_Out_InRotation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRoomPosition) \
	{ \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_InPosition); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRoomPosition(Z_Param_Out_InPosition); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnableRoomEffects) \
	{ \
		P_GET_UBOOL(Z_Param_bInEnableRoomEffects); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnableRoomEffects(Z_Param_bInEnableRoomEffects); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetReverbBrightness) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReverbBrightness); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReverbBrightness(Z_Param_InReverbBrightness); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetReverbTimeModifier) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReverbTimeModifier); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReverbTimeModifier(Z_Param_InReverbTimeModifier); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetReverbGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReverbGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReverbGain(Z_Param_InReverbGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetReflectionScalar) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReflectionScalar); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReflectionScalar(Z_Param_InReflectionScalar); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRoomMaterials) \
	{ \
		P_GET_TARRAY_REF(ERaMaterialName,Z_Param_Out_InMaterials); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRoomMaterials(Z_Param_Out_InMaterials); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRoomDimensions) \
	{ \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_InDimensions); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRoomDimensions(Z_Param_Out_InDimensions); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRoomRotation) \
	{ \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_InRotation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRoomRotation(Z_Param_Out_InRotation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRoomPosition) \
	{ \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_InPosition); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRoomPosition(Z_Param_Out_InPosition); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnableRoomEffects) \
	{ \
		P_GET_UBOOL(Z_Param_bInEnableRoomEffects); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnableRoomEffects(Z_Param_bInEnableRoomEffects); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUResonanceAudioReverbPluginPreset(); \
	friend struct Z_Construct_UClass_UResonanceAudioReverbPluginPreset_Statics; \
public: \
	DECLARE_CLASS(UResonanceAudioReverbPluginPreset, USoundEffectSubmixPreset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ResonanceAudio"), NO_API) \
	DECLARE_SERIALIZER(UResonanceAudioReverbPluginPreset)


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_INCLASS \
private: \
	static void StaticRegisterNativesUResonanceAudioReverbPluginPreset(); \
	friend struct Z_Construct_UClass_UResonanceAudioReverbPluginPreset_Statics; \
public: \
	DECLARE_CLASS(UResonanceAudioReverbPluginPreset, USoundEffectSubmixPreset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ResonanceAudio"), NO_API) \
	DECLARE_SERIALIZER(UResonanceAudioReverbPluginPreset)


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UResonanceAudioReverbPluginPreset(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UResonanceAudioReverbPluginPreset) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UResonanceAudioReverbPluginPreset); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UResonanceAudioReverbPluginPreset); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UResonanceAudioReverbPluginPreset(UResonanceAudioReverbPluginPreset&&); \
	NO_API UResonanceAudioReverbPluginPreset(const UResonanceAudioReverbPluginPreset&); \
public:


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UResonanceAudioReverbPluginPreset(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UResonanceAudioReverbPluginPreset(UResonanceAudioReverbPluginPreset&&); \
	NO_API UResonanceAudioReverbPluginPreset(const UResonanceAudioReverbPluginPreset&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UResonanceAudioReverbPluginPreset); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UResonanceAudioReverbPluginPreset); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UResonanceAudioReverbPluginPreset)


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_168_PROLOG
#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_INCLASS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h_171_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RESONANCEAUDIO_API UClass* StaticClass<class UResonanceAudioReverbPluginPreset>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Private_ResonanceAudioReverb_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
