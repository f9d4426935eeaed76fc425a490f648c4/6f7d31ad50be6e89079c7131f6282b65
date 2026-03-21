// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UResonanceAudioReverbPluginPreset;
#ifdef RESONANCEAUDIO_ResonanceAudioBlueprintFunctionLibrary_generated_h
#error "ResonanceAudioBlueprintFunctionLibrary.generated.h already included, missing '#pragma once' in ResonanceAudioBlueprintFunctionLibrary.h"
#endif
#define RESONANCEAUDIO_ResonanceAudioBlueprintFunctionLibrary_generated_h

#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetGlobalReverbPreset) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UResonanceAudioReverbPluginPreset**)Z_Param__Result=UResonanceAudioBlueprintFunctionLibrary::GetGlobalReverbPreset(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGlobalReverbPreset) \
	{ \
		P_GET_OBJECT(UResonanceAudioReverbPluginPreset,Z_Param_InPreset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UResonanceAudioBlueprintFunctionLibrary::SetGlobalReverbPreset(Z_Param_InPreset); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetGlobalReverbPreset) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UResonanceAudioReverbPluginPreset**)Z_Param__Result=UResonanceAudioBlueprintFunctionLibrary::GetGlobalReverbPreset(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGlobalReverbPreset) \
	{ \
		P_GET_OBJECT(UResonanceAudioReverbPluginPreset,Z_Param_InPreset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UResonanceAudioBlueprintFunctionLibrary::SetGlobalReverbPreset(Z_Param_InPreset); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUResonanceAudioBlueprintFunctionLibrary(); \
	friend struct Z_Construct_UClass_UResonanceAudioBlueprintFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UResonanceAudioBlueprintFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ResonanceAudio"), NO_API) \
	DECLARE_SERIALIZER(UResonanceAudioBlueprintFunctionLibrary)


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_INCLASS \
private: \
	static void StaticRegisterNativesUResonanceAudioBlueprintFunctionLibrary(); \
	friend struct Z_Construct_UClass_UResonanceAudioBlueprintFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UResonanceAudioBlueprintFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ResonanceAudio"), NO_API) \
	DECLARE_SERIALIZER(UResonanceAudioBlueprintFunctionLibrary)


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UResonanceAudioBlueprintFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UResonanceAudioBlueprintFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UResonanceAudioBlueprintFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UResonanceAudioBlueprintFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UResonanceAudioBlueprintFunctionLibrary(UResonanceAudioBlueprintFunctionLibrary&&); \
	NO_API UResonanceAudioBlueprintFunctionLibrary(const UResonanceAudioBlueprintFunctionLibrary&); \
public:


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UResonanceAudioBlueprintFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UResonanceAudioBlueprintFunctionLibrary(UResonanceAudioBlueprintFunctionLibrary&&); \
	NO_API UResonanceAudioBlueprintFunctionLibrary(const UResonanceAudioBlueprintFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UResonanceAudioBlueprintFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UResonanceAudioBlueprintFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UResonanceAudioBlueprintFunctionLibrary)


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_12_PROLOG
#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_INCLASS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RESONANCEAUDIO_API UClass* StaticClass<class UResonanceAudioBlueprintFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_ResonanceAudio_Source_ResonanceAudio_Public_ResonanceAudioBlueprintFunctionLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
