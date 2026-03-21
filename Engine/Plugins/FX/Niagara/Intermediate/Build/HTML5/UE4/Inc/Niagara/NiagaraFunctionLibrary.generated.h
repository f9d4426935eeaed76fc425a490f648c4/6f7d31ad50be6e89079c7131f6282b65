// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
class UNiagaraParameterCollection;
class UNiagaraParameterCollectionInstance;
class UNiagaraComponent;
class USkeletalMeshComponent;
class UStaticMesh;
class UStaticMeshComponent;
class UNiagaraSystem;
class USceneComponent;
struct FVector;
struct FRotator;
#ifdef NIAGARA_NiagaraFunctionLibrary_generated_h
#error "NiagaraFunctionLibrary.generated.h already included, missing '#pragma once' in NiagaraFunctionLibrary.h"
#endif
#define NIAGARA_NiagaraFunctionLibrary_generated_h

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetNiagaraParameterCollection) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_OBJECT(UNiagaraParameterCollection,Z_Param_Collection); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UNiagaraParameterCollectionInstance**)Z_Param__Result=UNiagaraFunctionLibrary::GetNiagaraParameterCollection(Z_Param_WorldContextObject,Z_Param_Collection); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOverrideSystemUserVariableSkeletalMeshComponent) \
	{ \
		P_GET_OBJECT(UNiagaraComponent,Z_Param_NiagaraSystem); \
		P_GET_PROPERTY(UStrProperty,Z_Param_OverrideName); \
		P_GET_OBJECT(USkeletalMeshComponent,Z_Param_SkeletalMeshComponent); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UNiagaraFunctionLibrary::OverrideSystemUserVariableSkeletalMeshComponent(Z_Param_NiagaraSystem,Z_Param_OverrideName,Z_Param_SkeletalMeshComponent); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOverrideSystemUserVariableStaticMesh) \
	{ \
		P_GET_OBJECT(UNiagaraComponent,Z_Param_NiagaraSystem); \
		P_GET_PROPERTY(UStrProperty,Z_Param_OverrideName); \
		P_GET_OBJECT(UStaticMesh,Z_Param_StaticMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UNiagaraFunctionLibrary::OverrideSystemUserVariableStaticMesh(Z_Param_NiagaraSystem,Z_Param_OverrideName,Z_Param_StaticMesh); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOverrideSystemUserVariableStaticMeshComponent) \
	{ \
		P_GET_OBJECT(UNiagaraComponent,Z_Param_NiagaraSystem); \
		P_GET_PROPERTY(UStrProperty,Z_Param_OverrideName); \
		P_GET_OBJECT(UStaticMeshComponent,Z_Param_StaticMeshComponent); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UNiagaraFunctionLibrary::OverrideSystemUserVariableStaticMeshComponent(Z_Param_NiagaraSystem,Z_Param_OverrideName,Z_Param_StaticMeshComponent); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnSystemAttached) \
	{ \
		P_GET_OBJECT(UNiagaraSystem,Z_Param_SystemTemplate); \
		P_GET_OBJECT(USceneComponent,Z_Param_AttachToComponent); \
		P_GET_PROPERTY(UNameProperty,Z_Param_AttachPointName); \
		P_GET_STRUCT(FVector,Z_Param_Location); \
		P_GET_STRUCT(FRotator,Z_Param_Rotation); \
		P_GET_PROPERTY(UByteProperty,Z_Param_LocationType); \
		P_GET_UBOOL(Z_Param_bAutoDestroy); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UNiagaraComponent**)Z_Param__Result=UNiagaraFunctionLibrary::SpawnSystemAttached(Z_Param_SystemTemplate,Z_Param_AttachToComponent,Z_Param_AttachPointName,Z_Param_Location,Z_Param_Rotation,EAttachLocation::Type(Z_Param_LocationType),Z_Param_bAutoDestroy); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnSystemAtLocation) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_OBJECT(UNiagaraSystem,Z_Param_SystemTemplate); \
		P_GET_STRUCT(FVector,Z_Param_Location); \
		P_GET_STRUCT(FRotator,Z_Param_Rotation); \
		P_GET_UBOOL(Z_Param_bAutoDestroy); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UNiagaraComponent**)Z_Param__Result=UNiagaraFunctionLibrary::SpawnSystemAtLocation(Z_Param_WorldContextObject,Z_Param_SystemTemplate,Z_Param_Location,Z_Param_Rotation,Z_Param_bAutoDestroy); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetNiagaraParameterCollection) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_OBJECT(UNiagaraParameterCollection,Z_Param_Collection); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UNiagaraParameterCollectionInstance**)Z_Param__Result=UNiagaraFunctionLibrary::GetNiagaraParameterCollection(Z_Param_WorldContextObject,Z_Param_Collection); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOverrideSystemUserVariableSkeletalMeshComponent) \
	{ \
		P_GET_OBJECT(UNiagaraComponent,Z_Param_NiagaraSystem); \
		P_GET_PROPERTY(UStrProperty,Z_Param_OverrideName); \
		P_GET_OBJECT(USkeletalMeshComponent,Z_Param_SkeletalMeshComponent); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UNiagaraFunctionLibrary::OverrideSystemUserVariableSkeletalMeshComponent(Z_Param_NiagaraSystem,Z_Param_OverrideName,Z_Param_SkeletalMeshComponent); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOverrideSystemUserVariableStaticMesh) \
	{ \
		P_GET_OBJECT(UNiagaraComponent,Z_Param_NiagaraSystem); \
		P_GET_PROPERTY(UStrProperty,Z_Param_OverrideName); \
		P_GET_OBJECT(UStaticMesh,Z_Param_StaticMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UNiagaraFunctionLibrary::OverrideSystemUserVariableStaticMesh(Z_Param_NiagaraSystem,Z_Param_OverrideName,Z_Param_StaticMesh); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOverrideSystemUserVariableStaticMeshComponent) \
	{ \
		P_GET_OBJECT(UNiagaraComponent,Z_Param_NiagaraSystem); \
		P_GET_PROPERTY(UStrProperty,Z_Param_OverrideName); \
		P_GET_OBJECT(UStaticMeshComponent,Z_Param_StaticMeshComponent); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UNiagaraFunctionLibrary::OverrideSystemUserVariableStaticMeshComponent(Z_Param_NiagaraSystem,Z_Param_OverrideName,Z_Param_StaticMeshComponent); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnSystemAttached) \
	{ \
		P_GET_OBJECT(UNiagaraSystem,Z_Param_SystemTemplate); \
		P_GET_OBJECT(USceneComponent,Z_Param_AttachToComponent); \
		P_GET_PROPERTY(UNameProperty,Z_Param_AttachPointName); \
		P_GET_STRUCT(FVector,Z_Param_Location); \
		P_GET_STRUCT(FRotator,Z_Param_Rotation); \
		P_GET_PROPERTY(UByteProperty,Z_Param_LocationType); \
		P_GET_UBOOL(Z_Param_bAutoDestroy); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UNiagaraComponent**)Z_Param__Result=UNiagaraFunctionLibrary::SpawnSystemAttached(Z_Param_SystemTemplate,Z_Param_AttachToComponent,Z_Param_AttachPointName,Z_Param_Location,Z_Param_Rotation,EAttachLocation::Type(Z_Param_LocationType),Z_Param_bAutoDestroy); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnSystemAtLocation) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_OBJECT(UNiagaraSystem,Z_Param_SystemTemplate); \
		P_GET_STRUCT(FVector,Z_Param_Location); \
		P_GET_STRUCT(FRotator,Z_Param_Rotation); \
		P_GET_UBOOL(Z_Param_bAutoDestroy); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UNiagaraComponent**)Z_Param__Result=UNiagaraFunctionLibrary::SpawnSystemAtLocation(Z_Param_WorldContextObject,Z_Param_SystemTemplate,Z_Param_Location,Z_Param_Rotation,Z_Param_bAutoDestroy); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNiagaraFunctionLibrary(); \
	friend struct Z_Construct_UClass_UNiagaraFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UNiagaraFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Niagara"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraFunctionLibrary)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_INCLASS \
private: \
	static void StaticRegisterNativesUNiagaraFunctionLibrary(); \
	friend struct Z_Construct_UClass_UNiagaraFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UNiagaraFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Niagara"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraFunctionLibrary)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraFunctionLibrary(UNiagaraFunctionLibrary&&); \
	NO_API UNiagaraFunctionLibrary(const UNiagaraFunctionLibrary&); \
public:


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraFunctionLibrary(UNiagaraFunctionLibrary&&); \
	NO_API UNiagaraFunctionLibrary(const UNiagaraFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraFunctionLibrary)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_20_PROLOG
#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_RPC_WRAPPERS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_INCLASS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h_23_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class NiagaraFunctionLibrary."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NIAGARA_API UClass* StaticClass<class UNiagaraFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraFunctionLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
