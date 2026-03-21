// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef ANIMGRAPH_AnimGraphNode_CustomProperty_generated_h
#error "AnimGraphNode_CustomProperty.generated.h already included, missing '#pragma once' in AnimGraphNode_CustomProperty.h"
#endif
#define ANIMGRAPH_AnimGraphNode_CustomProperty_generated_h

#define Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_RPC_WRAPPERS
#define Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAnimGraphNode_CustomProperty(); \
	friend struct Z_Construct_UClass_UAnimGraphNode_CustomProperty_Statics; \
public: \
	DECLARE_CLASS(UAnimGraphNode_CustomProperty, UAnimGraphNode_Base, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/AnimGraph"), NO_API) \
	DECLARE_SERIALIZER(UAnimGraphNode_CustomProperty)


#define Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUAnimGraphNode_CustomProperty(); \
	friend struct Z_Construct_UClass_UAnimGraphNode_CustomProperty_Statics; \
public: \
	DECLARE_CLASS(UAnimGraphNode_CustomProperty, UAnimGraphNode_Base, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/AnimGraph"), NO_API) \
	DECLARE_SERIALIZER(UAnimGraphNode_CustomProperty)


#define Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnimGraphNode_CustomProperty(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAnimGraphNode_CustomProperty) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnimGraphNode_CustomProperty); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnimGraphNode_CustomProperty); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAnimGraphNode_CustomProperty(UAnimGraphNode_CustomProperty&&); \
	NO_API UAnimGraphNode_CustomProperty(const UAnimGraphNode_CustomProperty&); \
public:


#define Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnimGraphNode_CustomProperty(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAnimGraphNode_CustomProperty(UAnimGraphNode_CustomProperty&&); \
	NO_API UAnimGraphNode_CustomProperty(const UAnimGraphNode_CustomProperty&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnimGraphNode_CustomProperty); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnimGraphNode_CustomProperty); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAnimGraphNode_CustomProperty)


#define Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__KnownExposableProperties() { return STRUCT_OFFSET(UAnimGraphNode_CustomProperty, KnownExposableProperties); } \
	FORCEINLINE static uint32 __PPO__ExposedPropertyNames() { return STRUCT_OFFSET(UAnimGraphNode_CustomProperty, ExposedPropertyNames); }


#define Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_17_PROLOG
#define Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_RPC_WRAPPERS \
	Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_INCLASS \
	Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ANIMGRAPH_API UClass* StaticClass<class UAnimGraphNode_CustomProperty>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_AnimGraph_Classes_AnimGraphNode_CustomProperty_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
