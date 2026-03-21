// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UModularSynthPresetBank;
struct FModularSynthPreset;
struct FPatchId;
enum class ESynth1PatchSource : uint8;
struct FSynth1PatchCable;
enum class ESynthStereoDelayMode : uint8;
enum class ESynthFilterAlgorithm : uint8;
enum class ESynthFilterType : uint8;
enum class ESynthModEnvBiasPatch : uint8;
enum class ESynthModEnvPatch : uint8;
enum class ESynthLFOPatchType : uint8;
enum class ESynthLFOMode : uint8;
enum class ESynthLFOType : uint8;
enum class ESynth1OscType : uint8;
#ifdef SYNTHESIS_EpicSynth1Component_generated_h
#error "EpicSynth1Component.generated.h already included, missing '#pragma once' in EpicSynth1Component.h"
#endif
#define SYNTHESIS_EpicSynth1Component_generated_h

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_340_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FModularSynthPresetBankEntry_Statics; \
	static class UScriptStruct* StaticStruct();


template<> SYNTHESIS_API UScriptStruct* StaticStruct<struct FModularSynthPresetBankEntry>();

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_37_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FModularSynthPreset_Statics; \
	static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


template<> SYNTHESIS_API UScriptStruct* StaticStruct<struct FModularSynthPreset>();

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_23_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FEpicSynth1Patch_Statics; \
	static class UScriptStruct* StaticStruct();


template<> SYNTHESIS_API UScriptStruct* StaticStruct<struct FEpicSynth1Patch>();

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_RPC_WRAPPERS
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUModularSynthPresetBank(); \
	friend struct Z_Construct_UClass_UModularSynthPresetBank_Statics; \
public: \
	DECLARE_CLASS(UModularSynthPresetBank, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(UModularSynthPresetBank)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_INCLASS \
private: \
	static void StaticRegisterNativesUModularSynthPresetBank(); \
	friend struct Z_Construct_UClass_UModularSynthPresetBank_Statics; \
public: \
	DECLARE_CLASS(UModularSynthPresetBank, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(UModularSynthPresetBank)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UModularSynthPresetBank(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UModularSynthPresetBank) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UModularSynthPresetBank); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UModularSynthPresetBank); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UModularSynthPresetBank(UModularSynthPresetBank&&); \
	NO_API UModularSynthPresetBank(const UModularSynthPresetBank&); \
