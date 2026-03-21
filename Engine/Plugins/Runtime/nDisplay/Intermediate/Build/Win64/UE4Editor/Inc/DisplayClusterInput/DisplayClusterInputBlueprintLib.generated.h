// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class IDisplayClusterInputBlueprintAPI;
#ifdef DISPLAYCLUSTERINPUT_DisplayClusterInputBlueprintLib_generated_h
#error "DisplayClusterInputBlueprintLib.generated.h already included, missing '#pragma once' in DisplayClusterInputBlueprintLib.h"
#endif
#define DISPLAYCLUSTERINPUT_DisplayClusterInputBlueprintLib_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetAPI) \
	{ \
		P_GET_TINTERFACE_REF(IDisplayClusterInputBlueprintAPI,Z_Param_Out_OutAPI); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDisplayClusterInputBlueprintLib::GetAPI(Z_Param_Out_OutAPI); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAPI) \
	{ \
		P_GET_TINTERFACE_REF(IDisplayClusterInputBlueprintAPI,Z_Param_Out_OutAPI); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDisplayClusterInputBlueprintLib::GetAPI(Z_Param_Out_OutAPI); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDisplayClusterInputBlueprintLib(); \
	friend struct Z_Construct_UClass_UDisplayClusterInputBlueprintLib_Statics; \
public: \
	DECLARE_CLASS(UDisplayClusterInputBlueprintLib, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DisplayClusterInput"), NO_API) \
	DECLARE_SERIALIZER(UDisplayClusterInputBlueprintLib)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUDisplayClusterInputBlueprintLib(); \
	friend struct Z_Construct_UClass_UDisplayClusterInputBlueprintLib_Statics; \
public: \
	DECLARE_CLASS(UDisplayClusterInputBlueprintLib, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DisplayClusterInput"), NO_API) \
	DECLARE_SERIALIZER(UDisplayClusterInputBlueprintLib)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterInputBlueprintLib(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterInputBlueprintLib) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterInputBlueprintLib); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterInputBlueprintLib); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterInputBlueprintLib(UDisplayClusterInputBlueprintLib&&); \
	NO_API UDisplayClusterInputBlueprintLib(const UDisplayClusterInputBlueprintLib&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterInputBlueprintLib(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterInputBlueprintLib(UDisplayClusterInputBlueprintLib&&); \
	NO_API UDisplayClusterInputBlueprintLib(const UDisplayClusterInputBlueprintLib&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterInputBlueprintLib); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterInputBlueprintLib); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterInputBlueprintLib)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_14_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_INCLASS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h_18_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class DisplayClusterInputBlueprintLib."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DISPLAYCLUSTERINPUT_API UClass* StaticClass<class UDisplayClusterInputBlueprintLib>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_DisplayClusterInputBlueprintLib_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
