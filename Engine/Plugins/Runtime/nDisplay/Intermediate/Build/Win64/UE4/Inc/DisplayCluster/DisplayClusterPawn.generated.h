// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef DISPLAYCLUSTER_DisplayClusterPawn_generated_h
#error "DisplayClusterPawn.generated.h already included, missing '#pragma once' in DisplayClusterPawn.h"
#endif
#define DISPLAYCLUSTER_DisplayClusterPawn_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_RPC_WRAPPERS
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesADisplayClusterPawn(); \
	friend struct Z_Construct_UClass_ADisplayClusterPawn_Statics; \
public: \
	DECLARE_CLASS(ADisplayClusterPawn, APawn, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DisplayCluster"), NO_API) \
	DECLARE_SERIALIZER(ADisplayClusterPawn)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_INCLASS \
private: \
	static void StaticRegisterNativesADisplayClusterPawn(); \
	friend struct Z_Construct_UClass_ADisplayClusterPawn_Statics; \
public: \
	DECLARE_CLASS(ADisplayClusterPawn, APawn, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/DisplayCluster"), NO_API) \
	DECLARE_SERIALIZER(ADisplayClusterPawn)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ADisplayClusterPawn(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ADisplayClusterPawn) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ADisplayClusterPawn); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ADisplayClusterPawn); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ADisplayClusterPawn(ADisplayClusterPawn&&); \
	NO_API ADisplayClusterPawn(const ADisplayClusterPawn&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ADisplayClusterPawn(ADisplayClusterPawn&&); \
	NO_API ADisplayClusterPawn(const ADisplayClusterPawn&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ADisplayClusterPawn); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ADisplayClusterPawn); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ADisplayClusterPawn)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__CameraComponent() { return STRUCT_OFFSET(ADisplayClusterPawn, CameraComponent); } \
	FORCEINLINE static uint32 __PPO__CollisionComponent() { return STRUCT_OFFSET(ADisplayClusterPawn, CollisionComponent); } \
	FORCEINLINE static uint32 __PPO__CollisionOffsetComponent() { return STRUCT_OFFSET(ADisplayClusterPawn, CollisionOffsetComponent); } \
	FORCEINLINE static uint32 __PPO__DisplayClusterSyncRoot() { return STRUCT_OFFSET(ADisplayClusterPawn, DisplayClusterSyncRoot); } \
	FORCEINLINE static uint32 __PPO__DisplayClusterSyncCollisionOffset() { return STRUCT_OFFSET(ADisplayClusterPawn, DisplayClusterSyncCollisionOffset); }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_18_PROLOG
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_INCLASS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DISPLAYCLUSTER_API UClass* StaticClass<class ADisplayClusterPawn>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterPawn_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
