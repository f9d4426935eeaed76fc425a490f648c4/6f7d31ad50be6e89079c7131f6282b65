// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RESONANCEAUDIO_ResonanceAudioSpatializationSourceSettings_generated_h
#error "ResonanceAudioSpatializationSourceSettings.generated.h already included, missing '#pragma once' in ResonanceAudioSpatializationSourceSettings.h"
#endif
#define RESONANCEAUDIO_ResonanceAudioSpatializationSourceSettings_generated_h

#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetSoundSourceSpread) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSpread); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSoundSourceSpread(Z_Param_InSpread); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSoundSourceDirectivity) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InPattern); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSharpness); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSoundSourceDirectivity(Z_Param_InPattern,Z_Param_InSharpness); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetSoundSourceSpread) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSpread); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSoundSourceSpread(Z_Param_InSpread); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSoundSourceDirectivity) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InPattern); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSharpness); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSoundSourceDirectivity(Z_Param_InPattern,Z_Param_InSharpness); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUResonanceAudioSpatializationSourceSettings(); \
	friend struct Z_Construct_UClass_UResonanceAudioSpatializationSourceSettings_Statics; \
public: \
	DECLARE_CLASS(UResonanceAudioSpatializationSourceSettings, USpatializationPluginSourceSettingsBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ResonanceAudio"), NO_API) \
	DECLARE_SERIALIZER(UResonanceAudioSpatializationSourceSettings)


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_INCLASS \
private: \
	static void StaticRegisterNativesUResonanceAudioSpatializationSourceSettings(); \
	friend struct Z_Construct_UClass_UResonanceAudioSpatializationSourceSettings_Statics; \
public: \
	DECLARE_CLASS(UResonanceAudioSpatializationSourceSettings, USpatializationPluginSourceSettingsBase, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ResonanceAudio"), NO_API) \
	DECLARE_SERIALIZER(UResonanceAudioSpatializationSourceSettings)


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UResonanceAudioSpatializationSourceSettings(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UResonanceAudioSpatializationSourceSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UResonanceAudioSpatializationSourceSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UResonanceAudioSpatializationSourceSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UResonanceAudioSpatializationSourceSettings(UResonanceAudioSpatializationSourceSettings&&); \
	NO_API UResonanceAudioSpatializationSourceSettings(const UResonanceAudioSpatializationSourceSettings&); \
public:


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UResonanceAudioSpatializationSourceSettings(UResonanceAudioSpatializationSourceSettings&&); \
	NO_API UResonanceAudioSpatializationSourceSettings(const UResonanceAudioSpatializationSourceSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UResonanceAudioSpatializationSourceSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UResonanceAudioSpatializationSourceSettings); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UResonanceAudioSpatializationSourceSettings)


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_11_PROLOG
#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_INCLASS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RESONANCEAUDIO_API UClass* StaticClass<class UResonanceAudioSpatializationSourceSettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioSpatializationSourceSettings_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
