// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FTapDelayInfo;
struct FSubmixEffectTapDelaySettings;
#ifdef SYNTHESIS_SubmixEffectTapDelay_generated_h
#error "SubmixEffectTapDelay.generated.h already included, missing '#pragma once' in SubmixEffectTapDelay.h"
#endif
#define SYNTHESIS_SubmixEffectTapDelay_generated_h

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_88_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSubmixEffectTapDelaySettings_Statics; \
	static class UScriptStruct* StaticStruct();


template<> SYNTHESIS_API UScriptStruct* StaticStruct<struct FSubmixEffectTapDelaySettings>();

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_49_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTapDelayInfo_Statics; \
	static class UScriptStruct* StaticStruct();


template<> SYNTHESIS_API UScriptStruct* StaticStruct<struct FTapDelayInfo>();

#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetInterpolationTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Time); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetInterpolationTime(Z_Param_Time); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMaxDelayInMilliseconds) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetMaxDelayInMilliseconds(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTapIds) \
	{ \
		P_GET_TARRAY_REF(int32,Z_Param_Out_TapIds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetTapIds(Z_Param_Out_TapIds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTap) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TapId); \
		P_GET_STRUCT_REF(FTapDelayInfo,Z_Param_Out_TapInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetTap(Z_Param_TapId,Z_Param_Out_TapInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTap) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TapId); \
		P_GET_STRUCT_REF(FTapDelayInfo,Z_Param_Out_TapInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTap(Z_Param_TapId,Z_Param_Out_TapInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveTap) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TapId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveTap(Z_Param_TapId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddTap) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_TapId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddTap(Z_Param_Out_TapId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSettings) \
	{ \
		P_GET_STRUCT_REF(FSubmixEffectTapDelaySettings,Z_Param_Out_InSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSettings(Z_Param_Out_InSettings); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetInterpolationTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Time); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetInterpolationTime(Z_Param_Time); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMaxDelayInMilliseconds) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetMaxDelayInMilliseconds(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTapIds) \
	{ \
		P_GET_TARRAY_REF(int32,Z_Param_Out_TapIds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetTapIds(Z_Param_Out_TapIds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTap) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TapId); \
		P_GET_STRUCT_REF(FTapDelayInfo,Z_Param_Out_TapInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetTap(Z_Param_TapId,Z_Param_Out_TapInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTap) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TapId); \
		P_GET_STRUCT_REF(FTapDelayInfo,Z_Param_Out_TapInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTap(Z_Param_TapId,Z_Param_Out_TapInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveTap) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TapId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveTap(Z_Param_TapId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddTap) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_TapId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddTap(Z_Param_Out_TapId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSettings) \
	{ \
		P_GET_STRUCT_REF(FSubmixEffectTapDelaySettings,Z_Param_Out_InSettings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSettings(Z_Param_Out_InSettings); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSubmixEffectTapDelayPreset(); \
	friend struct Z_Construct_UClass_USubmixEffectTapDelayPreset_Statics; \
public: \
	DECLARE_CLASS(USubmixEffectTapDelayPreset, USoundEffectSubmixPreset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(USubmixEffectTapDelayPreset)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_INCLASS \
private: \
	static void StaticRegisterNativesUSubmixEffectTapDelayPreset(); \
	friend struct Z_Construct_UClass_USubmixEffectTapDelayPreset_Statics; \
public: \
	DECLARE_CLASS(USubmixEffectTapDelayPreset, USoundEffectSubmixPreset, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Synthesis"), NO_API) \
	DECLARE_SERIALIZER(USubmixEffectTapDelayPreset)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USubmixEffectTapDelayPreset(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USubmixEffectTapDelayPreset) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USubmixEffectTapDelayPreset); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USubmixEffectTapDelayPreset); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USubmixEffectTapDelayPreset(USubmixEffectTapDelayPreset&&); \
	NO_API USubmixEffectTapDelayPreset(const USubmixEffectTapDelayPreset&); \
public:


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USubmixEffectTapDelayPreset(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USubmixEffectTapDelayPreset(USubmixEffectTapDelayPreset&&); \
	NO_API USubmixEffectTapDelayPreset(const USubmixEffectTapDelayPreset&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USubmixEffectTapDelayPreset); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USubmixEffectTapDelayPreset); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USubmixEffectTapDelayPreset)


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_174_PROLOG
#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_RPC_WRAPPERS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_INCLASS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h_177_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SYNTHESIS_API UClass* StaticClass<class USubmixEffectTapDelayPreset>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_Synthesis_Source_Synthesis_Classes_SubmixEffects_SubmixEffectTapDelay_h


#define FOREACH_ENUM_ETAPLINEMODE(op) \
	op(ETapLineMode::SendToChannel) \
	op(ETapLineMode::Panning) \
	op(ETapLineMode::Disabled) 

enum class ETapLineMode : uint8;
template<> SYNTHESIS_API UEnum* StaticEnum<ETapLineMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
