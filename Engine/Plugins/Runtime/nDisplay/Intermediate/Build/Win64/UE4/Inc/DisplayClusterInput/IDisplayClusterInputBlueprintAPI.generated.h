// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EControllerHand : uint8;
enum class EDisplayClusterInputKeyboardReflectMode : uint8;
struct FKey;
struct FDisplayClusterInputBinding;
#ifdef DISPLAYCLUSTERINPUT_IDisplayClusterInputBlueprintAPI_generated_h
#error "IDisplayClusterInputBlueprintAPI.generated.h already included, missing '#pragma once' in IDisplayClusterInputBlueprintAPI.h"
#endif
#define DISPLAYCLUSTERINPUT_IDisplayClusterInputBlueprintAPI_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execBindVrpnTracker) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_VrpnDeviceId); \
		P_GET_PROPERTY(UIntProperty,Z_Param_VrpnChannel); \
		P_GET_ENUM(EControllerHand,Z_Param_Target); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->BindVrpnTracker(Z_Param_VrpnDeviceId,Z_Param_VrpnChannel,EControllerHand(Z_Param_Target)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVrpnKeyboardReflectionMode) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_VrpnDeviceId); \
		P_GET_ENUM(EDisplayClusterInputKeyboardReflectMode,Z_Param_ReflectMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetVrpnKeyboardReflectionMode(Z_Param_VrpnDeviceId,EDisplayClusterInputKeyboardReflectMode(Z_Param_ReflectMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBindVrpnKeyboard) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_VrpnDeviceId); \
		P_GET_STRUCT(FKey,Z_Param_VrpnKeyboardButtonName); \
		P_GET_STRUCT(FKey,Z_Param_Target); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->BindVrpnKeyboard(Z_Param_VrpnDeviceId,Z_Param_VrpnKeyboardButtonName,Z_Param_Target); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBindVrpnChannel) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_VrpnDeviceId); \
		P_GET_PROPERTY(UIntProperty,Z_Param_VrpnChannel); \
		P_GET_STRUCT(FKey,Z_Param_Target); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->BindVrpnChannel(Z_Param_VrpnDeviceId,Z_Param_VrpnChannel,Z_Param_Target); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBindVrpnChannels) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_VrpnDeviceId); \
		P_GET_TARRAY_REF(FDisplayClusterInputBinding,Z_Param_Out_VrpnDeviceBinds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->BindVrpnChannels(Z_Param_VrpnDeviceId,Z_Param_Out_VrpnDeviceBinds); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execBindVrpnTracker) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_VrpnDeviceId); \
		P_GET_PROPERTY(UIntProperty,Z_Param_VrpnChannel); \
		P_GET_ENUM(EControllerHand,Z_Param_Target); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->BindVrpnTracker(Z_Param_VrpnDeviceId,Z_Param_VrpnChannel,EControllerHand(Z_Param_Target)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVrpnKeyboardReflectionMode) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_VrpnDeviceId); \
		P_GET_ENUM(EDisplayClusterInputKeyboardReflectMode,Z_Param_ReflectMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetVrpnKeyboardReflectionMode(Z_Param_VrpnDeviceId,EDisplayClusterInputKeyboardReflectMode(Z_Param_ReflectMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBindVrpnKeyboard) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_VrpnDeviceId); \
		P_GET_STRUCT(FKey,Z_Param_VrpnKeyboardButtonName); \
		P_GET_STRUCT(FKey,Z_Param_Target); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->BindVrpnKeyboard(Z_Param_VrpnDeviceId,Z_Param_VrpnKeyboardButtonName,Z_Param_Target); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBindVrpnChannel) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_VrpnDeviceId); \
		P_GET_PROPERTY(UIntProperty,Z_Param_VrpnChannel); \
		P_GET_STRUCT(FKey,Z_Param_Target); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->BindVrpnChannel(Z_Param_VrpnDeviceId,Z_Param_VrpnChannel,Z_Param_Target); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBindVrpnChannels) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_VrpnDeviceId); \
		P_GET_TARRAY_REF(FDisplayClusterInputBinding,Z_Param_Out_VrpnDeviceBinds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->BindVrpnChannels(Z_Param_VrpnDeviceId,Z_Param_Out_VrpnDeviceBinds); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterInputBlueprintAPI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterInputBlueprintAPI) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterInputBlueprintAPI); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterInputBlueprintAPI); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterInputBlueprintAPI(UDisplayClusterInputBlueprintAPI&&); \
	NO_API UDisplayClusterInputBlueprintAPI(const UDisplayClusterInputBlueprintAPI&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterInputBlueprintAPI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterInputBlueprintAPI(UDisplayClusterInputBlueprintAPI&&); \
	NO_API UDisplayClusterInputBlueprintAPI(const UDisplayClusterInputBlueprintAPI&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterInputBlueprintAPI); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterInputBlueprintAPI); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterInputBlueprintAPI)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUDisplayClusterInputBlueprintAPI(); \
	friend struct Z_Construct_UClass_UDisplayClusterInputBlueprintAPI_Statics; \
public: \
	DECLARE_CLASS(UDisplayClusterInputBlueprintAPI, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/DisplayClusterInput"), NO_API) \
	DECLARE_SERIALIZER(UDisplayClusterInputBlueprintAPI)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IDisplayClusterInputBlueprintAPI() {} \
public: \
	typedef UDisplayClusterInputBlueprintAPI UClassType; \
	typedef IDisplayClusterInputBlueprintAPI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_INCLASS_IINTERFACE \
protected: \
	virtual ~IDisplayClusterInputBlueprintAPI() {} \
public: \
	typedef UDisplayClusterInputBlueprintAPI UClassType; \
	typedef IDisplayClusterInputBlueprintAPI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_12_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_24_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h_15_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DISPLAYCLUSTERINPUT_API UClass* StaticClass<class UDisplayClusterInputBlueprintAPI>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_DisplayClusterInput_Public_Blueprints_IDisplayClusterInputBlueprintAPI_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
