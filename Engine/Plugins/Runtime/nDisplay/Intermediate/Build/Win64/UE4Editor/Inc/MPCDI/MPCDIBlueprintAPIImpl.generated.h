// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FMPCDIGeometryImportData;
struct FMPCDIGeometryExportData;
#ifdef MPCDI_MPCDIBlueprintAPIImpl_generated_h
#error "MPCDIBlueprintAPIImpl.generated.h already included, missing '#pragma once' in MPCDIBlueprintAPIImpl.h"
#endif
#define MPCDI_MPCDIBlueprintAPIImpl_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execReloadChangedExternalFiles) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReloadChangedExternalFiles(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMPCDIMeshData) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_MPCDIFile); \
		P_GET_PROPERTY(UStrProperty,Z_Param_BufferName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_RegionName); \
		P_GET_STRUCT_REF(FMPCDIGeometryImportData,Z_Param_Out_MeshData); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMPCDIMeshData(Z_Param_MPCDIFile,Z_Param_BufferName,Z_Param_RegionName,Z_Param_Out_MeshData); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPFMMeshData) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_PFMFile); \
		P_GET_STRUCT_REF(FMPCDIGeometryExportData,Z_Param_Out_MeshData); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_PFMScale); \
		P_GET_UBOOL(Z_Param_bIsMPCDIAxis); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPFMMeshData(Z_Param_PFMFile,Z_Param_Out_MeshData,Z_Param_PFMScale,Z_Param_bIsMPCDIAxis); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMPCDIMeshData) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_MPCDIFile); \
		P_GET_PROPERTY(UStrProperty,Z_Param_BufferName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_RegionName); \
		P_GET_STRUCT_REF(FMPCDIGeometryExportData,Z_Param_Out_MeshData); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetMPCDIMeshData(Z_Param_MPCDIFile,Z_Param_BufferName,Z_Param_RegionName,Z_Param_Out_MeshData); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execReloadChangedExternalFiles) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReloadChangedExternalFiles(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMPCDIMeshData) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_MPCDIFile); \
		P_GET_PROPERTY(UStrProperty,Z_Param_BufferName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_RegionName); \
		P_GET_STRUCT_REF(FMPCDIGeometryImportData,Z_Param_Out_MeshData); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMPCDIMeshData(Z_Param_MPCDIFile,Z_Param_BufferName,Z_Param_RegionName,Z_Param_Out_MeshData); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPFMMeshData) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_PFMFile); \
		P_GET_STRUCT_REF(FMPCDIGeometryExportData,Z_Param_Out_MeshData); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_PFMScale); \
		P_GET_UBOOL(Z_Param_bIsMPCDIAxis); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPFMMeshData(Z_Param_PFMFile,Z_Param_Out_MeshData,Z_Param_PFMScale,Z_Param_bIsMPCDIAxis); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMPCDIMeshData) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_MPCDIFile); \
		P_GET_PROPERTY(UStrProperty,Z_Param_BufferName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_RegionName); \
		P_GET_STRUCT_REF(FMPCDIGeometryExportData,Z_Param_Out_MeshData); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetMPCDIMeshData(Z_Param_MPCDIFile,Z_Param_BufferName,Z_Param_RegionName,Z_Param_Out_MeshData); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMPCDIAPIImpl(); \
	friend struct Z_Construct_UClass_UMPCDIAPIImpl_Statics; \
public: \
	DECLARE_CLASS(UMPCDIAPIImpl, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MPCDI"), NO_API) \
	DECLARE_SERIALIZER(UMPCDIAPIImpl) \
	virtual UObject* _getUObject() const override { return const_cast<UMPCDIAPIImpl*>(this); }


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUMPCDIAPIImpl(); \
	friend struct Z_Construct_UClass_UMPCDIAPIImpl_Statics; \
public: \
	DECLARE_CLASS(UMPCDIAPIImpl, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MPCDI"), NO_API) \
	DECLARE_SERIALIZER(UMPCDIAPIImpl) \
	virtual UObject* _getUObject() const override { return const_cast<UMPCDIAPIImpl*>(this); }


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMPCDIAPIImpl(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMPCDIAPIImpl) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMPCDIAPIImpl); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMPCDIAPIImpl); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMPCDIAPIImpl(UMPCDIAPIImpl&&); \
	NO_API UMPCDIAPIImpl(const UMPCDIAPIImpl&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMPCDIAPIImpl(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMPCDIAPIImpl(UMPCDIAPIImpl&&); \
	NO_API UMPCDIAPIImpl(const UMPCDIAPIImpl&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMPCDIAPIImpl); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMPCDIAPIImpl); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMPCDIAPIImpl)


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_15_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_INCLASS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MPCDI_API UClass* StaticClass<class UMPCDIAPIImpl>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Private_Blueprints_MPCDIBlueprintAPIImpl_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
