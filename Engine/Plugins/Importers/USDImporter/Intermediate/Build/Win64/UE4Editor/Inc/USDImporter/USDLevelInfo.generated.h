// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef USDIMPORTER_USDLevelInfo_generated_h
#error "USDLevelInfo.generated.h already included, missing '#pragma once' in USDLevelInfo.h"
#endif
#define USDIMPORTER_USDLevelInfo_generated_h

#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSaveUSD) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SaveUSD(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSaveUSD) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SaveUSD(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAUSDLevelInfo(); \
	friend struct Z_Construct_UClass_AUSDLevelInfo_Statics; \
public: \
	DECLARE_CLASS(AUSDLevelInfo, AActor, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/USDImporter"), NO_API) \
	DECLARE_SERIALIZER(AUSDLevelInfo)


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_INCLASS \
private: \
	static void StaticRegisterNativesAUSDLevelInfo(); \
	friend struct Z_Construct_UClass_AUSDLevelInfo_Statics; \
public: \
	DECLARE_CLASS(AUSDLevelInfo, AActor, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/USDImporter"), NO_API) \
	DECLARE_SERIALIZER(AUSDLevelInfo)


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AUSDLevelInfo(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AUSDLevelInfo) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AUSDLevelInfo); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AUSDLevelInfo); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AUSDLevelInfo(AUSDLevelInfo&&); \
	NO_API AUSDLevelInfo(const AUSDLevelInfo&); \
public:


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AUSDLevelInfo(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AUSDLevelInfo(AUSDLevelInfo&&); \
	NO_API AUSDLevelInfo(const AUSDLevelInfo&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AUSDLevelInfo); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AUSDLevelInfo); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AUSDLevelInfo)


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_9_PROLOG
#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_RPC_WRAPPERS \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_INCLASS \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h_12_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class USDLevelInfo."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> USDIMPORTER_API UClass* StaticClass<class AUSDLevelInfo>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Importers_USDImporter_Source_USDImporter_Private_USDLevelInfo_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
