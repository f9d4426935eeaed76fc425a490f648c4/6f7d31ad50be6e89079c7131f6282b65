// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class CurveInterpolationType : uint8;
enum class ESynthLFOType : uint8;
#ifdef SYNTHESIS_SynthComponentMonoWaveTable_generated_h
#error "SynthComponentMonoWaveTable.generated.h already included, missing '#pragma once' in SynthComponentMonoWaveTable.h"
#endif
#define SYNTHESIS_SynthComponentMonoWaveTable_generated_h

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_134_DELEGATE \
static inline void FNumTablesChanged_DelegateWrapper(const FMulticastScriptDelegate& NumTablesChanged) \
{ \
	NumTablesChanged.ProcessMulticastDelegate<UObject>(NULL); \
}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_133_DELEGATE \
struct _Script_Synthesis_eventOnTableAltered_Parms \
{ \
	int32 TableIndex; \
}; \
static inline void FOnTableAltered_DelegateWrapper(const FMulticastScriptDelegate& OnTableAltered, int32 TableIndex) \
{ \
	_Script_Synthesis_eventOnTableAltered_Parms Parms; \
	Parms.TableIndex=TableIndex; \
	OnTableAltered.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_RPC_WRAPPERS
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMonoWaveTableSynthPreset(); \
	friend struct Z_Construct_UClass_UMonoWaveTableSynthPreset_Statics; \
public: \
	DECLARE_CLASS(UMonoWaveTableSynthPreset, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(UMonoWaveTableSynthPreset)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_INCLASS \
private: \
	static void StaticRegisterNativesUMonoWaveTableSynthPreset(); \
	friend struct Z_Construct_UClass_UMonoWaveTableSynthPreset_Statics; \
public: \
	DECLARE_CLASS(UMonoWaveTableSynthPreset, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(UMonoWaveTableSynthPreset)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMonoWaveTableSynthPreset(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMonoWaveTableSynthPreset) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMonoWaveTableSynthPreset); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMonoWaveTableSynthPreset); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMonoWaveTableSynthPreset(UMonoWaveTableSynthPreset&&); \
	NO_API UMonoWaveTableSynthPreset(const UMonoWaveTableSynthPreset&); \
public:


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMonoWaveTableSynthPreset(UMonoWaveTableSynthPreset&&); \
	NO_API UMonoWaveTableSynthPreset(const UMonoWaveTableSynthPreset&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMonoWaveTableSynthPreset); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMonoWaveTableSynthPreset); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMonoWaveTableSynthPreset)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_50_PROLOG
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_RPC_WRAPPERS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_INCLASS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_53_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SYNTHESIS_API UClass* StaticClass<class UMonoWaveTableSynthPreset>();

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetKeyFrameValuesForTable) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_TableIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<float>*)Z_Param__Result=P_THIS->GetKeyFrameValuesForTable(Z_Param_TableIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurveTangent) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TableIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetCurveTangent(Z_Param_TableIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurveTangent) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TableIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InNewTangent); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetCurveTangent(Z_Param_TableIndex,Z_Param_InNewTangent); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurveInterpolationType) \
	{ \
		P_GET_ENUM(CurveInterpolationType,Z_Param_InterpolationType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_TableIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetCurveInterpolationType(CurveInterpolationType(Z_Param_InterpolationType),Z_Param_TableIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurveValue) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TableIndex); \
		P_GET_PROPERTY(UIntProperty,Z_Param_KeyframeIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetCurveValue(Z_Param_TableIndex,Z_Param_KeyframeIndex,Z_Param_NewValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMaxTableIndex) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetMaxTableIndex(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeBiasDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeBiasDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeBiasInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInBiasInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeBiasInvert(Z_Param_bInBiasInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeInvert(Z_Param_bInInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeReleaseTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReleaseTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeReleaseTime(Z_Param_InReleaseTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeSustainGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSustainGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeSustainGain(Z_Param_InSustainGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeDecayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDecayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeDecayTime(Z_Param_InDecayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeAttackTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InAttackTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeAttackTime(Z_Param_InAttackTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeBiasDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeBiasDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeBiasInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInBiasInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeBiasInvert(Z_Param_bInBiasInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeInvert(Z_Param_bInInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeReleaseTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReleaseTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeReleaseTime(Z_Param_InReleaseTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeSustainGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSustainGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeSustainGain(Z_Param_InSustainGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopenDecayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDecayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopenDecayTime(Z_Param_InDecayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeAttackTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InAttackTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeAttackTime(Z_Param_InAttackTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeBiasDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeBiasDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeBiasInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInBiasInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeBiasInvert(Z_Param_bInBiasInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeInvert(Z_Param_bInInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeReleaseTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReleaseTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeReleaseTime(Z_Param_InReleaseTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeSustainGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSustainGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeSustainGain(Z_Param_InSustainGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeDecayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDecayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeDecayTime(Z_Param_InDecayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeAttackTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InAttackTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeAttackTime(Z_Param_InAttackTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLowPassFilterResonance) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InNewQ); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLowPassFilterResonance(Z_Param_InNewQ); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLowPassFilterFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InNewFrequency); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLowPassFilterFrequency(Z_Param_InNewFrequency); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPosLfoType) \
	{ \
		P_GET_ENUM(ESynthLFOType,Z_Param_InLfoType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPosLfoType(ESynthLFOType(Z_Param_InLfoType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPosLfoDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InLfoDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPosLfoDepth(Z_Param_InLfoDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPosLfoFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InLfoFrequency); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPosLfoFrequency(Z_Param_InLfoFrequency); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRefreshAllWaveTables) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RefreshAllWaveTables(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRefreshWaveTable) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RefreshWaveTable(Z_Param_Index); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWaveTablePosition) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InPosition); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetWaveTablePosition(Z_Param_InPosition); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFrequencyWithMidiNote) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InMidiNote); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFrequencyWithMidiNote(Z_Param_InMidiNote); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFrequencyPitchBend) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FrequencyOffsetCents); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFrequencyPitchBend(Z_Param_FrequencyOffsetCents); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FrequencyHz); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFrequency(Z_Param_FrequencyHz); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSustainPedalState) \
	{ \
		P_GET_UBOOL(Z_Param_InSustainPedalState); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSustainPedalState(Z_Param_InSustainPedalState); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNoteOff) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InMidiNote); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NoteOff(Z_Param_InMidiNote); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNoteOn) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InMidiNote); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InVelocity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NoteOn(Z_Param_InMidiNote,Z_Param_InVelocity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumTableEntries) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNumTableEntries(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetKeyFrameValuesForTable) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_TableIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<float>*)Z_Param__Result=P_THIS->GetKeyFrameValuesForTable(Z_Param_TableIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCurveTangent) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TableIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetCurveTangent(Z_Param_TableIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurveTangent) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TableIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InNewTangent); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetCurveTangent(Z_Param_TableIndex,Z_Param_InNewTangent); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurveInterpolationType) \
	{ \
		P_GET_ENUM(CurveInterpolationType,Z_Param_InterpolationType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_TableIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetCurveInterpolationType(CurveInterpolationType(Z_Param_InterpolationType),Z_Param_TableIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCurveValue) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TableIndex); \
		P_GET_PROPERTY(UIntProperty,Z_Param_KeyframeIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_NewValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetCurveValue(Z_Param_TableIndex,Z_Param_KeyframeIndex,Z_Param_NewValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMaxTableIndex) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetMaxTableIndex(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeBiasDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeBiasDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeBiasInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInBiasInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeBiasInvert(Z_Param_bInBiasInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeInvert(Z_Param_bInInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeReleaseTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReleaseTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeReleaseTime(Z_Param_InReleaseTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeSustainGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSustainGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeSustainGain(Z_Param_InSustainGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeDecayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDecayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeDecayTime(Z_Param_InDecayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPositionEnvelopeAttackTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InAttackTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPositionEnvelopeAttackTime(Z_Param_InAttackTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeBiasDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeBiasDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeBiasInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInBiasInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeBiasInvert(Z_Param_bInBiasInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeInvert(Z_Param_bInInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeReleaseTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReleaseTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeReleaseTime(Z_Param_InReleaseTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeSustainGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSustainGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeSustainGain(Z_Param_InSustainGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopenDecayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDecayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopenDecayTime(Z_Param_InDecayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterEnvelopeAttackTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InAttackTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterEnvelopeAttackTime(Z_Param_InAttackTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeBiasDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeBiasDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeDepth(Z_Param_InDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeBiasInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInBiasInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeBiasInvert(Z_Param_bInBiasInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeInvert(Z_Param_bInInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeReleaseTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InReleaseTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeReleaseTime(Z_Param_InReleaseTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeSustainGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSustainGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeSustainGain(Z_Param_InSustainGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeDecayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDecayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeDecayTime(Z_Param_InDecayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAmpEnvelopeAttackTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InAttackTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAmpEnvelopeAttackTime(Z_Param_InAttackTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLowPassFilterResonance) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InNewQ); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLowPassFilterResonance(Z_Param_InNewQ); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLowPassFilterFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InNewFrequency); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLowPassFilterFrequency(Z_Param_InNewFrequency); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPosLfoType) \
	{ \
		P_GET_ENUM(ESynthLFOType,Z_Param_InLfoType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPosLfoType(ESynthLFOType(Z_Param_InLfoType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPosLfoDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InLfoDepth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPosLfoDepth(Z_Param_InLfoDepth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPosLfoFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InLfoFrequency); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPosLfoFrequency(Z_Param_InLfoFrequency); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRefreshAllWaveTables) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RefreshAllWaveTables(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRefreshWaveTable) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RefreshWaveTable(Z_Param_Index); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWaveTablePosition) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InPosition); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetWaveTablePosition(Z_Param_InPosition); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFrequencyWithMidiNote) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InMidiNote); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFrequencyWithMidiNote(Z_Param_InMidiNote); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFrequencyPitchBend) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FrequencyOffsetCents); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFrequencyPitchBend(Z_Param_FrequencyOffsetCents); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FrequencyHz); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFrequency(Z_Param_FrequencyHz); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSustainPedalState) \
	{ \
		P_GET_UBOOL(Z_Param_InSustainPedalState); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSustainPedalState(Z_Param_InSustainPedalState); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNoteOff) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InMidiNote); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NoteOff(Z_Param_InMidiNote); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNoteOn) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InMidiNote); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InVelocity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NoteOn(Z_Param_InMidiNote,Z_Param_InVelocity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumTableEntries) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNumTableEntries(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSynthComponentMonoWaveTable(); \
	friend struct Z_Construct_UClass_USynthComponentMonoWaveTable_Statics; \
public: \
	DECLARE_CLASS(USynthComponentMonoWaveTable, USynthComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(USynthComponentMonoWaveTable)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_INCLASS \
private: \
	static void StaticRegisterNativesUSynthComponentMonoWaveTable(); \
	friend struct Z_Construct_UClass_USynthComponentMonoWaveTable_Statics; \
public: \
	DECLARE_CLASS(USynthComponentMonoWaveTable, USynthComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(USynthComponentMonoWaveTable)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USynthComponentMonoWaveTable(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USynthComponentMonoWaveTable) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USynthComponentMonoWaveTable); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USynthComponentMonoWaveTable); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USynthComponentMonoWaveTable(USynthComponentMonoWaveTable&&); \
	NO_API USynthComponentMonoWaveTable(const USynthComponentMonoWaveTable&); \
public:


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USynthComponentMonoWaveTable(USynthComponentMonoWaveTable&&); \
	NO_API USynthComponentMonoWaveTable(const USynthComponentMonoWaveTable&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USynthComponentMonoWaveTable); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USynthComponentMonoWaveTable); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USynthComponentMonoWaveTable)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__CurrentPreset() { return STRUCT_OFFSET(USynthComponentMonoWaveTable, CurrentPreset); }


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_145_PROLOG
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_RPC_WRAPPERS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_INCLASS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h_148_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SYNTHESIS_API UClass* StaticClass<class USynthComponentMonoWaveTable>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_SynthComponentMonoWaveTable_h


#define FOREACH_ENUM_CURVEINTERPOLATIONTYPE(op) \
	op(CurveInterpolationType::AUTOINTERP) \
	op(CurveInterpolationType::LINEAR) \
	op(CurveInterpolationType::CONSTANT) 

enum class CurveInterpolationType : uint8;
template<> SYNTHESIS_API UEnum* StaticEnum<CurveInterpolationType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
