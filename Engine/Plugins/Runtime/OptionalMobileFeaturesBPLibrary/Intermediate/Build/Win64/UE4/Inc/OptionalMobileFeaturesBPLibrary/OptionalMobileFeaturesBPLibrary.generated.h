// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef OPTIONALMOBILEFEATURESBPLIBRARY_OptionalMobileFeaturesBPLibrary_generated_h
#error "OptionalMobileFeaturesBPLibrary.generated.h already included, missing '#pragma once' in OptionalMobileFeaturesBPLibrary.h"
#endif
#define OPTIONALMOBILEFEATURESBPLIBRARY_OptionalMobileFeaturesBPLibrary_generated_h

#define Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAreHeadphonesPluggedIn) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UOptionalMobileFeaturesBPLibrary::AreHeadphonesPluggedIn(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBatteryTemperature) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UOptionalMobileFeaturesBPLibrary::GetBatteryTemperature(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBatteryLevel) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UOptionalMobileFeaturesBPLibrary::GetBatteryLevel(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVolumeState) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UOptionalMobileFeaturesBPLibrary::GetVolumeState(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAreHeadphonesPluggedIn) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UOptionalMobileFeaturesBPLibrary::AreHeadphonesPluggedIn(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBatteryTemperature) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UOptionalMobileFeaturesBPLibrary::GetBatteryTemperature(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBatteryLevel) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UOptionalMobileFeaturesBPLibrary::GetBatteryLevel(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVolumeState) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UOptionalMobileFeaturesBPLibrary::GetVolumeState(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOptionalMobileFeaturesBPLibrary(); \
	friend struct Z_Construct_UClass_UOptionalMobileFeaturesBPLibrary_Statics; \
public: \
	DECLARE_CLASS(UOptionalMobileFeaturesBPLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OptionalMobileFeaturesBPLibrary"), NO_API) \
	DECLARE_SERIALIZER(UOptionalMobileFeaturesBPLibrary)


#define Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_INCLASS \
private: \
	static void StaticRegisterNativesUOptionalMobileFeaturesBPLibrary(); \
	friend struct Z_Construct_UClass_UOptionalMobileFeaturesBPLibrary_Statics; \
public: \
	DECLARE_CLASS(UOptionalMobileFeaturesBPLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OptionalMobileFeaturesBPLibrary"), NO_API) \
	DECLARE_SERIALIZER(UOptionalMobileFeaturesBPLibrary)


#define Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOptionalMobileFeaturesBPLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOptionalMobileFeaturesBPLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOptionalMobileFeaturesBPLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOptionalMobileFeaturesBPLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOptionalMobileFeaturesBPLibrary(UOptionalMobileFeaturesBPLibrary&&); \
	NO_API UOptionalMobileFeaturesBPLibrary(const UOptionalMobileFeaturesBPLibrary&); \
public:


#define Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOptionalMobileFeaturesBPLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOptionalMobileFeaturesBPLibrary(UOptionalMobileFeaturesBPLibrary&&); \
	NO_API UOptionalMobileFeaturesBPLibrary(const UOptionalMobileFeaturesBPLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOptionalMobileFeaturesBPLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOptionalMobileFeaturesBPLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOptionalMobileFeaturesBPLibrary)


#define Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_8_PROLOG
#define Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_RPC_WRAPPERS \
	Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_INCLASS \
	Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h_12_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class OptionalMobileFeaturesBPLibrary."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> OPTIONALMOBILEFEATURESBPLIBRARY_API UClass* StaticClass<class UOptionalMobileFeaturesBPLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_OptionalMobileFeaturesBPLibrary_Source_OptionalMobileFeaturesBPLibrary_Classes_OptionalMobileFeaturesBPLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
