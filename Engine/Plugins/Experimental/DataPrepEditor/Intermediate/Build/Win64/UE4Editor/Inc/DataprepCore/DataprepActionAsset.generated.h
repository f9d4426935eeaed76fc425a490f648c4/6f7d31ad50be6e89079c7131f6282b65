// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
#ifdef DATAPREPCORE_DataprepActionAsset_generated_h
#error "DataprepActionAsset.generated.h already included, missing '#pragma once' in DataprepActionAsset.h"
#endif
#define DATAPREPCORE_DataprepActionAsset_generated_h

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_RPC_WRAPPERS
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDataprepActionStep(); \
	friend struct Z_Construct_UClass_UDataprepActionStep_Statics; \
public: \
	DECLARE_CLASS(UDataprepActionStep, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepActionStep)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_INCLASS \
private: \
	static void StaticRegisterNativesUDataprepActionStep(); \
	friend struct Z_Construct_UClass_UDataprepActionStep_Statics; \
public: \
	DECLARE_CLASS(UDataprepActionStep, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepActionStep)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepActionStep(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepActionStep) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepActionStep); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepActionStep); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepActionStep(UDataprepActionStep&&); \
	NO_API UDataprepActionStep(const UDataprepActionStep&); \
public:


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepActionStep(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepActionStep(UDataprepActionStep&&); \
	NO_API UDataprepActionStep(const UDataprepActionStep&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepActionStep); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepActionStep); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepActionStep)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_20_PROLOG
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_RPC_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_INCLASS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DATAPREPCORE_API UClass* StaticClass<class UDataprepActionStep>();

#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execExecute) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_InObjects); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Execute(Z_Param_Out_InObjects); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execExecute) \
	{ \
		P_GET_TARRAY_REF(UObject*,Z_Param_Out_InObjects); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Execute(Z_Param_Out_InObjects); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUDataprepActionAsset(); \
	friend struct Z_Construct_UClass_UDataprepActionAsset_Statics; \
public: \
	DECLARE_CLASS(UDataprepActionAsset, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepActionAsset)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_INCLASS \
private: \
	static void StaticRegisterNativesUDataprepActionAsset(); \
	friend struct Z_Construct_UClass_UDataprepActionAsset_Statics; \
public: \
	DECLARE_CLASS(UDataprepActionAsset, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DataprepCore"), NO_API) \
	DECLARE_SERIALIZER(UDataprepActionAsset)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDataprepActionAsset(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDataprepActionAsset) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepActionAsset); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepActionAsset); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepActionAsset(UDataprepActionAsset&&); \
	NO_API UDataprepActionAsset(const UDataprepActionAsset&); \
public:


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDataprepActionAsset(UDataprepActionAsset&&); \
	NO_API UDataprepActionAsset(const UDataprepActionAsset&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDataprepActionAsset); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDataprepActionAsset); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UDataprepActionAsset)


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__Steps() { return STRUCT_OFFSET(UDataprepActionAsset, Steps); } \
	FORCEINLINE static uint32 __PPO__CurrentlySelectedObjects() { return STRUCT_OFFSET(UDataprepActionAsset, CurrentlySelectedObjects); }


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_41_PROLOG
#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_RPC_WRAPPERS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_INCLASS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h_44_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DATAPREPCORE_API UClass* StaticClass<class UDataprepActionAsset>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_DataPrepEditor_Source_DataPrepCore_Public_DataprepActionAsset_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
