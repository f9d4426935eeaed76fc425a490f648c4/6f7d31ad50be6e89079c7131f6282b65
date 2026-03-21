// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef INTERACTIVETOOLSFRAMEWORK_InputState_generated_h
#error "InputState.generated.h already included, missing '#pragma once' in InputState.h"
#endif
#define INTERACTIVETOOLSFRAMEWORK_InputState_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Runtime_Experimental_InteractiveToolsFramework_Public_InputState_h


#define FOREACH_ENUM_EINPUTDEVICES(op) \
	op(EInputDevices::None) \
	op(EInputDevices::Keyboard) \
	op(EInputDevices::Mouse) \
	op(EInputDevices::Gamepad) \
	op(EInputDevices::OculusTouch) \
	op(EInputDevices::HTCViveWands) \
	op(EInputDevices::AnySpatialDevice) \
	op(EInputDevices::TabletFingers) 

enum class EInputDevices;
template<> INTERACTIVETOOLSFRAMEWORK_API UEnum* StaticEnum<EInputDevices>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
