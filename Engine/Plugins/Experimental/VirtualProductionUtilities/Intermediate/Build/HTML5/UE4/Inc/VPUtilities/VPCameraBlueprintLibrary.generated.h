// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
struct FTransform;
struct FVPCameraRigSpawnParams;
class ACameraRig_Rail;
struct FVector;
class AActor;
#ifdef VPUTILITIES_VPCameraBlueprintLibrary_generated_h
#error "VPCameraBlueprintLibrary.generated.h already included, missing '#pragma once' in VPCameraBlueprintLibrary.h"
#endif
#define VPUTILITIES_VPCameraBlueprintLibrary_generated_h

#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_26_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FVPCameraRigSpawnParams_Statics; \
	VPUTILITIES_API static class UScriptStruct* StaticStruct();


template<> VPUTILITIES_API UScriptStruct* StaticStruct<struct FVPCameraRigSpawnParams>();

#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSpawnCameraRigFromSelectedActors) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_RigTransform); \
		P_GET_STRUCT_REF(FVPCameraRigSpawnParams,Z_Param_Out_Params); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACameraRig_Rail**)Z_Param__Result=UVPCameraBlueprintLibrary::SpawnCameraRigFromSelectedActors(Z_Param_WorldContextObject,Z_Param_Out_RigTransform,Z_Param_Out_Params); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnCameraRigFromPoints) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_RigTransform); \
		P_GET_TARRAY_REF(FVector,Z_Param_Out_Points); \
		P_GET_STRUCT_REF(FVPCameraRigSpawnParams,Z_Param_Out_Params); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACameraRig_Rail**)Z_Param__Result=UVPCameraBlueprintLibrary::SpawnCameraRigFromPoints(Z_Param_WorldContextObject,Z_Param_Out_RigTransform,Z_Param_Out_Points,Z_Param_Out_Params); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnCameraRigFromActors) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_RigTransform); \
		P_GET_TARRAY_REF(AActor*,Z_Param_Out_Actors); \
		P_GET_STRUCT_REF(FVPCameraRigSpawnParams,Z_Param_Out_Params); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACameraRig_Rail**)Z_Param__Result=UVPCameraBlueprintLibrary::SpawnCameraRigFromActors(Z_Param_WorldContextObject,Z_Param_Out_RigTransform,Z_Param_Out_Actors,Z_Param_Out_Params); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnDollyTrackFromPointsSmooth) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_TARRAY_REF(FTransform,Z_Param_Out_Points); \
		P_GET_PROPERTY(UByteProperty,Z_Param_InterpType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACameraRig_Rail**)Z_Param__Result=UVPCameraBlueprintLibrary::SpawnDollyTrackFromPointsSmooth(Z_Param_WorldContextObject,Z_Param_Out_Points,ESplinePointType::Type(Z_Param_InterpType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnDollyTrackFromPoints) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_TARRAY_REF(FTransform,Z_Param_Out_Points); \
		P_GET_PROPERTY(UByteProperty,Z_Param_InterpType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACameraRig_Rail**)Z_Param__Result=UVPCameraBlueprintLibrary::SpawnDollyTrackFromPoints(Z_Param_WorldContextObject,Z_Param_Out_Points,ESplinePointType::Type(Z_Param_InterpType)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSpawnCameraRigFromSelectedActors) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_RigTransform); \
		P_GET_STRUCT_REF(FVPCameraRigSpawnParams,Z_Param_Out_Params); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACameraRig_Rail**)Z_Param__Result=UVPCameraBlueprintLibrary::SpawnCameraRigFromSelectedActors(Z_Param_WorldContextObject,Z_Param_Out_RigTransform,Z_Param_Out_Params); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnCameraRigFromPoints) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_RigTransform); \
		P_GET_TARRAY_REF(FVector,Z_Param_Out_Points); \
		P_GET_STRUCT_REF(FVPCameraRigSpawnParams,Z_Param_Out_Params); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACameraRig_Rail**)Z_Param__Result=UVPCameraBlueprintLibrary::SpawnCameraRigFromPoints(Z_Param_WorldContextObject,Z_Param_Out_RigTransform,Z_Param_Out_Points,Z_Param_Out_Params); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnCameraRigFromActors) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_RigTransform); \
		P_GET_TARRAY_REF(AActor*,Z_Param_Out_Actors); \
		P_GET_STRUCT_REF(FVPCameraRigSpawnParams,Z_Param_Out_Params); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACameraRig_Rail**)Z_Param__Result=UVPCameraBlueprintLibrary::SpawnCameraRigFromActors(Z_Param_WorldContextObject,Z_Param_Out_RigTransform,Z_Param_Out_Actors,Z_Param_Out_Params); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnDollyTrackFromPointsSmooth) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_TARRAY_REF(FTransform,Z_Param_Out_Points); \
		P_GET_PROPERTY(UByteProperty,Z_Param_InterpType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACameraRig_Rail**)Z_Param__Result=UVPCameraBlueprintLibrary::SpawnDollyTrackFromPointsSmooth(Z_Param_WorldContextObject,Z_Param_Out_Points,ESplinePointType::Type(Z_Param_InterpType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnDollyTrackFromPoints) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_TARRAY_REF(FTransform,Z_Param_Out_Points); \
		P_GET_PROPERTY(UByteProperty,Z_Param_InterpType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ACameraRig_Rail**)Z_Param__Result=UVPCameraBlueprintLibrary::SpawnDollyTrackFromPoints(Z_Param_WorldContextObject,Z_Param_Out_Points,ESplinePointType::Type(Z_Param_InterpType)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUVPCameraBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UVPCameraBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UVPCameraBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/VPUtilities"), NO_API) \
	DECLARE_SERIALIZER(UVPCameraBlueprintLibrary)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_INCLASS \
private: \
	static void StaticRegisterNativesUVPCameraBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UVPCameraBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UVPCameraBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/VPUtilities"), NO_API) \
	DECLARE_SERIALIZER(UVPCameraBlueprintLibrary)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UVPCameraBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UVPCameraBlueprintLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UVPCameraBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UVPCameraBlueprintLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UVPCameraBlueprintLibrary(UVPCameraBlueprintLibrary&&); \
	NO_API UVPCameraBlueprintLibrary(const UVPCameraBlueprintLibrary&); \
public:


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UVPCameraBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UVPCameraBlueprintLibrary(UVPCameraBlueprintLibrary&&); \
	NO_API UVPCameraBlueprintLibrary(const UVPCameraBlueprintLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UVPCameraBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UVPCameraBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UVPCameraBlueprintLibrary)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_64_PROLOG
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_RPC_WRAPPERS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_INCLASS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h_67_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> VPUTILITIES_API UClass* StaticClass<class UVPCameraBlueprintLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPCameraBlueprintLibrary_h


#define FOREACH_ENUM_EVPCAMERARIGSPAWNLINEARAPPROXIMATIONMODE(op) \
	op(EVPCameraRigSpawnLinearApproximationMode::None) \
	op(EVPCameraRigSpawnLinearApproximationMode::Density) \
	op(EVPCameraRigSpawnLinearApproximationMode::IntegrationStep) 

enum class EVPCameraRigSpawnLinearApproximationMode : uint8;
template<> VPUTILITIES_API UEnum* StaticEnum<EVPCameraRigSpawnLinearApproximationMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
