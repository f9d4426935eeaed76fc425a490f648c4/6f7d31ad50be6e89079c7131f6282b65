// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RUNTIMEASSETCACHE_RuntimeAssetCachePluginInterface_generated_h
#error "RuntimeAssetCachePluginInterface.generated.h already included, missing '#pragma once' in RuntimeAssetCachePluginInterface.h"
#endif
#define RUNTIMEASSETCACHE_RuntimeAssetCachePluginInterface_generated_h

#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_RPC_WRAPPERS
#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URuntimeAssetCacheBuilder(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URuntimeAssetCacheBuilder) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URuntimeAssetCacheBuilder); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URuntimeAssetCacheBuilder); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URuntimeAssetCacheBuilder(URuntimeAssetCacheBuilder&&); \
	NO_API URuntimeAssetCacheBuilder(const URuntimeAssetCacheBuilder&); \
public:


#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URuntimeAssetCacheBuilder(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URuntimeAssetCacheBuilder(URuntimeAssetCacheBuilder&&); \
	NO_API URuntimeAssetCacheBuilder(const URuntimeAssetCacheBuilder&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URuntimeAssetCacheBuilder); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URuntimeAssetCacheBuilder); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URuntimeAssetCacheBuilder)


#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesURuntimeAssetCacheBuilder(); \
	friend struct Z_Construct_UClass_URuntimeAssetCacheBuilder_Statics; \
public: \
	DECLARE_CLASS(URuntimeAssetCacheBuilder, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/RuntimeAssetCache"), NO_API) \
	DECLARE_SERIALIZER(URuntimeAssetCacheBuilder)


#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_GENERATED_UINTERFACE_BODY() \
	Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_GENERATED_UINTERFACE_BODY() \
	Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IRuntimeAssetCacheBuilder() {} \
public: \
	typedef URuntimeAssetCacheBuilder UClassType; \
	typedef IRuntimeAssetCacheBuilder ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_INCLASS_IINTERFACE \
protected: \
	virtual ~IRuntimeAssetCacheBuilder() {} \
public: \
	typedef URuntimeAssetCacheBuilder UClassType; \
	typedef IRuntimeAssetCacheBuilder ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_14_PROLOG
#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_26_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_RPC_WRAPPERS \
	Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h_17_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RUNTIMEASSETCACHE_API UClass* StaticClass<class URuntimeAssetCacheBuilder>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCachePluginInterface_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
