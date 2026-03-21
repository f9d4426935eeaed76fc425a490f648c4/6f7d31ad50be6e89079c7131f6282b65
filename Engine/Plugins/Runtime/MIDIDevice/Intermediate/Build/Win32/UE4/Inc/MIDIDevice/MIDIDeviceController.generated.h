// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UMIDIDeviceController;
enum class EMIDIEventType : uint8;
#ifdef MIDIDEVICE_MIDIDeviceController_generated_h
#error "MIDIDeviceController.generated.h already included, missing '#pragma once' in MIDIDeviceController.h"
#endif
#define MIDIDEVICE_MIDIDeviceController_generated_h

#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_43_DELEGATE \
struct _Script_MIDIDevice_eventOnMIDIEvent_Parms \
{ \
	UMIDIDeviceController* MIDIDeviceController; \
	int32 Timestamp; \
	EMIDIEventType EventType; \
	int32 Channel; \
	int32 ControlID; \
	int32 Velocity; \
	int32 RawEventType; \
}; \
static inline void FOnMIDIEvent_DelegateWrapper(const FMulticastScriptDelegate& OnMIDIEvent, UMIDIDeviceController* MIDIDeviceController, int32 Timestamp, EMIDIEventType EventType, int32 Channel, int32 ControlID, int32 Velocity, int32 RawEventType) \
{ \
	_Script_MIDIDevice_eventOnMIDIEvent_Parms Parms; \
	Parms.MIDIDeviceController=MIDIDeviceController; \
	Parms.Timestamp=Timestamp; \
	Parms.EventType=EventType; \
	Parms.Channel=Channel; \
	Parms.ControlID=ControlID; \
	Parms.Velocity=Velocity; \
	Parms.RawEventType=RawEventType; \
	OnMIDIEvent.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_RPC_WRAPPERS
#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMIDIDeviceController(); \
	friend struct Z_Construct_UClass_UMIDIDeviceController_Statics; \
public: \
	DECLARE_CLASS(UMIDIDeviceController, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MIDIDevice"), NO_API) \
	DECLARE_SERIALIZER(UMIDIDeviceController)


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_INCLASS \
private: \
	static void StaticRegisterNativesUMIDIDeviceController(); \
	friend struct Z_Construct_UClass_UMIDIDeviceController_Statics; \
public: \
	DECLARE_CLASS(UMIDIDeviceController, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MIDIDevice"), NO_API) \
	DECLARE_SERIALIZER(UMIDIDeviceController)


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMIDIDeviceController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMIDIDeviceController) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMIDIDeviceController); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMIDIDeviceController); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMIDIDeviceController(UMIDIDeviceController&&); \
	NO_API UMIDIDeviceController(const UMIDIDeviceController&); \
public:


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMIDIDeviceController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMIDIDeviceController(UMIDIDeviceController&&); \
	NO_API UMIDIDeviceController(const UMIDIDeviceController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMIDIDeviceController); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMIDIDeviceController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMIDIDeviceController)


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__DeviceID() { return STRUCT_OFFSET(UMIDIDeviceController, DeviceID); } \
	FORCEINLINE static uint32 __PPO__DeviceName() { return STRUCT_OFFSET(UMIDIDeviceController, DeviceName); }


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_46_PROLOG
#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_RPC_WRAPPERS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_INCLASS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h_49_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MIDIDEVICE_API UClass* StaticClass<class UMIDIDeviceController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceController_h


#define FOREACH_ENUM_EMIDIEVENTTYPE(op) \
	op(EMIDIEventType::Unknown) \
	op(EMIDIEventType::NoteOff) \
	op(EMIDIEventType::NoteOn) \
	op(EMIDIEventType::NoteAfterTouch) \
	op(EMIDIEventType::ControlChange) \
	op(EMIDIEventType::ProgramChange) \
	op(EMIDIEventType::ChannelAfterTouch) \
	op(EMIDIEventType::PitchBend) 

enum class EMIDIEventType : uint8;
template<> MIDIDEVICE_API UEnum* StaticEnum<EMIDIEventType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
