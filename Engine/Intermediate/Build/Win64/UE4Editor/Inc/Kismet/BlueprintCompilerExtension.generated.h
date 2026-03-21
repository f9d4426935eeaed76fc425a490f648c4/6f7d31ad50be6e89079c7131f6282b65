// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef KISMET_BlueprintCompilerExtension_generated_h
#error "BlueprintCompilerExtension.generated.h already included, missing '#pragma once' in BlueprintCompilerExtension.h"
#endif
#define KISMET_BlueprintCompilerExtension_generated_h

#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_11_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FBlueprintCompiledData_Statics; \
	KISMET_API static class UScriptStruct* StaticStruct();


template<> KISMET_API UScriptStruct* StaticStruct<struct FBlueprintCompiledData>();

#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_RPC_WRAPPERS
#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUBlueprintCompilerExtension(); \
	friend struct Z_Construct_UClass_UBlueprintCompilerExtension_Statics; \
public: \
	DECLARE_CLASS(UBlueprintCompilerExtension, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/Kismet"), NO_API) \
	DECLARE_SERIALIZER(UBlueprintCompilerExtension)


#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUBlueprintCompilerExtension(); \
	friend struct Z_Construct_UClass_UBlueprintCompilerExtension_Statics; \
public: \
	DECLARE_CLASS(UBlueprintCompilerExtension, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/Kismet"), NO_API) \
	DECLARE_SERIALIZER(UBlueprintCompilerExtension)


#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UBlueprintCompilerExtension(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UBlueprintCompilerExtension) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UBlueprintCompilerExtension); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UBlueprintCompilerExtension); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UBlueprintCompilerExtension(UBlueprintCompilerExtension&&); \
	NO_API UBlueprintCompilerExtension(const UBlueprintCompilerExtension&); \
public:


#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UBlueprintCompilerExtension(UBlueprintCompilerExtension&&); \
	NO_API UBlueprintCompilerExtension(const UBlueprintCompilerExtension&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UBlueprintCompilerExtension); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UBlueprintCompilerExtension); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UBlueprintCompilerExtension)


#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_PRIVATE_PROPERTY_OFFSET
#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_17_PROLOG
#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_RPC_WRAPPERS \
	Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_INCLASS \
	Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> KISMET_API UClass* StaticClass<class UBlueprintCompilerExtension>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_Kismet_Public_BlueprintCompilerExtension_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
