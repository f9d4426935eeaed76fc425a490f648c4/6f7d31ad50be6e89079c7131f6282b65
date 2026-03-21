// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTexture2D;
#ifdef GOOGLEARCOREBASE_GoogleARCoreAugmentedImageDatabase_generated_h
#error "GoogleARCoreAugmentedImageDatabase.generated.h already included, missing '#pragma once' in GoogleARCoreAugmentedImageDatabase.h"
#endif
#define GOOGLEARCOREBASE_GoogleARCoreAugmentedImageDatabase_generated_h

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_23_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FGoogleARCoreAugmentedImageDatabaseEntry_Statics; \
	GOOGLEARCOREBASE_API static class UScriptStruct* StaticStruct();


template<> GOOGLEARCOREBASE_API UScriptStruct* StaticStruct<struct FGoogleARCoreAugmentedImageDatabaseEntry>();

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAddRuntimeAugmentedImageFromTexture) \
	{ \
		P_GET_OBJECT(UTexture2D,Z_Param_ImageTexture); \
		P_GET_PROPERTY(UNameProperty,Z_Param_ImageName); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ImageWidthInMeter); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->AddRuntimeAugmentedImageFromTexture(Z_Param_ImageTexture,Z_Param_ImageName,Z_Param_ImageWidthInMeter); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAddRuntimeAugmentedImageFromTexture) \
	{ \
		P_GET_OBJECT(UTexture2D,Z_Param_ImageTexture); \
		P_GET_PROPERTY(UNameProperty,Z_Param_ImageName); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ImageWidthInMeter); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->AddRuntimeAugmentedImageFromTexture(Z_Param_ImageTexture,Z_Param_ImageName,Z_Param_ImageWidthInMeter); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_ARCHIVESERIALIZER \
	DECLARE_FSTRUCTUREDARCHIVE_SERIALIZER(UGoogleARCoreAugmentedImageDatabase, NO_API)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGoogleARCoreAugmentedImageDatabase(); \
	friend struct Z_Construct_UClass_UGoogleARCoreAugmentedImageDatabase_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreAugmentedImageDatabase, UDataAsset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreAugmentedImageDatabase) \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_ARCHIVESERIALIZER


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_INCLASS \
private: \
	static void StaticRegisterNativesUGoogleARCoreAugmentedImageDatabase(); \
	friend struct Z_Construct_UClass_UGoogleARCoreAugmentedImageDatabase_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreAugmentedImageDatabase, UDataAsset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreAugmentedImageDatabase) \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_ARCHIVESERIALIZER


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreAugmentedImageDatabase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreAugmentedImageDatabase) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreAugmentedImageDatabase); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreAugmentedImageDatabase); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreAugmentedImageDatabase(UGoogleARCoreAugmentedImageDatabase&&); \
	NO_API UGoogleARCoreAugmentedImageDatabase(const UGoogleARCoreAugmentedImageDatabase&); \
public:


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreAugmentedImageDatabase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreAugmentedImageDatabase(UGoogleARCoreAugmentedImageDatabase&&); \
	NO_API UGoogleARCoreAugmentedImageDatabase(const UGoogleARCoreAugmentedImageDatabase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreAugmentedImageDatabase); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreAugmentedImageDatabase); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreAugmentedImageDatabase)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_57_PROLOG
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_RPC_WRAPPERS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_INCLASS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h_60_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEARCOREBASE_API UClass* StaticClass<class UGoogleARCoreAugmentedImageDatabase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreAugmentedImageDatabase_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
