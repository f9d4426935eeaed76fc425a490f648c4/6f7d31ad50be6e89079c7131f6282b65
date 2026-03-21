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
#ifdef MPCDI_IMPCDIBlueprintAPI_generated_h
#error "IMPCDIBlueprintAPI.generated.h already included, missing '#pragma once' in IMPCDIBlueprintAPI.h"
#endif
#define MPCDI_IMPCDIBlueprintAPI_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_RPC_WRAPPERS \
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


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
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


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMPCDIBlueprintAPI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMPCDIBlueprintAPI) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMPCDIBlueprintAPI); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMPCDIBlueprintAPI); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMPCDIBlueprintAPI(UMPCDIBlueprintAPI&&); \
	NO_API UMPCDIBlueprintAPI(const UMPCDIBlueprintAPI&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMPCDIBlueprintAPI(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMPCDIBlueprintAPI(UMPCDIBlueprintAPI&&); \
	NO_API UMPCDIBlueprintAPI(const UMPCDIBlueprintAPI&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMPCDIBlueprintAPI); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMPCDIBlueprintAPI); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMPCDIBlueprintAPI)


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUMPCDIBlueprintAPI(); \
	friend struct Z_Construct_UClass_UMPCDIBlueprintAPI_Statics; \
public: \
	DECLARE_CLASS(UMPCDIBlueprintAPI, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/MPCDI"), NO_API) \
	DECLARE_SERIALIZER(UMPCDIBlueprintAPI)


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IMPCDIBlueprintAPI() {} \
public: \
	typedef UMPCDIBlueprintAPI UClassType; \
	typedef IMPCDIBlueprintAPI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_INCLASS_IINTERFACE \
protected: \
	virtual ~IMPCDIBlueprintAPI() {} \
public: \
	typedef UMPCDIBlueprintAPI UClassType; \
	typedef IMPCDIBlueprintAPI ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_11_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h_14_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MPCDI_API UClass* StaticClass<class UMPCDIBlueprintAPI>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_MPCDI_Public_Blueprints_IMPCDIBlueprintAPI_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
