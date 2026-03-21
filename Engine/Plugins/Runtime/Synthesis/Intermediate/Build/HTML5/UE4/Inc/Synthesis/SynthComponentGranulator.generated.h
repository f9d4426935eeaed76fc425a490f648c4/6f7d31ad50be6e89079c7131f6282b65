// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EGranularSynthSeekType : uint8;
struct FVector2D;
enum class EGranularSynthEnvelopeType : uint8;
class USoundWave;
#ifdef SYNTHESIS_SynthComponentGranulator_generated_h
#error "SynthComponentGranulator.generated.h already included, missing '#pragma once' in SynthComponentGranulator.h"
#endif
#define SYNTHESIS_SynthComponentGranulator_generated_h

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execIsLoaded) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsLoaded(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentPlayheadTime) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetCurrentPlayheadTime(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlayheadTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InPositionSec); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_LerpTimeSec); \
		P_GET_ENUM(EGranularSynthSeekType,Z_Param_SeekType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPlayheadTime(Z_Param_InPositionSec,Z_Param_LerpTimeSec,EGranularSynthSeekType(Z_Param_SeekType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetScrubMode) \
	{ \
		P_GET_UBOOL(Z_Param_bScrubMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetScrubMode(Z_Param_bScrubMode); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSampleDuration) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetSampleDuration(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainDuration) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BaseDurationMsec); \
		P_GET_STRUCT(FVector2D,Z_Param_DurationRange); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainDuration(Z_Param_BaseDurationMsec,Z_Param_DurationRange); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainPan) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BasePan); \
		P_GET_STRUCT(FVector2D,Z_Param_PanRange); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainPan(Z_Param_BasePan,Z_Param_PanRange); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainVolume) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BaseVolume); \
		P_GET_STRUCT(FVector2D,Z_Param_VolumeRange); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainVolume(Z_Param_BaseVolume,Z_Param_VolumeRange); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainPitch) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BasePitch); \
		P_GET_STRUCT(FVector2D,Z_Param_PitchRange); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainPitch(Z_Param_BasePitch,Z_Param_PitchRange); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlaybackSpeed) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InPlayheadRate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPlaybackSpeed(Z_Param_InPlayheadRate); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainEnvelopeType) \
	{ \
		P_GET_ENUM(EGranularSynthEnvelopeType,Z_Param_EnvelopeType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainEnvelopeType(EGranularSynthEnvelopeType(Z_Param_EnvelopeType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainProbability) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InGrainProbability); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainProbability(Z_Param_InGrainProbability); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainsPerSecond) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InGrainsPerSecond); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainsPerSecond(Z_Param_InGrainsPerSecond); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNoteOff) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Note); \
		P_GET_UBOOL(Z_Param_bKill); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NoteOff(Z_Param_Note,Z_Param_bKill); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNoteOn) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Note); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Velocity); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Duration); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NoteOn(Z_Param_Note,Z_Param_Velocity,Z_Param_Duration); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetReleaseTimeMsec) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ReleaseTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReleaseTimeMsec(Z_Param_ReleaseTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSustainGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SustainGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSustainGain(Z_Param_SustainGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDecayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DecayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDecayTime(Z_Param_DecayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAttackTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_AttackTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAttackTime(Z_Param_AttackTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSoundWave) \
	{ \
		P_GET_OBJECT(USoundWave,Z_Param_InSoundWave); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSoundWave(Z_Param_InSoundWave); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execIsLoaded) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsLoaded(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurrentPlayheadTime) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetCurrentPlayheadTime(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlayheadTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InPositionSec); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_LerpTimeSec); \
		P_GET_ENUM(EGranularSynthSeekType,Z_Param_SeekType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPlayheadTime(Z_Param_InPositionSec,Z_Param_LerpTimeSec,EGranularSynthSeekType(Z_Param_SeekType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetScrubMode) \
	{ \
		P_GET_UBOOL(Z_Param_bScrubMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetScrubMode(Z_Param_bScrubMode); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSampleDuration) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetSampleDuration(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainDuration) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BaseDurationMsec); \
		P_GET_STRUCT(FVector2D,Z_Param_DurationRange); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainDuration(Z_Param_BaseDurationMsec,Z_Param_DurationRange); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainPan) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BasePan); \
		P_GET_STRUCT(FVector2D,Z_Param_PanRange); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainPan(Z_Param_BasePan,Z_Param_PanRange); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainVolume) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BaseVolume); \
		P_GET_STRUCT(FVector2D,Z_Param_VolumeRange); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainVolume(Z_Param_BaseVolume,Z_Param_VolumeRange); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainPitch) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BasePitch); \
		P_GET_STRUCT(FVector2D,Z_Param_PitchRange); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainPitch(Z_Param_BasePitch,Z_Param_PitchRange); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlaybackSpeed) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InPlayheadRate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPlaybackSpeed(Z_Param_InPlayheadRate); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainEnvelopeType) \
	{ \
		P_GET_ENUM(EGranularSynthEnvelopeType,Z_Param_EnvelopeType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainEnvelopeType(EGranularSynthEnvelopeType(Z_Param_EnvelopeType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainProbability) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InGrainProbability); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainProbability(Z_Param_InGrainProbability); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrainsPerSecond) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InGrainsPerSecond); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGrainsPerSecond(Z_Param_InGrainsPerSecond); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNoteOff) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Note); \
		P_GET_UBOOL(Z_Param_bKill); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NoteOff(Z_Param_Note,Z_Param_bKill); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNoteOn) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Note); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Velocity); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Duration); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NoteOn(Z_Param_Note,Z_Param_Velocity,Z_Param_Duration); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetReleaseTimeMsec) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ReleaseTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReleaseTimeMsec(Z_Param_ReleaseTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSustainGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SustainGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSustainGain(Z_Param_SustainGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDecayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DecayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDecayTime(Z_Param_DecayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAttackTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_AttackTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAttackTime(Z_Param_AttackTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSoundWave) \
	{ \
		P_GET_OBJECT(USoundWave,Z_Param_InSoundWave); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSoundWave(Z_Param_InSoundWave); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGranularSynth(); \
	friend struct Z_Construct_UClass_UGranularSynth_Statics; \
public: \
	DECLARE_CLASS(UGranularSynth, USynthComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(UGranularSynth)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_INCLASS \
private: \
	static void StaticRegisterNativesUGranularSynth(); \
	friend struct Z_Construct_UClass_UGranularSynth_Statics; \
public: \
	DECLARE_CLASS(UGranularSynth, USynthComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(UGranularSynth)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGranularSynth(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGranularSynth) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGranularSynth); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGranularSynth); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGranularSynth(UGranularSynth&&); \
	NO_API UGranularSynth(const UGranularSynth&); \
public:


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGranularSynth(UGranularSynth&&); \
	NO_API UGranularSynth(const UGranularSynth&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGranularSynth); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGranularSynth); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGranularSynth)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__GranulatedSoundWave() { return STRUCT_OFFSET(UGranularSynth, GranulatedSoundWave); }


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_41_PROLOG
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_RPC_WRAPPERS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_INCLASS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h_44_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SYNTHESIS_API UClass* StaticClass<class UGranularSynth>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentGranulator_h


#define FOREACH_ENUM_EGRANULARSYNTHSEEKTYPE(op) \
	op(EGranularSynthSeekType::FromBeginning) \
	op(EGranularSynthSeekType::FromCurrentPosition) \
	op(EGranularSynthSeekType::Count) 

enum class EGranularSynthSeekType : uint8;
template<> SYNTHESIS_API UEnum* StaticEnum<EGranularSynthSeekType>();

#define FOREACH_ENUM_EGRANULARSYNTHENVELOPETYPE(op) \
	op(EGranularSynthEnvelopeType::Rectangular) \
	op(EGranularSynthEnvelopeType::Triangle) \
	op(EGranularSynthEnvelopeType::DownwardTriangle) \
	op(EGranularSynthEnvelopeType::UpwardTriangle) \
	op(EGranularSynthEnvelopeType::ExponentialDecay) \
	op(EGranularSynthEnvelopeType::ExponentialIncrease) \
	op(EGranularSynthEnvelopeType::Gaussian) \
	op(EGranularSynthEnvelopeType::Hanning) \
	op(EGranularSynthEnvelopeType::Lanczos) \
	op(EGranularSynthEnvelopeType::Cosine) \
	op(EGranularSynthEnvelopeType::CosineSquared) \
	op(EGranularSynthEnvelopeType::Welch) \
	op(EGranularSynthEnvelopeType::Blackman) \
	op(EGranularSynthEnvelopeType::BlackmanHarris) \
	op(EGranularSynthEnvelopeType::Count) 

enum class EGranularSynthEnvelopeType : uint8;
template<> SYNTHESIS_API UEnum* StaticEnum<EGranularSynthEnvelopeType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
