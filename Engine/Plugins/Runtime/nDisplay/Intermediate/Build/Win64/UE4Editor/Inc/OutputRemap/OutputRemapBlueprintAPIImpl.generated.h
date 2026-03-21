// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef OUTPUTREMAP_OutputRemapBlueprintAPIImpl_generated_h
#error "OutputRemapBlueprintAPIImpl.generated.h already included, missing '#pragma once' in OutputRemapBlueprintAPIImpl.h"
#endif
#define OUTPUTREMAP_OutputRemapBlueprintAPIImpl_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execReloadChangedExternalFiles) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReloadChangedExternalFiles(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execReloadChangedExternalFiles) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReloadChangedExternalFiles(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOutputRemapAPIImpl(); \
	friend struct Z_Construct_UClass_UOutputRemapAPIImpl_Statics; \
public: \
	DECLARE_CLASS(UOutputRemapAPIImpl, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OutputRemap"), NO_API) \
	DECLARE_SERIALIZER(UOutputRemapAPIImpl) \
	virtual UObject* _getUObject() const override { return const_cast<UOutputRemapAPIImpl*>(this); }


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUOutputRemapAPIImpl(); \
	friend struct Z_Construct_UClass_UOutputRemapAPIImpl_Statics; \
public: \
	DECLARE_CLASS(UOutputRemapAPIImpl, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OutputRemap"), NO_API) \
	DECLARE_SERIALIZER(UOutputRemapAPIImpl) \
	virtual UObject* _getUObject() const override { return const_cast<UOutputRemapAPIImpl*>(this); }


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOutputRemapAPIImpl(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOutputRemapAPIImpl) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOutputRemapAPIImpl); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOutputRemapAPIImpl); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOutputRemapAPIImpl(UOutputRemapAPIImpl&&); \
	NO_API UOutputRemapAPIImpl(const UOutputRemapAPIImpl&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOutputRemapAPIImpl(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOutputRemapAPIImpl(UOutputRemapAPIImpl&&); \
	NO_API UOutputRemapAPIImpl(const UOutputRemapAPIImpl&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOutputRemapAPIImpl); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOutputRemapAPIImpl); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOutputRemapAPIImpl)


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_15_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_INCLASS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> OUTPUTREMAP_API UClass* StaticClass<class UOutputRemapAPIImpl>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Private_Blueprints_OutputRemapBlueprintAPIImpl_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
