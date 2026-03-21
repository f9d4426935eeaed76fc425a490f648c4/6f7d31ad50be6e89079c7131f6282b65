// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef DATAPREPCORE_DataprepFetcher_generated_h
#error "DataprepFetcher.generated.h already included, missing '#pragma once' in DataprepFetcher.h"
#endif
#define DATAPREPCORE_DataprepFetcher_generated_h

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_RPC_WRAPPERS \
	virtual FText GetAdditionalKeyword_Implementation() const; \
	virtual FText GetTooltipText_Implementation() const; \
	virtual FText GetDisplayFetcherName_Implementation() const; \
 \
	DECLARE_FUNCTION(execGetAdditionalKeyword) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetAdditionalKeyword_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTooltipText) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetTooltipText_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDisplayFetcherName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetDisplayFetcherName_Implementation(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAdditionalKeyword) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetAdditionalKeyword_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTooltipText) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetTooltipText_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDisplayFetcherName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetDisplayFetcherName_Implementation(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_EVENT_PARMS \
	struct DataprepFetcher_eventGetAdditionalKeyword_Parms \
	{ \
		FText ReturnValue; \
	}; \
	struct DataprepFetcher_eventGetDisplayFetcherName_Parms \
	{ \
		FText ReturnValue; \
	}; \
	struct DataprepFetcher_eventGetTooltipText_Parms \
	{ \
		FText ReturnValue; \
	};


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_CALLBACK_WRAPPERS
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDataprepFetcher(); \
	friend struct Z_Construct_UClass_UDataprepFetcher_Statics; \
public: \
	DECLARE_CLASS(UDataprepFetcher, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepFetcher)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_INCLASS \
private: \
	static void StaticRegisterNativesUDataprepFetcher(); \
	friend struct Z_Construct_UClass_UDataprepFetcher_Statics; \
public: \
	DECLARE_CLASS(UDataprepFetcher, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepFetcher)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepFetcher(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepFetcher) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepFetcher); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepFetcher); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepFetcher(UDataprepFetcher&&); \
	NO_API UDataprepFetcher(const UDataprepFetcher&); \
public:


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepFetcher(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepFetcher(UDataprepFetcher&&); \
	NO_API UDataprepFetcher(const UDataprepFetcher&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepFetcher); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepFetcher); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepFetcher)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_16_PROLOG \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_EVENT_PARMS


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_RPC_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_INCLASS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DATAPREPCORE_API UClass* StaticClass<class UDataprepFetcher>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_SelectionSystem_DataprepFetcher_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
