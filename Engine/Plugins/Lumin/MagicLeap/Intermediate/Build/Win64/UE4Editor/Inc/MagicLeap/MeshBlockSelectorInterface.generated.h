// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FMLTrackingMeshInfo;
struct FMeshBlockRequest;
#ifdef MAGICLEAP_MeshBlockSelectorInterface_generated_h
#error "MeshBlockSelectorInterface.generated.h already included, missing '#pragma once' in MeshBlockSelectorInterface.h"
#endif
#define MAGICLEAP_MeshBlockSelectorInterface_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_RPC_WRAPPERS \
	virtual void SelectMeshBlocks_Implementation(FMLTrackingMeshInfo const& NewMeshInfo, TArray<FMeshBlockRequest>& RequestedMesh) {}; \
 \
	DECLARE_FUNCTION(execSelectMeshBlocks) \
	{ \
		P_GET_STRUCT_REF(FMLTrackingMeshInfo,Z_Param_Out_NewMeshInfo); \
		P_GET_TARRAY_REF(FMeshBlockRequest,Z_Param_Out_RequestedMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SelectMeshBlocks_Implementation(Z_Param_Out_NewMeshInfo,Z_Param_Out_RequestedMesh); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void SelectMeshBlocks_Implementation(FMLTrackingMeshInfo const& NewMeshInfo, TArray<FMeshBlockRequest>& RequestedMesh) {}; \
 \
	DECLARE_FUNCTION(execSelectMeshBlocks) \
	{ \
		P_GET_STRUCT_REF(FMLTrackingMeshInfo,Z_Param_Out_NewMeshInfo); \
		P_GET_TARRAY_REF(FMeshBlockRequest,Z_Param_Out_RequestedMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SelectMeshBlocks_Implementation(Z_Param_Out_NewMeshInfo,Z_Param_Out_RequestedMesh); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_EVENT_PARMS \
	struct MeshBlockSelectorInterface_eventSelectMeshBlocks_Parms \
	{ \
		FMLTrackingMeshInfo NewMeshInfo; \
		TArray<FMeshBlockRequest> RequestedMesh; \
	};


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_CALLBACK_WRAPPERS
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMeshBlockSelectorInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMeshBlockSelectorInterface) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMeshBlockSelectorInterface); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMeshBlockSelectorInterface); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMeshBlockSelectorInterface(UMeshBlockSelectorInterface&&); \
	NO_API UMeshBlockSelectorInterface(const UMeshBlockSelectorInterface&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMeshBlockSelectorInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMeshBlockSelectorInterface(UMeshBlockSelectorInterface&&); \
	NO_API UMeshBlockSelectorInterface(const UMeshBlockSelectorInterface&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMeshBlockSelectorInterface); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMeshBlockSelectorInterface); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMeshBlockSelectorInterface)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUMeshBlockSelectorInterface(); \
	friend struct Z_Construct_UClass_UMeshBlockSelectorInterface_Statics; \
public: \
	DECLARE_CLASS(UMeshBlockSelectorInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMeshBlockSelectorInterface)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IMeshBlockSelectorInterface() {} \
public: \
	typedef UMeshBlockSelectorInterface UClassType; \
	typedef IMeshBlockSelectorInterface ThisClass; \
	static void Execute_SelectMeshBlocks(UObject* O, FMLTrackingMeshInfo const& NewMeshInfo, TArray<FMeshBlockRequest>& RequestedMesh); \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_INCLASS_IINTERFACE \
protected: \
	virtual ~IMeshBlockSelectorInterface() {} \
public: \
	typedef UMeshBlockSelectorInterface UClassType; \
	typedef IMeshBlockSelectorInterface ThisClass; \
	static void Execute_SelectMeshBlocks(UObject* O, FMLTrackingMeshInfo const& NewMeshInfo, TArray<FMeshBlockRequest>& RequestedMesh); \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_8_PROLOG \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_EVENT_PARMS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_CALLBACK_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_CALLBACK_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h_11_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class UMeshBlockSelectorInterface>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshBlockSelectorInterface_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
