// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NIAGARAEDITOR_NiagaraEditorSettings_generated_h
#error "NiagaraEditorSettings.generated.h already included, missing '#pragma once' in NiagaraEditorSettings.h"
#endif
#define NIAGARAEDITOR_NiagaraEditorSettings_generated_h

#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_15_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraNewAssetDialogConfig_Statics; \
	NIAGARAEDITOR_API static class UScriptStruct* StaticStruct();


template<> NIAGARAEDITOR_API UScriptStruct* StaticStruct<struct FNiagaraNewAssetDialogConfig>();

#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_RPC_WRAPPERS
#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNiagaraEditorSettings(); \
	friend struct Z_Construct_UClass_UNiagaraEditorSettings_Statics; \
public: \
	DECLARE_CLASS(UNiagaraEditorSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/NiagaraEditor"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraEditorSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Niagara");} \



#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_INCLASS \
private: \
	static void StaticRegisterNativesUNiagaraEditorSettings(); \
	friend struct Z_Construct_UClass_UNiagaraEditorSettings_Statics; \
public: \
	DECLARE_CLASS(UNiagaraEditorSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/NiagaraEditor"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraEditorSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Niagara");} \



#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraEditorSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraEditorSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraEditorSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraEditorSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraEditorSettings(UNiagaraEditorSettings&&); \
	NO_API UNiagaraEditorSettings(const UNiagaraEditorSettings&); \
public:


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraEditorSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraEditorSettings(UNiagaraEditorSettings&&); \
	NO_API UNiagaraEditorSettings(const UNiagaraEditorSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraEditorSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraEditorSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraEditorSettings)


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__bAutoCompile() { return STRUCT_OFFSET(UNiagaraEditorSettings, bAutoCompile); } \
	FORCEINLINE static uint32 __PPO__bAutoPlay() { return STRUCT_OFFSET(UNiagaraEditorSettings, bAutoPlay); } \
	FORCEINLINE static uint32 __PPO__bResetSimulationOnChange() { return STRUCT_OFFSET(UNiagaraEditorSettings, bResetSimulationOnChange); } \
	FORCEINLINE static uint32 __PPO__bResimulateOnChangeWhilePaused() { return STRUCT_OFFSET(UNiagaraEditorSettings, bResimulateOnChangeWhilePaused); } \
	FORCEINLINE static uint32 __PPO__bResetDependentSystemsWhenEditingEmitters() { return STRUCT_OFFSET(UNiagaraEditorSettings, bResetDependentSystemsWhenEditingEmitters); } \
	FORCEINLINE static uint32 __PPO__NewAssetDialogConfigMap() { return STRUCT_OFFSET(UNiagaraEditorSettings, NewAssetDialogConfigMap); } \
	FORCEINLINE static uint32 __PPO__HLSLKeywordReplacements() { return STRUCT_OFFSET(UNiagaraEditorSettings, HLSLKeywordReplacements); }


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_30_PROLOG
#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_RPC_WRAPPERS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_INCLASS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h_34_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class NiagaraEditorSettings."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NIAGARAEDITOR_API UClass* StaticClass<class UNiagaraEditorSettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_NiagaraEditorSettings_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
