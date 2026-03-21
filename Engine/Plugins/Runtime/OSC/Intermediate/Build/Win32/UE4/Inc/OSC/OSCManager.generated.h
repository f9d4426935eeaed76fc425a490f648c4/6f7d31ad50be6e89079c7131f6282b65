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
class UOSCClient;
class UOSCServer;
#ifdef OSC_OSCManager_generated_h
#error "OSCManager.generated.h already included, missing '#pragma once' in OSCManager.h"
#endif
#define OSC_OSCManager_generated_h

#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetOSCAddressMethod) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_GET_PROPERTY(UStrProperty,Z_Param_Method); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCAddress*)Z_Param__Result=UOSCManager::SetOSCAddressMethod(Z_Param_Out_Address,Z_Param_Method); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCAddressMethod) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UOSCManager::GetOSCAddressMethod(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCAddressFullPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UOSCManager::GetOSCAddressFullPath(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCAddressContainerPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UOSCManager::GetOSCAddressContainerPath(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCAddressContainers) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FString>*)Z_Param__Result=UOSCManager::GetOSCAddressContainers(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCAddressContainer) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UOSCManager::GetOSCAddressContainer(Z_Param_Out_Address,Z_Param_Index); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOSCMessageAddress) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::SetOSCMessageAddress(Z_Param_Out_Message,Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCMessageAddress) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCAddress*)Z_Param__Result=UOSCManager::GetOSCMessageAddress(Z_Param_Out_Message); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOSCAddressPopContainer) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UOSCManager::OSCAddressPopContainer(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOSCAddressPushContainer) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_GET_PROPERTY(UStrProperty,Z_Param_Container); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCAddress*)Z_Param__Result=UOSCManager::OSCAddressPushContainer(Z_Param_Out_Address,Z_Param_Container); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execConvertStringToOSCAddress) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_String); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCAddress*)Z_Param__Result=UOSCManager::ConvertStringToOSCAddress(Z_Param_String); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOSCAddressIsValidPattern) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UOSCManager::OSCAddressIsValidPattern(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOSCAddressIsValidPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UOSCManager::OSCAddressIsValidPath(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBlob) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_TARRAY_REF(uint8,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetBlob(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllBools) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(bool,Z_Param_Out_Values); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetAllBools(Z_Param_Out_Message,Z_Param_Out_Values); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBool) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_UBOOL_REF(Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetBool(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllStrings) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(FString,Z_Param_Out_Values); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetAllStrings(Z_Param_Out_Message,Z_Param_Out_Values); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetString) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetString(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllInt64s) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(int64,Z_Param_Out_Values); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetAllInt64s(Z_Param_Out_Message,Z_Param_Out_Values); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetInt64) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_PROPERTY_REF(UInt64Property,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetInt64(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllInt32s) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(int32,Z_Param_Out_Values); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetAllInt32s(Z_Param_Out_Message,Z_Param_Out_Values); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetInt32) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetInt32(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllFloats) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(float,Z_Param_Out_Values); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetAllFloats(Z_Param_Out_Message,Z_Param_Out_Values); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFloat) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetFloat(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddBool) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_UBOOL(Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddBool(Z_Param_Out_Message,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddBlob) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(uint8,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddBlob(Z_Param_Out_Message,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddString) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UStrProperty,Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddString(Z_Param_Out_Message,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddInt64) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UInt64Property,Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddInt64(Z_Param_Out_Message,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddInt32) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddInt32(Z_Param_Out_Message,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddFloat) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddFloat(Z_Param_Out_Message,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearBundle) \
	{ \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_Bundle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCBundle*)Z_Param__Result=UOSCManager::ClearBundle(Z_Param_Out_Bundle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearMessage) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::ClearMessage(Z_Param_Out_Message); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMessagesFromBundle) \
	{ \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_Bundle); \
		P_GET_TARRAY_REF(FOSCMessage,Z_Param_Out_Messages); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetMessagesFromBundle(Z_Param_Out_Bundle,Z_Param_Out_Messages); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddBundleToBundle) \
	{ \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_InBundle); \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_OutBundle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCBundle*)Z_Param__Result=UOSCManager::AddBundleToBundle(Z_Param_Out_InBundle,Z_Param_Out_OutBundle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddMessageToBundle) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_Bundle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCBundle*)Z_Param__Result=UOSCManager::AddMessageToBundle(Z_Param_Out_Message,Z_Param_Out_Bundle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreateOSCClient) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_SendIPAddress); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Port); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UOSCClient**)Z_Param__Result=UOSCManager::CreateOSCClient(Z_Param_SendIPAddress,Z_Param_Port); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreateOSCServer) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ReceiveIPAddress); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Port); \
		P_GET_UBOOL(Z_Param_bMulticastLoopback); \
		P_GET_UBOOL(Z_Param_bStartListening); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UOSCServer**)Z_Param__Result=UOSCManager::CreateOSCServer(Z_Param_ReceiveIPAddress,Z_Param_Port,Z_Param_bMulticastLoopback,Z_Param_bStartListening); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetOSCAddressMethod) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_GET_PROPERTY(UStrProperty,Z_Param_Method); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCAddress*)Z_Param__Result=UOSCManager::SetOSCAddressMethod(Z_Param_Out_Address,Z_Param_Method); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCAddressMethod) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UOSCManager::GetOSCAddressMethod(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCAddressFullPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UOSCManager::GetOSCAddressFullPath(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCAddressContainerPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UOSCManager::GetOSCAddressContainerPath(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCAddressContainers) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FString>*)Z_Param__Result=UOSCManager::GetOSCAddressContainers(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCAddressContainer) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UOSCManager::GetOSCAddressContainer(Z_Param_Out_Address,Z_Param_Index); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetOSCMessageAddress) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::SetOSCMessageAddress(Z_Param_Out_Message,Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetOSCMessageAddress) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCAddress*)Z_Param__Result=UOSCManager::GetOSCMessageAddress(Z_Param_Out_Message); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOSCAddressPopContainer) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UOSCManager::OSCAddressPopContainer(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOSCAddressPushContainer) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_GET_PROPERTY(UStrProperty,Z_Param_Container); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCAddress*)Z_Param__Result=UOSCManager::OSCAddressPushContainer(Z_Param_Out_Address,Z_Param_Container); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execConvertStringToOSCAddress) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_String); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCAddress*)Z_Param__Result=UOSCManager::ConvertStringToOSCAddress(Z_Param_String); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOSCAddressIsValidPattern) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UOSCManager::OSCAddressIsValidPattern(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOSCAddressIsValidPath) \
	{ \
		P_GET_STRUCT_REF(FOSCAddress,Z_Param_Out_Address); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UOSCManager::OSCAddressIsValidPath(Z_Param_Out_Address); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBlob) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_TARRAY_REF(uint8,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetBlob(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllBools) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(bool,Z_Param_Out_Values); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetAllBools(Z_Param_Out_Message,Z_Param_Out_Values); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBool) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_UBOOL_REF(Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetBool(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllStrings) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(FString,Z_Param_Out_Values); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetAllStrings(Z_Param_Out_Message,Z_Param_Out_Values); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetString) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetString(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllInt64s) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(int64,Z_Param_Out_Values); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetAllInt64s(Z_Param_Out_Message,Z_Param_Out_Values); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetInt64) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_PROPERTY_REF(UInt64Property,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetInt64(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllInt32s) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(int32,Z_Param_Out_Values); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetAllInt32s(Z_Param_Out_Message,Z_Param_Out_Values); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetInt32) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetInt32(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllFloats) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(float,Z_Param_Out_Values); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetAllFloats(Z_Param_Out_Message,Z_Param_Out_Values); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFloat) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Index); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetFloat(Z_Param_Out_Message,Z_Param_Index,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddBool) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_UBOOL(Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddBool(Z_Param_Out_Message,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddBlob) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_TARRAY_REF(uint8,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddBlob(Z_Param_Out_Message,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddString) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UStrProperty,Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddString(Z_Param_Out_Message,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddInt64) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UInt64Property,Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddInt64(Z_Param_Out_Message,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddInt32) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddInt32(Z_Param_Out_Message,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddFloat) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::AddFloat(Z_Param_Out_Message,Z_Param_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearBundle) \
	{ \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_Bundle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCBundle*)Z_Param__Result=UOSCManager::ClearBundle(Z_Param_Out_Bundle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearMessage) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCMessage*)Z_Param__Result=UOSCManager::ClearMessage(Z_Param_Out_Message); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMessagesFromBundle) \
	{ \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_Bundle); \
		P_GET_TARRAY_REF(FOSCMessage,Z_Param_Out_Messages); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UOSCManager::GetMessagesFromBundle(Z_Param_Out_Bundle,Z_Param_Out_Messages); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddBundleToBundle) \
	{ \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_InBundle); \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_OutBundle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCBundle*)Z_Param__Result=UOSCManager::AddBundleToBundle(Z_Param_Out_InBundle,Z_Param_Out_OutBundle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddMessageToBundle) \
	{ \
		P_GET_STRUCT_REF(FOSCMessage,Z_Param_Out_Message); \
		P_GET_STRUCT_REF(FOSCBundle,Z_Param_Out_Bundle); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FOSCBundle*)Z_Param__Result=UOSCManager::AddMessageToBundle(Z_Param_Out_Message,Z_Param_Out_Bundle); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreateOSCClient) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_SendIPAddress); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Port); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UOSCClient**)Z_Param__Result=UOSCManager::CreateOSCClient(Z_Param_SendIPAddress,Z_Param_Port); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreateOSCServer) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ReceiveIPAddress); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Port); \
		P_GET_UBOOL(Z_Param_bMulticastLoopback); \
		P_GET_UBOOL(Z_Param_bStartListening); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UOSCServer**)Z_Param__Result=UOSCManager::CreateOSCServer(Z_Param_ReceiveIPAddress,Z_Param_Port,Z_Param_bMulticastLoopback,Z_Param_bStartListening); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOSCManager(); \
	friend struct Z_Construct_UClass_UOSCManager_Statics; \
public: \
	DECLARE_CLASS(UOSCManager, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OSC"), NO_API) \
	DECLARE_SERIALIZER(UOSCManager)


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_INCLASS \
private: \
	static void StaticRegisterNativesUOSCManager(); \
	friend struct Z_Construct_UClass_UOSCManager_Statics; \
public: \
	DECLARE_CLASS(UOSCManager, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/OSC"), NO_API) \
	DECLARE_SERIALIZER(UOSCManager)


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOSCManager(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOSCManager) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOSCManager); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOSCManager); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOSCManager(UOSCManager&&); \
	NO_API UOSCManager(const UOSCManager&); \
public:


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOSCManager(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOSCManager(UOSCManager&&); \
	NO_API UOSCManager(const UOSCManager&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOSCManager); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOSCManager); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOSCManager)


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_11_PROLOG
#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_RPC_WRAPPERS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_INCLASS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> OSC_API UClass* StaticClass<class UOSCManager>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_OSC_Source_OSC_Public_OSCManager_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
