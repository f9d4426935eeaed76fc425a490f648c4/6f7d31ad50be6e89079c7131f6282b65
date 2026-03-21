// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTexture2D;
#ifdef MAGICLEAP_CameraCaptureComponent_generated_h
#error "CameraCaptureComponent.generated.h already included, missing '#pragma once' in CameraCaptureComponent.h"
#endif
#define MAGICLEAP_CameraCaptureComponent_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_121_DELEGATE \
struct CameraCaptureComponent_eventCameraCaptureLogMessage_Parms \
{ \
	FString LogMessage; \
}; \
static inline void FCameraCaptureLogMessage_DelegateWrapper(const FMulticastScriptDelegate& CameraCaptureLogMessage, const FString& LogMessage) \
{ \
	CameraCaptureComponent_eventCameraCaptureLogMessage_Parms Parms; \
	Parms.LogMessage=LogMessage; \
	CameraCaptureLogMessage.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_61_DELEGATE \
struct CameraCaptureComponent_eventCameraCaptureStopRecording_Parms \
{ \
	bool bSuccess; \
	FString FilePath; \
}; \
static inline void FCameraCaptureStopRecording_DelegateWrapper(const FScriptDelegate& CameraCaptureStopRecording, bool bSuccess, const FString& FilePath) \
{ \
	CameraCaptureComponent_eventCameraCaptureStopRecording_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.FilePath=FilePath; \
	CameraCaptureStopRecording.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_53_DELEGATE \
struct CameraCaptureComponent_eventCameraCaptureStartRecording_Parms \
{ \
	bool bSuccess; \
}; \
static inline void FCameraCaptureStartRecording_DelegateWrapper(const FScriptDelegate& CameraCaptureStartRecording, bool bSuccess) \
{ \
	CameraCaptureComponent_eventCameraCaptureStartRecording_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	CameraCaptureStartRecording.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_46_DELEGATE \
struct CameraCaptureComponent_eventCameraCaptureImgToTexture_Parms \
{ \
	bool bSuccess; \
	UTexture2D* CaptureTexture; \
}; \
static inline void FCameraCaptureImgToTexture_DelegateWrapper(const FScriptDelegate& CameraCaptureImgToTexture, bool bSuccess, UTexture2D* CaptureTexture) \
{ \
	CameraCaptureComponent_eventCameraCaptureImgToTexture_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.CaptureTexture=CaptureTexture; \
	CameraCaptureImgToTexture.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_38_DELEGATE \
struct CameraCaptureComponent_eventCameraCaptureImgToFile_Parms \
{ \
	bool bSuccess; \
	FString FilePath; \
}; \
static inline void FCameraCaptureImgToFile_DelegateWrapper(const FScriptDelegate& CameraCaptureImgToFile, bool bSuccess, const FString& FilePath) \
{ \
	CameraCaptureComponent_eventCameraCaptureImgToFile_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.FilePath=FilePath; \
	CameraCaptureImgToFile.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execIsCapturing) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsCapturing(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopRecordingVideoAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->StopRecordingVideoAsync(FCameraCaptureStopRecording(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartRecordingVideoAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->StartRecordingVideoAsync(FCameraCaptureStartRecording(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureImageToTextureAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->CaptureImageToTextureAsync(FCameraCaptureImgToTexture(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureImageToFileAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->CaptureImageToFileAsync(FCameraCaptureImgToFile(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execIsCapturing) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsCapturing(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopRecordingVideoAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->StopRecordingVideoAsync(FCameraCaptureStopRecording(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartRecordingVideoAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->StartRecordingVideoAsync(FCameraCaptureStartRecording(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureImageToTextureAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->CaptureImageToTextureAsync(FCameraCaptureImgToTexture(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureImageToFileAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->CaptureImageToFileAsync(FCameraCaptureImgToFile(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUCameraCaptureComponent(); \
	friend struct Z_Construct_UClass_UCameraCaptureComponent_Statics; \
public: \
	DECLARE_CLASS(UCameraCaptureComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UCameraCaptureComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUCameraCaptureComponent(); \
	friend struct Z_Construct_UClass_UCameraCaptureComponent_Statics; \
public: \
	DECLARE_CLASS(UCameraCaptureComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UCameraCaptureComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UCameraCaptureComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UCameraCaptureComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCameraCaptureComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCameraCaptureComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UCameraCaptureComponent(UCameraCaptureComponent&&); \
	NO_API UCameraCaptureComponent(const UCameraCaptureComponent&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UCameraCaptureComponent(UCameraCaptureComponent&&); \
	NO_API UCameraCaptureComponent(const UCameraCaptureComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UCameraCaptureComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UCameraCaptureComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UCameraCaptureComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__CaptureLogMessage() { return STRUCT_OFFSET(UCameraCaptureComponent, CaptureLogMessage); }


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_17_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class UCameraCaptureComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_CameraCaptureComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
