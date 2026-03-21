// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MACTARGETPLATFORM_MacTargetSettings_generated_h
#error "MacTargetSettings.generated.h already included, missing '#pragma once' in MacTargetSettings.h"
#endif
#define MACTARGETPLATFORM_MacTargetSettings_generated_h

#define Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_RPC_WRAPPERS
#define Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMacTargetSettings(); \
	friend struct Z_Construct_UClass_UMacTargetSettings_Statics; \
public: \
	DECLARE_CLASS(UMacTargetSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/MacTargetPlatform"), NO_API) \
	DECLARE_SERIALIZER(UMacTargetSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Engine");} \



#define Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_INCLASS \
private: \
	static void StaticRegisterNativesUMacTargetSettings(); \
	friend struct Z_Construct_UClass_UMacTargetSettings_Statics; \
public: \
	DECLARE_CLASS(UMacTargetSettings, UObject, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/MacTargetPlatform"), NO_API) \
	DECLARE_SERIALIZER(UMacTargetSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Engine");} \



#define Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMacTargetSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMacTargetSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMacTargetSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMacTargetSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMacTargetSettings(UMacTargetSettings&&); \
	NO_API UMacTargetSettings(const UMacTargetSettings&); \
public:


#define Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMacTargetSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMacTargetSettings(UMacTargetSettings&&); \
	NO_API UMacTargetSettings(const UMacTargetSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMacTargetSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMacTargetSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMacTargetSettings)


#define Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_PRIVATE_PROPERTY_OFFSET
#define Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_26_PROLOG
#define Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_RPC_WRAPPERS \
	Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_INCLASS \
	Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_INCLASS_NO_PURE_DECLS \
	Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h_32_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class MacTargetSettings."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MACTARGETPLATFORM_API UClass* StaticClass<class UMacTargetSettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Developer_Mac_MacTargetPlatform_Classes_MacTargetSettings_h


#define FOREACH_ENUM_EMACMETALSHADERSTANDARD(op) \
	op(EMacMetalShaderStandard::MacMetalSLStandard_2_0) \
	op(EMacMetalShaderStandard::MacMetalSLStandard_2_1) 

enum class EMacMetalShaderStandard : uint8;
template<> MACTARGETPLATFORM_API UEnum* StaticEnum<EMacMetalShaderStandard>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
