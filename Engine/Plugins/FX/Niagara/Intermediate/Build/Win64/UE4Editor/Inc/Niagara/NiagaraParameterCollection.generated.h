// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FQuat;
struct FLinearColor;
struct FVector4;
struct FVector;
struct FVector2D;
#ifdef NIAGARA_NiagaraParameterCollection_generated_h
#error "NiagaraParameterCollection.generated.h already included, missing '#pragma once' in NiagaraParameterCollection.h"
#endif
#define NIAGARA_NiagaraParameterCollection_generated_h

#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetQuatParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetQuatParameter(Z_Param_InVariableName,Z_Param_Out_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetColorParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT(FLinearColor,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetColorParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVector4Parameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT_REF(FVector4,Z_Param_Out_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVector4Parameter(Z_Param_InVariableName,Z_Param_Out_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVectorParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT(FVector,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVectorParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVector2DParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT(FVector2D,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVector2DParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetIntParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_PROPERTY(UIntProperty,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetIntParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFloatParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFloatParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBoolParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_UBOOL(Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetBoolParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetColorParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FLinearColor*)Z_Param__Result=P_THIS->GetColorParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetQuatParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FQuat*)Z_Param__Result=P_THIS->GetQuatParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVector4Parameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector4*)Z_Param__Result=P_THIS->GetVector4Parameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVectorParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector*)Z_Param__Result=P_THIS->GetVectorParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVector2DParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector2D*)Z_Param__Result=P_THIS->GetVector2DParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetIntParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetIntParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFloatParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetFloatParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBoolParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetBoolParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetQuatParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetQuatParameter(Z_Param_InVariableName,Z_Param_Out_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetColorParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT(FLinearColor,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetColorParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVector4Parameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT_REF(FVector4,Z_Param_Out_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVector4Parameter(Z_Param_InVariableName,Z_Param_Out_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVectorParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT(FVector,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVectorParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetVector2DParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT(FVector2D,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetVector2DParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetIntParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_PROPERTY(UIntProperty,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetIntParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFloatParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFloatParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBoolParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_UBOOL(Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetBoolParameter(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetColorParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FLinearColor*)Z_Param__Result=P_THIS->GetColorParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetQuatParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FQuat*)Z_Param__Result=P_THIS->GetQuatParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVector4Parameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector4*)Z_Param__Result=P_THIS->GetVector4Parameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVectorParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector*)Z_Param__Result=P_THIS->GetVectorParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVector2DParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector2D*)Z_Param__Result=P_THIS->GetVector2DParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetIntParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetIntParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFloatParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetFloatParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBoolParameter) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetBoolParameter(Z_Param_InVariableName); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNiagaraParameterCollectionInstance(); \
	friend struct Z_Construct_UClass_UNiagaraParameterCollectionInstance_Statics; \
public: \
	DECLARE_CLASS(UNiagaraParameterCollectionInstance, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Niagara"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraParameterCollectionInstance)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_INCLASS \
private: \
	static void StaticRegisterNativesUNiagaraParameterCollectionInstance(); \
	friend struct Z_Construct_UClass_UNiagaraParameterCollectionInstance_Statics; \
public: \
	DECLARE_CLASS(UNiagaraParameterCollectionInstance, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Niagara"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraParameterCollectionInstance)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraParameterCollectionInstance(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraParameterCollectionInstance) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraParameterCollectionInstance); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraParameterCollectionInstance); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraParameterCollectionInstance(UNiagaraParameterCollectionInstance&&); \
	NO_API UNiagaraParameterCollectionInstance(const UNiagaraParameterCollectionInstance&); \
public:


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraParameterCollectionInstance(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraParameterCollectionInstance(UNiagaraParameterCollectionInstance&&); \
	NO_API UNiagaraParameterCollectionInstance(const UNiagaraParameterCollectionInstance&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraParameterCollectionInstance); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraParameterCollectionInstance); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraParameterCollectionInstance)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ParameterStorage() { return STRUCT_OFFSET(UNiagaraParameterCollectionInstance, ParameterStorage); }


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_11_PROLOG
#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_RPC_WRAPPERS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_INCLASS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_14_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class NiagaraParameterCollectionInstance."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NIAGARA_API UClass* StaticClass<class UNiagaraParameterCollectionInstance>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_RPC_WRAPPERS
#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNiagaraParameterCollection(); \
	friend struct Z_Construct_UClass_UNiagaraParameterCollection_Statics; \
public: \
	DECLARE_CLASS(UNiagaraParameterCollection, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Niagara"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraParameterCollection)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_INCLASS \
private: \
	static void StaticRegisterNativesUNiagaraParameterCollection(); \
	friend struct Z_Construct_UClass_UNiagaraParameterCollection_Statics; \
public: \
	DECLARE_CLASS(UNiagaraParameterCollection, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Niagara"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraParameterCollection)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraParameterCollection(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraParameterCollection) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraParameterCollection); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraParameterCollection); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraParameterCollection(UNiagaraParameterCollection&&); \
	NO_API UNiagaraParameterCollection(const UNiagaraParameterCollection&); \
public:


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraParameterCollection(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraParameterCollection(UNiagaraParameterCollection&&); \
	NO_API UNiagaraParameterCollection(const UNiagaraParameterCollection&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraParameterCollection); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraParameterCollection); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraParameterCollection)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__Namespace() { return STRUCT_OFFSET(UNiagaraParameterCollection, Namespace); } \
	FORCEINLINE static uint32 __PPO__Parameters() { return STRUCT_OFFSET(UNiagaraParameterCollection, Parameters); } \
	FORCEINLINE static uint32 __PPO__DefaultInstance() { return STRUCT_OFFSET(UNiagaraParameterCollection, DefaultInstance); } \
	FORCEINLINE static uint32 __PPO__CompileId() { return STRUCT_OFFSET(UNiagaraParameterCollection, CompileId); }


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_115_PROLOG
#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_RPC_WRAPPERS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_INCLASS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h_118_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class NiagaraParameterCollection."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NIAGARA_API UClass* StaticClass<class UNiagaraParameterCollection>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_FX_Niagara_Source_Niagara_Classes_NiagaraParameterCollection_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
