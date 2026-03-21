// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EMagicLeapPrivilege : uint8;
#ifdef MAGICLEAP_MagicLeapPrivileges_generated_h
#error "MagicLeapPrivileges.generated.h already included, missing '#pragma once' in MagicLeapPrivileges.h"
#endif
#define MAGICLEAP_MagicLeapPrivileges_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_61_DELEGATE \
struct MagicLeapPrivileges_eventPrivilegeRequestDelegate_Parms \
{ \
	EMagicLeapPrivilege RequestedPrivilege; \
	bool WasGranted; \
}; \
static inline void FPrivilegeRequestDelegate_DelegateWrapper(const FScriptDelegate& PrivilegeRequestDelegate, EMagicLeapPrivilege RequestedPrivilege, bool WasGranted) \
{ \
	MagicLeapPrivileges_eventPrivilegeRequestDelegate_Parms Parms; \
	Parms.RequestedPrivilege=RequestedPrivilege; \
	Parms.WasGranted=WasGranted ? true : false; \
	PrivilegeRequestDelegate.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRequestPrivilegeAsync) \
	{ \
		P_GET_ENUM(EMagicLeapPrivilege,Z_Param_Privilege); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->RequestPrivilegeAsync(EMagicLeapPrivilege(Z_Param_Privilege),FPrivilegeRequestDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRequestPrivilege) \
	{ \
		P_GET_ENUM(EMagicLeapPrivilege,Z_Param_Privilege); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->RequestPrivilege(EMagicLeapPrivilege(Z_Param_Privilege)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCheckPrivilege) \
	{ \
		P_GET_ENUM(EMagicLeapPrivilege,Z_Param_Privilege); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->CheckPrivilege(EMagicLeapPrivilege(Z_Param_Privilege)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRequestPrivilegeAsync) \
	{ \
		P_GET_ENUM(EMagicLeapPrivilege,Z_Param_Privilege); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->RequestPrivilegeAsync(EMagicLeapPrivilege(Z_Param_Privilege),FPrivilegeRequestDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRequestPrivilege) \
	{ \
		P_GET_ENUM(EMagicLeapPrivilege,Z_Param_Privilege); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->RequestPrivilege(EMagicLeapPrivilege(Z_Param_Privilege)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCheckPrivilege) \
	{ \
		P_GET_ENUM(EMagicLeapPrivilege,Z_Param_Privilege); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->CheckPrivilege(EMagicLeapPrivilege(Z_Param_Privilege)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMagicLeapPrivileges(); \
	friend struct Z_Construct_UClass_UMagicLeapPrivileges_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapPrivileges, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapPrivileges)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_INCLASS \
private: \
	static void StaticRegisterNativesUMagicLeapPrivileges(); \
	friend struct Z_Construct_UClass_UMagicLeapPrivileges_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapPrivileges, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapPrivileges)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapPrivileges(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapPrivileges) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapPrivileges); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapPrivileges); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapPrivileges(UMagicLeapPrivileges&&); \
	NO_API UMagicLeapPrivileges(const UMagicLeapPrivileges&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapPrivileges(UMagicLeapPrivileges&&); \
	NO_API UMagicLeapPrivileges(const UMagicLeapPrivileges&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapPrivileges); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapPrivileges); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMagicLeapPrivileges)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_44_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h_47_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class UMagicLeapPrivileges>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Public_MagicLeapPrivileges_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
