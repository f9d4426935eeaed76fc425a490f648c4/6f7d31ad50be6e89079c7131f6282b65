// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FHitResult;
class UGoogleVRPointerInputComponent;
class UPrimitiveComponent;
class AActor;
#ifdef GOOGLEVRCONTROLLER_GoogleVRActorPointerResponder_generated_h
#error "GoogleVRActorPointerResponder.generated.h already included, missing '#pragma once' in GoogleVRActorPointerResponder.h"
#endif
#define GOOGLEVRCONTROLLER_GoogleVRActorPointerResponder_generated_h

#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_RPC_WRAPPERS \
	virtual void OnPointerReleased_Implementation(FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerPressed_Implementation(FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerClick_Implementation(FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerComponentChanged_Implementation(UPrimitiveComponent* PreviousComponent, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerHover_Implementation(FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerExit_Implementation(AActor* PreviousActor, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerEnter_Implementation(FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
 \
	DECLARE_FUNCTION(execOnPointerReleased) \
	{ \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerReleased_Implementation(Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerPressed) \
	{ \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerPressed_Implementation(Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerClick) \
	{ \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerClick_Implementation(Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerComponentChanged) \
	{ \
		P_GET_OBJECT(UPrimitiveComponent,Z_Param_PreviousComponent); \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerComponentChanged_Implementation(Z_Param_PreviousComponent,Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerHover) \
	{ \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerHover_Implementation(Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerExit) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_PreviousActor); \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerExit_Implementation(Z_Param_PreviousActor,Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerEnter) \
	{ \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerEnter_Implementation(Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void OnPointerReleased_Implementation(FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerPressed_Implementation(FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerClick_Implementation(FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerComponentChanged_Implementation(UPrimitiveComponent* PreviousComponent, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerHover_Implementation(FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerExit_Implementation(AActor* PreviousActor, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
	virtual void OnPointerEnter_Implementation(FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source) {}; \
 \
	DECLARE_FUNCTION(execOnPointerReleased) \
	{ \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerReleased_Implementation(Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerPressed) \
	{ \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerPressed_Implementation(Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerClick) \
	{ \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerClick_Implementation(Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerComponentChanged) \
	{ \
		P_GET_OBJECT(UPrimitiveComponent,Z_Param_PreviousComponent); \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerComponentChanged_Implementation(Z_Param_PreviousComponent,Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerHover) \
	{ \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerHover_Implementation(Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerExit) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_PreviousActor); \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerExit_Implementation(Z_Param_PreviousActor,Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnPointerEnter) \
	{ \
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult); \
		P_GET_OBJECT(UGoogleVRPointerInputComponent,Z_Param_Source); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnPointerEnter_Implementation(Z_Param_Out_HitResult,Z_Param_Source); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_EVENT_PARMS \
	struct GoogleVRActorPointerResponder_eventOnPointerClick_Parms \
	{ \
		FHitResult HitResult; \
		UGoogleVRPointerInputComponent* Source; \
	}; \
	struct GoogleVRActorPointerResponder_eventOnPointerComponentChanged_Parms \
	{ \
		UPrimitiveComponent* PreviousComponent; \
		FHitResult HitResult; \
		UGoogleVRPointerInputComponent* Source; \
	}; \
	struct GoogleVRActorPointerResponder_eventOnPointerEnter_Parms \
	{ \
		FHitResult HitResult; \
		UGoogleVRPointerInputComponent* Source; \
	}; \
	struct GoogleVRActorPointerResponder_eventOnPointerExit_Parms \
	{ \
		AActor* PreviousActor; \
		FHitResult HitResult; \
		UGoogleVRPointerInputComponent* Source; \
	}; \
	struct GoogleVRActorPointerResponder_eventOnPointerHover_Parms \
	{ \
		FHitResult HitResult; \
		UGoogleVRPointerInputComponent* Source; \
	}; \
	struct GoogleVRActorPointerResponder_eventOnPointerPressed_Parms \
	{ \
		FHitResult HitResult; \
		UGoogleVRPointerInputComponent* Source; \
	}; \
	struct GoogleVRActorPointerResponder_eventOnPointerReleased_Parms \
	{ \
		FHitResult HitResult; \
		UGoogleVRPointerInputComponent* Source; \
	};


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_CALLBACK_WRAPPERS
#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleVRActorPointerResponder(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleVRActorPointerResponder) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleVRActorPointerResponder); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleVRActorPointerResponder); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleVRActorPointerResponder(UGoogleVRActorPointerResponder&&); \
	NO_API UGoogleVRActorPointerResponder(const UGoogleVRActorPointerResponder&); \
public:


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UGoogleVRActorPointerResponder(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UGoogleVRActorPointerResponder(UGoogleVRActorPointerResponder&&); \
	NO_API UGoogleVRActorPointerResponder(const UGoogleVRActorPointerResponder&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UGoogleVRActorPointerResponder); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UGoogleVRActorPointerResponder); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UGoogleVRActorPointerResponder)


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUGoogleVRActorPointerResponder(); \
	friend struct Z_Construct_UClass_UGoogleVRActorPointerResponder_Statics; \
public: \
	DECLARE_CLASS(UGoogleVRActorPointerResponder, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/GoogleVRController"), NO_API) \
	DECLARE_SERIALIZER(UGoogleVRActorPointerResponder)


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IGoogleVRActorPointerResponder() {} \
public: \
	typedef UGoogleVRActorPointerResponder UClassType; \
	typedef IGoogleVRActorPointerResponder ThisClass; \
	static void Execute_OnPointerClick(UObject* O, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerComponentChanged(UObject* O, UPrimitiveComponent* PreviousComponent, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerEnter(UObject* O, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerExit(UObject* O, AActor* PreviousActor, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerHover(UObject* O, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerPressed(UObject* O, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerReleased(UObject* O, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_INCLASS_IINTERFACE \
protected: \
	virtual ~IGoogleVRActorPointerResponder() {} \
public: \
	typedef UGoogleVRActorPointerResponder UClassType; \
	typedef IGoogleVRActorPointerResponder ThisClass; \
	static void Execute_OnPointerClick(UObject* O, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerComponentChanged(UObject* O, UPrimitiveComponent* PreviousComponent, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerEnter(UObject* O, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerExit(UObject* O, AActor* PreviousActor, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerHover(UObject* O, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerPressed(UObject* O, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	static void Execute_OnPointerReleased(UObject* O, FHitResult const& HitResult, UGoogleVRPointerInputComponent* Source); \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_18_PROLOG \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_EVENT_PARMS


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_26_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_RPC_WRAPPERS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_CALLBACK_WRAPPERS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_CALLBACK_WRAPPERS \
	Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h_21_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GOOGLEVRCONTROLLER_API UClass* StaticClass<class UGoogleVRActorPointerResponder>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_GoogleVR_GoogleVRController_Source_GoogleVRController_Classes_GoogleVRActorPointerResponder_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
