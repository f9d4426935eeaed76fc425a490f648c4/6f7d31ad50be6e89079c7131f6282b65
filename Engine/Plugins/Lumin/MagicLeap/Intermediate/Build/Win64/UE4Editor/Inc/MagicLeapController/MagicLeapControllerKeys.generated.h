// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MAGICLEAPCONTROLLER_MagicLeapControllerKeys_generated_h
#error "MagicLeapControllerKeys.generated.h already included, missing '#pragma once' in MagicLeapControllerKeys.h"
#endif
#define MAGICLEAPCONTROLLER_MagicLeapControllerKeys_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerKeys_h


#define FOREACH_ENUM_EMLCONTROLLERTRACKINGMODE(op) \
	op(EMLControllerTrackingMode::InputService) \
	op(EMLControllerTrackingMode::CoordinateFrameUID) 

enum class EMLControllerTrackingMode : uint8;
template<> MAGICLEAPCONTROLLER_API UEnum* StaticEnum<EMLControllerTrackingMode>();

#define FOREACH_ENUM_EMLCONTROLLERHAPTICINTENSITY(op) \
	op(EMLControllerHapticIntensity::Low) \
	op(EMLControllerHapticIntensity::Medium) \
	op(EMLControllerHapticIntensity::High) 

enum class EMLControllerHapticIntensity : uint8;
template<> MAGICLEAPCONTROLLER_API UEnum* StaticEnum<EMLControllerHapticIntensity>();

#define FOREACH_ENUM_EMLCONTROLLERHAPTICPATTERN(op) \
	op(EMLControllerHapticPattern::None) \
	op(EMLControllerHapticPattern::Click) \
	op(EMLControllerHapticPattern::Bump) \
	op(EMLControllerHapticPattern::DoubleClick) \
	op(EMLControllerHapticPattern::Buzz) \
	op(EMLControllerHapticPattern::Tick) \
	op(EMLControllerHapticPattern::ForceDown) \
	op(EMLControllerHapticPattern::ForceUp) \
	op(EMLControllerHapticPattern::ForceDwell) \
	op(EMLControllerHapticPattern::SecondForceDown) 

enum class EMLControllerHapticPattern : uint8;
template<> MAGICLEAPCONTROLLER_API UEnum* StaticEnum<EMLControllerHapticPattern>();

#define FOREACH_ENUM_EMLCONTROLLERLEDSPEED(op) \
	op(EMLControllerLEDSpeed::Slow) \
	op(EMLControllerLEDSpeed::Medium) \
	op(EMLControllerLEDSpeed::Fast) 

enum class EMLControllerLEDSpeed : uint8;
template<> MAGICLEAPCONTROLLER_API UEnum* StaticEnum<EMLControllerLEDSpeed>();

#define FOREACH_ENUM_EMLCONTROLLERLEDCOLOR(op) \
	op(EMLControllerLEDColor::BrightMissionRed) \
	op(EMLControllerLEDColor::PastelMissionRed) \
	op(EMLControllerLEDColor::BrightFloridaOrange) \
	op(EMLControllerLEDColor::PastelFloridaOrange) \
	op(EMLControllerLEDColor::BrightLunaYellow) \
	op(EMLControllerLEDColor::PastelLunaYellow) \
	op(EMLControllerLEDColor::BrightNebulaPink) \
	op(EMLControllerLEDColor::PastelNebulaPink) \
	op(EMLControllerLEDColor::BrightCosmicPurple) \
	op(EMLControllerLEDColor::PastelCosmicPurple) \
	op(EMLControllerLEDColor::BrightMysticBlue) \
	op(EMLControllerLEDColor::PastelMysticBlue) \
	op(EMLControllerLEDColor::BrightCelestialBlue) \
	op(EMLControllerLEDColor::PastelCelestialBlue) \
	op(EMLControllerLEDColor::BrightShaggleGreen) \
	op(EMLControllerLEDColor::PastelShaggleGreen) 

enum class EMLControllerLEDColor : uint8;
template<> MAGICLEAPCONTROLLER_API UEnum* StaticEnum<EMLControllerLEDColor>();

#define FOREACH_ENUM_EMLCONTROLLERLEDEFFECT(op) \
	op(EMLControllerLEDEffect::RotateCW) \
	op(EMLControllerLEDEffect::RotateCCW) \
	op(EMLControllerLEDEffect::Pulse) \
	op(EMLControllerLEDEffect::PaintCW) \
	op(EMLControllerLEDEffect::PaintCCW) \
	op(EMLControllerLEDEffect::Blink) 

enum class EMLControllerLEDEffect : uint8;
template<> MAGICLEAPCONTROLLER_API UEnum* StaticEnum<EMLControllerLEDEffect>();

#define FOREACH_ENUM_EMLCONTROLLERLEDPATTERN(op) \
	op(EMLControllerLEDPattern::None) \
	op(EMLControllerLEDPattern::Clock01) \
	op(EMLControllerLEDPattern::Clock02) \
	op(EMLControllerLEDPattern::Clock03) \
	op(EMLControllerLEDPattern::Clock04) \
	op(EMLControllerLEDPattern::Clock05) \
	op(EMLControllerLEDPattern::Clock06) \
	op(EMLControllerLEDPattern::Clock07) \
	op(EMLControllerLEDPattern::Clock08) \
	op(EMLControllerLEDPattern::Clock09) \
	op(EMLControllerLEDPattern::Clock10) \
	op(EMLControllerLEDPattern::Clock11) \
	op(EMLControllerLEDPattern::Clock12) \
	op(EMLControllerLEDPattern::Clock01_07) \
	op(EMLControllerLEDPattern::Clock02_08) \
	op(EMLControllerLEDPattern::Clock03_09) \
	op(EMLControllerLEDPattern::Clock04_10) \
	op(EMLControllerLEDPattern::Clock05_11) \
	op(EMLControllerLEDPattern::Clock06_12) 

enum class EMLControllerLEDPattern : uint8;
template<> MAGICLEAPCONTROLLER_API UEnum* StaticEnum<EMLControllerLEDPattern>();

#define FOREACH_ENUM_EMLCONTROLLERTYPE(op) \
	op(EMLControllerType::None) \
	op(EMLControllerType::Device) \
	op(EMLControllerType::MobileApp) 

enum class EMLControllerType : uint8;
template<> MAGICLEAPCONTROLLER_API UEnum* StaticEnum<EMLControllerType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
