// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
#ifdef UMGEDITOR_PropertyViewBase_generated_h
#error "PropertyViewBase.generated.h already included, missing '#pragma once' in PropertyViewBase.h"
#endif
#define UMGEDITOR_PropertyViewBase_generated_h

#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_15_DELEGATE \
struct _Script_UMGEditor_eventOnPropertyValueChanged_Parms \
{ \
	FName PropertyName; \
}; \
static inline void FOnPropertyValueChanged_DelegateWrapper(const FMulticastScriptDelegate& OnPropertyValueChanged, FName PropertyName) \
{ \
	_Script_UMGEditor_eventOnPropertyValueChanged_Parms Parms; \
	Parms.PropertyName=PropertyName; \
	OnPropertyValueChanged.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetObject) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_NewObject); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetObject(Z_Param_NewObject); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetObject) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UObject**)Z_Param__Result=P_THIS->GetObject(); \
		P_NATIVE_END; \
	}


#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetObject) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_NewObject); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetObject(Z_Param_NewObject); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetObject) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UObject**)Z_Param__Result=P_THIS->GetObject(); \
		P_NATIVE_END; \
	}


#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUPropertyViewBase(); \
	friend struct Z_Construct_UClass_UPropertyViewBase_Statics; \
public: \
	DECLARE_CLASS(UPropertyViewBase, UWidget, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/UMGEditor"), NO_API) \
	DECLARE_SERIALIZER(UPropertyViewBase)


#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_INCLASS \
private: \
	static void StaticRegisterNativesUPropertyViewBase(); \
	friend struct Z_Construct_UClass_UPropertyViewBase_Statics; \
public: \
	DECLARE_CLASS(UPropertyViewBase, UWidget, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/UMGEditor"), NO_API) \
	DECLARE_SERIALIZER(UPropertyViewBase)


#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPropertyViewBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPropertyViewBase) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPropertyViewBase); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPropertyViewBase); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPropertyViewBase(UPropertyViewBase&&); \
	NO_API UPropertyViewBase(const UPropertyViewBase&); \
public:


#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPropertyViewBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPropertyViewBase(UPropertyViewBase&&); \
	NO_API UPropertyViewBase(const UPropertyViewBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPropertyViewBase); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPropertyViewBase); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPropertyViewBase)


#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__LazyObject() { return STRUCT_OFFSET(UPropertyViewBase, LazyObject); } \
	FORCEINLINE static uint32 __PPO__SoftObjectPath() { return STRUCT_OFFSET(UPropertyViewBase, SoftObjectPath); } \
	FORCEINLINE static uint32 __PPO__bAutoLoadAsset() { return STRUCT_OFFSET(UPropertyViewBase, bAutoLoadAsset); } \
	FORCEINLINE static uint32 __PPO__OnPropertyChanged() { return STRUCT_OFFSET(UPropertyViewBase, OnPropertyChanged); }


#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_21_PROLOG
#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_RPC_WRAPPERS \
	Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_INCLASS \
	Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h_24_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> UMGEDITOR_API UClass* StaticClass<class UPropertyViewBase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_UMGEditor_Public_Components_PropertyViewBase_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
