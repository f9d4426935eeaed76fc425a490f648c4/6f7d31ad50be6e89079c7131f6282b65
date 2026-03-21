// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UCameraComponent;
#ifdef DISPLAYCLUSTERPROJECTION_DisplayClusterProjectionBlueprintAPIImpl_generated_h
#error "DisplayClusterProjectionBlueprintAPIImpl.generated.h already included, missing '#pragma once' in DisplayClusterProjectionBlueprintAPIImpl.h"
#endif
#define DISPLAYCLUSTERPROJECTION_DisplayClusterProjectionBlueprintAPIImpl_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_RPC_WRAPPERS \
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


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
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


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDisplayClusterProjectionBlueprintAPIImpl(); \
	friend struct Z_Construct_UClass_UDisplayClusterProjectionBlueprintAPIImpl_Statics; \
public: \
	DECLARE_CLASS(UDisplayClusterProjectionBlueprintAPIImpl, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DisplayClusterProjection"), NO_API) \
	DECLARE_SERIALIZER(UDisplayClusterProjectionBlueprintAPIImpl) \
	virtual UObject* _getUObject() const override { return const_cast<UDisplayClusterProjectionBlueprintAPIImpl*>(this); }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUDisplayClusterProjectionBlueprintAPIImpl(); \
	friend struct Z_Construct_UClass_UDisplayClusterProjectionBlueprintAPIImpl_Statics; \
public: \
	DECLARE_CLASS(UDisplayClusterProjectionBlueprintAPIImpl, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DisplayClusterProjection"), NO_API) \
	DECLARE_SERIALIZER(UDisplayClusterProjectionBlueprintAPIImpl) \
	virtual UObject* _getUObject() const override { return const_cast<UDisplayClusterProjectionBlueprintAPIImpl*>(this); }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterProjectionBlueprintAPIImpl(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterProjectionBlueprintAPIImpl) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterProjectionBlueprintAPIImpl); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterProjectionBlueprintAPIImpl); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterProjectionBlueprintAPIImpl(UDisplayClusterProjectionBlueprintAPIImpl&&); \
	NO_API UDisplayClusterProjectionBlueprintAPIImpl(const UDisplayClusterProjectionBlueprintAPIImpl&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterProjectionBlueprintAPIImpl(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterProjectionBlueprintAPIImpl(UDisplayClusterProjectionBlueprintAPIImpl&&); \
	NO_API UDisplayClusterProjectionBlueprintAPIImpl(const UDisplayClusterProjectionBlueprintAPIImpl&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterProjectionBlueprintAPIImpl); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterProjectionBlueprintAPIImpl); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterProjectionBlueprintAPIImpl)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_13_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_INCLASS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DISPLAYCLUSTERPROJECTION_API UClass* StaticClass<class UDisplayClusterProjectionBlueprintAPIImpl>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterProjection_Private_Blueprints_DisplayClusterProjectionBlueprintAPIImpl_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
