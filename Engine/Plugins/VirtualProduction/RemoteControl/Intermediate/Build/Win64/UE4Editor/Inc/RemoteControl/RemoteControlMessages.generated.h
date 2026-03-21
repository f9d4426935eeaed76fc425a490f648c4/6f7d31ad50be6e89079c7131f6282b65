// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef REMOTECONTROL_RemoteControlMessages_generated_h
#error "RemoteControlMessages.generated.h already included, missing '#pragma once' in RemoteControlMessages.h"
#endif
#define REMOTECONTROL_RemoteControlMessages_generated_h

#define Engine_Plugins_VirtualProduction_RemoteControl_Source_RemoteControl_Public_RemoteControlMessages_h_18_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRemoteControlObjectEventHookRequest_Statics; \
	REMOTECONTROL_API static class UScriptStruct* StaticStruct();


template<> REMOTECONTROL_API UScriptStruct* StaticStruct<struct FRemoteControlObjectEventHookRequest>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_VirtualProduction_RemoteControl_Source_RemoteControl_Public_RemoteControlMessages_h


#define FOREACH_ENUM_EREMOTECONTROLEVENT(op) \
	op(ERemoteControlEvent::PreObjectPropertyChanged) \
	op(ERemoteControlEvent::ObjectPropertyChanged) \
	op(ERemoteControlEvent::EventCount) 

enum class ERemoteControlEvent : uint8;
template<> REMOTECONTROL_API UEnum* StaticEnum<ERemoteControlEvent>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
