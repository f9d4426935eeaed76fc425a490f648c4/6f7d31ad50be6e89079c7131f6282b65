// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CODEEDITOR_CodeProject_generated_h
#error "CodeProject.generated.h already included, missing '#pragma once' in CodeProject.h"
#endif
#define CODEEDITOR_CodeProject_generated_h

#define Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_RPC_WRAPPERS
#define Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUCodeProject(); \
	friend struct Z_Construct_UClass_UCodeProject_Statics; \
public: \
	DECLARE_CLASS(UCodeProject, UCodeProjectItem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/CodeEditor"), NO_API) \
	DECLARE_SERIALIZER(UCodeProject)


#define Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_INCLASS \
private: \
	static void StaticRegisterNativesUCodeProject(); \
	friend struct Z_Construct_UClass_UCodeProject_Statics; \
public: \
	DECLARE_CLASS(UCodeProject, UCodeProjectItem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/CodeEditor"), NO_API) \
	DECLARE_SERIALIZER(UCodeProject)


#define Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UCodeProject(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UCodeProject) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCodeProject); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCodeProject); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UCodeProject(UCodeProject&&); \
	NO_API UCodeProject(const UCodeProject&); \
public:


#define Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UCodeProject(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UCodeProject(UCodeProject&&); \
	NO_API UCodeProject(const UCodeProject&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCodeProject); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCodeProject); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UCodeProject)


#define Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_10_PROLOG
#define Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_RPC_WRAPPERS \
	Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_INCLASS \
	Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h_13_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class CodeProject."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CODEEDITOR_API UClass* StaticClass<class UCodeProject>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_CodeEditor_Source_CodeEditor_Private_CodeProject_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
