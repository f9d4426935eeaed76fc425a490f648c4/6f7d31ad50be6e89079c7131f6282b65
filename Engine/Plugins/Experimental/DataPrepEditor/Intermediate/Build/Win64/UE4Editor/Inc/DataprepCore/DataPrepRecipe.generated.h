// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
class AActor;
#ifdef DATAPREPCORE_DataPrepRecipe_generated_h
#error "DataPrepRecipe.generated.h already included, missing '#pragma once' in DataPrepRecipe.h"
#endif
#define DATAPREPCORE_DataPrepRecipe_generated_h

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetAssets) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UObject*>*)Z_Param__Result=P_THIS->GetAssets(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetActors) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<AActor*>*)Z_Param__Result=P_THIS->GetActors(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAssets) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UObject*>*)Z_Param__Result=P_THIS->GetAssets(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetActors) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<AActor*>*)Z_Param__Result=P_THIS->GetActors(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_EVENT_PARMS
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_CALLBACK_WRAPPERS
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDataprepRecipe(); \
	friend struct Z_Construct_UClass_UDataprepRecipe_Statics; \
public: \
	DECLARE_CLASS(UDataprepRecipe, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepRecipe)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_INCLASS \
private: \
	static void StaticRegisterNativesUDataprepRecipe(); \
	friend struct Z_Construct_UClass_UDataprepRecipe_Statics; \
public: \
	DECLARE_CLASS(UDataprepRecipe, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepRecipe)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepRecipe(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepRecipe) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepRecipe); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepRecipe); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepRecipe(UDataprepRecipe&&); \
	NO_API UDataprepRecipe(const UDataprepRecipe&); \
public:


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepRecipe(UDataprepRecipe&&); \
	NO_API UDataprepRecipe(const UDataprepRecipe&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepRecipe); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepRecipe); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UDataprepRecipe)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_13_PROLOG \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_EVENT_PARMS


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_RPC_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_INCLASS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DATAPREPCORE_API UClass* StaticClass<class UDataprepRecipe>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepRecipe_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
