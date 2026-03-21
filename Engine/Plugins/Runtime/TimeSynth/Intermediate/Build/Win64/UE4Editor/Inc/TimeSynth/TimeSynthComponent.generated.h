// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class ETimeSynthEventQuantization : uint8;
enum class ETimeSynthFFTSize : uint8;
enum class ETimeSynthFilter : uint8;
struct FTimeSynthEnvelopeFollowerSettings;
struct FTimeSynthFilterSettings;
struct FTimeSynthSpectralData;
class UTimeSynthVolumeGroup;
enum class ETimeSynthEventClipQuantization : uint8;
struct FTimeSynthTimeDef;
struct FTimeSynthClipHandle;
class UTimeSynthClip;
struct FTimeSynthQuantizationSettings;
#ifdef TIMESYNTH_TimeSynthComponent_generated_h
#error "TimeSynthComponent.generated.h already included, missing '#pragma once' in TimeSynthComponent.h"
#endif
#define TIMESYNTH_TimeSynthComponent_generated_h

#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_344_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTimeSynthEnvelopeFollowerSettings_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TIMESYNTH_API UScriptStruct* StaticStruct<struct FTimeSynthEnvelopeFollowerSettings>();

#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_317_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTimeSynthFilterSettings_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TIMESYNTH_API UScriptStruct* StaticStruct<struct FTimeSynthFilterSettings>();

#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_223_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTimeSynthClipSound_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TIMESYNTH_API UScriptStruct* StaticStruct<struct FTimeSynthClipSound>();

#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_199_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTimeSynthClipHandle_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TIMESYNTH_API UScriptStruct* StaticStruct<struct FTimeSynthClipHandle>();

#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_168_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTimeSynthTimeDef_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TIMESYNTH_API UScriptStruct* StaticStruct<struct FTimeSynthTimeDef>();

#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_132_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTimeSynthQuantizationSettings_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TIMESYNTH_API UScriptStruct* StaticStruct<struct FTimeSynthQuantizationSettings>();

#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_106_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTimeSynthSpectralData_Statics; \
	static class UScriptStruct* StaticStruct();


template<> TIMESYNTH_API UScriptStruct* StaticStruct<struct FTimeSynthSpectralData>();

