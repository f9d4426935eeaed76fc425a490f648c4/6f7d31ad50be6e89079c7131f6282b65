// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTexture2D;
#ifdef MAGICLEAPCAMERA_MagicLeapCameraTypes_generated_h
#error "MagicLeapCameraTypes.generated.h already included, missing '#pragma once' in MagicLeapCameraTypes.h"
#endif
#define MAGICLEAPCAMERA_MagicLeapCameraTypes_generated_h

#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_8_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMagicLeapCameraDummyStruct_Statics; \
	MAGICLEAPCAMERA_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAPCAMERA_API UScriptStruct* StaticStruct<struct FMagicLeapCameraDummyStruct>();

#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_57_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraLogMessageMulti_Parms \
{ \
	FString LogMessage; \
}; \
static inline void FCameraLogMessageMulti_DelegateWrapper(const FMulticastScriptDelegate& CameraLogMessageMulti, const FString& LogMessage) \
{ \
	_Script_MagicLeapCamera_eventCameraLogMessageMulti_Parms Parms; \
	Parms.LogMessage=LogMessage; \
	CameraLogMessageMulti.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_56_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraLogMessage_Parms \
{ \
	FString LogMessage; \
}; \
static inline void FCameraLogMessage_DelegateWrapper(const FScriptDelegate& CameraLogMessage, const FString& LogMessage) \
{ \
	_Script_MagicLeapCamera_eventCameraLogMessage_Parms Parms; \
	Parms.LogMessage=LogMessage; \
	CameraLogMessage.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_49_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraStopRecordingMulti_Parms \
{ \
	bool bSuccess; \
	FString FilePath; \
}; \
static inline void FCameraStopRecordingMulti_DelegateWrapper(const FMulticastScriptDelegate& CameraStopRecordingMulti, bool bSuccess, const FString& FilePath) \
{ \
	_Script_MagicLeapCamera_eventCameraStopRecordingMulti_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.FilePath=FilePath; \
	CameraStopRecordingMulti.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_48_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraStopRecording_Parms \
{ \
	bool bSuccess; \
	FString FilePath; \
}; \
static inline void FCameraStopRecording_DelegateWrapper(const FScriptDelegate& CameraStopRecording, bool bSuccess, const FString& FilePath) \
{ \
	_Script_MagicLeapCamera_eventCameraStopRecording_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.FilePath=FilePath; \
	CameraStopRecording.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_40_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraStartRecordingMulti_Parms \
{ \
	bool bSuccess; \
}; \
static inline void FCameraStartRecordingMulti_DelegateWrapper(const FMulticastScriptDelegate& CameraStartRecordingMulti, bool bSuccess) \
{ \
	_Script_MagicLeapCamera_eventCameraStartRecordingMulti_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	CameraStartRecordingMulti.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_39_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraStartRecording_Parms \
{ \
	bool bSuccess; \
}; \
static inline void FCameraStartRecording_DelegateWrapper(const FScriptDelegate& CameraStartRecording, bool bSuccess) \
{ \
	_Script_MagicLeapCamera_eventCameraStartRecording_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	CameraStartRecording.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_32_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraCaptureImgToTextureMulti_Parms \
{ \
	bool bSuccess; \
	UTexture2D* CaptureTexture; \
}; \
static inline void FCameraCaptureImgToTextureMulti_DelegateWrapper(const FMulticastScriptDelegate& CameraCaptureImgToTextureMulti, bool bSuccess, UTexture2D* CaptureTexture) \
{ \
	_Script_MagicLeapCamera_eventCameraCaptureImgToTextureMulti_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.CaptureTexture=CaptureTexture; \
	CameraCaptureImgToTextureMulti.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_31_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraCaptureImgToTexture_Parms \
{ \
	bool bSuccess; \
	UTexture2D* CaptureTexture; \
}; \
static inline void FCameraCaptureImgToTexture_DelegateWrapper(const FScriptDelegate& CameraCaptureImgToTexture, bool bSuccess, UTexture2D* CaptureTexture) \
{ \
	_Script_MagicLeapCamera_eventCameraCaptureImgToTexture_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.CaptureTexture=CaptureTexture; \
	CameraCaptureImgToTexture.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_23_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraCaptureImgToFileMulti_Parms \
{ \
	bool bSuccess; \
	FString FilePath; \
}; \
static inline void FCameraCaptureImgToFileMulti_DelegateWrapper(const FMulticastScriptDelegate& CameraCaptureImgToFileMulti, bool bSuccess, const FString& FilePath) \
{ \
	_Script_MagicLeapCamera_eventCameraCaptureImgToFileMulti_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.FilePath=FilePath; \
	CameraCaptureImgToFileMulti.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_22_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraCaptureImgToFile_Parms \
{ \
	bool bSuccess; \
	FString FilePath; \
}; \
static inline void FCameraCaptureImgToFile_DelegateWrapper(const FScriptDelegate& CameraCaptureImgToFile, bool bSuccess, const FString& FilePath) \
{ \
	_Script_MagicLeapCamera_eventCameraCaptureImgToFile_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.FilePath=FilePath; \
	CameraCaptureImgToFile.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_14_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraDisconnect_Parms \
{ \
	bool bSuccess; \
}; \
static inline void FCameraDisconnect_DelegateWrapper(const FScriptDelegate& CameraDisconnect, bool bSuccess) \
{ \
	_Script_MagicLeapCamera_eventCameraDisconnect_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	CameraDisconnect.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h_11_DELEGATE \
struct _Script_MagicLeapCamera_eventCameraConnect_Parms \
{ \
	bool bSuccess; \
}; \
static inline void FCameraConnect_DelegateWrapper(const FScriptDelegate& CameraConnect, bool bSuccess) \
{ \
	_Script_MagicLeapCamera_eventCameraConnect_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	CameraConnect.ProcessDelegate<UObject>(&Parms); \
}


#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraTypes_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
