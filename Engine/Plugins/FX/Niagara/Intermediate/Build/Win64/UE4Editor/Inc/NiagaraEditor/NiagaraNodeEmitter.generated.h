// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NIAGARAEDITOR_NiagaraNodeEmitter_generated_h
#error "NiagaraNodeEmitter.generated.h already included, missing '#pragma once' in NiagaraNodeEmitter.h"
#endif
#define NIAGARAEDITOR_NiagaraNodeEmitter_generated_h

#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_RPC_WRAPPERS
#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNiagaraNodeEmitter(); \
	friend struct Z_Construct_UClass_UNiagaraNodeEmitter_Statics; \
public: \
	DECLARE_CLASS(UNiagaraNodeEmitter, UNiagaraNodeWithDynamicPins, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NiagaraEditor"), NIAGARAEDITOR_API) \
	DECLARE_SERIALIZER(UNiagaraNodeEmitter)


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_INCLASS \
private: \
	static void StaticRegisterNativesUNiagaraNodeEmitter(); \
	friend struct Z_Construct_UClass_UNiagaraNodeEmitter_Statics; \
public: \
	DECLARE_CLASS(UNiagaraNodeEmitter, UNiagaraNodeWithDynamicPins, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NiagaraEditor"), NIAGARAEDITOR_API) \
	DECLARE_SERIALIZER(UNiagaraNodeEmitter)


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NIAGARAEDITOR_API UNiagaraNodeEmitter(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraNodeEmitter) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NIAGARAEDITOR_API, UNiagaraNodeEmitter); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraNodeEmitter); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NIAGARAEDITOR_API UNiagaraNodeEmitter(UNiagaraNodeEmitter&&); \
	NIAGARAEDITOR_API UNiagaraNodeEmitter(const UNiagaraNodeEmitter&); \
public:


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NIAGARAEDITOR_API UNiagaraNodeEmitter(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NIAGARAEDITOR_API UNiagaraNodeEmitter(UNiagaraNodeEmitter&&); \
	NIAGARAEDITOR_API UNiagaraNodeEmitter(const UNiagaraNodeEmitter&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NIAGARAEDITOR_API, UNiagaraNodeEmitter); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraNodeEmitter); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraNodeEmitter)


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__OwnerSystem() { return STRUCT_OFFSET(UNiagaraNodeEmitter, OwnerSystem); } \
	FORCEINLINE static uint32 __PPO__EmitterHandleId() { return STRUCT_OFFSET(UNiagaraNodeEmitter, EmitterHandleId); } \
	FORCEINLINE static uint32 __PPO__DisplayName() { return STRUCT_OFFSET(UNiagaraNodeEmitter, DisplayName); } \
	FORCEINLINE static uint32 __PPO__ScriptType() { return STRUCT_OFFSET(UNiagaraNodeEmitter, ScriptType); }


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_11_PROLOG
#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_RPC_WRAPPERS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_INCLASS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h_15_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NIAGARAEDITOR_API UClass* StaticClass<class UNiagaraNodeEmitter>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Private_NiagaraNodeEmitter_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
