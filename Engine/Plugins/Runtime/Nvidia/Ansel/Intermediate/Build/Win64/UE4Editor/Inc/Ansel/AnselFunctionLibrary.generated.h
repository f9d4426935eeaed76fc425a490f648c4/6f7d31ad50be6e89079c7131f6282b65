// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
struct FVector;
#ifdef ANSEL_AnselFunctionLibrary_generated_h
#error "AnselFunctionLibrary.generated.h already included, missing '#pragma once' in AnselFunctionLibrary.h"
#endif
#define ANSEL_AnselFunctionLibrary_generated_h

#define Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execConstrainCameraByGeometry) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT(FVector,Z_Param_NewCameraLocation); \
		P_GET_STRUCT(FVector,Z_Param_PreviousCameraLocation); \
		P_GET_STRUCT(FVector,Z_Param_OriginalCameraLocation); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OutCameraLocation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::ConstrainCameraByGeometry(Z_Param_WorldContextObject,Z_Param_NewCameraLocation,Z_Param_PreviousCameraLocation,Z_Param_OriginalCameraLocation,Z_Param_Out_OutCameraLocation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execConstrainCameraByDistance) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT(FVector,Z_Param_NewCameraLocation); \
		P_GET_STRUCT(FVector,Z_Param_PreviousCameraLocation); \
		P_GET_STRUCT(FVector,Z_Param_OriginalCameraLocation); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OutCameraLocation); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_MaxDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::ConstrainCameraByDistance(Z_Param_WorldContextObject,Z_Param_NewCameraLocation,Z_Param_PreviousCameraLocation,Z_Param_OriginalCameraLocation,Z_Param_Out_OutCameraLocation,Z_Param_MaxDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetUIControlVisibility) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_PROPERTY(UByteProperty,Z_Param_UIControlTarget); \
		P_GET_UBOOL(Z_Param_bIsVisible); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetUIControlVisibility(Z_Param_WorldContextObject,EUIControlEffectTarget(Z_Param_UIControlTarget),Z_Param_bIsVisible); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAutoPause) \
	{ \
		P_GET_UBOOL(Z_Param_bShouldAutoPause); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetAutoPause(Z_Param_bShouldAutoPause); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAutoPostprocess) \
	{ \
		P_GET_UBOOL(Z_Param_bShouldAutoPostprocess); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetAutoPostprocess(Z_Param_bShouldAutoPostprocess); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCameraConstraintDistance) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_MaxCameraDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetCameraConstraintDistance(Z_Param_MaxCameraDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCameraConstraintCameraSize) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_CameraSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetCameraConstraintCameraSize(Z_Param_CameraSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCameraMovementSpeed) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_TranslationSpeed); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetCameraMovementSpeed(Z_Param_TranslationSpeed); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSettleFrames) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_NumSettleFrames); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetSettleFrames(Z_Param_NumSettleFrames); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetIsPhotographyAllowed) \
	{ \
		P_GET_UBOOL(Z_Param_bIsPhotographyAllowed); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetIsPhotographyAllowed(Z_Param_bIsPhotographyAllowed); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPhotographyAllowed) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UAnselFunctionLibrary::IsPhotographyAllowed(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPhotographyAvailable) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UAnselFunctionLibrary::IsPhotographyAvailable(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopSession) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::StopSession(Z_Param_WorldContextObject); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartSession) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::StartSession(Z_Param_WorldContextObject); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execConstrainCameraByGeometry) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT(FVector,Z_Param_NewCameraLocation); \
		P_GET_STRUCT(FVector,Z_Param_PreviousCameraLocation); \
		P_GET_STRUCT(FVector,Z_Param_OriginalCameraLocation); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OutCameraLocation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::ConstrainCameraByGeometry(Z_Param_WorldContextObject,Z_Param_NewCameraLocation,Z_Param_PreviousCameraLocation,Z_Param_OriginalCameraLocation,Z_Param_Out_OutCameraLocation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execConstrainCameraByDistance) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT(FVector,Z_Param_NewCameraLocation); \
		P_GET_STRUCT(FVector,Z_Param_PreviousCameraLocation); \
		P_GET_STRUCT(FVector,Z_Param_OriginalCameraLocation); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_OutCameraLocation); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_MaxDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::ConstrainCameraByDistance(Z_Param_WorldContextObject,Z_Param_NewCameraLocation,Z_Param_PreviousCameraLocation,Z_Param_OriginalCameraLocation,Z_Param_Out_OutCameraLocation,Z_Param_MaxDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetUIControlVisibility) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_PROPERTY(UByteProperty,Z_Param_UIControlTarget); \
		P_GET_UBOOL(Z_Param_bIsVisible); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetUIControlVisibility(Z_Param_WorldContextObject,EUIControlEffectTarget(Z_Param_UIControlTarget),Z_Param_bIsVisible); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAutoPause) \
	{ \
		P_GET_UBOOL(Z_Param_bShouldAutoPause); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetAutoPause(Z_Param_bShouldAutoPause); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAutoPostprocess) \
	{ \
		P_GET_UBOOL(Z_Param_bShouldAutoPostprocess); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetAutoPostprocess(Z_Param_bShouldAutoPostprocess); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCameraConstraintDistance) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_MaxCameraDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetCameraConstraintDistance(Z_Param_MaxCameraDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCameraConstraintCameraSize) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_CameraSize); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetCameraConstraintCameraSize(Z_Param_CameraSize); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCameraMovementSpeed) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_TranslationSpeed); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetCameraMovementSpeed(Z_Param_TranslationSpeed); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSettleFrames) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_NumSettleFrames); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetSettleFrames(Z_Param_NumSettleFrames); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetIsPhotographyAllowed) \
	{ \
		P_GET_UBOOL(Z_Param_bIsPhotographyAllowed); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::SetIsPhotographyAllowed(Z_Param_bIsPhotographyAllowed); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPhotographyAllowed) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UAnselFunctionLibrary::IsPhotographyAllowed(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPhotographyAvailable) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UAnselFunctionLibrary::IsPhotographyAvailable(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStopSession) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::StopSession(Z_Param_WorldContextObject); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartSession) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnselFunctionLibrary::StartSession(Z_Param_WorldContextObject); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAnselFunctionLibrary(); \
	friend struct Z_Construct_UClass_UAnselFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UAnselFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Ansel"), NO_API) \
	DECLARE_SERIALIZER(UAnselFunctionLibrary)


#define Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUAnselFunctionLibrary(); \
	friend struct Z_Construct_UClass_UAnselFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UAnselFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Ansel"), NO_API) \
	DECLARE_SERIALIZER(UAnselFunctionLibrary)


#define Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnselFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAnselFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnselFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnselFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAnselFunctionLibrary(UAnselFunctionLibrary&&); \
	NO_API UAnselFunctionLibrary(const UAnselFunctionLibrary&); \
public:


#define Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnselFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAnselFunctionLibrary(UAnselFunctionLibrary&&); \
	NO_API UAnselFunctionLibrary(const UAnselFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnselFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnselFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAnselFunctionLibrary)


#define Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_17_PROLOG
#define Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_RPC_WRAPPERS \
	Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_INCLASS \
	Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ANSEL_API UClass* StaticClass<class UAnselFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_Nvidia_Ansel_Source_Ansel_Public_AnselFunctionLibrary_h


#define FOREACH_ENUM_EUICONTROLEFFECTTARGET(op) \
	op(Bloom) \
	op(DepthOfField) \
	op(ChromaticAberration) \
	op(MotionBlur) 
PRAGMA_ENABLE_DEPRECATION_WARNINGS
