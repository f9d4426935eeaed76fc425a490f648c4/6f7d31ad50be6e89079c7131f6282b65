// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FMultiUserClientInfo;
struct FTransform;
struct FGuid;
#ifdef MULTIUSERCLIENTLIBRARY_MultiUserClientStatics_generated_h
#error "MultiUserClientStatics.generated.h already included, missing '#pragma once' in MultiUserClientStatics.h"
#endif
#define MULTIUSERCLIENTLIBRARY_MultiUserClientStatics_generated_h

#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_16_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMultiUserClientInfo_Statics; \
	MULTIUSERCLIENTLIBRARY_API static class UScriptStruct* StaticStruct();


template<> MULTIUSERCLIENTLIBRARY_API UScriptStruct* StaticStruct<struct FMultiUserClientInfo>();

#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetMultiUserConnectionStatus) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMultiUserClientStatics::GetMultiUserConnectionStatus(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRemoteMultiUserClientInfos) \
	{ \
		P_GET_TARRAY_REF(FMultiUserClientInfo,Z_Param_Out_ClientInfos); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMultiUserClientStatics::GetRemoteMultiUserClientInfos(Z_Param_Out_ClientInfos); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMultiUserClientInfoByName) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ClientName); \
		P_GET_STRUCT_REF(FMultiUserClientInfo,Z_Param_Out_ClientInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMultiUserClientStatics::GetMultiUserClientInfoByName(Z_Param_ClientName,Z_Param_Out_ClientInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLocalMultiUserClientInfo) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FMultiUserClientInfo*)Z_Param__Result=UMultiUserClientStatics::GetLocalMultiUserClientInfo(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPersistMultiUserSessionChanges) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::PersistMultiUserSessionChanges(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateWorkspaceModifiedPackages) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::UpdateWorkspaceModifiedPackages(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToMultiUserPresence) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_OtherUserName); \
		P_GET_STRUCT(FTransform,Z_Param_TransformOffset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::JumpToMultiUserPresence(Z_Param_OtherUserName,Z_Param_TransformOffset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMultiUserPresenceTransform) \
	{ \
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_ClientEndpointId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTransform*)Z_Param__Result=UMultiUserClientStatics::GetMultiUserPresenceTransform(Z_Param_Out_ClientEndpointId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMultiUserPresenceVisibilityById) \
	{ \
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_ClientEndpointId); \
		P_GET_UBOOL(Z_Param_Visibility); \
		P_GET_UBOOL(Z_Param_PropagateToAll); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::SetMultiUserPresenceVisibilityById(Z_Param_Out_ClientEndpointId,Z_Param_Visibility,Z_Param_PropagateToAll); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMultiUserPresenceVisibility) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Name); \
		P_GET_UBOOL(Z_Param_Visibility); \
		P_GET_UBOOL(Z_Param_PropagateToAll); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::SetMultiUserPresenceVisibility(Z_Param_Name,Z_Param_Visibility,Z_Param_PropagateToAll); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMultiUserPresenceEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_IsEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::SetMultiUserPresenceEnabled(Z_Param_IsEnabled); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetMultiUserConnectionStatus) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMultiUserClientStatics::GetMultiUserConnectionStatus(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRemoteMultiUserClientInfos) \
	{ \
		P_GET_TARRAY_REF(FMultiUserClientInfo,Z_Param_Out_ClientInfos); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMultiUserClientStatics::GetRemoteMultiUserClientInfos(Z_Param_Out_ClientInfos); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMultiUserClientInfoByName) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ClientName); \
		P_GET_STRUCT_REF(FMultiUserClientInfo,Z_Param_Out_ClientInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMultiUserClientStatics::GetMultiUserClientInfoByName(Z_Param_ClientName,Z_Param_Out_ClientInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLocalMultiUserClientInfo) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FMultiUserClientInfo*)Z_Param__Result=UMultiUserClientStatics::GetLocalMultiUserClientInfo(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPersistMultiUserSessionChanges) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::PersistMultiUserSessionChanges(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateWorkspaceModifiedPackages) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::UpdateWorkspaceModifiedPackages(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToMultiUserPresence) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_OtherUserName); \
		P_GET_STRUCT(FTransform,Z_Param_TransformOffset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::JumpToMultiUserPresence(Z_Param_OtherUserName,Z_Param_TransformOffset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMultiUserPresenceTransform) \
	{ \
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_ClientEndpointId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTransform*)Z_Param__Result=UMultiUserClientStatics::GetMultiUserPresenceTransform(Z_Param_Out_ClientEndpointId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMultiUserPresenceVisibilityById) \
	{ \
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_ClientEndpointId); \
		P_GET_UBOOL(Z_Param_Visibility); \
		P_GET_UBOOL(Z_Param_PropagateToAll); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::SetMultiUserPresenceVisibilityById(Z_Param_Out_ClientEndpointId,Z_Param_Visibility,Z_Param_PropagateToAll); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMultiUserPresenceVisibility) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Name); \
		P_GET_UBOOL(Z_Param_Visibility); \
		P_GET_UBOOL(Z_Param_PropagateToAll); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::SetMultiUserPresenceVisibility(Z_Param_Name,Z_Param_Visibility,Z_Param_PropagateToAll); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMultiUserPresenceEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_IsEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMultiUserClientStatics::SetMultiUserPresenceEnabled(Z_Param_IsEnabled); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMultiUserClientStatics(); \
	friend struct Z_Construct_UClass_UMultiUserClientStatics_Statics; \
public: \
	DECLARE_CLASS(UMultiUserClientStatics, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MultiUserClientLibrary"), NO_API) \
	DECLARE_SERIALIZER(UMultiUserClientStatics)


#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_INCLASS \
private: \
	static void StaticRegisterNativesUMultiUserClientStatics(); \
	friend struct Z_Construct_UClass_UMultiUserClientStatics_Statics; \
public: \
	DECLARE_CLASS(UMultiUserClientStatics, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MultiUserClientLibrary"), NO_API) \
	DECLARE_SERIALIZER(UMultiUserClientStatics)


#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMultiUserClientStatics(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMultiUserClientStatics) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMultiUserClientStatics); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMultiUserClientStatics); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMultiUserClientStatics(UMultiUserClientStatics&&); \
	NO_API UMultiUserClientStatics(const UMultiUserClientStatics&); \
public:


#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMultiUserClientStatics(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMultiUserClientStatics(UMultiUserClientStatics&&); \
	NO_API UMultiUserClientStatics(const UMultiUserClientStatics&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMultiUserClientStatics); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMultiUserClientStatics); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMultiUserClientStatics)


#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_35_PROLOG
#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_RPC_WRAPPERS \
	Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_INCLASS \
	Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h_38_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class MultiUserClientStatics."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MULTIUSERCLIENTLIBRARY_API UClass* StaticClass<class UMultiUserClientStatics>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Developer_Concert_MultiUserClient_Source_MultiUserClientLibrary_Public_MultiUserClientStatics_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