#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_125_DELEGATE \
struct _Script_TimeSynth_eventOnQuantizationEventBP_Parms \
{ \
	ETimeSynthEventQuantization QuantizationType; \
	int32 NumBars; \
	float Beat; \
}; \
static inline void FOnQuantizationEventBP_DelegateWrapper(const FScriptDelegate& OnQuantizationEventBP, ETimeSynthEventQuantization QuantizationType, int32 NumBars, float Beat) \
{ \
	_Script_TimeSynth_eventOnQuantizationEventBP_Parms Parms; \
	Parms.QuantizationType=QuantizationType; \
	Parms.NumBars=NumBars; \
	Parms.Beat=Beat; \
	OnQuantizationEventBP.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_123_DELEGATE \
struct _Script_TimeSynth_eventOnQuantizationEvent_Parms \
{ \
	ETimeSynthEventQuantization QuantizationType; \
	int32 NumBars; \
	float Beat; \
}; \
static inline void FOnQuantizationEvent_DelegateWrapper(const FMulticastScriptDelegate& OnQuantizationEvent, ETimeSynthEventQuantization QuantizationType, int32 NumBars, float Beat) \
{ \
	_Script_TimeSynth_eventOnQuantizationEvent_Parms Parms; \
	Parms.QuantizationType=QuantizationType; \
	Parms.NumBars=NumBars; \
	Parms.Beat=Beat; \
	OnQuantizationEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_119_DELEGATE \
struct _Script_TimeSynth_eventOnTimeSynthPlaybackTime_Parms \
{ \
	float SynthPlaybackTimeSeconds; \
}; \
static inline void FOnTimeSynthPlaybackTime_DelegateWrapper(const FMulticastScriptDelegate& OnTimeSynthPlaybackTime, float SynthPlaybackTimeSeconds) \
{ \
	_Script_TimeSynth_eventOnTimeSynthPlaybackTime_Parms Parms; \
	Parms.SynthPlaybackTimeSeconds=SynthPlaybackTimeSeconds; \
	OnTimeSynthPlaybackTime.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_RPC_WRAPPERS
#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTimeSynthVolumeGroup(); \
	friend struct Z_Construct_UClass_UTimeSynthVolumeGroup_Statics; \
public: \
	DECLARE_CLASS(UTimeSynthVolumeGroup, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TimeSynth"), NO_API) \
	DECLARE_SERIALIZER(UTimeSynthVolumeGroup)


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_INCLASS \
private: \
	static void StaticRegisterNativesUTimeSynthVolumeGroup(); \
	friend struct Z_Construct_UClass_UTimeSynthVolumeGroup_Statics; \
public: \
	DECLARE_CLASS(UTimeSynthVolumeGroup, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TimeSynth"), NO_API) \
	DECLARE_SERIALIZER(UTimeSynthVolumeGroup)


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTimeSynthVolumeGroup(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTimeSynthVolumeGroup) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTimeSynthVolumeGroup); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTimeSynthVolumeGroup); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTimeSynthVolumeGroup(UTimeSynthVolumeGroup&&); \
	NO_API UTimeSynthVolumeGroup(const UTimeSynthVolumeGroup&); \
public:


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTimeSynthVolumeGroup(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTimeSynthVolumeGroup(UTimeSynthVolumeGroup&&); \
	NO_API UTimeSynthVolumeGroup(const UTimeSynthVolumeGroup&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTimeSynthVolumeGroup); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTimeSynthVolumeGroup); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTimeSynthVolumeGroup)


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_244_PROLOG
#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_RPC_WRAPPERS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_INCLASS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_247_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TIMESYNTH_API UClass* StaticClass<class UTimeSynthVolumeGroup>();

#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_RPC_WRAPPERS
#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTimeSynthClip(); \
	friend struct Z_Construct_UClass_UTimeSynthClip_Statics; \
public: \
	DECLARE_CLASS(UTimeSynthClip, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TimeSynth"), NO_API) \
	DECLARE_SERIALIZER(UTimeSynthClip)


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_INCLASS \
private: \
	static void StaticRegisterNativesUTimeSynthClip(); \
	friend struct Z_Construct_UClass_UTimeSynthClip_Statics; \
public: \
	DECLARE_CLASS(UTimeSynthClip, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TimeSynth"), NO_API) \
	DECLARE_SERIALIZER(UTimeSynthClip)


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTimeSynthClip(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTimeSynthClip) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTimeSynthClip); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTimeSynthClip); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTimeSynthClip(UTimeSynthClip&&); \
	NO_API UTimeSynthClip(const UTimeSynthClip&); \
public:


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTimeSynthClip(UTimeSynthClip&&); \
	NO_API UTimeSynthClip(const UTimeSynthClip&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTimeSynthClip); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTimeSynthClip); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UTimeSynthClip)


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_256_PROLOG
#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_RPC_WRAPPERS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_INCLASS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_259_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TIMESYNTH_API UClass* StaticClass<class UTimeSynthClip>();

