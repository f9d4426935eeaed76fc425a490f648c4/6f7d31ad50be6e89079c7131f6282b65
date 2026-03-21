// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MAGICLEAPCAMERA_MagicLeapCameraFunctionLibrary_generated_h
#error "MagicLeapCameraFunctionLibrary.generated.h already included, missing '#pragma once' in MagicLeapCameraFunctionLibrary.h"
#endif
#define MAGICLEAPCAMERA_MagicLeapCameraFunctionLibrary_generated_h

#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execIsCapturing) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::IsCapturing(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLogDelegate) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_LogDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::SetLogDelegate(FCameraLogMessage(Z_Param_Out_LogDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopRecordingAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::StopRecordingAsync(FCameraStopRecording(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartRecordingAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::StartRecordingAsync(FCameraStartRecording(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureImageToTextureAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::CaptureImageToTextureAsync(FCameraCaptureImgToTexture(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureImageToFileAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::CaptureImageToFileAsync(FCameraCaptureImgToFile(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCameraDisconnect) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::CameraDisconnect(FCameraDisconnect(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCameraConnect) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::CameraConnect(FCameraConnect(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execIsCapturing) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::IsCapturing(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLogDelegate) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_LogDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::SetLogDelegate(FCameraLogMessage(Z_Param_Out_LogDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopRecordingAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::StopRecordingAsync(FCameraStopRecording(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartRecordingAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::StartRecordingAsync(FCameraStartRecording(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureImageToTextureAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::CaptureImageToTextureAsync(FCameraCaptureImgToTexture(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCaptureImageToFileAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::CaptureImageToFileAsync(FCameraCaptureImgToFile(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCameraDisconnect) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::CameraDisconnect(FCameraDisconnect(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCameraConnect) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapCameraFunctionLibrary::CameraConnect(FCameraConnect(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMagicLeapCameraFunctionLibrary(); \
	friend struct Z_Construct_UClass_UMagicLeapCameraFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapCameraFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeapCamera"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapCameraFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_INCLASS \
private: \
	static void StaticRegisterNativesUMagicLeapCameraFunctionLibrary(); \
	friend struct Z_Construct_UClass_UMagicLeapCameraFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapCameraFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeapCamera"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapCameraFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapCameraFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapCameraFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapCameraFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapCameraFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapCameraFunctionLibrary(UMagicLeapCameraFunctionLibrary&&); \
	NO_API UMagicLeapCameraFunctionLibrary(const UMagicLeapCameraFunctionLibrary&); \
public:


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapCameraFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapCameraFunctionLibrary(UMagicLeapCameraFunctionLibrary&&); \
	NO_API UMagicLeapCameraFunctionLibrary(const UMagicLeapCameraFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapCameraFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapCameraFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapCameraFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_16_PROLOG
#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_INCLASS \
	Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAPCAMERA_API UClass* StaticClass<class UMagicLeapCameraFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeapCamera_Source_Public_MagicLeapCameraFunctionLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
