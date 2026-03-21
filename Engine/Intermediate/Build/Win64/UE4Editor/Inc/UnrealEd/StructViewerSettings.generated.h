// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef UNREALED_StructViewerSettings_generated_h
#error "StructViewerSettings.generated.h already included, missing '#pragma once' in StructViewerSettings.h"
#endif
#define UNREALED_StructViewerSettings_generated_h

#define Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_RPC_WRAPPERS
#define Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUStructViewerSettings(); \
	friend struct Z_Construct_UClass_UStructViewerSettings_Statics; \
public: \
	DECLARE_CLASS(UStructViewerSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/UnrealEd"), NO_API) \
	DECLARE_SERIALIZER(UStructViewerSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_INCLASS \
private: \
	static void StaticRegisterNativesUStructViewerSettings(); \
	friend struct Z_Construct_UClass_UStructViewerSettings_Statics; \
public: \
	DECLARE_CLASS(UStructViewerSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/UnrealEd"), NO_API) \
	DECLARE_SERIALIZER(UStructViewerSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UStructViewerSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UStructViewerSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UStructViewerSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UStructViewerSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UStructViewerSettings(UStructViewerSettings&&); \
	NO_API UStructViewerSettings(const UStructViewerSettings&); \
public:


#define Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UStructViewerSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UStructViewerSettings(UStructViewerSettings&&); \
	NO_API UStructViewerSettings(const UStructViewerSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UStructViewerSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UStructViewerSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UStructViewerSettings)


#define Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_PRIVATE_PROPERTY_OFFSET
#define Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_24_PROLOG
#define Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_RPC_WRAPPERS \
	Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_INCLASS \
	Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h_27_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> UNREALED_API UClass* StaticClass<class UStructViewerSettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_UnrealEd_Classes_Settings_StructViewerSettings_h


#define FOREACH_ENUM_ESTRUCTVIEWERDEVELOPERTYPE(op) \
	op(EStructViewerDeveloperType::SVDT_None) \
	op(EStructViewerDeveloperType::SVDT_CurrentUser) \
	op(EStructViewerDeveloperType::SVDT_All) \
	op(EStructViewerDeveloperType::SVDT_Max) 

enum class EStructViewerDeveloperType : uint8;
template<> UNREALED_API UEnum* StaticEnum<EStructViewerDeveloperType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
