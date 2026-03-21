// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef BLUTILITY_BlutilityMenuExtensions_generated_h
#error "BlutilityMenuExtensions.generated.h already included, missing '#pragma once' in BlutilityMenuExtensions.h"
#endif
#define BLUTILITY_BlutilityMenuExtensions_generated_h

#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_RPC_WRAPPERS
#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UEditorUtilityExtension(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UEditorUtilityExtension) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UEditorUtilityExtension); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UEditorUtilityExtension); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UEditorUtilityExtension(UEditorUtilityExtension&&); \
	NO_API UEditorUtilityExtension(const UEditorUtilityExtension&); \
public:


#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UEditorUtilityExtension(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UEditorUtilityExtension(UEditorUtilityExtension&&); \
	NO_API UEditorUtilityExtension(const UEditorUtilityExtension&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UEditorUtilityExtension); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UEditorUtilityExtension); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UEditorUtilityExtension)


#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUEditorUtilityExtension(); \
	friend struct Z_Construct_UClass_UEditorUtilityExtension_Statics; \
public: \
	DECLARE_CLASS(UEditorUtilityExtension, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/Blutility"), NO_API) \
	DECLARE_SERIALIZER(UEditorUtilityExtension)


#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_GENERATED_UINTERFACE_BODY() \
	Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_GENERATED_UINTERFACE_BODY() \
	Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IEditorUtilityExtension() {} \
public: \
	typedef UEditorUtilityExtension UClassType; \
	typedef IEditorUtilityExtension ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_INCLASS_IINTERFACE \
protected: \
	virtual ~IEditorUtilityExtension() {} \
public: \
	typedef UEditorUtilityExtension UClassType; \
	typedef IEditorUtilityExtension ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_24_PROLOG
#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_32_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_RPC_WRAPPERS \
	Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_32_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h_27_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> BLUTILITY_API UClass* StaticClass<class UEditorUtilityExtension>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Editor_Blutility_Private_BlutilityMenuExtensions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
