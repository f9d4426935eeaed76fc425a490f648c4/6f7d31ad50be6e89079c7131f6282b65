// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef SCRIPTEDITORPLUGIN_ScriptFactory_generated_h
#error "ScriptFactory.generated.h already included, missing '#pragma once' in ScriptFactory.h"
#endif
#define SCRIPTEDITORPLUGIN_ScriptFactory_generated_h

#define Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_RPC_WRAPPERS
#define Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUScriptFactory(); \
	friend struct Z_Construct_UClass_UScriptFactory_Statics; \
public: \
	DECLARE_CLASS(UScriptFactory, UFactory, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ScriptEditorPlugin"), NO_API) \
	DECLARE_SERIALIZER(UScriptFactory)


#define Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_INCLASS \
private: \
	static void StaticRegisterNativesUScriptFactory(); \
	friend struct Z_Construct_UClass_UScriptFactory_Statics; \
public: \
	DECLARE_CLASS(UScriptFactory, UFactory, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ScriptEditorPlugin"), NO_API) \
	DECLARE_SERIALIZER(UScriptFactory)


#define Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UScriptFactory(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UScriptFactory) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UScriptFactory); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UScriptFactory); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UScriptFactory(UScriptFactory&&); \
	NO_API UScriptFactory(const UScriptFactory&); \
public:


#define Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UScriptFactory(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UScriptFactory(UScriptFactory&&); \
	NO_API UScriptFactory(const UScriptFactory&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UScriptFactory); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UScriptFactory); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UScriptFactory)


#define Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_13_PROLOG
#define Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_RPC_WRAPPERS \
	Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_INCLASS \
	Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h_16_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class ScriptFactory."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SCRIPTEDITORPLUGIN_API UClass* StaticClass<class UScriptFactory>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_ScriptPlugin_Source_ScriptEditorPlugin_Classes_ScriptFactory_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
