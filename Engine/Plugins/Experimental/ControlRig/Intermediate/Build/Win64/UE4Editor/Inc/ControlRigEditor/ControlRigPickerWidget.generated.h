// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CONTROLRIGEDITOR_ControlRigPickerWidget_generated_h
#error "ControlRigPickerWidget.generated.h already included, missing '#pragma once' in ControlRigPickerWidget.h"
#endif
#define CONTROLRIGEDITOR_ControlRigPickerWidget_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execIsControlEnabled) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ControlPropertyPath); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsControlEnabled(Z_Param_ControlPropertyPath); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEnableControl) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ControlPropertyPath); \
		P_GET_UBOOL(Z_Param_bEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EnableControl(Z_Param_ControlPropertyPath,Z_Param_bEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsControlSelected) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ControlPropertyPath); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsControlSelected(Z_Param_ControlPropertyPath); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSelectControl) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ControlPropertyPath); \
		P_GET_UBOOL(Z_Param_bSelected); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SelectControl(Z_Param_ControlPropertyPath,Z_Param_bSelected); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execIsControlEnabled) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ControlPropertyPath); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsControlEnabled(Z_Param_ControlPropertyPath); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEnableControl) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ControlPropertyPath); \
		P_GET_UBOOL(Z_Param_bEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EnableControl(Z_Param_ControlPropertyPath,Z_Param_bEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsControlSelected) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ControlPropertyPath); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsControlSelected(Z_Param_ControlPropertyPath); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSelectControl) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ControlPropertyPath); \
		P_GET_UBOOL(Z_Param_bSelected); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SelectControl(Z_Param_ControlPropertyPath,Z_Param_bSelected); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUControlRigPickerWidget(); \
	friend struct Z_Construct_UClass_UControlRigPickerWidget_Statics; \
public: \
	DECLARE_CLASS(UControlRigPickerWidget, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ControlRigEditor"), NO_API) \
	DECLARE_SERIALIZER(UControlRigPickerWidget)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_INCLASS \
private: \
	static void StaticRegisterNativesUControlRigPickerWidget(); \
	friend struct Z_Construct_UClass_UControlRigPickerWidget_Statics; \
public: \
	DECLARE_CLASS(UControlRigPickerWidget, UUserWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/ControlRigEditor"), NO_API) \
	DECLARE_SERIALIZER(UControlRigPickerWidget)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UControlRigPickerWidget(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UControlRigPickerWidget) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UControlRigPickerWidget); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UControlRigPickerWidget); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UControlRigPickerWidget(UControlRigPickerWidget&&); \
	NO_API UControlRigPickerWidget(const UControlRigPickerWidget&); \
public:


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UControlRigPickerWidget(UControlRigPickerWidget&&); \
	NO_API UControlRigPickerWidget(const UControlRigPickerWidget&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UControlRigPickerWidget); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UControlRigPickerWidget); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UControlRigPickerWidget)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_10_PROLOG
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_RPC_WRAPPERS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_INCLASS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CONTROLRIGEDITOR_API UClass* StaticClass<class UControlRigPickerWidget>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRigEditor_Private_EditMode_ControlRigPickerWidget_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
