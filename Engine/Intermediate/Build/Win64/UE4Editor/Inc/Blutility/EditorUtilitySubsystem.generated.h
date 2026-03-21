// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UEditorUtilityWidgetBlueprint;
class UEditorUtilityWidget;
class UObject;
#ifdef BLUTILITY_EditorUtilitySubsystem_generated_h
#error "EditorUtilitySubsystem.generated.h already included, missing '#pragma once' in EditorUtilitySubsystem.h"
#endif
#define BLUTILITY_EditorUtilitySubsystem_generated_h

#define Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSpawnAndRegisterTab) \
	{ \
		P_GET_OBJECT(UEditorUtilityWidgetBlueprint,Z_Param_InBlueprint); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UEditorUtilityWidget**)Z_Param__Result=P_THIS->SpawnAndRegisterTab(Z_Param_InBlueprint); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execReleaseInstanceOfAsset) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_Asset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReleaseInstanceOfAsset(Z_Param_Asset); \
		P_NATIVE_END; \
	}


#define Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSpawnAndRegisterTab) \
	{ \
		P_GET_OBJECT(UEditorUtilityWidgetBlueprint,Z_Param_InBlueprint); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UEditorUtilityWidget**)Z_Param__Result=P_THIS->SpawnAndRegisterTab(Z_Param_InBlueprint); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execReleaseInstanceOfAsset) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_Asset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReleaseInstanceOfAsset(Z_Param_Asset); \
		P_NATIVE_END; \
	}


#define Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUEditorUtilitySubsystem(); \
	friend struct Z_Construct_UClass_UEditorUtilitySubsystem_Statics; \
public: \
	DECLARE_CLASS(UEditorUtilitySubsystem, UEditorSubsystem, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Blutility"), NO_API) \
	DECLARE_SERIALIZER(UEditorUtilitySubsystem) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUEditorUtilitySubsystem(); \
	friend struct Z_Construct_UClass_UEditorUtilitySubsystem_Statics; \
public: \
	DECLARE_CLASS(UEditorUtilitySubsystem, UEditorSubsystem, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Blutility"), NO_API) \
	DECLARE_SERIALIZER(UEditorUtilitySubsystem) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorPerProjectUserSettings");} \



#define Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UEditorUtilitySubsystem(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UEditorUtilitySubsystem) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UEditorUtilitySubsystem); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UEditorUtilitySubsystem); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UEditorUtilitySubsystem(UEditorUtilitySubsystem&&); \
	NO_API UEditorUtilitySubsystem(const UEditorUtilitySubsystem&); \
public:


#define Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UEditorUtilitySubsystem(UEditorUtilitySubsystem&&); \
	NO_API UEditorUtilitySubsystem(const UEditorUtilitySubsystem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UEditorUtilitySubsystem); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UEditorUtilitySubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UEditorUtilitySubsystem)


#define Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ObjectInstances() { return STRUCT_OFFSET(UEditorUtilitySubsystem, ObjectInstances); }


#define Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_15_PROLOG
#define Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_RPC_WRAPPERS \
	Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_INCLASS \
	Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> BLUTILITY_API UClass* StaticClass<class UEditorUtilitySubsystem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_Blutility_Public_EditorUtilitySubsystem_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
