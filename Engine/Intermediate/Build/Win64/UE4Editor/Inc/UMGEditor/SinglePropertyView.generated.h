// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef UMGEDITOR_SinglePropertyView_generated_h
#error "SinglePropertyView.generated.h already included, missing '#pragma once' in SinglePropertyView.h"
#endif
#define UMGEDITOR_SinglePropertyView_generated_h

#define Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetPropertyName) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_NewPropertyName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPropertyName(Z_Param_NewPropertyName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPropertyName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=P_THIS->GetPropertyName(); \
		P_NATIVE_END; \
	}


#define Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetPropertyName) \
	{ \
		P_GET_PROPERTY(UNameProperty,Z_Param_NewPropertyName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPropertyName(Z_Param_NewPropertyName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPropertyName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=P_THIS->GetPropertyName(); \
		P_NATIVE_END; \
	}


#define Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSinglePropertyView(); \
	friend struct Z_Construct_UClass_USinglePropertyView_Statics; \
public: \
	DECLARE_CLASS(USinglePropertyView, UPropertyViewBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UMGEditor"), NO_API) \
	DECLARE_SERIALIZER(USinglePropertyView)


#define Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_INCLASS \
private: \
	static void StaticRegisterNativesUSinglePropertyView(); \
	friend struct Z_Construct_UClass_USinglePropertyView_Statics; \
public: \
	DECLARE_CLASS(USinglePropertyView, UPropertyViewBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UMGEditor"), NO_API) \
	DECLARE_SERIALIZER(USinglePropertyView)


#define Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USinglePropertyView(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USinglePropertyView) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USinglePropertyView); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USinglePropertyView); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USinglePropertyView(USinglePropertyView&&); \
	NO_API USinglePropertyView(const USinglePropertyView&); \
public:


#define Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USinglePropertyView(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USinglePropertyView(USinglePropertyView&&); \
	NO_API USinglePropertyView(const USinglePropertyView&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USinglePropertyView); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USinglePropertyView); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USinglePropertyView)


#define Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__PropertyName() { return STRUCT_OFFSET(USinglePropertyView, PropertyName); } \
	FORCEINLINE static uint32 __PPO__NameOverride() { return STRUCT_OFFSET(USinglePropertyView, NameOverride); }


#define Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_14_PROLOG
#define Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_RPC_WRAPPERS \
	Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_INCLASS \
	Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> UMGEDITOR_API UClass* StaticClass<class USinglePropertyView>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_UMGEditor_Public_Components_SinglePropertyView_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
