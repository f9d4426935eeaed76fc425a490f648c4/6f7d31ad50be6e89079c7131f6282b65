// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PIXELSTREAMING_PixelStreamingInputComponent_generated_h
#error "PixelStreamingInputComponent.generated.h already included, missing '#pragma once' in PixelStreamingInputComponent.h"
#endif
#define PIXELSTREAMING_PixelStreamingInputComponent_generated_h

#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_26_DELEGATE \
struct PixelStreamingInputComponent_eventOnPixelStreamingInput_Parms \
{ \
	FString Descriptor; \
}; \
static inline void FOnPixelStreamingInput_DelegateWrapper(const FMulticastScriptDelegate& OnPixelStreamingInput, const FString& Descriptor) \
{ \
	PixelStreamingInputComponent_eventOnPixelStreamingInput_Parms Parms; \
	Parms.Descriptor=Descriptor; \
	OnPixelStreamingInput.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execAddJsonStringValue) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Descriptor); \
		P_GET_PROPERTY(UStrProperty,Z_Param_FieldName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_StringValue); \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_NewDescriptor); \
		P_GET_UBOOL_REF(Z_Param_Out_Success); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddJsonStringValue(Z_Param_Descriptor,Z_Param_FieldName,Z_Param_StringValue,Z_Param_Out_NewDescriptor,Z_Param_Out_Success); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetJsonStringValue) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Descriptor); \
		P_GET_PROPERTY(UStrProperty,Z_Param_FieldName); \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_StringValue); \
		P_GET_UBOOL_REF(Z_Param_Out_Success); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetJsonStringValue(Z_Param_Descriptor,Z_Param_FieldName,Z_Param_Out_StringValue,Z_Param_Out_Success); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetJsonStringField) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Descriptor); \
		P_GET_PROPERTY(UStrProperty,Z_Param_FieldName); \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_StringField); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetJsonStringField(Z_Param_Descriptor,Z_Param_FieldName,Z_Param_Out_StringField); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendPixelStreamingResponse) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Descriptor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendPixelStreamingResponse(Z_Param_Descriptor); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execAddJsonStringValue) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Descriptor); \
		P_GET_PROPERTY(UStrProperty,Z_Param_FieldName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_StringValue); \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_NewDescriptor); \
		P_GET_UBOOL_REF(Z_Param_Out_Success); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddJsonStringValue(Z_Param_Descriptor,Z_Param_FieldName,Z_Param_StringValue,Z_Param_Out_NewDescriptor,Z_Param_Out_Success); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetJsonStringValue) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Descriptor); \
		P_GET_PROPERTY(UStrProperty,Z_Param_FieldName); \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_StringValue); \
		P_GET_UBOOL_REF(Z_Param_Out_Success); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetJsonStringValue(Z_Param_Descriptor,Z_Param_FieldName,Z_Param_Out_StringValue,Z_Param_Out_Success); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetJsonStringField) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Descriptor); \
		P_GET_PROPERTY(UStrProperty,Z_Param_FieldName); \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_StringField); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetJsonStringField(Z_Param_Descriptor,Z_Param_FieldName,Z_Param_Out_StringField); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSendPixelStreamingResponse) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Descriptor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SendPixelStreamingResponse(Z_Param_Descriptor); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUPixelStreamingInputComponent(); \
	friend struct Z_Construct_UClass_UPixelStreamingInputComponent_Statics; \
public: \
	DECLARE_CLASS(UPixelStreamingInputComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/PixelStreaming"), NO_API) \
	DECLARE_SERIALIZER(UPixelStreamingInputComponent)


#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_INCLASS \
private: \
	static void StaticRegisterNativesUPixelStreamingInputComponent(); \
	friend struct Z_Construct_UClass_UPixelStreamingInputComponent_Statics; \
public: \
	DECLARE_CLASS(UPixelStreamingInputComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/PixelStreaming"), NO_API) \
	DECLARE_SERIALIZER(UPixelStreamingInputComponent)


#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPixelStreamingInputComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPixelStreamingInputComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPixelStreamingInputComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPixelStreamingInputComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPixelStreamingInputComponent(UPixelStreamingInputComponent&&); \
	NO_API UPixelStreamingInputComponent(const UPixelStreamingInputComponent&); \
public:


#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPixelStreamingInputComponent(UPixelStreamingInputComponent&&); \
	NO_API UPixelStreamingInputComponent(const UPixelStreamingInputComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPixelStreamingInputComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPixelStreamingInputComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UPixelStreamingInputComponent)


#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_16_PROLOG
#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_RPC_WRAPPERS \
	Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_INCLASS \
	Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PIXELSTREAMING_API UClass* StaticClass<class UPixelStreamingInputComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_PixelStreaming_Source_PixelStreaming_Public_PixelStreamingInputComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
