// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UControlRigComponent;
class UControlRig;
#ifdef CONTROLRIG_ControlRigComponent_generated_h
#error "ControlRigComponent.generated.h already included, missing '#pragma once' in ControlRigComponent.h"
#endif
#define CONTROLRIG_ControlRigComponent_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_84_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FControlRigComponentInstanceData_Statics; \
	CONTROLRIG_API static class UScriptStruct* StaticStruct(); \
	typedef FActorComponentInstanceData Super;


template<> CONTROLRIG_API UScriptStruct* StaticStruct<struct FControlRigComponentInstanceData>();

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_12_DELEGATE \
struct _Script_ControlRig_eventControlRigSignature_Parms \
{ \
	UControlRigComponent* Component; \
}; \
static inline void FControlRigSignature_DelegateWrapper(const FMulticastScriptDelegate& ControlRigSignature, UControlRigComponent* Component) \
{ \
	_Script_ControlRig_eventControlRigSignature_Parms Parms; \
	Parms.Component=Component; \
	ControlRigSignature.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_RPC_WRAPPERS \
	virtual void OnPostEvaluate_Implementation(); \
	virtual void OnPreEvaluate_Implementation(); \
	virtual void OnPostInitialize_Implementation(); \
	virtual void OnPreInitialize_Implementation(); \
 \
	DECLARE_FUNCTION(execOnPostEvaluate) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPostEvaluate_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPreEvaluate) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPreEvaluate_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPostInitialize) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPostInitialize_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPreInitialize) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPreInitialize_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBP_GetControlRig) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UControlRig**)Z_Param__Result=P_THIS->BP_GetControlRig(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void OnPostEvaluate_Implementation(); \
	virtual void OnPreEvaluate_Implementation(); \
	virtual void OnPostInitialize_Implementation(); \
	virtual void OnPreInitialize_Implementation(); \
 \
	DECLARE_FUNCTION(execOnPostEvaluate) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPostEvaluate_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPreEvaluate) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPreEvaluate_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPostInitialize) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPostInitialize_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPreInitialize) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPreInitialize_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execBP_GetControlRig) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UControlRig**)Z_Param__Result=P_THIS->BP_GetControlRig(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_EVENT_PARMS
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_CALLBACK_WRAPPERS
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUControlRigComponent(); \
	friend struct Z_Construct_UClass_UControlRigComponent_Statics; \
public: \
	DECLARE_CLASS(UControlRigComponent, UActorComponent, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/ControlRig"), NO_API) \
	DECLARE_SERIALIZER(UControlRigComponent)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUControlRigComponent(); \
	friend struct Z_Construct_UClass_UControlRigComponent_Statics; \
public: \
	DECLARE_CLASS(UControlRigComponent, UActorComponent, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/ControlRig"), NO_API) \
	DECLARE_SERIALIZER(UControlRigComponent)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UControlRigComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UControlRigComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UControlRigComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UControlRigComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UControlRigComponent(UControlRigComponent&&); \
	NO_API UControlRigComponent(const UControlRigComponent&); \
public:


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UControlRigComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UControlRigComponent(UControlRigComponent&&); \
	NO_API UControlRigComponent(const UControlRigComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UControlRigComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UControlRigComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UControlRigComponent)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_15_PROLOG \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_EVENT_PARMS


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_RPC_WRAPPERS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_INCLASS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h_18_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class ControlRigComponent."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CONTROLRIG_API UClass* StaticClass<class UControlRigComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
