// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UControlRig;
class URigUnitEditor_Base;
#ifdef CONTROLRIGEDITOR_ControlRigEditorLibrary_generated_h
#error "ControlRigEditorLibrary.generated.h already included, missing '#pragma once' in ControlRigEditorLibrary.h"
#endif
#define CONTROLRIGEDITOR_ControlRigEditorLibrary_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetEditorObject) \
	{ \
		P_GET_OBJECT(UControlRig,Z_Param_ControlRig); \
		P_GET_PROPERTY_REF(UNameProperty,Z_Param_Out_RigUnitName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(URigUnitEditor_Base**)Z_Param__Result=UControlRigEditorLibrary::GetEditorObject(Z_Param_ControlRig,Z_Param_Out_RigUnitName); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetEditorObject) \
	{ \
		P_GET_OBJECT(UControlRig,Z_Param_ControlRig); \
		P_GET_PROPERTY_REF(UNameProperty,Z_Param_Out_RigUnitName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(URigUnitEditor_Base**)Z_Param__Result=UControlRigEditorLibrary::GetEditorObject(Z_Param_ControlRig,Z_Param_Out_RigUnitName); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUControlRigEditorLibrary(); \
	friend struct Z_Construct_UClass_UControlRigEditorLibrary_Statics; \
public: \
	DECLARE_CLASS(UControlRigEditorLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ControlRigEditor"), NO_API) \
	DECLARE_SERIALIZER(UControlRigEditorLibrary)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_INCLASS \
private: \
	static void StaticRegisterNativesUControlRigEditorLibrary(); \
	friend struct Z_Construct_UClass_UControlRigEditorLibrary_Statics; \
public: \
	DECLARE_CLASS(UControlRigEditorLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ControlRigEditor"), NO_API) \
	DECLARE_SERIALIZER(UControlRigEditorLibrary)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UControlRigEditorLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UControlRigEditorLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UControlRigEditorLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UControlRigEditorLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UControlRigEditorLibrary(UControlRigEditorLibrary&&); \
	NO_API UControlRigEditorLibrary(const UControlRigEditorLibrary&); \
public:


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UControlRigEditorLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UControlRigEditorLibrary(UControlRigEditorLibrary&&); \
	NO_API UControlRigEditorLibrary(const UControlRigEditorLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UControlRigEditorLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UControlRigEditorLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UControlRigEditorLibrary)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_9_PROLOG
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_RPC_WRAPPERS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_INCLASS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h_12_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class ControlRigEditorLibrary."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CONTROLRIGEDITOR_API UClass* StaticClass<class UControlRigEditorLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Public_ControlRigEditorLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
