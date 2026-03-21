// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FRaycastHitResult;
struct FRaycastQueryParams;
#ifdef MAGICLEAP_RaycastComponent_generated_h
#error "RaycastComponent.generated.h already included, missing '#pragma once' in RaycastComponent.h"
#endif
#define MAGICLEAP_RaycastComponent_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_67_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRaycastHitResult_Statics; \
	MAGICLEAP_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAP_API UScriptStruct* StaticStruct<struct FRaycastHitResult>();

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_12_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRaycastQueryParams_Statics; \
	MAGICLEAP_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAP_API UScriptStruct* StaticStruct<struct FRaycastQueryParams>();

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_115_DELEGATE \
struct RaycastComponent_eventRaycastResultDelegate_Parms \
{ \
	FRaycastHitResult HitResult; \
}; \
static inline void FRaycastResultDelegate_DelegateWrapper(const FScriptDelegate& RaycastResultDelegate, FRaycastHitResult HitResult) \
{ \
	RaycastComponent_eventRaycastResultDelegate_Parms Parms; \
	Parms.HitResult=HitResult; \
	RaycastResultDelegate.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRequestRaycast) \
	{ \
		P_GET_STRUCT_REF(FRaycastQueryParams,Z_Param_Out_RequestParams); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->RequestRaycast(Z_Param_Out_RequestParams,FRaycastResultDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRequestRaycast) \
	{ \
		P_GET_STRUCT_REF(FRaycastQueryParams,Z_Param_Out_RequestParams); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->RequestRaycast(Z_Param_Out_RequestParams,FRaycastResultDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesURaycastComponent(); \
	friend struct Z_Construct_UClass_URaycastComponent_Statics; \
public: \
	DECLARE_CLASS(URaycastComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(URaycastComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_INCLASS \
private: \
	static void StaticRegisterNativesURaycastComponent(); \
	friend struct Z_Construct_UClass_URaycastComponent_Statics; \
public: \
	DECLARE_CLASS(URaycastComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(URaycastComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URaycastComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URaycastComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URaycastComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URaycastComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URaycastComponent(URaycastComponent&&); \
	NO_API URaycastComponent(const URaycastComponent&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URaycastComponent(URaycastComponent&&); \
	NO_API URaycastComponent(const URaycastComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URaycastComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URaycastComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(URaycastComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_101_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h_105_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class URaycastComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_RaycastComponent_h


#define FOREACH_ENUM_ERAYCASTRESULTSTATE(op) \
	op(ERaycastResultState::RequestFailed) \
	op(ERaycastResultState::NoCollision) \
	op(ERaycastResultState::HitUnobserved) \
	op(ERaycastResultState::HitObserved) 

enum class ERaycastResultState : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<ERaycastResultState>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
