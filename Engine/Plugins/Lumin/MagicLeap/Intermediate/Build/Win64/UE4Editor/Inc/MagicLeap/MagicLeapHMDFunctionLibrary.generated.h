// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FHeadTrackingState;
class AActor;
struct FRotator;
struct FQuat;
struct FVector;
#ifdef MAGICLEAP_MagicLeapHMDFunctionLibrary_generated_h
#error "MagicLeapHMDFunctionLibrary.generated.h already included, missing '#pragma once' in MagicLeapHMDFunctionLibrary.h"
#endif
#define MAGICLEAP_MagicLeapHMDFunctionLibrary_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_30_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FHeadTrackingState_Statics; \
	MAGICLEAP_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAP_API UScriptStruct* StaticStruct<struct FHeadTrackingState>();

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetHeadTrackingState) \
	{ \
		P_GET_STRUCT_REF(FHeadTrackingState,Z_Param_Out_State); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::GetHeadTrackingState(Z_Param_Out_State); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsRunningOnMagicLeapHMD) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::IsRunningOnMagicLeapHMD(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMLSDKVersion) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::GetMLSDKVersion(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMLSDKVersionRevision) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::GetMLSDKVersionRevision(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMLSDKVersionMinor) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::GetMLSDKVersionMinor(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMLSDKVersionMajor) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::GetMLSDKVersionMajor(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFocusActor) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_InFocusActor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapHMDFunctionLibrary::SetFocusActor(Z_Param_InFocusActor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBaseRotation) \
	{ \
		P_GET_STRUCT_REF(FRotator,Z_Param_Out_InBaseRotation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapHMDFunctionLibrary::SetBaseRotation(Z_Param_Out_InBaseRotation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBaseOrientation) \
	{ \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_InBaseOrientation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapHMDFunctionLibrary::SetBaseOrientation(Z_Param_Out_InBaseOrientation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBasePosition) \
	{ \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_InBasePosition); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapHMDFunctionLibrary::SetBasePosition(Z_Param_Out_InBasePosition); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetHeadTrackingState) \
	{ \
		P_GET_STRUCT_REF(FHeadTrackingState,Z_Param_Out_State); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::GetHeadTrackingState(Z_Param_Out_State); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsRunningOnMagicLeapHMD) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::IsRunningOnMagicLeapHMD(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMLSDKVersion) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::GetMLSDKVersion(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMLSDKVersionRevision) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::GetMLSDKVersionRevision(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMLSDKVersionMinor) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::GetMLSDKVersionMinor(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMLSDKVersionMajor) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMagicLeapHMDFunctionLibrary::GetMLSDKVersionMajor(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFocusActor) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_InFocusActor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapHMDFunctionLibrary::SetFocusActor(Z_Param_InFocusActor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBaseRotation) \
	{ \
		P_GET_STRUCT_REF(FRotator,Z_Param_Out_InBaseRotation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapHMDFunctionLibrary::SetBaseRotation(Z_Param_Out_InBaseRotation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBaseOrientation) \
	{ \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_InBaseOrientation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapHMDFunctionLibrary::SetBaseOrientation(Z_Param_Out_InBaseOrientation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBasePosition) \
	{ \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_InBasePosition); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapHMDFunctionLibrary::SetBasePosition(Z_Param_Out_InBasePosition); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMagicLeapHMDFunctionLibrary(); \
	friend struct Z_Construct_UClass_UMagicLeapHMDFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapHMDFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapHMDFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_INCLASS \
private: \
	static void StaticRegisterNativesUMagicLeapHMDFunctionLibrary(); \
	friend struct Z_Construct_UClass_UMagicLeapHMDFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapHMDFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapHMDFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapHMDFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapHMDFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapHMDFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapHMDFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapHMDFunctionLibrary(UMagicLeapHMDFunctionLibrary&&); \
	NO_API UMagicLeapHMDFunctionLibrary(const UMagicLeapHMDFunctionLibrary&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapHMDFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapHMDFunctionLibrary(UMagicLeapHMDFunctionLibrary&&); \
	NO_API UMagicLeapHMDFunctionLibrary(const UMagicLeapHMDFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapHMDFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapHMDFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapHMDFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_43_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h_46_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class UMagicLeapHMDFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapHMDFunctionLibrary_h


#define FOREACH_ENUM_EHEADTRACKINGMODE(op) \
	op(EHeadTrackingMode::PositionAndOrientation) \
	op(EHeadTrackingMode::OrientationOnly) \
	op(EHeadTrackingMode::Unknown) 

enum class EHeadTrackingMode : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<EHeadTrackingMode>();

#define FOREACH_ENUM_EHEADTRACKINGERROR(op) \
	op(EHeadTrackingError::None) \
	op(EHeadTrackingError::NotEnoughFeatures) \
	op(EHeadTrackingError::LowLight) \
	op(EHeadTrackingError::Unknown) 

enum class EHeadTrackingError : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<EHeadTrackingError>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