public:


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UModularSynthPresetBank(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UModularSynthPresetBank(UModularSynthPresetBank&&); \
	NO_API UModularSynthPresetBank(const UModularSynthPresetBank&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UModularSynthPresetBank); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UModularSynthPresetBank); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UModularSynthPresetBank)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_354_PROLOG
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_RPC_WRAPPERS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_INCLASS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_357_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SYNTHESIS_API UClass* StaticClass<class UModularSynthPresetBank>();

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAddModularSynthPresetToBankAsset) \
	{ \
		P_GET_OBJECT(UModularSynthPresetBank,Z_Param_InBank); \
		P_GET_STRUCT_REF(FModularSynthPreset,Z_Param_Out_Preset); \
		P_GET_PROPERTY(UStrProperty,Z_Param_PresetName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UModularSynthLibrary::AddModularSynthPresetToBankAsset(Z_Param_InBank,Z_Param_Out_Preset,Z_Param_PresetName); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAddModularSynthPresetToBankAsset) \
	{ \
		P_GET_OBJECT(UModularSynthPresetBank,Z_Param_InBank); \
		P_GET_STRUCT_REF(FModularSynthPreset,Z_Param_Out_Preset); \
		P_GET_PROPERTY(UStrProperty,Z_Param_PresetName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UModularSynthLibrary::AddModularSynthPresetToBankAsset(Z_Param_InBank,Z_Param_Out_Preset,Z_Param_PresetName); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUModularSynthLibrary(); \
	friend struct Z_Construct_UClass_UModularSynthLibrary_Statics; \
public: \
	DECLARE_CLASS(UModularSynthLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(UModularSynthLibrary)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_INCLASS \
private: \
	static void StaticRegisterNativesUModularSynthLibrary(); \
	friend struct Z_Construct_UClass_UModularSynthLibrary_Statics; \
public: \
	DECLARE_CLASS(UModularSynthLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(UModularSynthLibrary)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UModularSynthLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UModularSynthLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UModularSynthLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UModularSynthLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UModularSynthLibrary(UModularSynthLibrary&&); \
	NO_API UModularSynthLibrary(const UModularSynthLibrary&); \
public:


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UModularSynthLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UModularSynthLibrary(UModularSynthLibrary&&); \
	NO_API UModularSynthLibrary(const UModularSynthLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UModularSynthLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UModularSynthLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UModularSynthLibrary)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_365_PROLOG
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_RPC_WRAPPERS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_INCLASS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_368_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SYNTHESIS_API UClass* StaticClass<class UModularSynthLibrary>();

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetEnablePatch) \
	{ \
		P_GET_STRUCT(FPatchId,Z_Param_PatchId); \
		P_GET_UBOOL(Z_Param_bIsEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetEnablePatch(Z_Param_PatchId,Z_Param_bIsEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreatePatch) \
	{ \
		P_GET_ENUM(ESynth1PatchSource,Z_Param_PatchSource); \
		P_GET_TARRAY_REF(FSynth1PatchCable,Z_Param_Out_PatchCables); \
		P_GET_UBOOL(Z_Param_bEnableByDefault); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FPatchId*)Z_Param__Result=P_THIS->CreatePatch(ESynth1PatchSource(Z_Param_PatchSource),Z_Param_Out_PatchCables,Z_Param_bEnableByDefault); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSynthPreset) \
	{ \
		P_GET_STRUCT_REF(FModularSynthPreset,Z_Param_Out_SynthPreset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSynthPreset(Z_Param_Out_SynthPreset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetChorusFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Frequency); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetChorusFrequency(Z_Param_Frequency); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetChorusFeedback) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Feedback); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetChorusFeedback(Z_Param_Feedback); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetChorusDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Depth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetChorusDepth(Z_Param_Depth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetChorusEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_EnableChorus); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetChorusEnabled(Z_Param_EnableChorus); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayRatio) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DelayRatio); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayRatio(Z_Param_DelayRatio); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayWetlevel) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DelayWetlevel); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayWetlevel(Z_Param_DelayWetlevel); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayFeedback) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DelayFeedback); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayFeedback(Z_Param_DelayFeedback); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DelayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayTime(Z_Param_DelayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayMode) \
	{ \
		P_GET_ENUM(ESynthStereoDelayMode,Z_Param_StereoDelayMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayMode(ESynthStereoDelayMode(Z_Param_StereoDelayMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayIsEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_StereoDelayEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayIsEnabled(Z_Param_StereoDelayEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterAlgorithm) \
	{ \
		P_GET_ENUM(ESynthFilterAlgorithm,Z_Param_FilterAlgorithm); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterAlgorithm(ESynthFilterAlgorithm(Z_Param_FilterAlgorithm)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterType) \
	{ \
		P_GET_ENUM(ESynthFilterType,Z_Param_FilterType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterType(ESynthFilterType(Z_Param_FilterType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterQMod) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FilterQ); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterQMod(Z_Param_FilterQ); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterQ) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FilterQ); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterQ(Z_Param_FilterQ); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterFrequencyMod) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FilterFrequencyHz); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterFrequencyMod(Z_Param_FilterFrequencyHz); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FilterFrequencyHz); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterFrequency(Z_Param_FilterFrequencyHz); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnableRetrigger) \
	{ \
		P_GET_UBOOL(Z_Param_RetriggerEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnableRetrigger(Z_Param_RetriggerEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnableLegato) \
	{ \
		P_GET_UBOOL(Z_Param_LegatoEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnableLegato(Z_Param_LegatoEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvReleaseTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Release); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvReleaseTime(Z_Param_Release); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvSustainGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SustainGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvSustainGain(Z_Param_SustainGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvDecayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DecayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvDecayTime(Z_Param_DecayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvAttackTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_AttackTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvAttackTime(Z_Param_AttackTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Depth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvDepth(Z_Param_Depth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvBiasInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvBiasInvert(Z_Param_bInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvInvert(Z_Param_bInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvBiasPatch) \
	{ \
		P_GET_ENUM(ESynthModEnvBiasPatch,Z_Param_InPatchType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvBiasPatch(ESynthModEnvBiasPatch(Z_Param_InPatchType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvPatch) \
	{ \
		P_GET_ENUM(ESynthModEnvPatch,Z_Param_InPatchType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvPatch(ESynthModEnvPatch(Z_Param_InPatchType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetReleaseTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ReleaseTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReleaseTime(Z_Param_ReleaseTimeMsec); \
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
	DECLARE_FUNCTION(execSetGainDb) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_GainDb); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGainDb(Z_Param_GainDb); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOPatch) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_ENUM(ESynthLFOPatchType,Z_Param_LFOPatchType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOPatch(Z_Param_LFOIndex,ESynthLFOPatchType(Z_Param_LFOPatchType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOMode) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_ENUM(ESynthLFOMode,Z_Param_LFOMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOMode(Z_Param_LFOIndex,ESynthLFOMode(Z_Param_LFOMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOType) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_ENUM(ESynthLFOType,Z_Param_LFOType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOType(Z_Param_LFOIndex,ESynthLFOType(Z_Param_LFOType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOGainMod) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_GainMod); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOGainMod(Z_Param_LFOIndex,Z_Param_GainMod); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOGain) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Gain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOGain(Z_Param_LFOIndex,Z_Param_Gain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOFrequencyMod) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FrequencyModHz); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOFrequencyMod(Z_Param_LFOIndex,Z_Param_FrequencyModHz); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOFrequency) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FrequencyHz); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOFrequency(Z_Param_LFOIndex,Z_Param_FrequencyHz); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSpread) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Spread); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSpread(Z_Param_Spread); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPan) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Pan); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPan(Z_Param_Pan); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscSync) \
	{ \
		P_GET_UBOOL(Z_Param_bIsSynced); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscSync(Z_Param_bIsSynced); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnableUnison) \
	{ \
		P_GET_UBOOL(Z_Param_EnableUnison); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnableUnison(Z_Param_EnableUnison); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscPulsewidth) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Pulsewidth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscPulsewidth(Z_Param_OscIndex,Z_Param_Pulsewidth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPortamento) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Portamento); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPortamento(Z_Param_Portamento); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPitchBend) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_PitchBend); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPitchBend(Z_Param_PitchBend); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscCents) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Cents); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscCents(Z_Param_OscIndex,Z_Param_Cents); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscSemitones) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Semitones); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscSemitones(Z_Param_OscIndex,Z_Param_Semitones); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscOctave) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Octave); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscOctave(Z_Param_OscIndex,Z_Param_Octave); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscType) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_ENUM(ESynth1OscType,Z_Param_OscType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscType(Z_Param_OscIndex,ESynth1OscType(Z_Param_OscType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscFrequencyMod) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_OscFreqMod); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscFrequencyMod(Z_Param_OscIndex,Z_Param_OscFreqMod); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscGainMod) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_OscGainMod); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscGainMod(Z_Param_OscIndex,Z_Param_OscGainMod); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscGain) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_OscGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscGain(Z_Param_OscIndex,Z_Param_OscGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnablePolyphony) \
	{ \
		P_GET_UBOOL(Z_Param_bEnablePolyphony); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnablePolyphony(Z_Param_bEnablePolyphony); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNoteOff) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Note); \
		P_GET_UBOOL(Z_Param_bAllNotesOff); \
		P_GET_UBOOL(Z_Param_bKillAllNotes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NoteOff(Z_Param_Note,Z_Param_bAllNotesOff,Z_Param_bKillAllNotes); \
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
	}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetEnablePatch) \
	{ \
		P_GET_STRUCT(FPatchId,Z_Param_PatchId); \
		P_GET_UBOOL(Z_Param_bIsEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetEnablePatch(Z_Param_PatchId,Z_Param_bIsEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreatePatch) \
	{ \
		P_GET_ENUM(ESynth1PatchSource,Z_Param_PatchSource); \
		P_GET_TARRAY_REF(FSynth1PatchCable,Z_Param_Out_PatchCables); \
		P_GET_UBOOL(Z_Param_bEnableByDefault); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FPatchId*)Z_Param__Result=P_THIS->CreatePatch(ESynth1PatchSource(Z_Param_PatchSource),Z_Param_Out_PatchCables,Z_Param_bEnableByDefault); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSynthPreset) \
	{ \
		P_GET_STRUCT_REF(FModularSynthPreset,Z_Param_Out_SynthPreset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSynthPreset(Z_Param_Out_SynthPreset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetChorusFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Frequency); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetChorusFrequency(Z_Param_Frequency); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetChorusFeedback) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Feedback); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetChorusFeedback(Z_Param_Feedback); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetChorusDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Depth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetChorusDepth(Z_Param_Depth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetChorusEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_EnableChorus); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetChorusEnabled(Z_Param_EnableChorus); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayRatio) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DelayRatio); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayRatio(Z_Param_DelayRatio); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayWetlevel) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DelayWetlevel); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayWetlevel(Z_Param_DelayWetlevel); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayFeedback) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DelayFeedback); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayFeedback(Z_Param_DelayFeedback); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DelayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayTime(Z_Param_DelayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayMode) \
	{ \
		P_GET_ENUM(ESynthStereoDelayMode,Z_Param_StereoDelayMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayMode(ESynthStereoDelayMode(Z_Param_StereoDelayMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStereoDelayIsEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_StereoDelayEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetStereoDelayIsEnabled(Z_Param_StereoDelayEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterAlgorithm) \
	{ \
		P_GET_ENUM(ESynthFilterAlgorithm,Z_Param_FilterAlgorithm); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterAlgorithm(ESynthFilterAlgorithm(Z_Param_FilterAlgorithm)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterType) \
	{ \
		P_GET_ENUM(ESynthFilterType,Z_Param_FilterType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterType(ESynthFilterType(Z_Param_FilterType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterQMod) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FilterQ); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterQMod(Z_Param_FilterQ); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterQ) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FilterQ); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterQ(Z_Param_FilterQ); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterFrequencyMod) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FilterFrequencyHz); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterFrequencyMod(Z_Param_FilterFrequencyHz); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFilterFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FilterFrequencyHz); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFilterFrequency(Z_Param_FilterFrequencyHz); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnableRetrigger) \
	{ \
		P_GET_UBOOL(Z_Param_RetriggerEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnableRetrigger(Z_Param_RetriggerEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnableLegato) \
	{ \
		P_GET_UBOOL(Z_Param_LegatoEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnableLegato(Z_Param_LegatoEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvReleaseTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Release); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvReleaseTime(Z_Param_Release); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvSustainGain) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SustainGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvSustainGain(Z_Param_SustainGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvDecayTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DecayTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvDecayTime(Z_Param_DecayTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvAttackTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_AttackTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvAttackTime(Z_Param_AttackTimeMsec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvDepth) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Depth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvDepth(Z_Param_Depth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvBiasInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvBiasInvert(Z_Param_bInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvInvert) \
	{ \
		P_GET_UBOOL(Z_Param_bInvert); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvInvert(Z_Param_bInvert); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvBiasPatch) \
	{ \
		P_GET_ENUM(ESynthModEnvBiasPatch,Z_Param_InPatchType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvBiasPatch(ESynthModEnvBiasPatch(Z_Param_InPatchType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetModEnvPatch) \
	{ \
		P_GET_ENUM(ESynthModEnvPatch,Z_Param_InPatchType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetModEnvPatch(ESynthModEnvPatch(Z_Param_InPatchType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetReleaseTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ReleaseTimeMsec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetReleaseTime(Z_Param_ReleaseTimeMsec); \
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
	DECLARE_FUNCTION(execSetGainDb) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_GainDb); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetGainDb(Z_Param_GainDb); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOPatch) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_ENUM(ESynthLFOPatchType,Z_Param_LFOPatchType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOPatch(Z_Param_LFOIndex,ESynthLFOPatchType(Z_Param_LFOPatchType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOMode) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_ENUM(ESynthLFOMode,Z_Param_LFOMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOMode(Z_Param_LFOIndex,ESynthLFOMode(Z_Param_LFOMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOType) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_ENUM(ESynthLFOType,Z_Param_LFOType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOType(Z_Param_LFOIndex,ESynthLFOType(Z_Param_LFOType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOGainMod) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_GainMod); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOGainMod(Z_Param_LFOIndex,Z_Param_GainMod); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOGain) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Gain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOGain(Z_Param_LFOIndex,Z_Param_Gain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOFrequencyMod) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FrequencyModHz); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOFrequencyMod(Z_Param_LFOIndex,Z_Param_FrequencyModHz); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLFOFrequency) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_LFOIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FrequencyHz); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLFOFrequency(Z_Param_LFOIndex,Z_Param_FrequencyHz); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSpread) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Spread); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSpread(Z_Param_Spread); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPan) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Pan); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPan(Z_Param_Pan); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscSync) \
	{ \
		P_GET_UBOOL(Z_Param_bIsSynced); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscSync(Z_Param_bIsSynced); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnableUnison) \
	{ \
		P_GET_UBOOL(Z_Param_EnableUnison); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnableUnison(Z_Param_EnableUnison); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscPulsewidth) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Pulsewidth); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscPulsewidth(Z_Param_OscIndex,Z_Param_Pulsewidth); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPortamento) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Portamento); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPortamento(Z_Param_Portamento); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPitchBend) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_PitchBend); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPitchBend(Z_Param_PitchBend); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscCents) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Cents); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscCents(Z_Param_OscIndex,Z_Param_Cents); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscSemitones) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Semitones); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscSemitones(Z_Param_OscIndex,Z_Param_Semitones); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscOctave) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Octave); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscOctave(Z_Param_OscIndex,Z_Param_Octave); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscType) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_ENUM(ESynth1OscType,Z_Param_OscType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscType(Z_Param_OscIndex,ESynth1OscType(Z_Param_OscType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscFrequencyMod) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_OscFreqMod); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscFrequencyMod(Z_Param_OscIndex,Z_Param_OscFreqMod); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscGainMod) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_OscGainMod); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscGainMod(Z_Param_OscIndex,Z_Param_OscGainMod); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOscGain) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_OscIndex); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_OscGain); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetOscGain(Z_Param_OscIndex,Z_Param_OscGain); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEnablePolyphony) \
	{ \
		P_GET_UBOOL(Z_Param_bEnablePolyphony); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetEnablePolyphony(Z_Param_bEnablePolyphony); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNoteOff) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Note); \
		P_GET_UBOOL(Z_Param_bAllNotesOff); \
		P_GET_UBOOL(Z_Param_bKillAllNotes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NoteOff(Z_Param_Note,Z_Param_bAllNotesOff,Z_Param_bKillAllNotes); \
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
	}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUModularSynthComponent(); \
	friend struct Z_Construct_UClass_UModularSynthComponent_Statics; \
public: \
	DECLARE_CLASS(UModularSynthComponent, USynthComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(UModularSynthComponent)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_INCLASS \
private: \
	static void StaticRegisterNativesUModularSynthComponent(); \
	friend struct Z_Construct_UClass_UModularSynthComponent_Statics; \
public: \
	DECLARE_CLASS(UModularSynthComponent, USynthComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(UModularSynthComponent)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UModularSynthComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UModularSynthComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UModularSynthComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UModularSynthComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UModularSynthComponent(UModularSynthComponent&&); \
	NO_API UModularSynthComponent(const UModularSynthComponent&); \
public:


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UModularSynthComponent(UModularSynthComponent&&); \
	NO_API UModularSynthComponent(const UModularSynthComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UModularSynthComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UModularSynthComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UModularSynthComponent)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_380_PROLOG
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_RPC_WRAPPERS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_INCLASS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h_383_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SYNTHESIS_API UClass* StaticClass<class UModularSynthComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SynthComponents_EpicSynth1Component_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
