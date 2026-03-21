// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef UNREALED_BlueprintEditorOptions_generated_h
#error "BlueprintEditorOptions.generated.h already included, missing '#pragma once' in BlueprintEditorOptions.h"
#endif
#define UNREALED_BlueprintEditorOptions_generated_h

#define Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_RPC_WRAPPERS
#define Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUBlueprintEditorOptions(); \
	friend struct Z_Construct_UClass_UBlueprintEditorOptions_Statics; \
public: \
	DECLARE_CLASS(UBlueprintEditorOptions, UObject, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/UnrealEd"), NO_API) \
	DECLARE_SERIALIZER(UBlueprintEditorOptions) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUBlueprintEditorOptions(); \
	friend struct Z_Construct_UClass_UBlueprintEditorOptions_Statics; \
public: \
	DECLARE_CLASS(UBlueprintEditorOptions, UObject, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/UnrealEd"), NO_API) \
	DECLARE_SERIALIZER(UBlueprintEditorOptions) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UBlueprintEditorOptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UBlueprintEditorOptions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UBlueprintEditorOptions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UBlueprintEditorOptions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UBlueprintEditorOptions(UBlueprintEditorOptions&&); \
	NO_API UBlueprintEditorOptions(const UBlueprintEditorOptions&); \
public:


#define Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UBlueprintEditorOptions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UBlueprintEditorOptions(UBlueprintEditorOptions&&); \
	NO_API UBlueprintEditorOptions(const UBlueprintEditorOptions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UBlueprintEditorOptions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UBlueprintEditorOptions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UBlueprintEditorOptions)


#define Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_PRIVATE_PROPERTY_OFFSET
#define Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_15_PROLOG
#define Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_RPC_WRAPPERS \
	Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_INCLASS \
	Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h_18_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class BlueprintEditorOptions."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> UNREALED_API UClass* StaticClass<class UBlueprintEditorOptions>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_UnrealEd_Classes_Preferences_BlueprintEditorOptions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
