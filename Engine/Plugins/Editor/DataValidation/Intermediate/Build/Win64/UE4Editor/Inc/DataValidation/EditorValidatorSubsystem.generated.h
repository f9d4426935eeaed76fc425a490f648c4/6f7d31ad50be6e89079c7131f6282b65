// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FAssetData;
enum class EDataValidationResult : uint8;
class UObject;
class UEditorValidatorBase;
#ifdef DATAVALIDATION_EditorValidatorSubsystem_generated_h
#error "EditorValidatorSubsystem.generated.h already included, missing '#pragma once' in EditorValidatorSubsystem.h"
#endif
#define DATAVALIDATION_EditorValidatorSubsystem_generated_h

#define Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execValidateAssets) \
	{ \
		P_GET_TARRAY(FAssetData,Z_Param_AssetDataList); \
		P_GET_UBOOL(Z_Param_bSkipExcludedDirectories); \
		P_GET_UBOOL(Z_Param_bShowIfNoFailures); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->ValidateAssets(Z_Param_AssetDataList,Z_Param_bSkipExcludedDirectories,Z_Param_bShowIfNoFailures); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsAssetValid) \
	{ \
		P_GET_STRUCT_REF(FAssetData,Z_Param_Out_AssetData); \
		P_GET_TARRAY_REF(FText,Z_Param_Out_ValidationErrors); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EDataValidationResult*)Z_Param__Result=P_THIS->IsAssetValid(Z_Param_Out_AssetData,Z_Param_Out_ValidationErrors); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsObjectValid) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_InObject); \
		P_GET_TARRAY_REF(FText,Z_Param_Out_ValidationErrors); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EDataValidationResult*)Z_Param__Result=P_THIS->IsObjectValid(Z_Param_InObject,Z_Param_Out_ValidationErrors); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddValidator) \
	{ \
		P_GET_OBJECT(UEditorValidatorBase,Z_Param_InValidator); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddValidator(Z_Param_InValidator); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execValidateAssets) \
	{ \
		P_GET_TARRAY(FAssetData,Z_Param_AssetDataList); \
		P_GET_UBOOL(Z_Param_bSkipExcludedDirectories); \
		P_GET_UBOOL(Z_Param_bShowIfNoFailures); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->ValidateAssets(Z_Param_AssetDataList,Z_Param_bSkipExcludedDirectories,Z_Param_bShowIfNoFailures); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsAssetValid) \
	{ \
		P_GET_STRUCT_REF(FAssetData,Z_Param_Out_AssetData); \
		P_GET_TARRAY_REF(FText,Z_Param_Out_ValidationErrors); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EDataValidationResult*)Z_Param__Result=P_THIS->IsAssetValid(Z_Param_Out_AssetData,Z_Param_Out_ValidationErrors); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsObjectValid) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_InObject); \
		P_GET_TARRAY_REF(FText,Z_Param_Out_ValidationErrors); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EDataValidationResult*)Z_Param__Result=P_THIS->IsObjectValid(Z_Param_InObject,Z_Param_Out_ValidationErrors); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddValidator) \
	{ \
		P_GET_OBJECT(UEditorValidatorBase,Z_Param_InValidator); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddValidator(Z_Param_InValidator); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUEditorValidatorSubsystem(); \
	friend struct Z_Construct_UClass_UEditorValidatorSubsystem_Statics; \
public: \
	DECLARE_CLASS(UEditorValidatorSubsystem, UEditorSubsystem, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/DataValidation"), NO_API) \
	DECLARE_SERIALIZER(UEditorValidatorSubsystem) \
	static const TCHAR* StaticConfigName() {return TEXT("Editor");} \



#define Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_INCLASS \
private: \
	static void StaticRegisterNativesUEditorValidatorSubsystem(); \
	friend struct Z_Construct_UClass_UEditorValidatorSubsystem_Statics; \
public: \
	DECLARE_CLASS(UEditorValidatorSubsystem, UEditorSubsystem, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/DataValidation"), NO_API) \
	DECLARE_SERIALIZER(UEditorValidatorSubsystem) \
	static const TCHAR* StaticConfigName() {return TEXT("Editor");} \



#define Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UEditorValidatorSubsystem(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UEditorValidatorSubsystem) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UEditorValidatorSubsystem); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UEditorValidatorSubsystem); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UEditorValidatorSubsystem(UEditorValidatorSubsystem&&); \
	NO_API UEditorValidatorSubsystem(const UEditorValidatorSubsystem&); \
public:


#define Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UEditorValidatorSubsystem(UEditorValidatorSubsystem&&); \
	NO_API UEditorValidatorSubsystem(const UEditorValidatorSubsystem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UEditorValidatorSubsystem); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UEditorValidatorSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UEditorValidatorSubsystem)


#define Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ExcludedDirectories() { return STRUCT_OFFSET(UEditorValidatorSubsystem, ExcludedDirectories); } \
	FORCEINLINE static uint32 __PPO__bValidateOnSave() { return STRUCT_OFFSET(UEditorValidatorSubsystem, bValidateOnSave); } \
	FORCEINLINE static uint32 __PPO__Validators() { return STRUCT_OFFSET(UEditorValidatorSubsystem, Validators); } \
	FORCEINLINE static uint32 __PPO__bValidateAssetsWhileSavingForCook() { return STRUCT_OFFSET(UEditorValidatorSubsystem, bValidateAssetsWhileSavingForCook); } \
	FORCEINLINE static uint32 __PPO__bAllowBlueprintValidators() { return STRUCT_OFFSET(UEditorValidatorSubsystem, bAllowBlueprintValidators); }


#define Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_29_PROLOG
#define Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_RPC_WRAPPERS \
	Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_INCLASS \
	Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h_32_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DATAVALIDATION_API UClass* StaticClass<class UEditorValidatorSubsystem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Editor_DataValidation_Source_DataValidation_Public_EditorValidatorSubsystem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
