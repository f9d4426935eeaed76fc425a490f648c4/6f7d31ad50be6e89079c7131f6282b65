// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NIAGARA_NiagaraSystem_generated_h
#error "NiagaraSystem.generated.h already included, missing '#pragma once' in NiagaraSystem.h"
#endif
#define NIAGARA_NiagaraSystem_generated_h

#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_48_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraSystemCompileRequest_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraSystemCompileRequest>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_35_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FEmitterCompiledScriptPair_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FEmitterCompiledScriptPair>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_24_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraEmitterSpawnAttributes_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraEmitterSpawnAttributes>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_RPC_WRAPPERS
#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_ARCHIVESERIALIZER \
	DECLARE_FSTRUCTUREDARCHIVE_SERIALIZER(UNiagaraSystem, NO_API)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNiagaraSystem(); \
	friend struct Z_Construct_UClass_UNiagaraSystem_Statics; \
public: \
	DECLARE_CLASS(UNiagaraSystem, UFXSystemAsset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Niagara"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraSystem) \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_ARCHIVESERIALIZER


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_INCLASS \
private: \
	static void StaticRegisterNativesUNiagaraSystem(); \
	friend struct Z_Construct_UClass_UNiagaraSystem_Statics; \
public: \
	DECLARE_CLASS(UNiagaraSystem, UFXSystemAsset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Niagara"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraSystem) \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_ARCHIVESERIALIZER


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraSystem(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraSystem) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraSystem); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraSystem); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraSystem(UNiagaraSystem&&); \
	NO_API UNiagaraSystem(const UNiagaraSystem&); \
public:


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraSystem() { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraSystem(UNiagaraSystem&&); \
	NO_API UNiagaraSystem(const UNiagaraSystem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraSystem); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraSystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UNiagaraSystem)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__EmitterHandles() { return STRUCT_OFFSET(UNiagaraSystem, EmitterHandles); } \
	FORCEINLINE static uint32 __PPO__ParameterCollectionOverrides() { return STRUCT_OFFSET(UNiagaraSystem, ParameterCollectionOverrides); } \
	FORCEINLINE static uint32 __PPO__SystemSpawnScript() { return STRUCT_OFFSET(UNiagaraSystem, SystemSpawnScript); } \
	FORCEINLINE static uint32 __PPO__SystemUpdateScript() { return STRUCT_OFFSET(UNiagaraSystem, SystemUpdateScript); } \
	FORCEINLINE static uint32 __PPO__EmitterSpawnAttributes() { return STRUCT_OFFSET(UNiagaraSystem, EmitterSpawnAttributes); } \
	FORCEINLINE static uint32 __PPO__ExposedParameters() { return STRUCT_OFFSET(UNiagaraSystem, ExposedParameters); } \
	FORCEINLINE static uint32 __PPO__FixedBounds() { return STRUCT_OFFSET(UNiagaraSystem, FixedBounds); } \
	FORCEINLINE static uint32 __PPO__bAutoDeactivate() { return STRUCT_OFFSET(UNiagaraSystem, bAutoDeactivate); } \
	FORCEINLINE static uint32 __PPO__WarmupTime() { return STRUCT_OFFSET(UNiagaraSystem, WarmupTime); } \
	FORCEINLINE static uint32 __PPO__WarmupTickCount() { return STRUCT_OFFSET(UNiagaraSystem, WarmupTickCount); } \
	FORCEINLINE static uint32 __PPO__WarmupTickDelta() { return STRUCT_OFFSET(UNiagaraSystem, WarmupTickDelta); } \
	FORCEINLINE static uint32 __PPO__bHasSystemScriptDIsWithPerInstanceData() { return STRUCT_OFFSET(UNiagaraSystem, bHasSystemScriptDIsWithPerInstanceData); } \
	FORCEINLINE static uint32 __PPO__UserDINamesReadInSystemScripts() { return STRUCT_OFFSET(UNiagaraSystem, UserDINamesReadInSystemScripts); }


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_61_PROLOG
#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_RPC_WRAPPERS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_INCLASS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h_64_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class NiagaraSystem."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NIAGARA_API UClass* StaticClass<class UNiagaraSystem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraSystem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
