// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FOSCBundle;
struct FOSCMessage;
#ifdef OSC_OSCClient_generated_h
#error "OSCClient.generated.h already included, missing '#pragma once' in OSCClient.h"
#endif
#define OSC_OSCClient_generated_h

#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSendOSCBundle) \
	{ \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_Bundle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendOSCBundle(Z_Param_Out_Bundle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendOSCMessage) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendOSCMessage(Z_Param_Out_Message); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSendIPAddress) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_IPAddress); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Port); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetSendIPAddress(Z_Param_IPAddress,Z_Param_Port); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSendIPAddress) \
	{ \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_IPAddress); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_Port); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetSendIPAddress(Z_Param_Out_IPAddress,Z_Param_Out_Port); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSendOSCBundle) \
	{ \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_Bundle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendOSCBundle(Z_Param_Out_Bundle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendOSCMessage) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendOSCMessage(Z_Param_Out_Message); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSendIPAddress) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_IPAddress); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Port); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetSendIPAddress(Z_Param_IPAddress,Z_Param_Port); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSendIPAddress) \
	{ \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_IPAddress); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_Port); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetSendIPAddress(Z_Param_Out_IPAddress,Z_Param_Out_Port); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOSCClient(); \
	friend struct Z_Construct_UClass_UOSCClient_Statics; \
public: \
	DECLARE_CLASS(UOSCClient, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OSC"), NO_API) \
	DECLARE_SERIALIZER(UOSCClient)


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_INCLASS \
private: \
	static void StaticRegisterNativesUOSCClient(); \
	friend struct Z_Construct_UClass_UOSCClient_Statics; \
public: \
	DECLARE_CLASS(UOSCClient, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OSC"), NO_API) \
	DECLARE_SERIALIZER(UOSCClient)


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOSCClient(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOSCClient) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOSCClient); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOSCClient); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOSCClient(UOSCClient&&); \
	NO_API UOSCClient(const UOSCClient&); \
public:


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOSCClient(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOSCClient(UOSCClient&&); \
	NO_API UOSCClient(const UOSCClient&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOSCClient); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOSCClient); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOSCClient)


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_29_PROLOG
#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_RPC_WRAPPERS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_INCLASS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h_32_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class OSCClient."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> OSC_API UClass* StaticClass<class UOSCClient>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCClient_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
