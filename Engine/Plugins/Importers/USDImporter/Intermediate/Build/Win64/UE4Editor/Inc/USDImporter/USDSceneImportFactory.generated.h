// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef USDIMPORTER_USDSceneImportFactory_generated_h
#error "USDSceneImportFactory.generated.h already included, missing '#pragma once' in USDSceneImportFactory.h"
#endif
#define USDIMPORTER_USDSceneImportFactory_generated_h

#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_18_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FUSDSceneImportContext_Statics; \
	USDIMPORTER_API static class UScriptStruct* StaticStruct(); \
	typedef FUsdImportContext Super;


template<> USDIMPORTER_API UScriptStruct* StaticStruct<struct FUSDSceneImportContext>();

#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_RPC_WRAPPERS
#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUUSDSceneImportFactory(); \
	friend struct Z_Construct_UClass_UUSDSceneImportFactory_Statics; \
public: \
	DECLARE_CLASS(UUSDSceneImportFactory, USceneImportFactory, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/USDImporter"), NO_API) \
	DECLARE_SERIALIZER(UUSDSceneImportFactory)


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_INCLASS \
private: \
	static void StaticRegisterNativesUUSDSceneImportFactory(); \
	friend struct Z_Construct_UClass_UUSDSceneImportFactory_Statics; \
public: \
	DECLARE_CLASS(UUSDSceneImportFactory, USceneImportFactory, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/USDImporter"), NO_API) \
	DECLARE_SERIALIZER(UUSDSceneImportFactory)


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UUSDSceneImportFactory(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UUSDSceneImportFactory) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UUSDSceneImportFactory); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UUSDSceneImportFactory); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UUSDSceneImportFactory(UUSDSceneImportFactory&&); \
	NO_API UUSDSceneImportFactory(const UUSDSceneImportFactory&); \
public:


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UUSDSceneImportFactory(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UUSDSceneImportFactory(UUSDSceneImportFactory&&); \
	NO_API UUSDSceneImportFactory(const UUSDSceneImportFactory&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UUSDSceneImportFactory); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UUSDSceneImportFactory); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UUSDSceneImportFactory)


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ImportContext() { return STRUCT_OFFSET(UUSDSceneImportFactory, ImportContext); } \
	FORCEINLINE static uint32 __PPO__ImportOptions() { return STRUCT_OFFSET(UUSDSceneImportFactory, ImportOptions); }


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_43_PROLOG
#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_RPC_WRAPPERS \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_INCLASS \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h_46_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class USDSceneImportFactory."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> USDIMPORTER_API UClass* StaticClass<class UUSDSceneImportFactory>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDSceneImportFactory_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