#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetFFTSize) \
	{ \
		P_GET_ENUM(ETimeSynthFFTSize,Z_Param_InFFTSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFFTSize(ETimeSynthFFTSize(Z_Param_InFFTSize)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnvelopeFollowerEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bInIsEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnvelopeFollowerEnabled(Z_Param_bInIsEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnabled) \
	{ \
		P_GET_ENUM(ETimeSynthFilter,Z_Param_Filter); \
		P_GET_UBOOL(Z_Param_bIsEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnabled(ETimeSynthFilter(Z_Param_Filter),Z_Param_bIsEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnvelopeFollowerSettings) \
	{ \
		P_GET_STRUCT_REF(FTimeSynthEnvelopeFollowerSettings,Z_Param_Out_InSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnvelopeFollowerSettings(Z_Param_Out_InSettings); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterSettings) \
	{ \
		P_GET_ENUM(ETimeSynthFilter,Z_Param_Filter); \
		P_GET_STRUCT_REF(FTimeSynthFilterSettings,Z_Param_Out_InSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterSettings(ETimeSynthFilter(Z_Param_Filter),Z_Param_Out_InSettings); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddQuantizationEventDelegate) \
	{ \
		P_GET_ENUM(ETimeSynthEventQuantization,Z_Param_QuantizationType); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_OnQuantizationEvent); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddQuantizationEventDelegate(ETimeSynthEventQuantization(Z_Param_QuantizationType),FOnQuantizationEventBP(Z_Param_Out_OnQuantizationEvent)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEnvelopeFollowerValue) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetEnvelopeFollowerValue(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSpectralData) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FTimeSynthSpectralData>*)Z_Param__Result=P_THIS->GetSpectralData(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopSoundsOnVolumeGroupWithFadeOverride) \
	{ \
		P_GET_OBJECT(UTimeSynthVolumeGroup,Z_Param_InVolumeGroup); \
		P_GET_ENUM(ETimeSynthEventClipQuantization,Z_Param_EventQuantization); \
		P_GET_STRUCT_REF(FTimeSynthTimeDef,Z_Param_Out_FadeTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopSoundsOnVolumeGroupWithFadeOverride(Z_Param_InVolumeGroup,ETimeSynthEventClipQuantization(Z_Param_EventQuantization),Z_Param_Out_FadeTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopSoundsOnVolumeGroup) \
	{ \
		P_GET_OBJECT(UTimeSynthVolumeGroup,Z_Param_InVolumeGroup); \
		P_GET_ENUM(ETimeSynthEventClipQuantization,Z_Param_EventQuantization); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopSoundsOnVolumeGroup(Z_Param_InVolumeGroup,ETimeSynthEventClipQuantization(Z_Param_EventQuantization)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVolumeGroup) \
	{ \
		P_GET_OBJECT(UTimeSynthVolumeGroup,Z_Param_InVolumeGroup); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_VolumeDb); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FadeTimeSec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVolumeGroup(Z_Param_InVolumeGroup,Z_Param_VolumeDb,Z_Param_FadeTimeSec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopClipWithFadeOverride) \
	{ \
		P_GET_STRUCT(FTimeSynthClipHandle,Z_Param_InClipHandle); \
		P_GET_ENUM(ETimeSynthEventClipQuantization,Z_Param_EventQuantization); \
		P_GET_STRUCT_REF(FTimeSynthTimeDef,Z_Param_Out_FadeTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopClipWithFadeOverride(Z_Param_InClipHandle,ETimeSynthEventClipQuantization(Z_Param_EventQuantization),Z_Param_Out_FadeTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopClip) \
	{ \
		P_GET_STRUCT(FTimeSynthClipHandle,Z_Param_InClipHandle); \
		P_GET_ENUM(ETimeSynthEventClipQuantization,Z_Param_EventQuantization); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopClip(Z_Param_InClipHandle,ETimeSynthEventClipQuantization(Z_Param_EventQuantization)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayClip) \
	{ \
		P_GET_OBJECT(UTimeSynthClip,Z_Param_InClip); \
		P_GET_OBJECT(UTimeSynthVolumeGroup,Z_Param_InVolumeGroup); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTimeSynthClipHandle*)Z_Param__Result=P_THIS->PlayClip(Z_Param_InClip,Z_Param_InVolumeGroup); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execResetSeed) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ResetSeed(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSeed) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_InSeed); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSeed(Z_Param_InSeed); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBPM) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetBPM(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBPM) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BeatsPerMinute); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetBPM(Z_Param_BeatsPerMinute); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetQuantizationSettings) \
	{ \
		P_GET_STRUCT_REF(FTimeSynthQuantizationSettings,Z_Param_Out_InQuantizationSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetQuantizationSettings(Z_Param_Out_InQuantizationSettings); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetFFTSize) \
	{ \
		P_GET_ENUM(ETimeSynthFFTSize,Z_Param_InFFTSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFFTSize(ETimeSynthFFTSize(Z_Param_InFFTSize)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnvelopeFollowerEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bInIsEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnvelopeFollowerEnabled(Z_Param_bInIsEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnabled) \
	{ \
		P_GET_ENUM(ETimeSynthFilter,Z_Param_Filter); \
		P_GET_UBOOL(Z_Param_bIsEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnabled(ETimeSynthFilter(Z_Param_Filter),Z_Param_bIsEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnvelopeFollowerSettings) \
	{ \
		P_GET_STRUCT_REF(FTimeSynthEnvelopeFollowerSettings,Z_Param_Out_InSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnvelopeFollowerSettings(Z_Param_Out_InSettings); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterSettings) \
	{ \
		P_GET_ENUM(ETimeSynthFilter,Z_Param_Filter); \
		P_GET_STRUCT_REF(FTimeSynthFilterSettings,Z_Param_Out_InSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterSettings(ETimeSynthFilter(Z_Param_Filter),Z_Param_Out_InSettings); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddQuantizationEventDelegate) \
	{ \
		P_GET_ENUM(ETimeSynthEventQuantization,Z_Param_QuantizationType); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_OnQuantizationEvent); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddQuantizationEventDelegate(ETimeSynthEventQuantization(Z_Param_QuantizationType),FOnQuantizationEventBP(Z_Param_Out_OnQuantizationEvent)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEnvelopeFollowerValue) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetEnvelopeFollowerValue(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSpectralData) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FTimeSynthSpectralData>*)Z_Param__Result=P_THIS->GetSpectralData(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopSoundsOnVolumeGroupWithFadeOverride) \
	{ \
		P_GET_OBJECT(UTimeSynthVolumeGroup,Z_Param_InVolumeGroup); \
		P_GET_ENUM(ETimeSynthEventClipQuantization,Z_Param_EventQuantization); \
		P_GET_STRUCT_REF(FTimeSynthTimeDef,Z_Param_Out_FadeTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopSoundsOnVolumeGroupWithFadeOverride(Z_Param_InVolumeGroup,ETimeSynthEventClipQuantization(Z_Param_EventQuantization),Z_Param_Out_FadeTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopSoundsOnVolumeGroup) \
	{ \
		P_GET_OBJECT(UTimeSynthVolumeGroup,Z_Param_InVolumeGroup); \
		P_GET_ENUM(ETimeSynthEventClipQuantization,Z_Param_EventQuantization); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopSoundsOnVolumeGroup(Z_Param_InVolumeGroup,ETimeSynthEventClipQuantization(Z_Param_EventQuantization)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVolumeGroup) \
	{ \
		P_GET_OBJECT(UTimeSynthVolumeGroup,Z_Param_InVolumeGroup); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_VolumeDb); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FadeTimeSec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVolumeGroup(Z_Param_InVolumeGroup,Z_Param_VolumeDb,Z_Param_FadeTimeSec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopClipWithFadeOverride) \
	{ \
		P_GET_STRUCT(FTimeSynthClipHandle,Z_Param_InClipHandle); \
		P_GET_ENUM(ETimeSynthEventClipQuantization,Z_Param_EventQuantization); \
		P_GET_STRUCT_REF(FTimeSynthTimeDef,Z_Param_Out_FadeTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopClipWithFadeOverride(Z_Param_InClipHandle,ETimeSynthEventClipQuantization(Z_Param_EventQuantization),Z_Param_Out_FadeTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopClip) \
	{ \
		P_GET_STRUCT(FTimeSynthClipHandle,Z_Param_InClipHandle); \
		P_GET_ENUM(ETimeSynthEventClipQuantization,Z_Param_EventQuantization); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopClip(Z_Param_InClipHandle,ETimeSynthEventClipQuantization(Z_Param_EventQuantization)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayClip) \
	{ \
		P_GET_OBJECT(UTimeSynthClip,Z_Param_InClip); \
		P_GET_OBJECT(UTimeSynthVolumeGroup,Z_Param_InVolumeGroup); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTimeSynthClipHandle*)Z_Param__Result=P_THIS->PlayClip(Z_Param_InClip,Z_Param_InVolumeGroup); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execResetSeed) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ResetSeed(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSeed) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_InSeed); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSeed(Z_Param_InSeed); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBPM) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetBPM(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBPM) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BeatsPerMinute); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetBPM(Z_Param_BeatsPerMinute); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetQuantizationSettings) \
	{ \
		P_GET_STRUCT_REF(FTimeSynthQuantizationSettings,Z_Param_Out_InQuantizationSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetQuantizationSettings(Z_Param_Out_InQuantizationSettings); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTimeSynthComponent(); \
	friend struct Z_Construct_UClass_UTimeSynthComponent_Statics; \
public: \
	DECLARE_CLASS(UTimeSynthComponent, USynthComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/TimeSynth"), NO_API) \
	DECLARE_SERIALIZER(UTimeSynthComponent)


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_INCLASS \
private: \
	static void StaticRegisterNativesUTimeSynthComponent(); \
	friend struct Z_Construct_UClass_UTimeSynthComponent_Statics; \
public: \
	DECLARE_CLASS(UTimeSynthComponent, USynthComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/TimeSynth"), NO_API) \
	DECLARE_SERIALIZER(UTimeSynthComponent)


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTimeSynthComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTimeSynthComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTimeSynthComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTimeSynthComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTimeSynthComponent(UTimeSynthComponent&&); \
	NO_API UTimeSynthComponent(const UTimeSynthComponent&); \
public:


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTimeSynthComponent(UTimeSynthComponent&&); \
	NO_API UTimeSynthComponent(const UTimeSynthComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTimeSynthComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTimeSynthComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTimeSynthComponent)


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_420_PROLOG
#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_RPC_WRAPPERS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_INCLASS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h_423_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TIMESYNTH_API UClass* StaticClass<class UTimeSynthComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_TimeSynth_Source_TimeSynth_Classes_TimeSynthComponent_h


#define FOREACH_ENUM_ETIMESYNTHENVELOPEFOLLOWERPEAKMODE(op) \
	op(ETimeSynthEnvelopeFollowerPeakMode::MeanSquared) \
	op(ETimeSynthEnvelopeFollowerPeakMode::RootMeanSquared) \
	op(ETimeSynthEnvelopeFollowerPeakMode::Peak) \
	op(ETimeSynthEnvelopeFollowerPeakMode::Count) 

enum class ETimeSynthEnvelopeFollowerPeakMode : uint8;
template<> TIMESYNTH_API UEnum* StaticEnum<ETimeSynthEnvelopeFollowerPeakMode>();

#define FOREACH_ENUM_ETIMESYNTHFILTERTYPE(op) \
	op(ETimeSynthFilterType::LowPass) \
	op(ETimeSynthFilterType::HighPass) \
	op(ETimeSynthFilterType::BandPass) \
	op(ETimeSynthFilterType::BandStop) \
	op(ETimeSynthFilterType::Count) 

enum class ETimeSynthFilterType : uint8;
template<> TIMESYNTH_API UEnum* StaticEnum<ETimeSynthFilterType>();

#define FOREACH_ENUM_ETIMESYNTHFILTER(op) \
	op(ETimeSynthFilter::FilterA) \
	op(ETimeSynthFilter::FilterB) \
	op(ETimeSynthFilter::Count) 

enum class ETimeSynthFilter : uint8;
template<> TIMESYNTH_API UEnum* StaticEnum<ETimeSynthFilter>();

#define FOREACH_ENUM_ETIMESYNTHEVENTQUANTIZATION(op) \
	op(ETimeSynthEventQuantization::None) \
	op(ETimeSynthEventQuantization::Bars8) \
	op(ETimeSynthEventQuantization::Bars4) \
	op(ETimeSynthEventQuantization::Bars2) \
	op(ETimeSynthEventQuantization::Bar) \
	op(ETimeSynthEventQuantization::HalfNote) \
	op(ETimeSynthEventQuantization::HalfNoteTriplet) \
	op(ETimeSynthEventQuantization::QuarterNote) \
	op(ETimeSynthEventQuantization::QuarterNoteTriplet) \
	op(ETimeSynthEventQuantization::EighthNote) \
	op(ETimeSynthEventQuantization::EighthNoteTriplet) \
	op(ETimeSynthEventQuantization::SixteenthNote) \
	op(ETimeSynthEventQuantization::SixteenthNoteTriplet) \
	op(ETimeSynthEventQuantization::ThirtySecondNote) \
	op(ETimeSynthEventQuantization::Count) 

enum class ETimeSynthEventQuantization : uint8;
template<> TIMESYNTH_API UEnum* StaticEnum<ETimeSynthEventQuantization>();

#define FOREACH_ENUM_ETIMESYNTHEVENTCLIPQUANTIZATION(op) \
	op(ETimeSynthEventClipQuantization::Global) \
	op(ETimeSynthEventClipQuantization::None) \
	op(ETimeSynthEventClipQuantization::Bars8) \
	op(ETimeSynthEventClipQuantization::Bars4) \
	op(ETimeSynthEventClipQuantization::Bars2) \
	op(ETimeSynthEventClipQuantization::Bar) \
	op(ETimeSynthEventClipQuantization::HalfNote) \
	op(ETimeSynthEventClipQuantization::HalfNoteTriplet) \
	op(ETimeSynthEventClipQuantization::QuarterNote) \
	op(ETimeSynthEventClipQuantization::QuarterNoteTriplet) \
	op(ETimeSynthEventClipQuantization::EighthNote) \
	op(ETimeSynthEventClipQuantization::EighthNoteTriplet) \
	op(ETimeSynthEventClipQuantization::SixteenthNote) \
	op(ETimeSynthEventClipQuantization::SixteenthNoteTriplet) \
	op(ETimeSynthEventClipQuantization::ThirtySecondNote) \
	op(ETimeSynthEventClipQuantization::Count) 

enum class ETimeSynthEventClipQuantization : uint8;
template<> TIMESYNTH_API UEnum* StaticEnum<ETimeSynthEventClipQuantization>();

#define FOREACH_ENUM_ETIMESYNTHFFTSIZE(op) \
	op(ETimeSynthFFTSize::Min_64) \
	op(ETimeSynthFFTSize::Small_256) \
	op(ETimeSynthFFTSize::Medium_512) \
	op(ETimeSynthFFTSize::Large_1024) 

enum class ETimeSynthFFTSize : uint8;
template<> TIMESYNTH_API UEnum* StaticEnum<ETimeSynthFFTSize>();

#define FOREACH_ENUM_ETIMESYNTHBEATDIVISION(op) \
	op(ETimeSynthBeatDivision::One) \
	op(ETimeSynthBeatDivision::Two) \
	op(ETimeSynthBeatDivision::Four) \
	op(ETimeSynthBeatDivision::Eight) \
	op(ETimeSynthBeatDivision::Sixteen) \
	op(ETimeSynthBeatDivision::Count) 

enum class ETimeSynthBeatDivision : uint8;
template<> TIMESYNTH_API UEnum* StaticEnum<ETimeSynthBeatDivision>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
