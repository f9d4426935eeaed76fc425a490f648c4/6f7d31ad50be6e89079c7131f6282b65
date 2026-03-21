// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class IOutputRemapBlueprintAPI;
#ifdef OUTPUTREMAP_OutputRemapBlueprintLib_generated_h
#error "OutputRemapBlueprintLib.generated.h already included, missing '#pragma once' in OutputRemapBlueprintLib.h"
#endif
#define OUTPUTREMAP_OutputRemapBlueprintLib_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetAPI) \
	{ \
		P_GET_TINTERFACE_REF(IOutputRemapBlueprintAPI,Z_Param_Out_OutAPI); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOutputRemapIBlueprintLib::GetAPI(Z_Param_Out_OutAPI); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAPI) \
	{ \
		P_GET_TINTERFACE_REF(IOutputRemapBlueprintAPI,Z_Param_Out_OutAPI); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOutputRemapIBlueprintLib::GetAPI(Z_Param_Out_OutAPI); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOutputRemapIBlueprintLib(); \
	friend struct Z_Construct_UClass_UOutputRemapIBlueprintLib_Statics; \
public: \
	DECLARE_CLASS(UOutputRemapIBlueprintLib, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OutputRemap"), NO_API) \
	DECLARE_SERIALIZER(UOutputRemapIBlueprintLib)


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_INCLASS \
private: \
	static void StaticRegisterNativesUOutputRemapIBlueprintLib(); \
	friend struct Z_Construct_UClass_UOutputRemapIBlueprintLib_Statics; \
public: \
	DECLARE_CLASS(UOutputRemapIBlueprintLib, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OutputRemap"), NO_API) \
	DECLARE_SERIALIZER(UOutputRemapIBlueprintLib)


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOutputRemapIBlueprintLib(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOutputRemapIBlueprintLib) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOutputRemapIBlueprintLib); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOutputRemapIBlueprintLib); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOutputRemapIBlueprintLib(UOutputRemapIBlueprintLib&&); \
	NO_API UOutputRemapIBlueprintLib(const UOutputRemapIBlueprintLib&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOutputRemapIBlueprintLib(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOutputRemapIBlueprintLib(UOutputRemapIBlueprintLib&&); \
	NO_API UOutputRemapIBlueprintLib(const UOutputRemapIBlueprintLib&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOutputRemapIBlueprintLib); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOutputRemapIBlueprintLib); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOutputRemapIBlueprintLib)


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_15_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_INCLASS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h_19_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class OutputRemapIBlueprintLib."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> OUTPUTREMAP_API UClass* StaticClass<class UOutputRemapIBlueprintLib>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_OutputRemapBlueprintLib_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
