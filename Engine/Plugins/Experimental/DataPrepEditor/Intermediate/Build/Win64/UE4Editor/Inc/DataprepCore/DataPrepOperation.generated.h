// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FDataprepContext;
class UObject;
#ifdef DATAPREPCORE_DataPrepOperation_generated_h
#error "DataPrepOperation.generated.h already included, missing '#pragma once' in DataPrepOperation.h"
#endif
#define DATAPREPCORE_DataPrepOperation_generated_h

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_27_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FDataprepContext_Statics; \
	DATAPREPCORE_API static class UScriptStruct* StaticStruct();


template<> DATAPREPCORE_API UScriptStruct* StaticStruct<struct FDataprepContext>();

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_RPC_WRAPPERS \
	virtual FText GetAdditionalKeyword_Implementation() const; \
	virtual FText GetCategory_Implementation() const; \
	virtual FText GetTooltip_Implementation() const; \
	virtual FText GetDisplayOperationName_Implementation() const; \
	virtual void OnExecution_Implementation(FDataprepContext const& InContext); \
 \
	DECLARE_FUNCTION(execGetAdditionalKeyword) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetAdditionalKeyword_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCategory) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetCategory_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTooltip) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetTooltip_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDisplayOperationName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetDisplayOperationName_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLogError) \
	{ \
		P_GET_PROPERTY_REF(UTextProperty,Z_Param_Out_InLogError); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->LogError(Z_Param_Out_InLogError); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLogWarning) \
	{ \
		P_GET_PROPERTY_REF(UTextProperty,Z_Param_Out_InLogText); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->LogWarning(Z_Param_Out_InLogText); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLogInfo) \
	{ \
		P_GET_PROPERTY_REF(UTextProperty,Z_Param_Out_InLogText); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->LogInfo(Z_Param_Out_InLogText); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnExecution) \
	{ \
		P_GET_STRUCT_REF(FDataprepContext,Z_Param_Out_InContext); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnExecution_Implementation(Z_Param_Out_InContext); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execExecute) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_InObjects); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Execute(Z_Param_Out_InObjects); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAdditionalKeyword) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetAdditionalKeyword_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetCategory) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetCategory_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTooltip) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetTooltip_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDisplayOperationName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FText*)Z_Param__Result=P_THIS->GetDisplayOperationName_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLogError) \
	{ \
		P_GET_PROPERTY_REF(UTextProperty,Z_Param_Out_InLogError); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->LogError(Z_Param_Out_InLogError); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLogWarning) \
	{ \
		P_GET_PROPERTY_REF(UTextProperty,Z_Param_Out_InLogText); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->LogWarning(Z_Param_Out_InLogText); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLogInfo) \
	{ \
		P_GET_PROPERTY_REF(UTextProperty,Z_Param_Out_InLogText); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->LogInfo(Z_Param_Out_InLogText); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnExecution) \
	{ \
		P_GET_STRUCT_REF(FDataprepContext,Z_Param_Out_InContext); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnExecution_Implementation(Z_Param_Out_InContext); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execExecute) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_InObjects); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Execute(Z_Param_Out_InObjects); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_EVENT_PARMS \
	struct DataprepOperation_eventGetAdditionalKeyword_Parms \
	{ \
		FText ReturnValue; \
	}; \
	struct DataprepOperation_eventGetCategory_Parms \
	{ \
		FText ReturnValue; \
	}; \
	struct DataprepOperation_eventGetDisplayOperationName_Parms \
	{ \
		FText ReturnValue; \
	}; \
	struct DataprepOperation_eventGetTooltip_Parms \
	{ \
		FText ReturnValue; \
	}; \
	struct DataprepOperation_eventOnExecution_Parms \
	{ \
		FDataprepContext InContext; \
	};


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_CALLBACK_WRAPPERS
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDataprepOperation(); \
	friend struct Z_Construct_UClass_UDataprepOperation_Statics; \
public: \
	DECLARE_CLASS(UDataprepOperation, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepOperation)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_INCLASS \
private: \
	static void StaticRegisterNativesUDataprepOperation(); \
	friend struct Z_Construct_UClass_UDataprepOperation_Statics; \
public: \
	DECLARE_CLASS(UDataprepOperation, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepOperation)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepOperation(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepOperation) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepOperation); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepOperation); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepOperation(UDataprepOperation&&); \
	NO_API UDataprepOperation(const UDataprepOperation&); \
public:


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepOperation(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepOperation(UDataprepOperation&&); \
	NO_API UDataprepOperation(const UDataprepOperation&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepOperation); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepOperation); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepOperation)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_37_PROLOG \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_EVENT_PARMS


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_RPC_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_INCLASS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_40_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DATAPREPCORE_API UClass* StaticClass<class UDataprepOperation>();

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_RPC_WRAPPERS
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDataprepAdditiveOperation(); \
	friend struct Z_Construct_UClass_UDataprepAdditiveOperation_Statics; \
public: \
	DECLARE_CLASS(UDataprepAdditiveOperation, UDataprepOperation, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepAdditiveOperation)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_INCLASS \
private: \
	static void StaticRegisterNativesUDataprepAdditiveOperation(); \
	friend struct Z_Construct_UClass_UDataprepAdditiveOperation_Statics; \
public: \
	DECLARE_CLASS(UDataprepAdditiveOperation, UDataprepOperation, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepAdditiveOperation)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepAdditiveOperation(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepAdditiveOperation) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepAdditiveOperation); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepAdditiveOperation); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepAdditiveOperation(UDataprepAdditiveOperation&&); \
	NO_API UDataprepAdditiveOperation(const UDataprepAdditiveOperation&); \
public:


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepAdditiveOperation(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepAdditiveOperation(UDataprepAdditiveOperation&&); \
	NO_API UDataprepAdditiveOperation(const UDataprepAdditiveOperation&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepAdditiveOperation); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepAdditiveOperation); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepAdditiveOperation)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_136_PROLOG
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_RPC_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_INCLASS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h_139_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DATAPREPCORE_API UClass* StaticClass<class UDataprepAdditiveOperation>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataPrepOperation_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
