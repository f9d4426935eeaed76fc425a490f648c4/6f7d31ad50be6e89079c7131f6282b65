// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FVector;
struct FRotator;
class UTexture2D;
#ifdef MAGICLEAP_ImageTrackerComponent_generated_h
#error "ImageTrackerComponent.generated.h already included, missing '#pragma once' in ImageTrackerComponent.h"
#endif
#define MAGICLEAP_ImageTrackerComponent_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_64_DELEGATE \
struct ImageTrackerComponent_eventImageTargetUnreliableTracking_Parms \
{ \
	FVector LastTrackedLocation; \
	FRotator LastTrackedRotation; \
	FVector NewUnreliableLocation; \
	FRotator NewUnreliableRotation; \
}; \
static inline void FImageTargetUnreliableTracking_DelegateWrapper(const FMulticastScriptDelegate& ImageTargetUnreliableTracking, FVector const& LastTrackedLocation, FRotator const& LastTrackedRotation, FVector const& NewUnreliableLocation, FRotator const& NewUnreliableRotation) \
{ \
	ImageTrackerComponent_eventImageTargetUnreliableTracking_Parms Parms; \
	Parms.LastTrackedLocation=LastTrackedLocation; \
	Parms.LastTrackedRotation=LastTrackedRotation; \
	Parms.NewUnreliableLocation=NewUnreliableLocation; \
	Parms.NewUnreliableRotation=NewUnreliableRotation; \
	ImageTargetUnreliableTracking.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_55_DELEGATE \
static inline void FImageTargetLost_DelegateWrapper(const FMulticastScriptDelegate& ImageTargetLost) \
{ \
	ImageTargetLost.ProcessMulticastDelegate<UObject>(NULL); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_52_DELEGATE \
static inline void FImageTargetFound_DelegateWrapper(const FMulticastScriptDelegate& ImageTargetFound) \
{ \
	ImageTargetFound.ProcessMulticastDelegate<UObject>(NULL); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_49_DELEGATE \
static inline void FSetImageTargetFailed_DelegateWrapper(const FMulticastScriptDelegate& SetImageTargetFailed) \
{ \
	SetImageTargetFailed.ProcessMulticastDelegate<UObject>(NULL); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_46_DELEGATE \
static inline void FSetImageTargetSucceeded_DelegateWrapper(const FMulticastScriptDelegate& SetImageTargetSucceeded) \
{ \
	SetImageTargetSucceeded.ProcessMulticastDelegate<UObject>(NULL); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetTargetAsync) \
	{ \
		P_GET_OBJECT(UTexture2D,Z_Param_ImageTarget); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetTargetAsync(Z_Param_ImageTarget); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetTargetAsync) \
	{ \
		P_GET_OBJECT(UTexture2D,Z_Param_ImageTarget); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->SetTargetAsync(Z_Param_ImageTarget); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUImageTrackerComponent(); \
	friend struct Z_Construct_UClass_UImageTrackerComponent_Statics; \
public: \
	DECLARE_CLASS(UImageTrackerComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UImageTrackerComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_INCLASS \
private: \
	static void StaticRegisterNativesUImageTrackerComponent(); \
	friend struct Z_Construct_UClass_UImageTrackerComponent_Statics; \
public: \
	DECLARE_CLASS(UImageTrackerComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UImageTrackerComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UImageTrackerComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UImageTrackerComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UImageTrackerComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UImageTrackerComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UImageTrackerComponent(UImageTrackerComponent&&); \
	NO_API UImageTrackerComponent(const UImageTrackerComponent&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UImageTrackerComponent(UImageTrackerComponent&&); \
	NO_API UImageTrackerComponent(const UImageTrackerComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UImageTrackerComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UImageTrackerComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UImageTrackerComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_19_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class UImageTrackerComponent>();

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execIsImageTrackingEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UImageTrackerFunctionLibrary::IsImageTrackingEnabled(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEnableImageTracking) \
	{ \
		P_GET_UBOOL(Z_Param_bEnable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UImageTrackerFunctionLibrary::EnableImageTracking(Z_Param_bEnable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMaxSimultaneousTargets) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UImageTrackerFunctionLibrary::GetMaxSimultaneousTargets(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMaxSimultaneousTargets) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_MaxSimultaneousTargets); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UImageTrackerFunctionLibrary::SetMaxSimultaneousTargets(Z_Param_MaxSimultaneousTargets); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execIsImageTrackingEnabled) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UImageTrackerFunctionLibrary::IsImageTrackingEnabled(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEnableImageTracking) \
	{ \
		P_GET_UBOOL(Z_Param_bEnable); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UImageTrackerFunctionLibrary::EnableImageTracking(Z_Param_bEnable); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMaxSimultaneousTargets) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UImageTrackerFunctionLibrary::GetMaxSimultaneousTargets(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMaxSimultaneousTargets) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_MaxSimultaneousTargets); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UImageTrackerFunctionLibrary::SetMaxSimultaneousTargets(Z_Param_MaxSimultaneousTargets); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUImageTrackerFunctionLibrary(); \
	friend struct Z_Construct_UClass_UImageTrackerFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UImageTrackerFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UImageTrackerFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_INCLASS \
private: \
	static void StaticRegisterNativesUImageTrackerFunctionLibrary(); \
	friend struct Z_Construct_UClass_UImageTrackerFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UImageTrackerFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UImageTrackerFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UImageTrackerFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UImageTrackerFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UImageTrackerFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UImageTrackerFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UImageTrackerFunctionLibrary(UImageTrackerFunctionLibrary&&); \
	NO_API UImageTrackerFunctionLibrary(const UImageTrackerFunctionLibrary&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UImageTrackerFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UImageTrackerFunctionLibrary(UImageTrackerFunctionLibrary&&); \
	NO_API UImageTrackerFunctionLibrary(const UImageTrackerFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UImageTrackerFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UImageTrackerFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UImageTrackerFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_129_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h_132_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class UImageTrackerFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_ImageTrackerComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
