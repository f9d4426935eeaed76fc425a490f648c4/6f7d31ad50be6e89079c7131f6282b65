// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class IMPCDIBlueprintAPI;
#ifdef MPCDI_MPCDIBlueprintLib_generated_h
#error "MPCDIBlueprintLib.generated.h already included, missing '#pragma once' in MPCDIBlueprintLib.h"
#endif
#define MPCDI_MPCDIBlueprintLib_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetAPI) \
	{ \
		P_GET_TINTERFACE_REF(IMPCDIBlueprintAPI,Z_Param_Out_OutAPI); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMPCDIBlueprintLib::GetAPI(Z_Param_Out_OutAPI); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAPI) \
	{ \
		P_GET_TINTERFACE_REF(IMPCDIBlueprintAPI,Z_Param_Out_OutAPI); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMPCDIBlueprintLib::GetAPI(Z_Param_Out_OutAPI); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMPCDIBlueprintLib(); \
	friend struct Z_Construct_UClass_UMPCDIBlueprintLib_Statics; \
public: \
	DECLARE_CLASS(UMPCDIBlueprintLib, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MPCDI"), NO_API) \
	DECLARE_SERIALIZER(UMPCDIBlueprintLib)


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_INCLASS \
private: \
	static void StaticRegisterNativesUMPCDIBlueprintLib(); \
	friend struct Z_Construct_UClass_UMPCDIBlueprintLib_Statics; \
public: \
	DECLARE_CLASS(UMPCDIBlueprintLib, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MPCDI"), NO_API) \
	DECLARE_SERIALIZER(UMPCDIBlueprintLib)


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMPCDIBlueprintLib(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMPCDIBlueprintLib) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMPCDIBlueprintLib); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMPCDIBlueprintLib); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMPCDIBlueprintLib(UMPCDIBlueprintLib&&); \
	NO_API UMPCDIBlueprintLib(const UMPCDIBlueprintLib&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMPCDIBlueprintLib(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMPCDIBlueprintLib(UMPCDIBlueprintLib&&); \
	NO_API UMPCDIBlueprintLib(const UMPCDIBlueprintLib&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMPCDIBlueprintLib); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMPCDIBlueprintLib); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMPCDIBlueprintLib)


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_15_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_INCLASS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h_19_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class MPCDIBlueprintLib."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MPCDI_API UClass* StaticClass<class UMPCDIBlueprintLib>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_MPCDIBlueprintLib_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
