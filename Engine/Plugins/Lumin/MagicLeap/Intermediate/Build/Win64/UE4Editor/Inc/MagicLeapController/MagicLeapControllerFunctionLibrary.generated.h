// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EControllerHand : uint8;
enum class EMLControllerHapticPattern : uint8;
enum class EMLControllerHapticIntensity : uint8;
enum class EMLControllerLEDEffect : uint8;
enum class EMLControllerLEDSpeed : uint8;
enum class EMLControllerLEDPattern : uint8;
enum class EMLControllerLEDColor : uint8;
enum class EMLControllerType : uint8;
enum class EMLControllerTrackingMode : uint8;
#ifdef MAGICLEAPCONTROLLER_MagicLeapControllerFunctionLibrary_generated_h
#error "MagicLeapControllerFunctionLibrary.generated.h already included, missing '#pragma once' in MagicLeapControllerFunctionLibrary.h"
#endif
#define MAGICLEAPCONTROLLER_MagicLeapControllerFunctionLibrary_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execPlayControllerHapticFeedback) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_GET_ENUM(EMLControllerHapticPattern,Z_Param_HapticPattern); \
		P_GET_ENUM(EMLControllerHapticIntensity,Z_Param_Intensity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayControllerHapticFeedback(EControllerHand(Z_Param_Hand),EMLControllerHapticPattern(Z_Param_HapticPattern),EMLControllerHapticIntensity(Z_Param_Intensity)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayControllerLEDEffect) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_GET_ENUM(EMLControllerLEDEffect,Z_Param_LEDEffect); \
		P_GET_ENUM(EMLControllerLEDSpeed,Z_Param_LEDSpeed); \
		P_GET_ENUM(EMLControllerLEDPattern,Z_Param_LEDPattern); \
		P_GET_ENUM(EMLControllerLEDColor,Z_Param_LEDColor); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DurationInSec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayControllerLEDEffect(EControllerHand(Z_Param_Hand),EMLControllerLEDEffect(Z_Param_LEDEffect),EMLControllerLEDSpeed(Z_Param_LEDSpeed),EMLControllerLEDPattern(Z_Param_LEDPattern),EMLControllerLEDColor(Z_Param_LEDColor),Z_Param_DurationInSec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayControllerLED) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_GET_ENUM(EMLControllerLEDPattern,Z_Param_LEDPattern); \
		P_GET_ENUM(EMLControllerLEDColor,Z_Param_LEDColor); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DurationInSec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayControllerLED(EControllerHand(Z_Param_Hand),EMLControllerLEDPattern(Z_Param_LEDPattern),EMLControllerLEDColor(Z_Param_LEDColor),Z_Param_DurationInSec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execInvertControllerMapping) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapControllerFunctionLibrary::InvertControllerMapping(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMLControllerType) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EMLControllerType*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetMLControllerType(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetControllerMapping) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_ControllerIndex); \
		P_GET_ENUM_REF(EControllerHand,Z_Param_Out_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetControllerMapping(Z_Param_ControllerIndex,(EControllerHand&)(Z_Param_Out_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execMaxSupportedMagicLeapControllers) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::MaxSupportedMagicLeapControllers(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetControllerType) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EMLControllerType*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetControllerType(Z_Param_MotionSource); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMotionSourceForHand) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::SetMotionSourceForHand(EControllerHand(Z_Param_Hand),Z_Param_MotionSource); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetHandForMotionSource) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EControllerHand*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetHandForMotionSource(Z_Param_MotionSource); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMotionSourceForHand) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetMotionSourceForHand(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetControllerTrackingMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EMLControllerTrackingMode*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetControllerTrackingMode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetControllerTrackingMode) \
	{ \
		P_GET_ENUM(EMLControllerTrackingMode,Z_Param_TrackingMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::SetControllerTrackingMode(EMLControllerTrackingMode(Z_Param_TrackingMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayHapticPattern) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_GET_ENUM(EMLControllerHapticPattern,Z_Param_HapticPattern); \
		P_GET_ENUM(EMLControllerHapticIntensity,Z_Param_Intensity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayHapticPattern(Z_Param_MotionSource,EMLControllerHapticPattern(Z_Param_HapticPattern),EMLControllerHapticIntensity(Z_Param_Intensity)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayLEDEffect) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_GET_ENUM(EMLControllerLEDEffect,Z_Param_LEDEffect); \
		P_GET_ENUM(EMLControllerLEDSpeed,Z_Param_LEDSpeed); \
		P_GET_ENUM(EMLControllerLEDPattern,Z_Param_LEDPattern); \
		P_GET_ENUM(EMLControllerLEDColor,Z_Param_LEDColor); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DurationInSec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayLEDEffect(Z_Param_MotionSource,EMLControllerLEDEffect(Z_Param_LEDEffect),EMLControllerLEDSpeed(Z_Param_LEDSpeed),EMLControllerLEDPattern(Z_Param_LEDPattern),EMLControllerLEDColor(Z_Param_LEDColor),Z_Param_DurationInSec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayLEDPattern) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_GET_ENUM(EMLControllerLEDPattern,Z_Param_LEDPattern); \
		P_GET_ENUM(EMLControllerLEDColor,Z_Param_LEDColor); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DurationInSec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayLEDPattern(Z_Param_MotionSource,EMLControllerLEDPattern(Z_Param_LEDPattern),EMLControllerLEDColor(Z_Param_LEDColor),Z_Param_DurationInSec); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execPlayControllerHapticFeedback) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_GET_ENUM(EMLControllerHapticPattern,Z_Param_HapticPattern); \
		P_GET_ENUM(EMLControllerHapticIntensity,Z_Param_Intensity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayControllerHapticFeedback(EControllerHand(Z_Param_Hand),EMLControllerHapticPattern(Z_Param_HapticPattern),EMLControllerHapticIntensity(Z_Param_Intensity)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayControllerLEDEffect) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_GET_ENUM(EMLControllerLEDEffect,Z_Param_LEDEffect); \
		P_GET_ENUM(EMLControllerLEDSpeed,Z_Param_LEDSpeed); \
		P_GET_ENUM(EMLControllerLEDPattern,Z_Param_LEDPattern); \
		P_GET_ENUM(EMLControllerLEDColor,Z_Param_LEDColor); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DurationInSec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayControllerLEDEffect(EControllerHand(Z_Param_Hand),EMLControllerLEDEffect(Z_Param_LEDEffect),EMLControllerLEDSpeed(Z_Param_LEDSpeed),EMLControllerLEDPattern(Z_Param_LEDPattern),EMLControllerLEDColor(Z_Param_LEDColor),Z_Param_DurationInSec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayControllerLED) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_GET_ENUM(EMLControllerLEDPattern,Z_Param_LEDPattern); \
		P_GET_ENUM(EMLControllerLEDColor,Z_Param_LEDColor); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DurationInSec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayControllerLED(EControllerHand(Z_Param_Hand),EMLControllerLEDPattern(Z_Param_LEDPattern),EMLControllerLEDColor(Z_Param_LEDColor),Z_Param_DurationInSec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execInvertControllerMapping) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapControllerFunctionLibrary::InvertControllerMapping(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMLControllerType) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EMLControllerType*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetMLControllerType(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetControllerMapping) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_ControllerIndex); \
		P_GET_ENUM_REF(EControllerHand,Z_Param_Out_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetControllerMapping(Z_Param_ControllerIndex,(EControllerHand&)(Z_Param_Out_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execMaxSupportedMagicLeapControllers) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::MaxSupportedMagicLeapControllers(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetControllerType) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EMLControllerType*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetControllerType(Z_Param_MotionSource); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMotionSourceForHand) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::SetMotionSourceForHand(EControllerHand(Z_Param_Hand),Z_Param_MotionSource); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetHandForMotionSource) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EControllerHand*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetHandForMotionSource(Z_Param_MotionSource); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMotionSourceForHand) \
	{ \
		P_GET_ENUM(EControllerHand,Z_Param_Hand); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetMotionSourceForHand(EControllerHand(Z_Param_Hand)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetControllerTrackingMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EMLControllerTrackingMode*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::GetControllerTrackingMode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetControllerTrackingMode) \
	{ \
		P_GET_ENUM(EMLControllerTrackingMode,Z_Param_TrackingMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::SetControllerTrackingMode(EMLControllerTrackingMode(Z_Param_TrackingMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayHapticPattern) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_GET_ENUM(EMLControllerHapticPattern,Z_Param_HapticPattern); \
		P_GET_ENUM(EMLControllerHapticIntensity,Z_Param_Intensity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayHapticPattern(Z_Param_MotionSource,EMLControllerHapticPattern(Z_Param_HapticPattern),EMLControllerHapticIntensity(Z_Param_Intensity)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayLEDEffect) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_GET_ENUM(EMLControllerLEDEffect,Z_Param_LEDEffect); \
		P_GET_ENUM(EMLControllerLEDSpeed,Z_Param_LEDSpeed); \
		P_GET_ENUM(EMLControllerLEDPattern,Z_Param_LEDPattern); \
		P_GET_ENUM(EMLControllerLEDColor,Z_Param_LEDColor); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DurationInSec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayLEDEffect(Z_Param_MotionSource,EMLControllerLEDEffect(Z_Param_LEDEffect),EMLControllerLEDSpeed(Z_Param_LEDSpeed),EMLControllerLEDPattern(Z_Param_LEDPattern),EMLControllerLEDColor(Z_Param_LEDColor),Z_Param_DurationInSec); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPlayLEDPattern) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_MotionSource); \
		P_GET_ENUM(EMLControllerLEDPattern,Z_Param_LEDPattern); \
		P_GET_ENUM(EMLControllerLEDColor,Z_Param_LEDColor); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DurationInSec); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapControllerFunctionLibrary::PlayLEDPattern(Z_Param_MotionSource,EMLControllerLEDPattern(Z_Param_LEDPattern),EMLControllerLEDColor(Z_Param_LEDColor),Z_Param_DurationInSec); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMagicLeapControllerFunctionLibrary(); \
	friend struct Z_Construct_UClass_UMagicLeapControllerFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapControllerFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeapController"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapControllerFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_INCLASS \
private: \
	static void StaticRegisterNativesUMagicLeapControllerFunctionLibrary(); \
	friend struct Z_Construct_UClass_UMagicLeapControllerFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapControllerFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeapController"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapControllerFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapControllerFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapControllerFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapControllerFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapControllerFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapControllerFunctionLibrary(UMagicLeapControllerFunctionLibrary&&); \
	NO_API UMagicLeapControllerFunctionLibrary(const UMagicLeapControllerFunctionLibrary&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapControllerFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapControllerFunctionLibrary(UMagicLeapControllerFunctionLibrary&&); \
	NO_API UMagicLeapControllerFunctionLibrary(const UMagicLeapControllerFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapControllerFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapControllerFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapControllerFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_12_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAPCONTROLLER_API UClass* StaticClass<class UMagicLeapControllerFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapController_Public_MagicLeapControllerFunctionLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
