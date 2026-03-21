// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UCameraComponent;
#ifdef DISPLAYCLUSTERPROJECTION_IDisplayClusterProjectionBlueprintAPI_generated_h
#error "IDisplayClusterProjectionBlueprintAPI.generated.h already included, missing '#pragma once' in IDisplayClusterProjectionBlueprintAPI.h"
#endif
#define DISPLAYCLUSTERPROJECTION_IDisplayClusterProjectionBlueprintAPI_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCameraPolicySetCamera) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportId); \
		P_GET_OBJECT(UCameraComponent,Z_Param_NewCamera); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FOVMultiplier); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->CameraPolicySetCamera(Z_Param_ViewportId,Z_Param_NewCamera,Z_Param_FOVMultiplier); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCameraPolicySetCamera) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ViewportId); \
		P_GET_OBJECT(UCameraComponent,Z_Param_NewCamera); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_FOVMultiplier); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->CameraPolicySetCamera(Z_Param_ViewportId,Z_Param_NewCamera,Z_Param_FOVMultiplier); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterProjectionBlueprintAPI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterProjectionBlueprintAPI) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterProjectionBlueprintAPI); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterProjectionBlueprintAPI); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterProjectionBlueprintAPI(UDisplayClusterProjectionBlueprintAPI&&); \
	NO_API UDisplayClusterProjectionBlueprintAPI(const UDisplayClusterProjectionBlueprintAPI&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterProjectionBlueprintAPI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterProjectionBlueprintAPI(UDisplayClusterProjectionBlueprintAPI&&); \
	NO_API UDisplayClusterProjectionBlueprintAPI(const UDisplayClusterProjectionBlueprintAPI&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterProjectionBlueprintAPI); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterProjectionBlueprintAPI); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterProjectionBlueprintAPI)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUDisplayClusterProjectionBlueprintAPI(); \
	friend struct Z_Construct_UClass_UDisplayClusterProjectionBlueprintAPI_Statics; \
public: \
	DECLARE_CLASS(UDisplayClusterProjectionBlueprintAPI, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/DisplayClusterProjection"), NO_API) \
	DECLARE_SERIALIZER(UDisplayClusterProjectionBlueprintAPI)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IDisplayClusterProjectionBlueprintAPI() {} \
public: \
	typedef UDisplayClusterProjectionBlueprintAPI UClassType; \
	typedef IDisplayClusterProjectionBlueprintAPI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_INCLASS_IINTERFACE \
protected: \
	virtual ~IDisplayClusterProjectionBlueprintAPI() {} \
public: \
	typedef UDisplayClusterProjectionBlueprintAPI UClassType; \
	typedef IDisplayClusterProjectionBlueprintAPI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_13_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_25_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_25_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h_16_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DISPLAYCLUSTERPROJECTION_API UClass* StaticClass<class UDisplayClusterProjectionBlueprintAPI>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Public_Blueprints_IDisplayClusterProjectionBlueprintAPI_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
