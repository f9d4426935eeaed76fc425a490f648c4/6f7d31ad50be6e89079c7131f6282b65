// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef GAMEPLAYABILITIES_GameplayCueTranslator_generated_h
#error "GameplayCueTranslator.generated.h already included, missing '#pragma once' in GameplayCueTranslator.h"
#endif
#define GAMEPLAYABILITIES_GameplayCueTranslator_generated_h

#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_182_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGameplayCueTranslationManager_Statics; \
	static class UScriptStruct* StaticStruct(); \
	FORCEINLINE static uint32 __PPO__TranslationLUT() { return STRUCT_OFFSET(FGameplayCueTranslationManager, TranslationLUT); } \
	FORCEINLINE static uint32 __PPO__TranslationNameToIndexMap() { return STRUCT_OFFSET(FGameplayCueTranslationManager, TranslationNameToIndexMap); } \
	FORCEINLINE static uint32 __PPO__TagManager() { return STRUCT_OFFSET(FGameplayCueTranslationManager, TagManager); }


template<> GAMEPLAYABILITIES_API UScriptStruct* StaticStruct<struct FGameplayCueTranslationManager>();

#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_141_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGameplayCueTranslatorNode_Statics; \
	GAMEPLAYABILITIES_API static class UScriptStruct* StaticStruct();


template<> GAMEPLAYABILITIES_API UScriptStruct* StaticStruct<struct FGameplayCueTranslatorNode>();

#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_127_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGameplayCueTranslationLink_Statics; \
	GAMEPLAYABILITIES_API static class UScriptStruct* StaticStruct();


template<> GAMEPLAYABILITIES_API UScriptStruct* StaticStruct<struct FGameplayCueTranslationLink>();

#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_101_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGameplayCueTranslatorNodeIndex_Statics; \
	static class UScriptStruct* StaticStruct();


template<> GAMEPLAYABILITIES_API UScriptStruct* StaticStruct<struct FGameplayCueTranslatorNodeIndex>();

#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_RPC_WRAPPERS
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGameplayCueTranslator(); \
	friend struct Z_Construct_UClass_UGameplayCueTranslator_Statics; \
public: \
	DECLARE_CLASS(UGameplayCueTranslator, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/GameplayAbilities"), NO_API) \
	DECLARE_SERIALIZER(UGameplayCueTranslator)


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_INCLASS \
private: \
	static void StaticRegisterNativesUGameplayCueTranslator(); \
	friend struct Z_Construct_UClass_UGameplayCueTranslator_Statics; \
public: \
	DECLARE_CLASS(UGameplayCueTranslator, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/GameplayAbilities"), NO_API) \
	DECLARE_SERIALIZER(UGameplayCueTranslator)


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGameplayCueTranslator(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGameplayCueTranslator) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGameplayCueTranslator); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGameplayCueTranslator); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGameplayCueTranslator(UGameplayCueTranslator&&); \
	NO_API UGameplayCueTranslator(const UGameplayCueTranslator&); \
public:


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGameplayCueTranslator(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGameplayCueTranslator(UGameplayCueTranslator&&); \
	NO_API UGameplayCueTranslator(const UGameplayCueTranslator&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGameplayCueTranslator); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGameplayCueTranslator); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGameplayCueTranslator)


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_258_PROLOG
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_RPC_WRAPPERS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_INCLASS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_261_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GAMEPLAYABILITIES_API UClass* StaticClass<class UGameplayCueTranslator>();

#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_RPC_WRAPPERS
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGameplayCueTranslator_Test(); \
	friend struct Z_Construct_UClass_UGameplayCueTranslator_Test_Statics; \
public: \
	DECLARE_CLASS(UGameplayCueTranslator_Test, UGameplayCueTranslator, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GameplayAbilities"), NO_API) \
	DECLARE_SERIALIZER(UGameplayCueTranslator_Test)


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_INCLASS \
private: \
	static void StaticRegisterNativesUGameplayCueTranslator_Test(); \
	friend struct Z_Construct_UClass_UGameplayCueTranslator_Test_Statics; \
public: \
	DECLARE_CLASS(UGameplayCueTranslator_Test, UGameplayCueTranslator, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GameplayAbilities"), NO_API) \
	DECLARE_SERIALIZER(UGameplayCueTranslator_Test)


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGameplayCueTranslator_Test(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGameplayCueTranslator_Test) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGameplayCueTranslator_Test); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGameplayCueTranslator_Test); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGameplayCueTranslator_Test(UGameplayCueTranslator_Test&&); \
	NO_API UGameplayCueTranslator_Test(const UGameplayCueTranslator_Test&); \
public:


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGameplayCueTranslator_Test(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGameplayCueTranslator_Test(UGameplayCueTranslator_Test&&); \
	NO_API UGameplayCueTranslator_Test(const UGameplayCueTranslator_Test&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGameplayCueTranslator_Test); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGameplayCueTranslator_Test); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGameplayCueTranslator_Test)


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_284_PROLOG
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_RPC_WRAPPERS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_INCLASS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h_287_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GAMEPLAYABILITIES_API UClass* StaticClass<class UGameplayCueTranslator_Test>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_GameplayCueTranslator_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
