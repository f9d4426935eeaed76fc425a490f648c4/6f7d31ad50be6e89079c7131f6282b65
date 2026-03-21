// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FOSCAddress;
struct FOSCMessage;
struct FOSCBundle;
#ifdef OSC_OSCServer_generated_h
#error "OSCServer.generated.h already included, missing '#pragma once' in OSCServer.h"
#endif
#define OSC_OSCServer_generated_h

#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_25_DELEGATE \
struct _Script_OSC_eventOSCDispatchMessageEventBP_Parms \
{ \
	FOSCAddress AddressPattern; \
	FOSCMessage Message; \
}; \
static inline void FOSCDispatchMessageEventBP_DelegateWrapper(const FScriptDelegate& OSCDispatchMessageEventBP, FOSCAddress const& AddressPattern, FOSCMessage const& Message) \
{ \
	_Script_OSC_eventOSCDispatchMessageEventBP_Parms Parms; \
	Parms.AddressPattern=AddressPattern; \
	Parms.Message=Message; \
	OSCDispatchMessageEventBP.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_24_DELEGATE \
struct _Script_OSC_eventOSCReceivedBundleEvent_Parms \
{ \
	FOSCBundle Bundle; \
}; \
static inline void FOSCReceivedBundleEvent_DelegateWrapper(const FMulticastScriptDelegate& OSCReceivedBundleEvent, FOSCBundle const& Bundle) \
{ \
	_Script_OSC_eventOSCReceivedBundleEvent_Parms Parms; \
	Parms.Bundle=Bundle; \
	OSCReceivedBundleEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_23_DELEGATE \
struct _Script_OSC_eventOSCDispatchMessageEvent_Parms \
{ \
	FOSCAddress AddressPattern; \
	FOSCMessage Message; \
}; \
static inline void FOSCDispatchMessageEvent_DelegateWrapper(const FMulticastScriptDelegate& OSCDispatchMessageEvent, FOSCAddress const& AddressPattern, FOSCMessage const& Message) \
{ \
	_Script_OSC_eventOSCDispatchMessageEvent_Parms Parms; \
	Parms.AddressPattern=AddressPattern; \
	Parms.Message=Message; \
	OSCDispatchMessageEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_22_DELEGATE \
struct _Script_OSC_eventOSCReceivedMessageEvent_Parms \
{ \
	FOSCMessage Message; \
}; \
static inline void FOSCReceivedMessageEvent_DelegateWrapper(const FMulticastScriptDelegate& OSCReceivedMessageEvent, FOSCMessage const& Message) \
{ \
	_Script_OSC_eventOSCReceivedMessageEvent_Parms Parms; \
	Parms.Message=Message; \
	OSCReceivedMessageEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetBoundOSCAddressPatterns) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FOSCAddress>*)Z_Param__Result=P_THIS->GetBoundOSCAddressPatterns(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUnbindAllEventsFromOnOSCAddressPatternMatching) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UnbindAllEventsFromOnOSCAddressPatternMatching(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUnbindAllEventsFromOnOSCAddressPatternMatchesPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_OSCAddressPattern); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UnbindAllEventsFromOnOSCAddressPatternMatchesPath(Z_Param_Out_OSCAddressPattern); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUnbindEventFromOnOSCAddressPatternMatchesPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_OSCAddressPattern); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_Event); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UnbindEventFromOnOSCAddressPatternMatchesPath(Z_Param_Out_OSCAddressPattern,FOSCDispatchMessageEventBP(Z_Param_Out_Event)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBindEventToOnOSCAddressPatternMatchesPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_OSCAddressPattern); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_Event); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->BindEventToOnOSCAddressPatternMatchesPath(Z_Param_Out_OSCAddressPattern,FOSCDispatchMessageEventBP(Z_Param_Out_Event)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWhitelistedClients) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TSet<FString>*)Z_Param__Result=P_THIS->GetWhitelistedClients(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearWhitelistedClients) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClearWhitelistedClients(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveWhitelistedClient) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_IPAddress); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveWhitelistedClient(Z_Param_IPAddress); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddWhitelistedClient) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_IPAddress); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddWhitelistedClient(Z_Param_IPAddress); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWhitelistClientsEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetWhitelistClientsEnabled(Z_Param_bEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStop) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Stop(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMulticastLoopback) \
	{ \
		P_GET_UBOOL(Z_Param_bMulticastLoopback); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMulticastLoopback(Z_Param_bMulticastLoopback); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAddress) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ReceiveIPAddress); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Port); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetAddress(Z_Param_ReceiveIPAddress,Z_Param_Port); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execListen) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Listen(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsActive) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsActive(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMulticastLoopback) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetMulticastLoopback(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetBoundOSCAddressPatterns) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FOSCAddress>*)Z_Param__Result=P_THIS->GetBoundOSCAddressPatterns(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUnbindAllEventsFromOnOSCAddressPatternMatching) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UnbindAllEventsFromOnOSCAddressPatternMatching(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUnbindAllEventsFromOnOSCAddressPatternMatchesPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_OSCAddressPattern); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UnbindAllEventsFromOnOSCAddressPatternMatchesPath(Z_Param_Out_OSCAddressPattern); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUnbindEventFromOnOSCAddressPatternMatchesPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_OSCAddressPattern); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_Event); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UnbindEventFromOnOSCAddressPatternMatchesPath(Z_Param_Out_OSCAddressPattern,FOSCDispatchMessageEventBP(Z_Param_Out_Event)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBindEventToOnOSCAddressPatternMatchesPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_OSCAddressPattern); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_Event); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->BindEventToOnOSCAddressPatternMatchesPath(Z_Param_Out_OSCAddressPattern,FOSCDispatchMessageEventBP(Z_Param_Out_Event)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWhitelistedClients) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TSet<FString>*)Z_Param__Result=P_THIS->GetWhitelistedClients(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearWhitelistedClients) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClearWhitelistedClients(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveWhitelistedClient) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_IPAddress); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveWhitelistedClient(Z_Param_IPAddress); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddWhitelistedClient) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_IPAddress); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddWhitelistedClient(Z_Param_IPAddress); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWhitelistClientsEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetWhitelistClientsEnabled(Z_Param_bEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStop) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Stop(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMulticastLoopback) \
	{ \
		P_GET_UBOOL(Z_Param_bMulticastLoopback); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMulticastLoopback(Z_Param_bMulticastLoopback); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAddress) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ReceiveIPAddress); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Port); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetAddress(Z_Param_ReceiveIPAddress,Z_Param_Port); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execListen) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Listen(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsActive) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsActive(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMulticastLoopback) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetMulticastLoopback(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOSCServer(); \
	friend struct Z_Construct_UClass_UOSCServer_Statics; \
public: \
	DECLARE_CLASS(UOSCServer, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OSC"), NO_API) \
	DECLARE_SERIALIZER(UOSCServer)


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_INCLASS \
private: \
	static void StaticRegisterNativesUOSCServer(); \
	friend struct Z_Construct_UClass_UOSCServer_Statics; \
public: \
	DECLARE_CLASS(UOSCServer, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OSC"), NO_API) \
	DECLARE_SERIALIZER(UOSCServer)


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOSCServer(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOSCServer) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOSCServer); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOSCServer); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOSCServer(UOSCServer&&); \
	NO_API UOSCServer(const UOSCServer&); \
public:


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOSCServer(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOSCServer(UOSCServer&&); \
	NO_API UOSCServer(const UOSCServer&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOSCServer); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOSCServer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOSCServer)


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_49_PROLOG
#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_RPC_WRAPPERS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_INCLASS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h_52_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class OSCServer."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> OSC_API UClass* StaticClass<class UOSCServer>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCServer_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
