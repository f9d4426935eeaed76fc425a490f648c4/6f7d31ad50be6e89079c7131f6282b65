// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef OUTPUTREMAP_IOutputRemapBlueprintAPI_generated_h
#error "IOutputRemapBlueprintAPI.generated.h already included, missing '#pragma once' in IOutputRemapBlueprintAPI.h"
#endif
#define OUTPUTREMAP_IOutputRemapBlueprintAPI_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execReloadChangedExternalFiles) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReloadChangedExternalFiles(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execReloadChangedExternalFiles) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReloadChangedExternalFiles(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOutputRemapBlueprintAPI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOutputRemapBlueprintAPI) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOutputRemapBlueprintAPI); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOutputRemapBlueprintAPI); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOutputRemapBlueprintAPI(UOutputRemapBlueprintAPI&&); \
	NO_API UOutputRemapBlueprintAPI(const UOutputRemapBlueprintAPI&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOutputRemapBlueprintAPI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOutputRemapBlueprintAPI(UOutputRemapBlueprintAPI&&); \
	NO_API UOutputRemapBlueprintAPI(const UOutputRemapBlueprintAPI&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOutputRemapBlueprintAPI); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOutputRemapBlueprintAPI); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOutputRemapBlueprintAPI)


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUOutputRemapBlueprintAPI(); \
	friend struct Z_Construct_UClass_UOutputRemapBlueprintAPI_Statics; \
public: \
	DECLARE_CLASS(UOutputRemapBlueprintAPI, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/OutputRemap"), NO_API) \
	DECLARE_SERIALIZER(UOutputRemapBlueprintAPI)


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IOutputRemapBlueprintAPI() {} \
public: \
	typedef UOutputRemapBlueprintAPI UClassType; \
	typedef IOutputRemapBlueprintAPI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_INCLASS_IINTERFACE \
protected: \
	virtual ~IOutputRemapBlueprintAPI() {} \
public: \
	typedef UOutputRemapBlueprintAPI UClassType; \
	typedef IOutputRemapBlueprintAPI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_9_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h_12_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> OUTPUTREMAP_API UClass* StaticClass<class UOutputRemapBlueprintAPI>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_OutputRemap_Public_Blueprints_IOutputRemapBlueprintAPI_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
