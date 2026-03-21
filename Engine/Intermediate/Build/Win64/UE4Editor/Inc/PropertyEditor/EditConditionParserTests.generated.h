// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PROPERTYEDITOR_EditConditionParserTests_generated_h
#error "EditConditionParserTests.generated.h already included, missing '#pragma once' in EditConditionParserTests.h"
#endif
#define PROPERTYEDITOR_EditConditionParserTests_generated_h

#define Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_RPC_WRAPPERS
#define Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUEditConditionTestObject(); \
	friend struct Z_Construct_UClass_UEditConditionTestObject_Statics; \
public: \
	DECLARE_CLASS(UEditConditionTestObject, UObject, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/PropertyEditor"), NO_API) \
	DECLARE_SERIALIZER(UEditConditionTestObject)


#define Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_INCLASS \
private: \
	static void StaticRegisterNativesUEditConditionTestObject(); \
	friend struct Z_Construct_UClass_UEditConditionTestObject_Statics; \
public: \
	DECLARE_CLASS(UEditConditionTestObject, UObject, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/PropertyEditor"), NO_API) \
	DECLARE_SERIALIZER(UEditConditionTestObject)


#define Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UEditConditionTestObject(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UEditConditionTestObject) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UEditConditionTestObject); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UEditConditionTestObject); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UEditConditionTestObject(UEditConditionTestObject&&); \
	NO_API UEditConditionTestObject(const UEditConditionTestObject&); \
public:


#define Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UEditConditionTestObject(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UEditConditionTestObject(UEditConditionTestObject&&); \
	NO_API UEditConditionTestObject(const UEditConditionTestObject&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UEditConditionTestObject); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UEditConditionTestObject); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UEditConditionTestObject)


#define Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_PRIVATE_PROPERTY_OFFSET
#define Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_22_PROLOG
#define Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_RPC_WRAPPERS \
	Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_INCLASS \
	Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_INCLASS_NO_PURE_DECLS \
	Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h_25_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class EditConditionTestObject."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PROPERTYEDITOR_API UClass* StaticClass<class UEditConditionTestObject>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_PropertyEditor_Private_EditConditionParserTests_h


#define FOREACH_ENUM_EDITCONDITIONBYTEENUM(op) \
	op(First) \
	op(Second) 
#define FOREACH_ENUM_EDITCONDITIONTESTENUM(op) \
	op(EditConditionTestEnum::First) \
	op(EditConditionTestEnum::Second) 

enum class EditConditionTestEnum;
template<> PROPERTYEDITOR_API UEnum* StaticEnum<EditConditionTestEnum>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
