// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGuid;
struct FVector;
struct FRotator;
enum class EPassableWorldError : uint8;
class AActor;
class USceneComponent;
#ifdef MAGICLEAP_MagicLeapARPinComponent_generated_h
#error "MagicLeapARPinComponent.generated.h already included, missing '#pragma once' in MagicLeapARPinComponent.h"
#endif
#define MAGICLEAP_MagicLeapARPinComponent_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_214_DELEGATE \
struct MagicLeapARPinComponent_eventPersistentEntityPinned_Parms \
{ \
	bool bRestoredOrSynced; \
}; \
static inline void FPersistentEntityPinned_DelegateWrapper(const FMulticastScriptDelegate& PersistentEntityPinned, bool bRestoredOrSynced) \
{ \
	MagicLeapARPinComponent_eventPersistentEntityPinned_Parms Parms; \
	Parms.bRestoredOrSynced=bRestoredOrSynced ? true : false; \
	PersistentEntityPinned.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetARPinPositionAndOrientation) \
	{ \
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_PinID); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_Position); \
		P_GET_STRUCT_REF(FRotator,Z_Param_Out_Orientation); \
		P_GET_UBOOL_REF(Z_Param_Out_PinFoundInEnvironment); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapARPinFunctionLibrary::GetARPinPositionAndOrientation(Z_Param_Out_PinID,Z_Param_Out_Position,Z_Param_Out_Orientation,Z_Param_Out_PinFoundInEnvironment); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetClosestARPin) \
	{ \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_SearchPoint); \
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_PinID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EPassableWorldError*)Z_Param__Result=UMagicLeapARPinFunctionLibrary::GetClosestARPin(Z_Param_Out_SearchPoint,Z_Param_Out_PinID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAvailableARPins) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_NumRequested); \
		P_GET_TARRAY_REF(FGuid,Z_Param_Out_Pins); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EPassableWorldError*)Z_Param__Result=UMagicLeapARPinFunctionLibrary::GetAvailableARPins(Z_Param_NumRequested,Z_Param_Out_Pins); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumAvailableARPins) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_Count); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EPassableWorldError*)Z_Param__Result=UMagicLeapARPinFunctionLibrary::GetNumAvailableARPins(Z_Param_Out_Count); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetARPinPositionAndOrientation) \
	{ \
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_PinID); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_Position); \
		P_GET_STRUCT_REF(FRotator,Z_Param_Out_Orientation); \
		P_GET_UBOOL_REF(Z_Param_Out_PinFoundInEnvironment); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapARPinFunctionLibrary::GetARPinPositionAndOrientation(Z_Param_Out_PinID,Z_Param_Out_Position,Z_Param_Out_Orientation,Z_Param_Out_PinFoundInEnvironment); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetClosestARPin) \
	{ \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_SearchPoint); \
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_PinID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EPassableWorldError*)Z_Param__Result=UMagicLeapARPinFunctionLibrary::GetClosestARPin(Z_Param_Out_SearchPoint,Z_Param_Out_PinID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAvailableARPins) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_NumRequested); \
		P_GET_TARRAY_REF(FGuid,Z_Param_Out_Pins); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EPassableWorldError*)Z_Param__Result=UMagicLeapARPinFunctionLibrary::GetAvailableARPins(Z_Param_NumRequested,Z_Param_Out_Pins); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumAvailableARPins) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_Count); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(EPassableWorldError*)Z_Param__Result=UMagicLeapARPinFunctionLibrary::GetNumAvailableARPins(Z_Param_Out_Count); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMagicLeapARPinFunctionLibrary(); \
	friend struct Z_Construct_UClass_UMagicLeapARPinFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapARPinFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapARPinFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_INCLASS \
private: \
	static void StaticRegisterNativesUMagicLeapARPinFunctionLibrary(); \
	friend struct Z_Construct_UClass_UMagicLeapARPinFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapARPinFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapARPinFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapARPinFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapARPinFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapARPinFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapARPinFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapARPinFunctionLibrary(UMagicLeapARPinFunctionLibrary&&); \
	NO_API UMagicLeapARPinFunctionLibrary(const UMagicLeapARPinFunctionLibrary&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapARPinFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapARPinFunctionLibrary(UMagicLeapARPinFunctionLibrary&&); \
	NO_API UMagicLeapARPinFunctionLibrary(const UMagicLeapARPinFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapARPinFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapARPinFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapARPinFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_82_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_85_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class UMagicLeapARPinFunctionLibrary>();

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetPinnedPinID) \
	{ \
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_PinID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPinnedPinID(Z_Param_Out_PinID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPinRestoredOrSynced) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->PinRestoredOrSynced(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPinned) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsPinned(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUnPin) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UnPin(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPinActor) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_ActorToPin); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->PinActor(Z_Param_ActorToPin); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPinSceneComponent) \
	{ \
		P_GET_OBJECT(USceneComponent,Z_Param_ComponentToPin); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->PinSceneComponent(Z_Param_ComponentToPin); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetPinnedPinID) \
	{ \
		P_GET_STRUCT_REF(FGuid,Z_Param_Out_PinID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPinnedPinID(Z_Param_Out_PinID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPinRestoredOrSynced) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->PinRestoredOrSynced(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPinned) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsPinned(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUnPin) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UnPin(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPinActor) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_ActorToPin); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->PinActor(Z_Param_ActorToPin); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPinSceneComponent) \
	{ \
		P_GET_OBJECT(USceneComponent,Z_Param_ComponentToPin); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->PinSceneComponent(Z_Param_ComponentToPin); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMagicLeapARPinComponent(); \
	friend struct Z_Construct_UClass_UMagicLeapARPinComponent_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapARPinComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapARPinComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_INCLASS \
private: \
	static void StaticRegisterNativesUMagicLeapARPinComponent(); \
	friend struct Z_Construct_UClass_UMagicLeapARPinComponent_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapARPinComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeap"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapARPinComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapARPinComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapARPinComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapARPinComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapARPinComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapARPinComponent(UMagicLeapARPinComponent&&); \
	NO_API UMagicLeapARPinComponent(const UMagicLeapARPinComponent&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapARPinComponent(UMagicLeapARPinComponent&&); \
	NO_API UMagicLeapARPinComponent(const UMagicLeapARPinComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapARPinComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapARPinComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMagicLeapARPinComponent)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__PinnedCFUID() { return STRUCT_OFFSET(UMagicLeapARPinComponent, PinnedCFUID); } \
	FORCEINLINE static uint32 __PPO__PinnedSceneComponent() { return STRUCT_OFFSET(UMagicLeapARPinComponent, PinnedSceneComponent); }


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_127_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h_130_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAP_API UClass* StaticClass<class UMagicLeapARPinComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MagicLeapARPinComponent_h


#define FOREACH_ENUM_EAUTOPINTYPE(op) \
	op(EAutoPinType::OnlyOnDataRestoration) \
	op(EAutoPinType::Always) \
	op(EAutoPinType::Never) 

enum class EAutoPinType : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<EAutoPinType>();

#define FOREACH_ENUM_EPASSABLEWORLDERROR(op) \
	op(EPassableWorldError::None) \
	op(EPassableWorldError::LowMapQuality) \
	op(EPassableWorldError::UnableToLocalize) \
	op(EPassableWorldError::Unavailable) \
	op(EPassableWorldError::PrivilegeDenied) \
	op(EPassableWorldError::InvalidParam) \
	op(EPassableWorldError::UnspecifiedFailure) \
	op(EPassableWorldError::PrivilegeRequestPending) 

enum class EPassableWorldError : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<EPassableWorldError>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
