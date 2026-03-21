// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
class UMaterialInterface;
class UDataTable;
enum class EEditorScriptingStringMatchType : uint8;
enum class EScriptingCollisionShapeType : uint8;
struct FEditorScriptingMeshReductionOptions;
#ifdef DATAPREPLIBRARIES_DataPrepOperationsLibrary_generated_h
#error "DataPrepOperationsLibrary.generated.h already included, missing '#pragma once' in DataPrepOperationsLibrary.h"
#endif
#define DATAPREPLIBRARIES_DataPrepOperationsLibrary_generated_h

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_84_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMeshReductionArray_Statics; \
	static class UScriptStruct* StaticStruct();


template<> DATAPREPLIBRARIES_API UScriptStruct* StaticStruct<struct FMeshReductionArray>();

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_65_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMeshReductionOptions_Statics; \
	static class UScriptStruct* StaticStruct();


template<> DATAPREPLIBRARIES_API UScriptStruct* StaticStruct<struct FMeshReductionOptions>();

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_50_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLODGroupName_Statics; \
	static class UScriptStruct* StaticStruct();


template<> DATAPREPLIBRARIES_API UScriptStruct* StaticStruct<struct FLODGroupName>();

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_27_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMaterialSubstitutionDataTable_Statics; \
	DATAPREPLIBRARIES_API static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


