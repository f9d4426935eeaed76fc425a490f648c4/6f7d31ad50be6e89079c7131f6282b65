// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FDropTimecode;
#ifdef LINEARTIMECODE_LinearTimecodeComponent_generated_h
#error "LinearTimecodeComponent.generated.h already included, missing '#pragma once' in LinearTimecodeComponent.h"
#endif
#define LINEARTIMECODE_LinearTimecodeComponent_generated_h

#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_21_DELEGATE \
struct _Script_LinearTimecode_eventOnTimecodeChange_Parms \
{ \
	FDropTimecode Timecode; \
}; \
static inline void FOnTimecodeChange_DelegateWrapper(const FMulticastScriptDelegate& OnTimecodeChange, FDropTimecode const& Timecode) \
{ \
	_Script_LinearTimecode_eventOnTimecodeChange_Parms Parms; \
	Parms.Timecode=Timecode; \
	OnTimecodeChange.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetDropTimecodeFrameNumber) \
	{ \
		P_GET_STRUCT_REF(FDropTimecode,Z_Param_Out_Timecode); \
		P_GET_PROPERTY(UIntProperty,Z_Param_FrameNumber); \
		P_GET_STRUCT_REF(FDropTimecode,Z_Param_Out_OutTimecode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULinearTimecodeComponent::SetDropTimecodeFrameNumber(Z_Param_Out_Timecode,Z_Param_FrameNumber,Z_Param_Out_OutTimecode); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDropTimeCodeFrameNumber) \
	{ \
		P_GET_STRUCT_REF(FDropTimecode,Z_Param_Out_Timecode); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_FrameNumber); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULinearTimecodeComponent::GetDropTimeCodeFrameNumber(Z_Param_Out_Timecode,Z_Param_Out_FrameNumber); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDropFrameNumber) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetDropFrameNumber(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetDropTimecodeFrameNumber) \
	{ \
		P_GET_STRUCT_REF(FDropTimecode,Z_Param_Out_Timecode); \
		P_GET_PROPERTY(UIntProperty,Z_Param_FrameNumber); \
		P_GET_STRUCT_REF(FDropTimecode,Z_Param_Out_OutTimecode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULinearTimecodeComponent::SetDropTimecodeFrameNumber(Z_Param_Out_Timecode,Z_Param_FrameNumber,Z_Param_Out_OutTimecode); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDropTimeCodeFrameNumber) \
	{ \
		P_GET_STRUCT_REF(FDropTimecode,Z_Param_Out_Timecode); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_FrameNumber); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		ULinearTimecodeComponent::GetDropTimeCodeFrameNumber(Z_Param_Out_Timecode,Z_Param_Out_FrameNumber); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDropFrameNumber) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetDropFrameNumber(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesULinearTimecodeComponent(); \
	friend struct Z_Construct_UClass_ULinearTimecodeComponent_Statics; \
public: \
	DECLARE_CLASS(ULinearTimecodeComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LinearTimecode"), NO_API) \
	DECLARE_SERIALIZER(ULinearTimecodeComponent)


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_INCLASS \
private: \
	static void StaticRegisterNativesULinearTimecodeComponent(); \
	friend struct Z_Construct_UClass_ULinearTimecodeComponent_Statics; \
public: \
	DECLARE_CLASS(ULinearTimecodeComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LinearTimecode"), NO_API) \
	DECLARE_SERIALIZER(ULinearTimecodeComponent)


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULinearTimecodeComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULinearTimecodeComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULinearTimecodeComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULinearTimecodeComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ULinearTimecodeComponent(ULinearTimecodeComponent&&); \
	NO_API ULinearTimecodeComponent(const ULinearTimecodeComponent&); \
public:


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ULinearTimecodeComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ULinearTimecodeComponent(ULinearTimecodeComponent&&); \
	NO_API ULinearTimecodeComponent(const ULinearTimecodeComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ULinearTimecodeComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ULinearTimecodeComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ULinearTimecodeComponent)


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_26_PROLOG
#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_RPC_WRAPPERS \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_INCLASS \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_30_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class LinearTimecodeComponent."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LINEARTIMECODE_API UClass* StaticClass<class ULinearTimecodeComponent>();

#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execConv_DropTimecodeToString) \
	{ \
		P_GET_STRUCT_REF(FDropTimecode,Z_Param_Out_InTimecode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UDropTimecodeToStringConversion::Conv_DropTimecodeToString(Z_Param_Out_InTimecode); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execConv_DropTimecodeToString) \
	{ \
		P_GET_STRUCT_REF(FDropTimecode,Z_Param_Out_InTimecode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UDropTimecodeToStringConversion::Conv_DropTimecodeToString(Z_Param_Out_InTimecode); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDropTimecodeToStringConversion(); \
	friend struct Z_Construct_UClass_UDropTimecodeToStringConversion_Statics; \
public: \
	DECLARE_CLASS(UDropTimecodeToStringConversion, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LinearTimecode"), NO_API) \
	DECLARE_SERIALIZER(UDropTimecodeToStringConversion)


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_INCLASS \
private: \
	static void StaticRegisterNativesUDropTimecodeToStringConversion(); \
	friend struct Z_Construct_UClass_UDropTimecodeToStringConversion_Statics; \
public: \
	DECLARE_CLASS(UDropTimecodeToStringConversion, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/LinearTimecode"), NO_API) \
	DECLARE_SERIALIZER(UDropTimecodeToStringConversion)


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDropTimecodeToStringConversion(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDropTimecodeToStringConversion) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDropTimecodeToStringConversion); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDropTimecodeToStringConversion); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDropTimecodeToStringConversion(UDropTimecodeToStringConversion&&); \
	NO_API UDropTimecodeToStringConversion(const UDropTimecodeToStringConversion&); \
public:


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDropTimecodeToStringConversion(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDropTimecodeToStringConversion(UDropTimecodeToStringConversion&&); \
	NO_API UDropTimecodeToStringConversion(const UDropTimecodeToStringConversion&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDropTimecodeToStringConversion); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDropTimecodeToStringConversion); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDropTimecodeToStringConversion)


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_98_PROLOG
#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_RPC_WRAPPERS \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_INCLASS \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h_101_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LINEARTIMECODE_API UClass* StaticClass<class UDropTimecodeToStringConversion>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Media_LinearTimecode_Source_LinearTimecode_Public_LinearTimecodeComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
