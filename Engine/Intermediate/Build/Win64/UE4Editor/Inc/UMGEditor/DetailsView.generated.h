// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef UMGEDITOR_DetailsView_generated_h
#error "DetailsView.generated.h already included, missing '#pragma once' in DetailsView.h"
#endif
#define UMGEDITOR_DetailsView_generated_h

#define Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_RPC_WRAPPERS
#define Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDetailsView(); \
	friend struct Z_Construct_UClass_UDetailsView_Statics; \
public: \
	DECLARE_CLASS(UDetailsView, UPropertyViewBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UMGEditor"), NO_API) \
	DECLARE_SERIALIZER(UDetailsView)


#define Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_INCLASS \
private: \
	static void StaticRegisterNativesUDetailsView(); \
	friend struct Z_Construct_UClass_UDetailsView_Statics; \
public: \
	DECLARE_CLASS(UDetailsView, UPropertyViewBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/UMGEditor"), NO_API) \
	DECLARE_SERIALIZER(UDetailsView)


#define Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDetailsView(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDetailsView) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDetailsView); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDetailsView); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDetailsView(UDetailsView&&); \
	NO_API UDetailsView(const UDetailsView&); \
public:


#define Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDetailsView(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDetailsView(UDetailsView&&); \
	NO_API UDetailsView(const UDetailsView&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDetailsView); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDetailsView); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDetailsView)


#define Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__bShowOnlyWhitelisted() { return STRUCT_OFFSET(UDetailsView, bShowOnlyWhitelisted); }


#define Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_16_PROLOG
#define Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_RPC_WRAPPERS \
	Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_INCLASS \
	Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> UMGEDITOR_API UClass* StaticClass<class UDetailsView>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_UMGEditor_Public_Components_DetailsView_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
