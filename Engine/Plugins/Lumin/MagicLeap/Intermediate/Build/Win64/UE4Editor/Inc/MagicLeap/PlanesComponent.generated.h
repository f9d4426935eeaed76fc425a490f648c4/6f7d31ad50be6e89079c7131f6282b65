// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FPlaneResult;
#ifdef MAGICLEAP_PlanesComponent_generated_h
#error "PlanesComponent.generated.h already included, missing '#pragma once' in PlanesComponent.h"
#endif
#define MAGICLEAP_PlanesComponent_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_71_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FPlaneResult_Statics; \
	MAGICLEAP_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAP_API UScriptStruct* StaticStruct<struct FPlaneResult>();

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_128_DELEGATE \
struct PlanesComponent_eventPlaneResultDelegate_Parms \
{ \
	bool QuerySucceeded; \
	TArray<FPlaneResult> Planes; \
	int32 UserData; \
}; \
static inline void FPlaneResultDelegate_DelegateWrapper(const FScriptDelegate& PlaneResultDelegate, bool QuerySucceeded, TArray<FPlaneResult> const& Planes, int32 UserData) \
{ \
	PlanesComponent_eventPlaneResultDelegate_Parms Parms; \
	Parms.QuerySucceeded=QuerySucceeded ? true : false; \
	Parms.Planes=Planes; \
	Parms.UserData=UserData; \
	PlaneResultDelegate.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRequestPlanes) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_UserData); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->RequestPlanes(Z_Param_UserData,FPlaneResultDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRequestPlanes) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_UserData); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->RequestPlanes(Z_Param_UserData,FPlaneResultDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUPlanesComponent(); \
	friend struct Z_Construct_UClass_UPlanesComponent_Statics; \
public: \
	DECLARE_CLASS(UPlanesComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UPlanesComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_INCLASS \
private: \
	static void StaticRegisterNativesUPlanesComponent(); \
	friend struct Z_Construct_UClass_UPlanesComponent_Statics; \
public: \
	DECLARE_CLASS(UPlanesComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UPlanesComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPlanesComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPlanesComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPlanesComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPlanesComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPlanesComponent(UPlanesComponent&&); \
	NO_API UPlanesComponent(const UPlanesComponent&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPlanesComponent(UPlanesComponent&&); \
	NO_API UPlanesComponent(const UPlanesComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPlanesComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPlanesComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UPlanesComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_112_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h_116_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class UPlanesComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PlanesComponent_h


#define FOREACH_ENUM_EPLANEQUERYFLAGS(op) \
	op(EPlaneQueryFlags::Vertical) \
	op(EPlaneQueryFlags::Horizontal) \
	op(EPlaneQueryFlags::Arbitrary) \
	op(EPlaneQueryFlags::OrientToGravity) \
	op(EPlaneQueryFlags::PreferInner) \
	op(EPlaneQueryFlags::IgnoreHoles) \
	op(EPlaneQueryFlags::Ceiling) \
	op(EPlaneQueryFlags::Floor) \
	op(EPlaneQueryFlags::Wall) 

enum class EPlaneQueryFlags : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<EPlaneQueryFlags>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
