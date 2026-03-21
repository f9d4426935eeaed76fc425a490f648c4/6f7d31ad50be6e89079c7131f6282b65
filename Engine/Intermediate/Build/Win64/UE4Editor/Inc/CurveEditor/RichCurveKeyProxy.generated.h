// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CURVEEDITOR_RichCurveKeyProxy_generated_h
#error "RichCurveKeyProxy.generated.h already included, missing '#pragma once' in RichCurveKeyProxy.h"
#endif
#define CURVEEDITOR_RichCurveKeyProxy_generated_h

#define Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_RPC_WRAPPERS
#define Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesURichCurveKeyProxy(); \
	friend struct Z_Construct_UClass_URichCurveKeyProxy_Statics; \
public: \
	DECLARE_CLASS(URichCurveKeyProxy, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/CurveEditor"), NO_API) \
	DECLARE_SERIALIZER(URichCurveKeyProxy) \
	virtual UObject* _getUObject() const override { return const_cast<URichCurveKeyProxy*>(this); }


#define Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_INCLASS \
private: \
	static void StaticRegisterNativesURichCurveKeyProxy(); \
	friend struct Z_Construct_UClass_URichCurveKeyProxy_Statics; \
public: \
	DECLARE_CLASS(URichCurveKeyProxy, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/CurveEditor"), NO_API) \
	DECLARE_SERIALIZER(URichCurveKeyProxy) \
	virtual UObject* _getUObject() const override { return const_cast<URichCurveKeyProxy*>(this); }


#define Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URichCurveKeyProxy(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URichCurveKeyProxy) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URichCurveKeyProxy); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URichCurveKeyProxy); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URichCurveKeyProxy(URichCurveKeyProxy&&); \
	NO_API URichCurveKeyProxy(const URichCurveKeyProxy&); \
public:


#define Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URichCurveKeyProxy(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URichCurveKeyProxy(URichCurveKeyProxy&&); \
	NO_API URichCurveKeyProxy(const URichCurveKeyProxy&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URichCurveKeyProxy); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URichCurveKeyProxy); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URichCurveKeyProxy)


#define Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__Value() { return STRUCT_OFFSET(URichCurveKeyProxy, Value); }


#define Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_13_PROLOG
#define Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_RPC_WRAPPERS \
	Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_INCLASS \
	Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h_17_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CURVEEDITOR_API UClass* StaticClass<class URichCurveKeyProxy>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_CurveEditor_Private_RichCurveKeyProxy_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
