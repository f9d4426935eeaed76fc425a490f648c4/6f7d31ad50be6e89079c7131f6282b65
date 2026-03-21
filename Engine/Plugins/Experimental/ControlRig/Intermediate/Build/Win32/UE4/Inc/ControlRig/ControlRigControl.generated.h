// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FTransform;
#ifdef CONTROLRIG_ControlRigControl_generated_h
#error "ControlRigControl.generated.h already included, missing '#pragma once' in ControlRigControl.h"
#endif
#define CONTROLRIG_ControlRigControl_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_RPC_WRAPPERS
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_EVENT_PARMS \
	struct ControlRigControl_eventOnEnabledChanged_Parms \
	{ \
		bool bIsEnabled; \
	}; \
	struct ControlRigControl_eventOnHoveredChanged_Parms \
	{ \
		bool bIsSelected; \
	}; \
	struct ControlRigControl_eventOnManipulatingChanged_Parms \
	{ \
		bool bIsManipulating; \
	}; \
	struct ControlRigControl_eventOnSelectionChanged_Parms \
	{ \
		bool bIsSelected; \
	}; \
	struct ControlRigControl_eventOnTransformChanged_Parms \
	{ \
		FTransform NewTransform; \
	};


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_CALLBACK_WRAPPERS
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAControlRigControl(); \
	friend struct Z_Construct_UClass_AControlRigControl_Statics; \
public: \
	DECLARE_CLASS(AControlRigControl, AActor, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/ControlRig"), NO_API) \
	DECLARE_SERIALIZER(AControlRigControl)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_INCLASS \
private: \
	static void StaticRegisterNativesAControlRigControl(); \
	friend struct Z_Construct_UClass_AControlRigControl_Statics; \
public: \
	DECLARE_CLASS(AControlRigControl, AActor, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/ControlRig"), NO_API) \
	DECLARE_SERIALIZER(AControlRigControl)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AControlRigControl(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AControlRigControl) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AControlRigControl); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AControlRigControl); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AControlRigControl(AControlRigControl&&); \
	NO_API AControlRigControl(const AControlRigControl&); \
public:


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AControlRigControl(AControlRigControl&&); \
	NO_API AControlRigControl(const AControlRigControl&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AControlRigControl); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AControlRigControl); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AControlRigControl)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_11_PROLOG \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_EVENT_PARMS


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_RPC_WRAPPERS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_INCLASS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CONTROLRIG_API UClass* StaticClass<class AControlRigControl>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRig_Public_ControlRigControl_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
