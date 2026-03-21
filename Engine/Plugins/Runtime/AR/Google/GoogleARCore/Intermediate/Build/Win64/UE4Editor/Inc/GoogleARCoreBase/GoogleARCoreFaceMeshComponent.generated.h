// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FTransform;
class UARFaceGeometry;
struct FVector;
struct FVector2D;
#ifdef GOOGLEARCOREBASE_GoogleARCoreFaceMeshComponent_generated_h
#error "GoogleARCoreFaceMeshComponent.generated.h already included, missing '#pragma once' in GoogleARCoreFaceMeshComponent.h"
#endif
#define GOOGLEARCOREBASE_GoogleARCoreFaceMeshComponent_generated_h

#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetTransform) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTransform*)Z_Param__Result=P_THIS->GetTransform(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBindARFaceGeometry) \
	{ \
		P_GET_OBJECT(UARFaceGeometry,Z_Param_FaceGeometry); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->BindARFaceGeometry(Z_Param_FaceGeometry); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAutoBind) \
	{ \
		P_GET_UBOOL(Z_Param_bAutoBind); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAutoBind(Z_Param_bAutoBind); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateMesh) \
	{ \
		P_GET_TARRAY_REF(FVector,Z_Param_Out_Vertices); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UpdateMesh(Z_Param_Out_Vertices); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreateMesh) \
	{ \
		P_GET_TARRAY_REF(FVector,Z_Param_Out_Vertices); \
		P_GET_TARRAY_REF(int32,Z_Param_Out_Triangles); \
		P_GET_TARRAY_REF(FVector2D,Z_Param_Out_UV0); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->CreateMesh(Z_Param_Out_Vertices,Z_Param_Out_Triangles,Z_Param_Out_UV0); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetTransform) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTransform*)Z_Param__Result=P_THIS->GetTransform(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBindARFaceGeometry) \
	{ \
		P_GET_OBJECT(UARFaceGeometry,Z_Param_FaceGeometry); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->BindARFaceGeometry(Z_Param_FaceGeometry); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAutoBind) \
	{ \
		P_GET_UBOOL(Z_Param_bAutoBind); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAutoBind(Z_Param_bAutoBind); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateMesh) \
	{ \
		P_GET_TARRAY_REF(FVector,Z_Param_Out_Vertices); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UpdateMesh(Z_Param_Out_Vertices); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execCreateMesh) \
	{ \
		P_GET_TARRAY_REF(FVector,Z_Param_Out_Vertices); \
		P_GET_TARRAY_REF(int32,Z_Param_Out_Triangles); \
		P_GET_TARRAY_REF(FVector2D,Z_Param_Out_UV0); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->CreateMesh(Z_Param_Out_Vertices,Z_Param_Out_Triangles,Z_Param_Out_UV0); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUGoogleARCoreFaceMeshComponent(); \
	friend struct Z_Construct_UClass_UGoogleARCoreFaceMeshComponent_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreFaceMeshComponent, UProceduralMeshComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreFaceMeshComponent)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_INCLASS \
private: \
	static void StaticRegisterNativesUGoogleARCoreFaceMeshComponent(); \
	friend struct Z_Construct_UClass_UGoogleARCoreFaceMeshComponent_Statics; \
public: \
	DECLARE_CLASS(UGoogleARCoreFaceMeshComponent, UProceduralMeshComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/GoogleARCoreBase"), NO_API) \
	DECLARE_SERIALIZER(UGoogleARCoreFaceMeshComponent)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreFaceMeshComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreFaceMeshComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreFaceMeshComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreFaceMeshComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreFaceMeshComponent(UGoogleARCoreFaceMeshComponent&&); \
	NO_API UGoogleARCoreFaceMeshComponent(const UGoogleARCoreFaceMeshComponent&); \
public:


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleARCoreFaceMeshComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleARCoreFaceMeshComponent(UGoogleARCoreFaceMeshComponent&&); \
	NO_API UGoogleARCoreFaceMeshComponent(const UGoogleARCoreFaceMeshComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleARCoreFaceMeshComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleARCoreFaceMeshComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleARCoreFaceMeshComponent)


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_25_PROLOG
#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_RPC_WRAPPERS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_INCLASS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h_28_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class GoogleARCoreFaceMeshComponent."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEARCOREBASE_API UClass* StaticClass<class UGoogleARCoreFaceMeshComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_AR_Google_GoogleARCore_Source_GoogleARCoreBase_Public_GoogleARCoreFaceMeshComponent_h


#define FOREACH_ENUM_EARCOREFACECOMPONENTTRANSFORMMIXING(op) \
	op(EARCoreFaceComponentTransformMixing::ComponentOnly) \
	op(EARCoreFaceComponentTransformMixing::ComponentLocationTrackedRotation) \
	op(EARCoreFaceComponentTransformMixing::TrackingOnly) 

enum class EARCoreFaceComponentTransformMixing : uint8;
template<> GOOGLEARCOREBASE_API UEnum* StaticEnum<EARCoreFaceComponentTransformMixing>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
