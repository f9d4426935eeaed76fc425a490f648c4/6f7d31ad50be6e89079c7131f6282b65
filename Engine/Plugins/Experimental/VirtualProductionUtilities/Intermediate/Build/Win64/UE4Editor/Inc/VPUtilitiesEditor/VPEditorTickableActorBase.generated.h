// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef VPUTILITIESEDITOR_VPEditorTickableActorBase_generated_h
#error "VPEditorTickableActorBase.generated.h already included, missing '#pragma once' in VPEditorTickableActorBase.h"
#endif
#define VPUTILITIESEDITOR_VPEditorTickableActorBase_generated_h

#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_RPC_WRAPPERS \
	virtual void EditorDestroyed_Implementation(); \
	virtual void EditorTick_Implementation(float DeltaSeconds); \
 \
	DECLARE_FUNCTION(execLockLocation) \
	{ \
		P_GET_UBOOL(Z_Param_bSetLockLocation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->LockLocation(Z_Param_bSetLockLocation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEditorDestroyed) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EditorDestroyed_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEditorTick) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DeltaSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EditorTick_Implementation(Z_Param_DeltaSeconds); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void EditorDestroyed_Implementation(); \
	virtual void EditorTick_Implementation(float DeltaSeconds); \
 \
	DECLARE_FUNCTION(execLockLocation) \
	{ \
		P_GET_UBOOL(Z_Param_bSetLockLocation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->LockLocation(Z_Param_bSetLockLocation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEditorDestroyed) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EditorDestroyed_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEditorTick) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DeltaSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->EditorTick_Implementation(Z_Param_DeltaSeconds); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_EVENT_PARMS \
	struct VPEditorTickableActorBase_eventEditorTick_Parms \
	{ \
		float DeltaSeconds; \
	};


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_CALLBACK_WRAPPERS
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAVPEditorTickableActorBase(); \
	friend struct Z_Construct_UClass_AVPEditorTickableActorBase_Statics; \
public: \
	DECLARE_CLASS(AVPEditorTickableActorBase, AActor, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/VPUtilitiesEditor"), NO_API) \
	DECLARE_SERIALIZER(AVPEditorTickableActorBase)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_INCLASS \
private: \
	static void StaticRegisterNativesAVPEditorTickableActorBase(); \
	friend struct Z_Construct_UClass_AVPEditorTickableActorBase_Statics; \
public: \
	DECLARE_CLASS(AVPEditorTickableActorBase, AActor, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/VPUtilitiesEditor"), NO_API) \
	DECLARE_SERIALIZER(AVPEditorTickableActorBase)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AVPEditorTickableActorBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AVPEditorTickableActorBase) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AVPEditorTickableActorBase); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AVPEditorTickableActorBase); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AVPEditorTickableActorBase(AVPEditorTickableActorBase&&); \
	NO_API AVPEditorTickableActorBase(const AVPEditorTickableActorBase&); \
public:


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AVPEditorTickableActorBase(AVPEditorTickableActorBase&&); \
	NO_API AVPEditorTickableActorBase(const AVPEditorTickableActorBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AVPEditorTickableActorBase); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AVPEditorTickableActorBase); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AVPEditorTickableActorBase)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_14_PROLOG \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_EVENT_PARMS


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_RPC_WRAPPERS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_INCLASS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> VPUTILITIESEDITOR_API UClass* StaticClass<class AVPEditorTickableActorBase>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPEditorTickableActorBase_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
