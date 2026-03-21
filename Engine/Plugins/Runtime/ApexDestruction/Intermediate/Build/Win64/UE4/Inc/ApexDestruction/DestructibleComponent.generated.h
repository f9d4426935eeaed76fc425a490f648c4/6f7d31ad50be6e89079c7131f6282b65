// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FVector;
class UDestructibleMesh;
#ifdef APEXDESTRUCTION_DestructibleComponent_generated_h
#error "DestructibleComponent.generated.h already included, missing '#pragma once' in DestructibleComponent.h"
#endif
#define APEXDESTRUCTION_DestructibleComponent_generated_h

#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_42_DELEGATE \
struct _Script_ApexDestruction_eventComponentFractureSignature_Parms \
{ \
	FVector HitPoint; \
	FVector HitDirection; \
}; \
static inline void FComponentFractureSignature_DelegateWrapper(const FMulticastScriptDelegate& ComponentFractureSignature, FVector const& HitPoint, FVector const& HitDirection) \
{ \
	_Script_ApexDestruction_eventComponentFractureSignature_Parms Parms; \
	Parms.HitPoint=HitPoint; \
	Parms.HitDirection=HitDirection; \
	ComponentFractureSignature.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetDestructibleMesh) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UDestructibleMesh**)Z_Param__Result=P_THIS->GetDestructibleMesh(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDestructibleMesh) \
	{ \
		P_GET_OBJECT(UDestructibleMesh,Z_Param_NewMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDestructibleMesh(Z_Param_NewMesh); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execApplyRadiusDamage) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BaseDamage); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_HurtOrigin); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DamageRadius); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ImpulseStrength); \
		P_GET_UBOOL(Z_Param_bFullDamage); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ApplyRadiusDamage(Z_Param_BaseDamage,Z_Param_Out_HurtOrigin,Z_Param_DamageRadius,Z_Param_ImpulseStrength,Z_Param_bFullDamage); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execApplyDamage) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DamageAmount); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_HitLocation); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_ImpulseDir); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ImpulseStrength); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ApplyDamage(Z_Param_DamageAmount,Z_Param_Out_HitLocation,Z_Param_Out_ImpulseDir,Z_Param_ImpulseStrength); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetDestructibleMesh) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UDestructibleMesh**)Z_Param__Result=P_THIS->GetDestructibleMesh(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDestructibleMesh) \
	{ \
		P_GET_OBJECT(UDestructibleMesh,Z_Param_NewMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDestructibleMesh(Z_Param_NewMesh); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execApplyRadiusDamage) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_BaseDamage); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_HurtOrigin); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DamageRadius); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ImpulseStrength); \
		P_GET_UBOOL(Z_Param_bFullDamage); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ApplyRadiusDamage(Z_Param_BaseDamage,Z_Param_Out_HurtOrigin,Z_Param_DamageRadius,Z_Param_ImpulseStrength,Z_Param_bFullDamage); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execApplyDamage) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DamageAmount); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_HitLocation); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_ImpulseDir); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_ImpulseStrength); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ApplyDamage(Z_Param_DamageAmount,Z_Param_Out_HitLocation,Z_Param_Out_ImpulseDir,Z_Param_ImpulseStrength); \
		P_NATIVE_END; \
	}


#if WITH_EDITORONLY_DATA
#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_ARCHIVESERIALIZER \
	DECLARE_FSTRUCTUREDARCHIVE_SERIALIZER(UDestructibleComponent, NO_API)


#else
#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_ARCHIVESERIALIZER
#endif
#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDestructibleComponent(); \
	friend struct Z_Construct_UClass_UDestructibleComponent_Statics; \
public: \
	DECLARE_CLASS(UDestructibleComponent, USkinnedMeshComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ApexDestruction"), NO_API) \
	DECLARE_SERIALIZER(UDestructibleComponent) \
	Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_ARCHIVESERIALIZER \
	virtual UObject* _getUObject() const override { return const_cast<UDestructibleComponent*>(this); }


#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_INCLASS \
private: \
	static void StaticRegisterNativesUDestructibleComponent(); \
	friend struct Z_Construct_UClass_UDestructibleComponent_Statics; \
public: \
	DECLARE_CLASS(UDestructibleComponent, USkinnedMeshComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ApexDestruction"), NO_API) \
	DECLARE_SERIALIZER(UDestructibleComponent) \
	Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_ARCHIVESERIALIZER \
	virtual UObject* _getUObject() const override { return const_cast<UDestructibleComponent*>(this); }


#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDestructibleComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDestructibleComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDestructibleComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDestructibleComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDestructibleComponent(UDestructibleComponent&&); \
	NO_API UDestructibleComponent(const UDestructibleComponent&); \
public:


#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDestructibleComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDestructibleComponent(UDestructibleComponent&&); \
	NO_API UDestructibleComponent(const UDestructibleComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDestructibleComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDestructibleComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDestructibleComponent)


#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_49_PROLOG
#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_INCLASS \
	Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h_52_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class DestructibleComponent."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> APEXDESTRUCTION_API UClass* StaticClass<class UDestructibleComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_ApexDestruction_Source_ApexDestruction_Public_DestructibleComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
