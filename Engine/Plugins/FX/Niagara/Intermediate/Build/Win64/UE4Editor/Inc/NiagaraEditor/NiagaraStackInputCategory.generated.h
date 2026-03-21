// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NIAGARAEDITOR_NiagaraStackInputCategory_generated_h
#error "NiagaraStackInputCategory.generated.h already included, missing '#pragma once' in NiagaraStackInputCategory.h"
#endif
#define NIAGARAEDITOR_NiagaraStackInputCategory_generated_h

#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_RPC_WRAPPERS
#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNiagaraStackInputCategory(); \
	friend struct Z_Construct_UClass_UNiagaraStackInputCategory_Statics; \
public: \
	DECLARE_CLASS(UNiagaraStackInputCategory, UNiagaraStackItemContent, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NiagaraEditor"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraStackInputCategory)


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_INCLASS \
private: \
	static void StaticRegisterNativesUNiagaraStackInputCategory(); \
	friend struct Z_Construct_UClass_UNiagaraStackInputCategory_Statics; \
public: \
	DECLARE_CLASS(UNiagaraStackInputCategory, UNiagaraStackItemContent, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/NiagaraEditor"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraStackInputCategory)


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraStackInputCategory(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraStackInputCategory) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraStackInputCategory); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraStackInputCategory); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraStackInputCategory(UNiagaraStackInputCategory&&); \
	NO_API UNiagaraStackInputCategory(const UNiagaraStackInputCategory&); \
public:


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraStackInputCategory() { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraStackInputCategory(UNiagaraStackInputCategory&&); \
	NO_API UNiagaraStackInputCategory(const UNiagaraStackInputCategory&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraStackInputCategory); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraStackInputCategory); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UNiagaraStackInputCategory)


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_18_PROLOG
#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_RPC_WRAPPERS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_INCLASS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NIAGARAEDITOR_API UClass* StaticClass<class UNiagaraStackInputCategory>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_FX_Niagara_Source_NiagaraEditor_Public_ViewModels_Stack_NiagaraStackInputCategory_h


#define FOREACH_ENUM_ESTACKPARAMETERBEHAVIOR(op) \
	op(EStackParameterBehavior::Dynamic) \
	op(EStackParameterBehavior::Static) 

enum class EStackParameterBehavior;
template<> NIAGARAEDITOR_API UEnum* StaticEnum<EStackParameterBehavior>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
