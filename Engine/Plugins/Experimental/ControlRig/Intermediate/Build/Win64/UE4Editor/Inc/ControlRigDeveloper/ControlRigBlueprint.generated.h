// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CONTROLRIGDEVELOPER_ControlRigBlueprint_generated_h
#error "ControlRigBlueprint.generated.h already included, missing '#pragma once' in ControlRigBlueprint.h"
#endif
#define CONTROLRIGDEVELOPER_ControlRigBlueprint_generated_h

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_29_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FControlRigBlueprintPropertyLink_Statics; \
	static class UScriptStruct* StaticStruct(); \
	FORCEINLINE static uint32 __PPO__SourcePropertyPath() { return STRUCT_OFFSET(FControlRigBlueprintPropertyLink, SourcePropertyPath); } \
	FORCEINLINE static uint32 __PPO__DestPropertyPath() { return STRUCT_OFFSET(FControlRigBlueprintPropertyLink, DestPropertyPath); } \
	FORCEINLINE static uint32 __PPO__SourceLinkIndex() { return STRUCT_OFFSET(FControlRigBlueprintPropertyLink, SourceLinkIndex); } \
	FORCEINLINE static uint32 __PPO__DestLinkIndex() { return STRUCT_OFFSET(FControlRigBlueprintPropertyLink, DestLinkIndex); } \
	FORCEINLINE static uint32 __PPO__SourcePropertyHash() { return STRUCT_OFFSET(FControlRigBlueprintPropertyLink, SourcePropertyHash); } \
	FORCEINLINE static uint32 __PPO__DestPropertyHash() { return STRUCT_OFFSET(FControlRigBlueprintPropertyLink, DestPropertyHash); }


template<> CONTROLRIGDEVELOPER_API UScriptStruct* StaticStruct<struct FControlRigBlueprintPropertyLink>();

#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_RPC_WRAPPERS
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUControlRigBlueprint(); \
	friend struct Z_Construct_UClass_UControlRigBlueprint_Statics; \
public: \
	DECLARE_CLASS(UControlRigBlueprint, UBlueprint, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ControlRigDeveloper"), NO_API) \
	DECLARE_SERIALIZER(UControlRigBlueprint) \
	virtual UObject* _getUObject() const override { return const_cast<UControlRigBlueprint*>(this); }


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_INCLASS \
private: \
	static void StaticRegisterNativesUControlRigBlueprint(); \
	friend struct Z_Construct_UClass_UControlRigBlueprint_Statics; \
public: \
	DECLARE_CLASS(UControlRigBlueprint, UBlueprint, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/ControlRigDeveloper"), NO_API) \
	DECLARE_SERIALIZER(UControlRigBlueprint) \
	virtual UObject* _getUObject() const override { return const_cast<UControlRigBlueprint*>(this); }


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UControlRigBlueprint(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UControlRigBlueprint) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UControlRigBlueprint); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UControlRigBlueprint); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UControlRigBlueprint(UControlRigBlueprint&&); \
	NO_API UControlRigBlueprint(const UControlRigBlueprint&); \
public:


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UControlRigBlueprint(UControlRigBlueprint&&); \
	NO_API UControlRigBlueprint(const UControlRigBlueprint&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UControlRigBlueprint); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UControlRigBlueprint); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UControlRigBlueprint)


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__PropertyLinks() { return STRUCT_OFFSET(UControlRigBlueprint, PropertyLinks); } \
	FORCEINLINE static uint32 __PPO__Operators_DEPRECATED() { return STRUCT_OFFSET(UControlRigBlueprint, Operators_DEPRECATED); } \
	FORCEINLINE static uint32 __PPO__AllowSourceAccessProperties() { return STRUCT_OFFSET(UControlRigBlueprint, AllowSourceAccessProperties); } \
	FORCEINLINE static uint32 __PPO__Hierarchy() { return STRUCT_OFFSET(UControlRigBlueprint, Hierarchy); } \
	FORCEINLINE static uint32 __PPO__PreviewSkeletalMesh() { return STRUCT_OFFSET(UControlRigBlueprint, PreviewSkeletalMesh); }


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_101_PROLOG
#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_RPC_WRAPPERS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_INCLASS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h_104_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CONTROLRIGDEVELOPER_API UClass* StaticClass<class UControlRigBlueprint>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_ControlRig_Source_ControlRigDeveloper_Public_ControlRigBlueprint_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
