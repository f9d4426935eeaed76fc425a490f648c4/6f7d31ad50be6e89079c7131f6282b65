// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGuid;
struct FVector;
struct FMLTrackingMeshInfo;
struct FMeshBlockRequest;
class IMeshBlockSelectorInterface;
class UMRMeshComponent;
#ifdef MAGICLEAP_MeshTrackerComponent_generated_h
#error "MeshTrackerComponent.generated.h already included, missing '#pragma once' in MeshTrackerComponent.h"
#endif
#define MAGICLEAP_MeshTrackerComponent_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_68_DELEGATE \
struct MeshTrackerComponent_eventOnMeshTrackerUpdated_Parms \
{ \
	FGuid ID; \
	TArray<FVector> Vertices; \
	TArray<int32> Triangles; \
	TArray<FVector> Normals; \
	TArray<float> Confidence; \
}; \
static inline void FOnMeshTrackerUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnMeshTrackerUpdated, FGuid ID, TArray<FVector> const& Vertices, TArray<int32> const& Triangles, TArray<FVector> const& Normals, TArray<float> const& Confidence) \
{ \
	MeshTrackerComponent_eventOnMeshTrackerUpdated_Parms Parms; \
	Parms.ID=ID; \
	Parms.Vertices=Vertices; \
	Parms.Triangles=Triangles; \
	Parms.Normals=Normals; \
	Parms.Confidence=Confidence; \
	OnMeshTrackerUpdated.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_RPC_WRAPPERS \
	virtual void SelectMeshBlocks_Implementation(FMLTrackingMeshInfo const& NewMeshInfo, TArray<FMeshBlockRequest>& RequestedMesh); \
 \
	DECLARE_FUNCTION(execSelectMeshBlocks) \
	{ \
		P_GET_STRUCT_REF(FMLTrackingMeshInfo,Z_Param_Out_NewMeshInfo); \
		P_GET_TARRAY_REF(FMeshBlockRequest,Z_Param_Out_RequestedMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SelectMeshBlocks_Implementation(Z_Param_Out_NewMeshInfo,Z_Param_Out_RequestedMesh); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDisconnectBlockSelector) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->DisconnectBlockSelector(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execConnectBlockSelector) \
	{ \
		P_GET_TINTERFACE(IMeshBlockSelectorInterface,Z_Param_Selector); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ConnectBlockSelector(Z_Param_Selector); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDisconnectMRMesh) \
	{ \
		P_GET_OBJECT(UMRMeshComponent,Z_Param_InMRMeshPtr); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->DisconnectMRMesh(Z_Param_InMRMeshPtr); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execConnectMRMesh) \
	{ \
		P_GET_OBJECT(UMRMeshComponent,Z_Param_InMRMeshPtr); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ConnectMRMesh(Z_Param_InMRMeshPtr); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSelectMeshBlocks) \
	{ \
		P_GET_STRUCT_REF(FMLTrackingMeshInfo,Z_Param_Out_NewMeshInfo); \
		P_GET_TARRAY_REF(FMeshBlockRequest,Z_Param_Out_RequestedMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SelectMeshBlocks_Implementation(Z_Param_Out_NewMeshInfo,Z_Param_Out_RequestedMesh); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDisconnectBlockSelector) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->DisconnectBlockSelector(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execConnectBlockSelector) \
	{ \
		P_GET_TINTERFACE(IMeshBlockSelectorInterface,Z_Param_Selector); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ConnectBlockSelector(Z_Param_Selector); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execDisconnectMRMesh) \
	{ \
		P_GET_OBJECT(UMRMeshComponent,Z_Param_InMRMeshPtr); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->DisconnectMRMesh(Z_Param_InMRMeshPtr); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execConnectMRMesh) \
	{ \
		P_GET_OBJECT(UMRMeshComponent,Z_Param_InMRMeshPtr); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ConnectMRMesh(Z_Param_InMRMeshPtr); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_EVENT_PARMS \
	struct MeshTrackerComponent_eventSelectMeshBlocks_Parms \
	{ \
		FMLTrackingMeshInfo NewMeshInfo; \
		TArray<FMeshBlockRequest> RequestedMesh; \
	};


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_CALLBACK_WRAPPERS
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMeshTrackerComponent(); \
	friend struct Z_Construct_UClass_UMeshTrackerComponent_Statics; \
public: \
	DECLARE_CLASS(UMeshTrackerComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMeshTrackerComponent) \
	virtual UObject* _getUObject() const override { return const_cast<UMeshTrackerComponent*>(this); }


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUMeshTrackerComponent(); \
	friend struct Z_Construct_UClass_UMeshTrackerComponent_Statics; \
public: \
	DECLARE_CLASS(UMeshTrackerComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMeshTrackerComponent) \
	virtual UObject* _getUObject() const override { return const_cast<UMeshTrackerComponent*>(this); }


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMeshTrackerComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMeshTrackerComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMeshTrackerComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMeshTrackerComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMeshTrackerComponent(UMeshTrackerComponent&&); \
	NO_API UMeshTrackerComponent(const UMeshTrackerComponent&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMeshTrackerComponent(UMeshTrackerComponent&&); \
	NO_API UMeshTrackerComponent(const UMeshTrackerComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMeshTrackerComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMeshTrackerComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMeshTrackerComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_17_PROLOG \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_EVENT_PARMS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_CALLBACK_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_CALLBACK_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class UMeshTrackerComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
