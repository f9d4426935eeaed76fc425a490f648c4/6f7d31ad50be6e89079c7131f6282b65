// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef LOGVISUALIZER_VisualLoggerCameraController_generated_h
#error "VisualLoggerCameraController.generated.h already included, missing '#pragma once' in VisualLoggerCameraController.h"
#endif
#define LOGVISUALIZER_VisualLoggerCameraController_generated_h

#define Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_RPC_WRAPPERS
#define Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAVisualLoggerCameraController(); \
	friend struct Z_Construct_UClass_AVisualLoggerCameraController_Statics; \
public: \
	DECLARE_CLASS(AVisualLoggerCameraController, ADebugCameraController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LogVisualizer"), NO_API) \
	DECLARE_SERIALIZER(AVisualLoggerCameraController) \
	static const TCHAR* StaticConfigName() {return TEXT("Input");} \



#define Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_INCLASS \
private: \
	static void StaticRegisterNativesAVisualLoggerCameraController(); \
	friend struct Z_Construct_UClass_AVisualLoggerCameraController_Statics; \
public: \
	DECLARE_CLASS(AVisualLoggerCameraController, ADebugCameraController, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/LogVisualizer"), NO_API) \
	DECLARE_SERIALIZER(AVisualLoggerCameraController) \
	static const TCHAR* StaticConfigName() {return TEXT("Input");} \



#define Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AVisualLoggerCameraController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AVisualLoggerCameraController) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AVisualLoggerCameraController); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AVisualLoggerCameraController); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AVisualLoggerCameraController(AVisualLoggerCameraController&&); \
	NO_API AVisualLoggerCameraController(const AVisualLoggerCameraController&); \
public:


#define Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AVisualLoggerCameraController(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AVisualLoggerCameraController(AVisualLoggerCameraController&&); \
	NO_API AVisualLoggerCameraController(const AVisualLoggerCameraController&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AVisualLoggerCameraController); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AVisualLoggerCameraController); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AVisualLoggerCameraController)


#define Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_PRIVATE_PROPERTY_OFFSET
#define Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_11_PROLOG
#define Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_RPC_WRAPPERS \
	Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_INCLASS \
	Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_INCLASS_NO_PURE_DECLS \
	Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h_18_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class VisualLoggerCameraController."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LOGVISUALIZER_API UClass* StaticClass<class AVisualLoggerCameraController>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Developer_LogVisualizer_Private_VisualLoggerCameraController_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
