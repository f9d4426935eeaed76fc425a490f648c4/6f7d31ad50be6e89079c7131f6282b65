// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UGoogleARCoreAugmentedImageDatabase;
#ifdef GOOGLEARCOREBASE_GoogleARCoreSessionConfig_generated_h
#error "GoogleARCoreSessionConfig.generated.h already included, missing '#pragma once' in GoogleARCoreSessionConfig.h"
#endif
#define GOOGLEARCOREBASE_GoogleARCoreSessionConfig_generated_h

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetAugmentedImageDatabase) \
	{ \
		P_GET_OBJECT(UGoogleARCoreAugmentedImageDatabase,Z_Param_NewImageDatabase); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAugmentedImageDatabase(Z_Param_NewImageDatabase); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAugmentedImageDatabase) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UGoogleARCoreAugmentedImageDatabase**)Z_Param__Result=P_THIS->GetAugmentedImageDatabase(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetAugmentedImageDatabase) \
	{ \
		P_GET_OBJECT(UGoogleARCoreAugmentedImageDatabase,Z_Param_NewImageDatabase); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAugmentedImageDatabase(Z_Param_NewImageDatabase); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAugmentedImageDatabase) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UGoogleARCoreAugmentedImageDatabase**)Z_Param__Result=P_THIS->GetAugmentedImageDatabase(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGoogleARCoreSessionConfig(); \
	friend struct Z_Construct_UClass_UGoogleARCoreSessionConfig_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreSessionConfig, UARSessionConfig, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreSessionConfig)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUGoogleARCoreSessionConfig(); \
	friend struct Z_Construct_UClass_UGoogleARCoreSessionConfig_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreSessionConfig, UARSessionConfig, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreSessionConfig)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreSessionConfig(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreSessionConfig) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreSessionConfig); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreSessionConfig); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreSessionConfig(UGoogleARCoreSessionConfig&&); \
	NO_API UGoogleARCoreSessionConfig(const UGoogleARCoreSessionConfig&); \
public:


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreSessionConfig() { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreSessionConfig(UGoogleARCoreSessionConfig&&); \
	NO_API UGoogleARCoreSessionConfig(const UGoogleARCoreSessionConfig&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreSessionConfig); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreSessionConfig); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UGoogleARCoreSessionConfig)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_17_PROLOG
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_RPC_WRAPPERS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_INCLASS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEARCOREBASE_API UClass* StaticClass<class UGoogleARCoreSessionConfig>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreSessionConfig_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
