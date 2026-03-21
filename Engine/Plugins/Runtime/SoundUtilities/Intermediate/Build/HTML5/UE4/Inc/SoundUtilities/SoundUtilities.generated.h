// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SOUNDUTILITIES_SoundUtilities_generated_h
#error "SoundUtilities.generated.h already included, missing '#pragma once' in SoundUtilities.h"
#endif
#define SOUNDUTILITIES_SoundUtilities_generated_h

#define Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetPitchScaleFromMIDIPitch) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_BaseMidiNote); \
		P_GET_PROPERTY(UIntProperty,Z_Param_TargetMidiNote); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=USoundUtilitiesBPFunctionLibrary::GetPitchScaleFromMIDIPitch(Z_Param_BaseMidiNote,Z_Param_TargetMidiNote); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMIDIPitchFromFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Frequency); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=USoundUtilitiesBPFunctionLibrary::GetMIDIPitchFromFrequency(Z_Param_Frequency); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFrequencyFromMIDIPitch) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_MidiNote); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=USoundUtilitiesBPFunctionLibrary::GetFrequencyFromMIDIPitch(Z_Param_MidiNote); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBeatTempo) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BeatsPerMinute); \
		P_GET_PROPERTY(UIntProperty,Z_Param_BeatMultiplier); \
		P_GET_PROPERTY(UIntProperty,Z_Param_DivisionsOfWholeNote); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=USoundUtilitiesBPFunctionLibrary::GetBeatTempo(Z_Param_BeatsPerMinute,Z_Param_BeatMultiplier,Z_Param_DivisionsOfWholeNote); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetPitchScaleFromMIDIPitch) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_BaseMidiNote); \
		P_GET_PROPERTY(UIntProperty,Z_Param_TargetMidiNote); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=USoundUtilitiesBPFunctionLibrary::GetPitchScaleFromMIDIPitch(Z_Param_BaseMidiNote,Z_Param_TargetMidiNote); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMIDIPitchFromFrequency) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Frequency); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=USoundUtilitiesBPFunctionLibrary::GetMIDIPitchFromFrequency(Z_Param_Frequency); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFrequencyFromMIDIPitch) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_MidiNote); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=USoundUtilitiesBPFunctionLibrary::GetFrequencyFromMIDIPitch(Z_Param_MidiNote); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBeatTempo) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BeatsPerMinute); \
		P_GET_PROPERTY(UIntProperty,Z_Param_BeatMultiplier); \
		P_GET_PROPERTY(UIntProperty,Z_Param_DivisionsOfWholeNote); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=USoundUtilitiesBPFunctionLibrary::GetBeatTempo(Z_Param_BeatsPerMinute,Z_Param_BeatMultiplier,Z_Param_DivisionsOfWholeNote); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSoundUtilitiesBPFunctionLibrary(); \
	friend struct Z_Construct_UClass_USoundUtilitiesBPFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(USoundUtilitiesBPFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SoundUtilities"), NO_API) \
	DECLARE_SERIALIZER(USoundUtilitiesBPFunctionLibrary)


#define Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_INCLASS \
private: \
	static void StaticRegisterNativesUSoundUtilitiesBPFunctionLibrary(); \
	friend struct Z_Construct_UClass_USoundUtilitiesBPFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(USoundUtilitiesBPFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SoundUtilities"), NO_API) \
	DECLARE_SERIALIZER(USoundUtilitiesBPFunctionLibrary)


#define Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USoundUtilitiesBPFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USoundUtilitiesBPFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USoundUtilitiesBPFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USoundUtilitiesBPFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USoundUtilitiesBPFunctionLibrary(USoundUtilitiesBPFunctionLibrary&&); \
	NO_API USoundUtilitiesBPFunctionLibrary(const USoundUtilitiesBPFunctionLibrary&); \
public:


#define Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USoundUtilitiesBPFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USoundUtilitiesBPFunctionLibrary(USoundUtilitiesBPFunctionLibrary&&); \
	NO_API USoundUtilitiesBPFunctionLibrary(const USoundUtilitiesBPFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USoundUtilitiesBPFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USoundUtilitiesBPFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USoundUtilitiesBPFunctionLibrary)


#define Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_11_PROLOG
#define Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_RPC_WRAPPERS \
	Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_INCLASS \
	Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SOUNDUTILITIES_API UClass* StaticClass<class USoundUtilitiesBPFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_SoundUtilities_Source_SoundUtilities_Public_SoundUtilities_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
