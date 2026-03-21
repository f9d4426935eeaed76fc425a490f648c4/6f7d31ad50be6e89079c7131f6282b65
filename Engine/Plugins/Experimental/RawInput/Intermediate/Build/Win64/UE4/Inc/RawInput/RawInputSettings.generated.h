// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef RAWINPUT_RawInputSettings_generated_h
#error "RawInputSettings.generated.h already included, missing '#pragma once' in RawInputSettings.h"
#endif
#define RAWINPUT_RawInputSettings_generated_h

#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_62_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRawInputDeviceConfiguration_Statics; \
	static class UScriptStruct* StaticStruct();


template<> RAWINPUT_API UScriptStruct* StaticStruct<struct FRawInputDeviceConfiguration>();

#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_43_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRawInputDeviceButtonProperties_Statics; \
	static class UScriptStruct* StaticStruct();


template<> RAWINPUT_API UScriptStruct* StaticStruct<struct FRawInputDeviceButtonProperties>();

#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_14_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FRawInputDeviceAxisProperties_Statics; \
	static class UScriptStruct* StaticStruct();


template<> RAWINPUT_API UScriptStruct* StaticStruct<struct FRawInputDeviceAxisProperties>();

#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_RPC_WRAPPERS
#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesURawInputSettings(); \
	friend struct Z_Construct_UClass_URawInputSettings_Statics; \
public: \
	DECLARE_CLASS(URawInputSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/RawInput"), NO_API) \
	DECLARE_SERIALIZER(URawInputSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Input");} \



#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_INCLASS \
private: \
	static void StaticRegisterNativesURawInputSettings(); \
	friend struct Z_Construct_UClass_URawInputSettings_Statics; \
public: \
	DECLARE_CLASS(URawInputSettings, UDeveloperSettings, COMPILED_IN_FLAGS(0 | CLASS_DefaultConfig | CLASS_Config), CASTCLASS_None, TEXT("/Script/RawInput"), NO_API) \
	DECLARE_SERIALIZER(URawInputSettings) \
	static const TCHAR* StaticConfigName() {return TEXT("Input");} \



#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URawInputSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URawInputSettings) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URawInputSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URawInputSettings); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URawInputSettings(URawInputSettings&&); \
	NO_API URawInputSettings(const URawInputSettings&); \
public:


#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URawInputSettings(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URawInputSettings(URawInputSettings&&); \
	NO_API URawInputSettings(const URawInputSettings&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URawInputSettings); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URawInputSettings); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URawInputSettings)


#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_81_PROLOG
#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_RPC_WRAPPERS \
	Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_INCLASS \
	Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h_84_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> RAWINPUT_API UClass* StaticClass<class URawInputSettings>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_RawInput_Source_RawInput_Public_RawInputSettings_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
