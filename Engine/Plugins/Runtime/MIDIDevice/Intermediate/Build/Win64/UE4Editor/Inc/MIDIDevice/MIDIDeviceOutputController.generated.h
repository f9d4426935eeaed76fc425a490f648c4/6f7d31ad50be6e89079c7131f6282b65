// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EMIDIEventType : uint8;
#ifdef MIDIDEVICE_MIDIDeviceOutputController_generated_h
#error "MIDIDeviceOutputController.generated.h already included, missing '#pragma once' in MIDIDeviceOutputController.h"
#endif
#define MIDIDEVICE_MIDIDeviceOutputController_generated_h

#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSendMIDIChannelAftertouch) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Amount); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDIChannelAftertouch(Z_Param_Channel,Z_Param_Amount); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDIProgramChange) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ProgramNumber); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDIProgramChange(Z_Param_Channel,Z_Param_ProgramNumber); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDIControlChange) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Type); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDIControlChange(Z_Param_Channel,Z_Param_Type,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDINoteAftertouch) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Note); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Amount); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDINoteAftertouch(Z_Param_Channel,Z_Param_Note,Z_Param_Amount); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDIPitchBend) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Pitch); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDIPitchBend(Z_Param_Channel,Z_Param_Pitch); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDINoteOff) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Note); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Velocity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDINoteOff(Z_Param_Channel,Z_Param_Note,Z_Param_Velocity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDINoteOn) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Note); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Velocity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDINoteOn(Z_Param_Channel,Z_Param_Note,Z_Param_Velocity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDIEvent) \
	{ \
		P_GET_ENUM(EMIDIEventType,Z_Param_EventType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_data1); \
		P_GET_PROPERTY(UIntProperty,Z_Param_data2); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDIEvent(EMIDIEventType(Z_Param_EventType),Z_Param_Channel,Z_Param_data1,Z_Param_data2); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSendMIDIChannelAftertouch) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Amount); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDIChannelAftertouch(Z_Param_Channel,Z_Param_Amount); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDIProgramChange) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ProgramNumber); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDIProgramChange(Z_Param_Channel,Z_Param_ProgramNumber); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDIControlChange) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Type); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDIControlChange(Z_Param_Channel,Z_Param_Type,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDINoteAftertouch) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Note); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Amount); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDINoteAftertouch(Z_Param_Channel,Z_Param_Note,Z_Param_Amount); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDIPitchBend) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Pitch); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDIPitchBend(Z_Param_Channel,Z_Param_Pitch); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDINoteOff) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Note); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Velocity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDINoteOff(Z_Param_Channel,Z_Param_Note,Z_Param_Velocity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDINoteOn) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Note); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Velocity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDINoteOn(Z_Param_Channel,Z_Param_Note,Z_Param_Velocity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendMIDIEvent) \
	{ \
		P_GET_ENUM(EMIDIEventType,Z_Param_EventType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Channel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_data1); \
		P_GET_PROPERTY(UIntProperty,Z_Param_data2); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendMIDIEvent(EMIDIEventType(Z_Param_EventType),Z_Param_Channel,Z_Param_data1,Z_Param_data2); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMIDIDeviceOutputController(); \
	friend struct Z_Construct_UClass_UMIDIDeviceOutputController_Statics; \
public: \
	DECLARE_CLASS(UMIDIDeviceOutputController, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MIDIDevice"), NO_API) \
	DECLARE_SERIALIZER(UMIDIDeviceOutputController)


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_INCLASS \
private: \
	static void StaticRegisterNativesUMIDIDeviceOutputController(); \
	friend struct Z_Construct_UClass_UMIDIDeviceOutputController_Statics; \
public: \
	DECLARE_CLASS(UMIDIDeviceOutputController, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MIDIDevice"), NO_API) \
	DECLARE_SERIALIZER(UMIDIDeviceOutputController)


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMIDIDeviceOutputController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMIDIDeviceOutputController) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMIDIDeviceOutputController); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMIDIDeviceOutputController); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMIDIDeviceOutputController(UMIDIDeviceOutputController&&); \
	NO_API UMIDIDeviceOutputController(const UMIDIDeviceOutputController&); \
public:


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMIDIDeviceOutputController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMIDIDeviceOutputController(UMIDIDeviceOutputController&&); \
	NO_API UMIDIDeviceOutputController(const UMIDIDeviceOutputController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMIDIDeviceOutputController); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMIDIDeviceOutputController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMIDIDeviceOutputController)


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__DeviceID() { return STRUCT_OFFSET(UMIDIDeviceOutputController, DeviceID); } \
	FORCEINLINE static uint32 __PPO__DeviceName() { return STRUCT_OFFSET(UMIDIDeviceOutputController, DeviceName); }


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_12_PROLOG
#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_RPC_WRAPPERS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_INCLASS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MIDIDEVICE_API UClass* StaticClass<class UMIDIDeviceOutputController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceOutputController_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
