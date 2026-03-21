// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
struct FAnimationBudgetAllocatorParameters;
#ifdef ANIMATIONBUDGETALLOCATOR_AnimationBudgetBlueprintLibrary_generated_h
#error "AnimationBudgetBlueprintLibrary.generated.h already included, missing '#pragma once' in AnimationBudgetBlueprintLibrary.h"
#endif
#define ANIMATIONBUDGETALLOCATOR_AnimationBudgetBlueprintLibrary_generated_h

#define Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetAnimationBudgetParameters) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FAnimationBudgetAllocatorParameters,Z_Param_Out_InParameters); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnimationBudgetBlueprintLibrary::SetAnimationBudgetParameters(Z_Param_WorldContextObject,Z_Param_Out_InParameters); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEnableAnimationBudget) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_UBOOL(Z_Param_bEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnimationBudgetBlueprintLibrary::EnableAnimationBudget(Z_Param_WorldContextObject,Z_Param_bEnabled); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetAnimationBudgetParameters) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_STRUCT_REF(FAnimationBudgetAllocatorParameters,Z_Param_Out_InParameters); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnimationBudgetBlueprintLibrary::SetAnimationBudgetParameters(Z_Param_WorldContextObject,Z_Param_Out_InParameters); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEnableAnimationBudget) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject); \
		P_GET_UBOOL(Z_Param_bEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnimationBudgetBlueprintLibrary::EnableAnimationBudget(Z_Param_WorldContextObject,Z_Param_bEnabled); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAnimationBudgetBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UAnimationBudgetBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UAnimationBudgetBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AnimationBudgetAllocator"), NO_API) \
	DECLARE_SERIALIZER(UAnimationBudgetBlueprintLibrary)


#define Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_INCLASS \
private: \
	static void StaticRegisterNativesUAnimationBudgetBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UAnimationBudgetBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UAnimationBudgetBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AnimationBudgetAllocator"), NO_API) \
	DECLARE_SERIALIZER(UAnimationBudgetBlueprintLibrary)


#define Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnimationBudgetBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAnimationBudgetBlueprintLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnimationBudgetBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnimationBudgetBlueprintLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAnimationBudgetBlueprintLibrary(UAnimationBudgetBlueprintLibrary&&); \
	NO_API UAnimationBudgetBlueprintLibrary(const UAnimationBudgetBlueprintLibrary&); \
public:


#define Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnimationBudgetBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAnimationBudgetBlueprintLibrary(UAnimationBudgetBlueprintLibrary&&); \
	NO_API UAnimationBudgetBlueprintLibrary(const UAnimationBudgetBlueprintLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnimationBudgetBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnimationBudgetBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAnimationBudgetBlueprintLibrary)


#define Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_13_PROLOG
#define Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_RPC_WRAPPERS \
	Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_INCLASS \
	Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ANIMATIONBUDGETALLOCATOR_API UClass* StaticClass<class UAnimationBudgetBlueprintLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_AnimationBudgetAllocator_Source_AnimationBudgetAllocator_Private_AnimationBudgetBlueprintLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
