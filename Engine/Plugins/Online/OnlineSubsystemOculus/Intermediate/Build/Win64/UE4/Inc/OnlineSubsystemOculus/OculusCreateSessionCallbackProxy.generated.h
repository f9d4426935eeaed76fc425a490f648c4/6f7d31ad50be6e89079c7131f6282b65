// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UOculusCreateSessionCallbackProxy;
#ifdef ONLINESUBSYSTEMOCULUS_OculusCreateSessionCallbackProxy_generated_h
#error "OculusCreateSessionCallbackProxy.generated.h already included, missing '#pragma once' in OculusCreateSessionCallbackProxy.h"
#endif
#define ONLINESUBSYSTEMOCULUS_OculusCreateSessionCallbackProxy_generated_h

#define Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateSession) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_PublicConnections); \
		P_GET_PROPERTY(UStrProperty,Z_Param_OculusMatchmakingPool); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UOculusCreateSessionCallbackProxy**)Z_Param__Result=UOculusCreateSessionCallbackProxy::CreateSession(Z_Param_PublicConnections,Z_Param_OculusMatchmakingPool); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateSession) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_PublicConnections); \
		P_GET_PROPERTY(UStrProperty,Z_Param_OculusMatchmakingPool); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UOculusCreateSessionCallbackProxy**)Z_Param__Result=UOculusCreateSessionCallbackProxy::CreateSession(Z_Param_PublicConnections,Z_Param_OculusMatchmakingPool); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOculusCreateSessionCallbackProxy(); \
	friend struct Z_Construct_UClass_UOculusCreateSessionCallbackProxy_Statics; \
public: \
	DECLARE_CLASS(UOculusCreateSessionCallbackProxy, UOnlineBlueprintCallProxyBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OnlineSubsystemOculus"), ONLINESUBSYSTEMOCULUS_API) \
	DECLARE_SERIALIZER(UOculusCreateSessionCallbackProxy)


#define Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_INCLASS \
private: \
	static void StaticRegisterNativesUOculusCreateSessionCallbackProxy(); \
	friend struct Z_Construct_UClass_UOculusCreateSessionCallbackProxy_Statics; \
public: \
	DECLARE_CLASS(UOculusCreateSessionCallbackProxy, UOnlineBlueprintCallProxyBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OnlineSubsystemOculus"), ONLINESUBSYSTEMOCULUS_API) \
	DECLARE_SERIALIZER(UOculusCreateSessionCallbackProxy)


#define Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	ONLINESUBSYSTEMOCULUS_API UOculusCreateSessionCallbackProxy(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOculusCreateSessionCallbackProxy) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(ONLINESUBSYSTEMOCULUS_API, UOculusCreateSessionCallbackProxy); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOculusCreateSessionCallbackProxy); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ONLINESUBSYSTEMOCULUS_API UOculusCreateSessionCallbackProxy(UOculusCreateSessionCallbackProxy&&); \
	ONLINESUBSYSTEMOCULUS_API UOculusCreateSessionCallbackProxy(const UOculusCreateSessionCallbackProxy&); \
public:


#define Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	ONLINESUBSYSTEMOCULUS_API UOculusCreateSessionCallbackProxy(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	ONLINESUBSYSTEMOCULUS_API UOculusCreateSessionCallbackProxy(UOculusCreateSessionCallbackProxy&&); \
	ONLINESUBSYSTEMOCULUS_API UOculusCreateSessionCallbackProxy(const UOculusCreateSessionCallbackProxy&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(ONLINESUBSYSTEMOCULUS_API, UOculusCreateSessionCallbackProxy); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOculusCreateSessionCallbackProxy); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOculusCreateSessionCallbackProxy)


#define Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_13_PROLOG
#define Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_RPC_WRAPPERS \
	Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_INCLASS \
	Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h_16_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class OculusCreateSessionCallbackProxy."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ONLINESUBSYSTEMOCULUS_API UClass* StaticClass<class UOculusCreateSessionCallbackProxy>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Online_OnlineSubsystemOculus_Source_Classes_OculusCreateSessionCallbackProxy_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
