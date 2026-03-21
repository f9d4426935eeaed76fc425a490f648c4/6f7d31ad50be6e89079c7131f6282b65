// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef UNREALED_TextureImportSettings_generated_h
#error "TextureImportSettings.generated.h already included, missing '#pragma once' in TextureImportSettings.h"
#endif
#define UNREALED_TextureImportSettings_generated_h

#define Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_RPC_WRAPPERS
#define Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTextureImportSettings(); \
	friend struct Z_Construct_UClass_UTextureImportSettings_Statics; \
public: \
	DECLARE_CLASS(UTextureImportSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/UnrealEd"), NO_API) \
	DECLARE_SERIALIZER(UTextureImportSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Editor");} \



#define Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_INCLASS \
private: \
	static void StaticRegisterNativesUTextureImportSettings(); \
	friend struct Z_Construct_UClass_UTextureImportSettings_Statics; \
public: \
	DECLARE_CLASS(UTextureImportSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/UnrealEd"), NO_API) \
	DECLARE_SERIALIZER(UTextureImportSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Editor");} \



#define Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTextureImportSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTextureImportSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTextureImportSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTextureImportSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTextureImportSettings(UTextureImportSettings&&); \
	NO_API UTextureImportSettings(const UTextureImportSettings&); \
public:


#define Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTextureImportSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTextureImportSettings(UTextureImportSettings&&); \
	NO_API UTextureImportSettings(const UTextureImportSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTextureImportSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTextureImportSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTextureImportSettings)


#define Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_PRIVATE_PROPERTY_OFFSET
#define Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_14_PROLOG
#define Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_RPC_WRAPPERS \
	Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_INCLASS \
	Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h_17_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class TextureImportSettings."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> UNREALED_API UClass* StaticClass<class UTextureImportSettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_UnrealEd_Classes_Factories_TextureImportSettings_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
