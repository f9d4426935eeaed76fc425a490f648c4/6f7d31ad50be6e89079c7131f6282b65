// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef LOGVISUALIZER_LogVisualizerSettings_generated_h
#error "LogVisualizerSettings.generated.h already included, missing '#pragma once' in LogVisualizerSettings.h"
#endif
#define LOGVISUALIZER_LogVisualizerSettings_generated_h

#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_58_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FVisualLoggerFilters_Statics; \
	LOGVISUALIZER_API static class UScriptStruct* StaticStruct(); \
	typedef FVisualLoggerFiltersData Super;


template<> LOGVISUALIZER_API UScriptStruct* StaticStruct<struct FVisualLoggerFilters>();

#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_40_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FVisualLoggerFiltersData_Statics; \
	LOGVISUALIZER_API static class UScriptStruct* StaticStruct();


template<> LOGVISUALIZER_API UScriptStruct* StaticStruct<struct FVisualLoggerFiltersData>();

#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_23_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FCategoryFilter_Statics; \
	LOGVISUALIZER_API static class UScriptStruct* StaticStruct();


template<> LOGVISUALIZER_API UScriptStruct* StaticStruct<struct FCategoryFilter>();

#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_RPC_WRAPPERS
#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULogVisualizerSettings(); \
	friend struct Z_Construct_UClass_ULogVisualizerSettings_Statics; \
public: \
	DECLARE_CLASS(ULogVisualizerSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LogVisualizer"), NO_API) \
	DECLARE_SERIALIZER(ULogVisualizerSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_INCLASS \
private: \
	static void StaticRegisterNativesULogVisualizerSettings(); \
	friend struct Z_Construct_UClass_ULogVisualizerSettings_Statics; \
public: \
	DECLARE_CLASS(ULogVisualizerSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LogVisualizer"), NO_API) \
	DECLARE_SERIALIZER(ULogVisualizerSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULogVisualizerSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULogVisualizerSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULogVisualizerSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULogVisualizerSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ULogVisualizerSettings(ULogVisualizerSettings&&); \
	NO_API ULogVisualizerSettings(const ULogVisualizerSettings&); \
public:


#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULogVisualizerSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ULogVisualizerSettings(ULogVisualizerSettings&&); \
	NO_API ULogVisualizerSettings(const ULogVisualizerSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULogVisualizerSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULogVisualizerSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULogVisualizerSettings)


#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__PresistentFilters() { return STRUCT_OFFSET(ULogVisualizerSettings, PresistentFilters); } \
	FORCEINLINE static uint32 __PPO__DebugMeshMaterialFakeLight() { return STRUCT_OFFSET(ULogVisualizerSettings, DebugMeshMaterialFakeLight); } \
	FORCEINLINE static uint32 __PPO__DebugMeshMaterialFakeLightName() { return STRUCT_OFFSET(ULogVisualizerSettings, DebugMeshMaterialFakeLightName); }


#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_103_PROLOG
#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_RPC_WRAPPERS \
	Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_INCLASS \
	Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_INCLASS_NO_PURE_DECLS \
	Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h_106_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class LogVisualizerSettings."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LOGVISUALIZER_API UClass* StaticClass<class ULogVisualizerSettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Developer_LogVisualizer_Public_LogVisualizerSettings_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