template<> DATAPREPLIBRARIES_API UScriptStruct* StaticStruct<struct FMaterialSubstitutionDataTable>();

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRemoveObjects) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_Objects); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::RemoveObjects(Z_Param_Out_Objects); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMobility) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_PROPERTY(UByteProperty,Z_Param_MobilityType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetMobility(Z_Param_Out_SelectedObjects,EComponentMobility::Type(Z_Param_MobilityType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMaterial) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_OBJECT(UMaterialInterface,Z_Param_MaterialSubstitute); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetMaterial(Z_Param_Out_SelectedObjects,Z_Param_MaterialSubstitute); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLODGroup) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_PROPERTY_REF(UNameProperty,Z_Param_Out_LODGroupName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetLODGroup(Z_Param_Out_SelectedObjects,Z_Param_Out_LODGroupName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSubstituteMaterialsByTable) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_OBJECT(UDataTable,Z_Param_DataTable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SubstituteMaterialsByTable(Z_Param_Out_SelectedObjects,Z_Param_DataTable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSubstituteMaterial) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_PROPERTY(UStrProperty,Z_Param_MaterialSearch); \
		P_GET_ENUM(EEditorScriptingStringMatchType,Z_Param_StringMatch); \
		P_GET_OBJECT(UMaterialInterface,Z_Param_MaterialSubstitute); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SubstituteMaterial(Z_Param_Out_SelectedObjects,Z_Param_MaterialSearch,EEditorScriptingStringMatchType(Z_Param_StringMatch),Z_Param_MaterialSubstitute); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGenerateLightmapUVs) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_Assets); \
		P_GET_UBOOL(Z_Param_bGenerateLightmapUVs); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetGenerateLightmapUVs(Z_Param_Out_Assets,Z_Param_bGenerateLightmapUVs); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetConvexDecompositionCollision) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_PROPERTY(UIntProperty,Z_Param_HullCount); \
		P_GET_PROPERTY(UIntProperty,Z_Param_MaxHullVerts); \
		P_GET_PROPERTY(UIntProperty,Z_Param_HullPrecision); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetConvexDecompositionCollision(Z_Param_Out_SelectedObjects,Z_Param_HullCount,Z_Param_MaxHullVerts,Z_Param_HullPrecision); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSimpleCollision) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_ENUM(EScriptingCollisionShapeType,Z_Param_ShapeType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetSimpleCollision(Z_Param_Out_SelectedObjects,EScriptingCollisionShapeType(Z_Param_ShapeType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLods) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_STRUCT_REF(FEditorScriptingMeshReductionOptions,Z_Param_Out_ReductionOptions); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetLods(Z_Param_Out_SelectedObjects,Z_Param_Out_ReductionOptions); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRemoveObjects) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_Objects); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::RemoveObjects(Z_Param_Out_Objects); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMobility) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_PROPERTY(UByteProperty,Z_Param_MobilityType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetMobility(Z_Param_Out_SelectedObjects,EComponentMobility::Type(Z_Param_MobilityType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMaterial) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_OBJECT(UMaterialInterface,Z_Param_MaterialSubstitute); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetMaterial(Z_Param_Out_SelectedObjects,Z_Param_MaterialSubstitute); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLODGroup) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_PROPERTY_REF(UNameProperty,Z_Param_Out_LODGroupName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetLODGroup(Z_Param_Out_SelectedObjects,Z_Param_Out_LODGroupName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSubstituteMaterialsByTable) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_OBJECT(UDataTable,Z_Param_DataTable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SubstituteMaterialsByTable(Z_Param_Out_SelectedObjects,Z_Param_DataTable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSubstituteMaterial) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_PROPERTY(UStrProperty,Z_Param_MaterialSearch); \
		P_GET_ENUM(EEditorScriptingStringMatchType,Z_Param_StringMatch); \
		P_GET_OBJECT(UMaterialInterface,Z_Param_MaterialSubstitute); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SubstituteMaterial(Z_Param_Out_SelectedObjects,Z_Param_MaterialSearch,EEditorScriptingStringMatchType(Z_Param_StringMatch),Z_Param_MaterialSubstitute); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGenerateLightmapUVs) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_Assets); \
		P_GET_UBOOL(Z_Param_bGenerateLightmapUVs); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetGenerateLightmapUVs(Z_Param_Out_Assets,Z_Param_bGenerateLightmapUVs); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetConvexDecompositionCollision) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_PROPERTY(UIntProperty,Z_Param_HullCount); \
		P_GET_PROPERTY(UIntProperty,Z_Param_MaxHullVerts); \
		P_GET_PROPERTY(UIntProperty,Z_Param_HullPrecision); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetConvexDecompositionCollision(Z_Param_Out_SelectedObjects,Z_Param_HullCount,Z_Param_MaxHullVerts,Z_Param_HullPrecision); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSimpleCollision) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_ENUM(EScriptingCollisionShapeType,Z_Param_ShapeType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetSimpleCollision(Z_Param_Out_SelectedObjects,EScriptingCollisionShapeType(Z_Param_ShapeType)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLods) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_SelectedObjects); \
		P_GET_STRUCT_REF(FEditorScriptingMeshReductionOptions,Z_Param_Out_ReductionOptions); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UDataprepOperationsLibrary::SetLods(Z_Param_Out_SelectedObjects,Z_Param_Out_ReductionOptions); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDataprepOperationsLibrary(); \
	friend struct Z_Construct_UClass_UDataprepOperationsLibrary_Statics; \
public: \
	DECLARE_CLASS(UDataprepOperationsLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DataprepLibraries"), NO_API) \
	DECLARE_SERIALIZER(UDataprepOperationsLibrary)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_INCLASS \
private: \
	static void StaticRegisterNativesUDataprepOperationsLibrary(); \
	friend struct Z_Construct_UClass_UDataprepOperationsLibrary_Statics; \
public: \
	DECLARE_CLASS(UDataprepOperationsLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DataprepLibraries"), NO_API) \
	DECLARE_SERIALIZER(UDataprepOperationsLibrary)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepOperationsLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepOperationsLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepOperationsLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepOperationsLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepOperationsLibrary(UDataprepOperationsLibrary&&); \
	NO_API UDataprepOperationsLibrary(const UDataprepOperationsLibrary&); \
public:


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepOperationsLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepOperationsLibrary(UDataprepOperationsLibrary&&); \
	NO_API UDataprepOperationsLibrary(const UDataprepOperationsLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepOperationsLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepOperationsLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepOperationsLibrary)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_91_PROLOG
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_RPC_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_INCLASS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h_94_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DATAPREPLIBRARIES_API UClass* StaticClass<class UDataprepOperationsLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepLibraries_Private_DataPrepOperationsLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
