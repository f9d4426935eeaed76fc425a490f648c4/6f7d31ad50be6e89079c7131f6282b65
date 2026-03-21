// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef EXTERNALRPCREGISTRY_ExternalRpcRegistry_generated_h
#error "ExternalRpcRegistry.generated.h already included, missing '#pragma once' in ExternalRpcRegistry.h"
#endif
#define EXTERNALRPCREGISTRY_ExternalRpcRegistry_generated_h

#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_15_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FExternalRouteInfo_Statics; \
	EXTERNALRPCREGISTRY_API static class UScriptStruct* StaticStruct();


template<> EXTERNALRPCREGISTRY_API UScriptStruct* StaticStruct<struct FExternalRouteInfo>();

#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_RPC_WRAPPERS
#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUExternalRpcRegistry(); \
	friend struct Z_Construct_UClass_UExternalRpcRegistry_Statics; \
public: \
	DECLARE_CLASS(UExternalRpcRegistry, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ExternalRpcRegistry"), NO_API) \
	DECLARE_SERIALIZER(UExternalRpcRegistry)


#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_INCLASS \
private: \
	static void StaticRegisterNativesUExternalRpcRegistry(); \
	friend struct Z_Construct_UClass_UExternalRpcRegistry_Statics; \
public: \
	DECLARE_CLASS(UExternalRpcRegistry, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ExternalRpcRegistry"), NO_API) \
	DECLARE_SERIALIZER(UExternalRpcRegistry)


#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UExternalRpcRegistry(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UExternalRpcRegistry) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UExternalRpcRegistry); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UExternalRpcRegistry); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UExternalRpcRegistry(UExternalRpcRegistry&&); \
	NO_API UExternalRpcRegistry(const UExternalRpcRegistry&); \
public:


#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UExternalRpcRegistry(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UExternalRpcRegistry(UExternalRpcRegistry&&); \
	NO_API UExternalRpcRegistry(const UExternalRpcRegistry&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UExternalRpcRegistry); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UExternalRpcRegistry); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UExternalRpcRegistry)


#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_PRIVATE_PROPERTY_OFFSET
#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_39_PROLOG
#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_RPC_WRAPPERS \
	Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_INCLASS \
	Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_INCLASS_NO_PURE_DECLS \
	Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h_42_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> EXTERNALRPCREGISTRY_API UClass* StaticClass<class UExternalRpcRegistry>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Runtime_ExternalRPCRegistry_Public_ExternalRpcRegistry_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
