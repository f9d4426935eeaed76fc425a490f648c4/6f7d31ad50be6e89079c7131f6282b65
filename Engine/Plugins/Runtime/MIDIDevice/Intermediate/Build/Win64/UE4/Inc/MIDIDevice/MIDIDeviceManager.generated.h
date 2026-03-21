// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UMIDIDeviceOutputController;
class UMIDIDeviceInputController;
class UMIDIDeviceController;
struct FMIDIDeviceInfo;
struct FFoundMIDIDevice;
#ifdef MIDIDEVICE_MIDIDeviceManager_generated_h
#error "MIDIDeviceManager.generated.h already included, missing '#pragma once' in MIDIDeviceManager.h"
#endif
#define MIDIDEVICE_MIDIDeviceManager_generated_h

#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_51_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMIDIDeviceInfo_Statics; \
	static class UScriptStruct* StaticStruct();


template<> MIDIDEVICE_API UScriptStruct* StaticStruct<struct FMIDIDeviceInfo>();

#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_16_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FFoundMIDIDevice_Statics; \
	static class UScriptStruct* StaticStruct();


template<> MIDIDEVICE_API UScriptStruct* StaticStruct<struct FFoundMIDIDevice>();

#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execCreateMIDIDeviceOutputController) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_DeviceID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMIDIDeviceOutputController**)Z_Param__Result=UMIDIDeviceManager::CreateMIDIDeviceOutputController(Z_Param_DeviceID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreateMIDIDeviceInputController) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_DeviceID); \
		P_GET_PROPERTY(UIntProperty,Z_Param_MIDIBufferSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMIDIDeviceInputController**)Z_Param__Result=UMIDIDeviceManager::CreateMIDIDeviceInputController(Z_Param_DeviceID,Z_Param_MIDIBufferSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreateMIDIDeviceController) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_DeviceID); \
		P_GET_PROPERTY(UIntProperty,Z_Param_MIDIBufferSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMIDIDeviceController**)Z_Param__Result=UMIDIDeviceManager::CreateMIDIDeviceController(Z_Param_DeviceID,Z_Param_MIDIBufferSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDefaultIMIDIOutputDeviceID) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_DeviceID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::GetDefaultIMIDIOutputDeviceID(Z_Param_Out_DeviceID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMIDIOutputDeviceIDByName) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceName); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_DeviceID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::GetMIDIOutputDeviceIDByName(Z_Param_DeviceName,Z_Param_Out_DeviceID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDefaultIMIDIInputDeviceID) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_DeviceID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::GetDefaultIMIDIInputDeviceID(Z_Param_Out_DeviceID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMIDIInputDeviceIDByName) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceName); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_DeviceID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::GetMIDIInputDeviceIDByName(Z_Param_DeviceName,Z_Param_Out_DeviceID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindAllMIDIDeviceInfo) \
	{ \
		P_GET_TARRAY_REF(FMIDIDeviceInfo,Z_Param_Out_OutMIDIInputDevices); \
		P_GET_TARRAY_REF(FMIDIDeviceInfo,Z_Param_Out_OutMIDIOutputDevices); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::FindAllMIDIDeviceInfo(Z_Param_Out_OutMIDIInputDevices,Z_Param_Out_OutMIDIOutputDevices); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindMIDIDevices) \
	{ \
		P_GET_TARRAY_REF(FFoundMIDIDevice,Z_Param_Out_OutMIDIDevices); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::FindMIDIDevices(Z_Param_Out_OutMIDIDevices); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execCreateMIDIDeviceOutputController) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_DeviceID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMIDIDeviceOutputController**)Z_Param__Result=UMIDIDeviceManager::CreateMIDIDeviceOutputController(Z_Param_DeviceID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreateMIDIDeviceInputController) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_DeviceID); \
		P_GET_PROPERTY(UIntProperty,Z_Param_MIDIBufferSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMIDIDeviceInputController**)Z_Param__Result=UMIDIDeviceManager::CreateMIDIDeviceInputController(Z_Param_DeviceID,Z_Param_MIDIBufferSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreateMIDIDeviceController) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_DeviceID); \
		P_GET_PROPERTY(UIntProperty,Z_Param_MIDIBufferSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMIDIDeviceController**)Z_Param__Result=UMIDIDeviceManager::CreateMIDIDeviceController(Z_Param_DeviceID,Z_Param_MIDIBufferSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDefaultIMIDIOutputDeviceID) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_DeviceID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::GetDefaultIMIDIOutputDeviceID(Z_Param_Out_DeviceID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMIDIOutputDeviceIDByName) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceName); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_DeviceID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::GetMIDIOutputDeviceIDByName(Z_Param_DeviceName,Z_Param_Out_DeviceID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDefaultIMIDIInputDeviceID) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_DeviceID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::GetDefaultIMIDIInputDeviceID(Z_Param_Out_DeviceID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMIDIInputDeviceIDByName) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceName); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_DeviceID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::GetMIDIInputDeviceIDByName(Z_Param_DeviceName,Z_Param_Out_DeviceID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindAllMIDIDeviceInfo) \
	{ \
		P_GET_TARRAY_REF(FMIDIDeviceInfo,Z_Param_Out_OutMIDIInputDevices); \
		P_GET_TARRAY_REF(FMIDIDeviceInfo,Z_Param_Out_OutMIDIOutputDevices); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::FindAllMIDIDeviceInfo(Z_Param_Out_OutMIDIInputDevices,Z_Param_Out_OutMIDIOutputDevices); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindMIDIDevices) \
	{ \
		P_GET_TARRAY_REF(FFoundMIDIDevice,Z_Param_Out_OutMIDIDevices); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMIDIDeviceManager::FindMIDIDevices(Z_Param_Out_OutMIDIDevices); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMIDIDeviceManager(); \
	friend struct Z_Construct_UClass_UMIDIDeviceManager_Statics; \
public: \
	DECLARE_CLASS(UMIDIDeviceManager, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MIDIDevice"), NO_API) \
	DECLARE_SERIALIZER(UMIDIDeviceManager)


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_INCLASS \
private: \
	static void StaticRegisterNativesUMIDIDeviceManager(); \
	friend struct Z_Construct_UClass_UMIDIDeviceManager_Statics; \
public: \
	DECLARE_CLASS(UMIDIDeviceManager, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MIDIDevice"), NO_API) \
	DECLARE_SERIALIZER(UMIDIDeviceManager)


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMIDIDeviceManager(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMIDIDeviceManager) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMIDIDeviceManager); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMIDIDeviceManager); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMIDIDeviceManager(UMIDIDeviceManager&&); \
	NO_API UMIDIDeviceManager(const UMIDIDeviceManager&); \
public:


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMIDIDeviceManager(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMIDIDeviceManager(UMIDIDeviceManager&&); \
	NO_API UMIDIDeviceManager(const UMIDIDeviceManager&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMIDIDeviceManager); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMIDIDeviceManager); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMIDIDeviceManager)


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_70_PROLOG
#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_RPC_WRAPPERS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_INCLASS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h_73_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MIDIDEVICE_API UClass* StaticClass<class UMIDIDeviceManager>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_MIDIDevice_Source_MIDIDevice_Public_MIDIDeviceManager_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
