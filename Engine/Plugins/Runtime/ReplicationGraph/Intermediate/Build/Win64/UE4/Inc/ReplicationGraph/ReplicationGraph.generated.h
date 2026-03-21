// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FVector;
class AActor;
class UObject;
#ifdef REPLICATIONGRAPH_ReplicationGraph_generated_h
#error "ReplicationGraph.generated.h already included, missing '#pragma once' in ReplicationGraph.h"
#endif
#define REPLICATIONGRAPH_ReplicationGraph_generated_h

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_991_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FLastLocationGatherInfo_Statics; \
	REPLICATIONGRAPH_API static class UScriptStruct* StaticStruct();


template<> REPLICATIONGRAPH_API UScriptStruct* StaticStruct<struct FLastLocationGatherInfo>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_731_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FTearOffActorInfo_Statics; \
	REPLICATIONGRAPH_API static class UScriptStruct* StaticStruct();


template<> REPLICATIONGRAPH_API UScriptStruct* StaticStruct<struct FTearOffActorInfo>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_682_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FAlwaysRelevantActorInfo_Statics; \
	REPLICATIONGRAPH_API static class UScriptStruct* StaticStruct();


template<> REPLICATIONGRAPH_API UScriptStruct* StaticStruct<struct FAlwaysRelevantActorInfo>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode, UObject, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode) \
	static const TCHAR* StaticConfigName() {return TEXT("Engine");} \



#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode, UObject, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode) \
	static const TCHAR* StaticConfigName() {return TEXT("Engine");} \



#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode(UReplicationGraphNode&&); \
	NO_API UReplicationGraphNode(const UReplicationGraphNode&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode(UReplicationGraphNode&&); \
	NO_API UReplicationGraphNode(const UReplicationGraphNode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__AllChildNodes() { return STRUCT_OFFSET(UReplicationGraphNode, AllChildNodes); }


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_66_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_69_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_ActorList(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_ActorList_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_ActorList, UReplicationGraphNode, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_ActorList)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_ActorList(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_ActorList_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_ActorList, UReplicationGraphNode, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_ActorList)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_ActorList(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode_ActorList) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_ActorList); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_ActorList); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_ActorList(UReplicationGraphNode_ActorList&&); \
	NO_API UReplicationGraphNode_ActorList(const UReplicationGraphNode_ActorList&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_ActorList(UReplicationGraphNode_ActorList&&); \
	NO_API UReplicationGraphNode_ActorList(const UReplicationGraphNode_ActorList&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_ActorList); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_ActorList); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode_ActorList)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_166_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_169_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode_ActorList>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_ActorListFrequencyBuckets(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_ActorListFrequencyBuckets_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_ActorListFrequencyBuckets, UReplicationGraphNode, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_ActorListFrequencyBuckets)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_ActorListFrequencyBuckets(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_ActorListFrequencyBuckets_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_ActorListFrequencyBuckets, UReplicationGraphNode, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_ActorListFrequencyBuckets)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_ActorListFrequencyBuckets(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode_ActorListFrequencyBuckets) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_ActorListFrequencyBuckets); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_ActorListFrequencyBuckets); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_ActorListFrequencyBuckets(UReplicationGraphNode_ActorListFrequencyBuckets&&); \
	NO_API UReplicationGraphNode_ActorListFrequencyBuckets(const UReplicationGraphNode_ActorListFrequencyBuckets&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_ActorListFrequencyBuckets(UReplicationGraphNode_ActorListFrequencyBuckets&&); \
	NO_API UReplicationGraphNode_ActorListFrequencyBuckets(const UReplicationGraphNode_ActorListFrequencyBuckets&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_ActorListFrequencyBuckets); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_ActorListFrequencyBuckets); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode_ActorListFrequencyBuckets)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_207_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_210_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode_ActorListFrequencyBuckets>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_DynamicSpatialFrequency(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_DynamicSpatialFrequency_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_DynamicSpatialFrequency, UReplicationGraphNode_ActorList, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_DynamicSpatialFrequency)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_DynamicSpatialFrequency(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_DynamicSpatialFrequency_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_DynamicSpatialFrequency, UReplicationGraphNode_ActorList, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_DynamicSpatialFrequency)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_DynamicSpatialFrequency(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode_DynamicSpatialFrequency) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_DynamicSpatialFrequency); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_DynamicSpatialFrequency); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_DynamicSpatialFrequency(UReplicationGraphNode_DynamicSpatialFrequency&&); \
	NO_API UReplicationGraphNode_DynamicSpatialFrequency(const UReplicationGraphNode_DynamicSpatialFrequency&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_DynamicSpatialFrequency(UReplicationGraphNode_DynamicSpatialFrequency&&); \
	NO_API UReplicationGraphNode_DynamicSpatialFrequency(const UReplicationGraphNode_DynamicSpatialFrequency&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_DynamicSpatialFrequency); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_DynamicSpatialFrequency); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode_DynamicSpatialFrequency)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_275_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_278_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode_DynamicSpatialFrequency>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_ConnectionDormancyNode(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_ConnectionDormancyNode_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_ConnectionDormancyNode, UReplicationGraphNode_ActorList, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_ConnectionDormancyNode)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_ConnectionDormancyNode(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_ConnectionDormancyNode_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_ConnectionDormancyNode, UReplicationGraphNode_ActorList, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_ConnectionDormancyNode)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_ConnectionDormancyNode(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode_ConnectionDormancyNode) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_ConnectionDormancyNode); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_ConnectionDormancyNode); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_ConnectionDormancyNode(UReplicationGraphNode_ConnectionDormancyNode&&); \
	NO_API UReplicationGraphNode_ConnectionDormancyNode(const UReplicationGraphNode_ConnectionDormancyNode&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_ConnectionDormancyNode() { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_ConnectionDormancyNode(UReplicationGraphNode_ConnectionDormancyNode&&); \
	NO_API UReplicationGraphNode_ConnectionDormancyNode(const UReplicationGraphNode_ConnectionDormancyNode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_ConnectionDormancyNode); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_ConnectionDormancyNode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode_ConnectionDormancyNode)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_379_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_382_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode_ConnectionDormancyNode>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_DormancyNode(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_DormancyNode_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_DormancyNode, UReplicationGraphNode_ActorList, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_DormancyNode)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_DormancyNode(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_DormancyNode_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_DormancyNode, UReplicationGraphNode_ActorList, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_DormancyNode)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_DormancyNode(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode_DormancyNode) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_DormancyNode); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_DormancyNode); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_DormancyNode(UReplicationGraphNode_DormancyNode&&); \
	NO_API UReplicationGraphNode_DormancyNode(const UReplicationGraphNode_DormancyNode&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_DormancyNode() { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_DormancyNode(UReplicationGraphNode_DormancyNode&&); \
	NO_API UReplicationGraphNode_DormancyNode(const UReplicationGraphNode_DormancyNode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_DormancyNode); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_DormancyNode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode_DormancyNode)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_403_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_406_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode_DormancyNode>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_GridCell(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_GridCell_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_GridCell, UReplicationGraphNode_ActorList, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_GridCell)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_GridCell(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_GridCell_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_GridCell, UReplicationGraphNode_ActorList, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_GridCell)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_GridCell(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode_GridCell) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_GridCell); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_GridCell); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_GridCell(UReplicationGraphNode_GridCell&&); \
	NO_API UReplicationGraphNode_GridCell(const UReplicationGraphNode_GridCell&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_GridCell() { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_GridCell(UReplicationGraphNode_GridCell&&); \
	NO_API UReplicationGraphNode_GridCell(const UReplicationGraphNode_GridCell&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_GridCell); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_GridCell); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode_GridCell)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__DynamicNode() { return STRUCT_OFFSET(UReplicationGraphNode_GridCell, DynamicNode); } \
	FORCEINLINE static uint32 __PPO__DormancyNode() { return STRUCT_OFFSET(UReplicationGraphNode_GridCell, DormancyNode); }


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_434_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_437_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode_GridCell>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_GridSpatialization2D(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_GridSpatialization2D_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_GridSpatialization2D, UReplicationGraphNode, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_GridSpatialization2D)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_GridSpatialization2D(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_GridSpatialization2D_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_GridSpatialization2D, UReplicationGraphNode, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_GridSpatialization2D)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_GridSpatialization2D(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode_GridSpatialization2D) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_GridSpatialization2D); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_GridSpatialization2D); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_GridSpatialization2D(UReplicationGraphNode_GridSpatialization2D&&); \
	NO_API UReplicationGraphNode_GridSpatialization2D(const UReplicationGraphNode_GridSpatialization2D&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_GridSpatialization2D(UReplicationGraphNode_GridSpatialization2D&&); \
	NO_API UReplicationGraphNode_GridSpatialization2D(const UReplicationGraphNode_GridSpatialization2D&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_GridSpatialization2D); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_GridSpatialization2D); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode_GridSpatialization2D)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_475_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_478_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode_GridSpatialization2D>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_AlwaysRelevant(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_AlwaysRelevant_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_AlwaysRelevant, UReplicationGraphNode, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_AlwaysRelevant)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_AlwaysRelevant(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_AlwaysRelevant_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_AlwaysRelevant, UReplicationGraphNode, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_AlwaysRelevant)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_AlwaysRelevant(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode_AlwaysRelevant) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_AlwaysRelevant); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_AlwaysRelevant); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_AlwaysRelevant(UReplicationGraphNode_AlwaysRelevant&&); \
	NO_API UReplicationGraphNode_AlwaysRelevant(const UReplicationGraphNode_AlwaysRelevant&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_AlwaysRelevant(UReplicationGraphNode_AlwaysRelevant&&); \
	NO_API UReplicationGraphNode_AlwaysRelevant(const UReplicationGraphNode_AlwaysRelevant&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_AlwaysRelevant); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_AlwaysRelevant); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode_AlwaysRelevant)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ChildNode() { return STRUCT_OFFSET(UReplicationGraphNode_AlwaysRelevant, ChildNode); }


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_651_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_654_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode_AlwaysRelevant>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_AlwaysRelevant_ForConnection(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_AlwaysRelevant_ForConnection_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_AlwaysRelevant_ForConnection, UReplicationGraphNode_ActorList, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_AlwaysRelevant_ForConnection)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_AlwaysRelevant_ForConnection(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_AlwaysRelevant_ForConnection_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_AlwaysRelevant_ForConnection, UReplicationGraphNode_ActorList, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_AlwaysRelevant_ForConnection)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_AlwaysRelevant_ForConnection(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode_AlwaysRelevant_ForConnection) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_AlwaysRelevant_ForConnection); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_AlwaysRelevant_ForConnection); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_AlwaysRelevant_ForConnection(UReplicationGraphNode_AlwaysRelevant_ForConnection&&); \
	NO_API UReplicationGraphNode_AlwaysRelevant_ForConnection(const UReplicationGraphNode_AlwaysRelevant_ForConnection&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_AlwaysRelevant_ForConnection() { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_AlwaysRelevant_ForConnection(UReplicationGraphNode_AlwaysRelevant_ForConnection&&); \
	NO_API UReplicationGraphNode_AlwaysRelevant_ForConnection(const UReplicationGraphNode_AlwaysRelevant_ForConnection&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_AlwaysRelevant_ForConnection); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_AlwaysRelevant_ForConnection); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode_AlwaysRelevant_ForConnection)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_700_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_703_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode_AlwaysRelevant_ForConnection>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_TearOff_ForConnection(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_TearOff_ForConnection_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_TearOff_ForConnection, UReplicationGraphNode, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_TearOff_ForConnection)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraphNode_TearOff_ForConnection(); \
	friend struct Z_Construct_UClass_UReplicationGraphNode_TearOff_ForConnection_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraphNode_TearOff_ForConnection, UReplicationGraphNode, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraphNode_TearOff_ForConnection)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_TearOff_ForConnection(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraphNode_TearOff_ForConnection) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_TearOff_ForConnection); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_TearOff_ForConnection); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_TearOff_ForConnection(UReplicationGraphNode_TearOff_ForConnection&&); \
	NO_API UReplicationGraphNode_TearOff_ForConnection(const UReplicationGraphNode_TearOff_ForConnection&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraphNode_TearOff_ForConnection() { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraphNode_TearOff_ForConnection(UReplicationGraphNode_TearOff_ForConnection&&); \
	NO_API UReplicationGraphNode_TearOff_ForConnection(const UReplicationGraphNode_TearOff_ForConnection&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraphNode_TearOff_ForConnection); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraphNode_TearOff_ForConnection); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraphNode_TearOff_ForConnection)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_744_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_747_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraphNode_TearOff_ForConnection>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_ARCHIVESERIALIZER \
	DECLARE_FSTRUCTUREDARCHIVE_SERIALIZER(UReplicationGraph, NO_API)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUReplicationGraph(); \
	friend struct Z_Construct_UClass_UReplicationGraph_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraph, UReplicationDriver, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraph) \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_ARCHIVESERIALIZER


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_INCLASS \
private: \
	static void StaticRegisterNativesUReplicationGraph(); \
	friend struct Z_Construct_UClass_UReplicationGraph_Statics; \
public: \
	DECLARE_CLASS(UReplicationGraph, UReplicationDriver, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UReplicationGraph) \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_ARCHIVESERIALIZER


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UReplicationGraph(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UReplicationGraph) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraph); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraph); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraph(UReplicationGraph&&); \
	NO_API UReplicationGraph(const UReplicationGraph&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UReplicationGraph(UReplicationGraph&&); \
	NO_API UReplicationGraph(const UReplicationGraph&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UReplicationGraph); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UReplicationGraph); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UReplicationGraph)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__GlobalGraphNodes() { return STRUCT_OFFSET(UReplicationGraph, GlobalGraphNodes); } \
	FORCEINLINE static uint32 __PPO__PrepareForReplicationNodes() { return STRUCT_OFFSET(UReplicationGraph, PrepareForReplicationNodes); }


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_769_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_772_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UReplicationGraph>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_RPC_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_ARCHIVESERIALIZER \
	DECLARE_FSTRUCTUREDARCHIVE_SERIALIZER(UNetReplicationGraphConnection, NO_API)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNetReplicationGraphConnection(); \
	friend struct Z_Construct_UClass_UNetReplicationGraphConnection_Statics; \
public: \
	DECLARE_CLASS(UNetReplicationGraphConnection, UReplicationConnectionDriver, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UNetReplicationGraphConnection) \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_ARCHIVESERIALIZER


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_INCLASS \
private: \
	static void StaticRegisterNativesUNetReplicationGraphConnection(); \
	friend struct Z_Construct_UClass_UNetReplicationGraphConnection_Statics; \
public: \
	DECLARE_CLASS(UNetReplicationGraphConnection, UReplicationConnectionDriver, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(UNetReplicationGraphConnection) \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_ARCHIVESERIALIZER


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNetReplicationGraphConnection(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNetReplicationGraphConnection) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNetReplicationGraphConnection); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNetReplicationGraphConnection); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNetReplicationGraphConnection(UNetReplicationGraphConnection&&); \
	NO_API UNetReplicationGraphConnection(const UNetReplicationGraphConnection&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNetReplicationGraphConnection(UNetReplicationGraphConnection&&); \
	NO_API UNetReplicationGraphConnection(const UNetReplicationGraphConnection&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNetReplicationGraphConnection); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNetReplicationGraphConnection); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UNetReplicationGraphConnection)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__ConnectionGraphNodes() { return STRUCT_OFFSET(UNetReplicationGraphConnection, ConnectionGraphNodes); } \
	FORCEINLINE static uint32 __PPO__TearOffNode() { return STRUCT_OFFSET(UNetReplicationGraphConnection, TearOffNode); }


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1009_PROLOG
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1012_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class UNetReplicationGraphConnection>();

#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_RPC_WRAPPERS \
	virtual void ClientCellInfo_Implementation(FVector CellLocation, FVector CellExtent, TArray<AActor*> const& Actors); \
	virtual bool ServerSetConditionalActorBreakpoint_Validate(AActor* ); \
	virtual void ServerSetConditionalActorBreakpoint_Implementation(AActor* Actor); \
	virtual bool ServerSetPeriodFrameForClass_Validate(UClass* , int32 ); \
	virtual void ServerSetPeriodFrameForClass_Implementation(UClass* Class, int32 PeriodFrame); \
	virtual bool ServerSetCullDistanceForClass_Validate(UClass* , float ); \
	virtual void ServerSetCullDistanceForClass_Implementation(UClass* Class, float CullDistance); \
	virtual bool ServerPrintAllActorInfo_Validate(const FString& ); \
	virtual void ServerPrintAllActorInfo_Implementation(const FString& Str); \
	virtual bool ServerCellInfo_Validate(); \
	virtual void ServerCellInfo_Implementation(); \
	virtual bool ServerStopDebugging_Validate(); \
	virtual void ServerStopDebugging_Implementation(); \
	virtual bool ServerStartDebugging_Validate(); \
	virtual void ServerStartDebugging_Implementation(); \
 \
	DECLARE_FUNCTION(execClientCellInfo) \
	{ \
		P_GET_STRUCT(FVector,Z_Param_CellLocation); \
		P_GET_STRUCT(FVector,Z_Param_CellExtent); \
		P_GET_TARRAY(AActor*,Z_Param_Actors); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientCellInfo_Implementation(Z_Param_CellLocation,Z_Param_CellExtent,Z_Param_Actors); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerSetConditionalActorBreakpoint) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_Actor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerSetConditionalActorBreakpoint_Validate(Z_Param_Actor)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerSetConditionalActorBreakpoint_Validate")); \
			return; \
		} \
		P_THIS->ServerSetConditionalActorBreakpoint_Implementation(Z_Param_Actor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerSetPeriodFrameForClass) \
	{ \
		P_GET_OBJECT(UClass,Z_Param_Class); \
		P_GET_PROPERTY(UIntProperty,Z_Param_PeriodFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerSetPeriodFrameForClass_Validate(Z_Param_Class,Z_Param_PeriodFrame)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerSetPeriodFrameForClass_Validate")); \
			return; \
		} \
		P_THIS->ServerSetPeriodFrameForClass_Implementation(Z_Param_Class,Z_Param_PeriodFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerSetCullDistanceForClass) \
	{ \
		P_GET_OBJECT(UClass,Z_Param_Class); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_CullDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerSetCullDistanceForClass_Validate(Z_Param_Class,Z_Param_CullDistance)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerSetCullDistanceForClass_Validate")); \
			return; \
		} \
		P_THIS->ServerSetCullDistanceForClass_Implementation(Z_Param_Class,Z_Param_CullDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerPrintAllActorInfo) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Str); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerPrintAllActorInfo_Validate(Z_Param_Str)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerPrintAllActorInfo_Validate")); \
			return; \
		} \
		P_THIS->ServerPrintAllActorInfo_Implementation(Z_Param_Str); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerCellInfo) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerCellInfo_Validate()) \
		{ \
			RPC_ValidateFailed(TEXT("ServerCellInfo_Validate")); \
			return; \
		} \
		P_THIS->ServerCellInfo_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerStopDebugging) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerStopDebugging_Validate()) \
		{ \
			RPC_ValidateFailed(TEXT("ServerStopDebugging_Validate")); \
			return; \
		} \
		P_THIS->ServerStopDebugging_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerStartDebugging) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerStartDebugging_Validate()) \
		{ \
			RPC_ValidateFailed(TEXT("ServerStartDebugging_Validate")); \
			return; \
		} \
		P_THIS->ServerStartDebugging_Implementation(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ClientCellInfo_Implementation(FVector CellLocation, FVector CellExtent, TArray<AActor*> const& Actors); \
	virtual bool ServerSetConditionalActorBreakpoint_Validate(AActor* ); \
	virtual void ServerSetConditionalActorBreakpoint_Implementation(AActor* Actor); \
	virtual bool ServerSetPeriodFrameForClass_Validate(UClass* , int32 ); \
	virtual void ServerSetPeriodFrameForClass_Implementation(UClass* Class, int32 PeriodFrame); \
	virtual bool ServerSetCullDistanceForClass_Validate(UClass* , float ); \
	virtual void ServerSetCullDistanceForClass_Implementation(UClass* Class, float CullDistance); \
	virtual bool ServerPrintAllActorInfo_Validate(const FString& ); \
	virtual void ServerPrintAllActorInfo_Implementation(const FString& Str); \
	virtual bool ServerCellInfo_Validate(); \
	virtual void ServerCellInfo_Implementation(); \
	virtual bool ServerStopDebugging_Validate(); \
	virtual void ServerStopDebugging_Implementation(); \
	virtual bool ServerStartDebugging_Validate(); \
	virtual void ServerStartDebugging_Implementation(); \
 \
	DECLARE_FUNCTION(execClientCellInfo) \
	{ \
		P_GET_STRUCT(FVector,Z_Param_CellLocation); \
		P_GET_STRUCT(FVector,Z_Param_CellExtent); \
		P_GET_TARRAY(AActor*,Z_Param_Actors); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientCellInfo_Implementation(Z_Param_CellLocation,Z_Param_CellExtent,Z_Param_Actors); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerSetConditionalActorBreakpoint) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_Actor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerSetConditionalActorBreakpoint_Validate(Z_Param_Actor)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerSetConditionalActorBreakpoint_Validate")); \
			return; \
		} \
		P_THIS->ServerSetConditionalActorBreakpoint_Implementation(Z_Param_Actor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerSetPeriodFrameForClass) \
	{ \
		P_GET_OBJECT(UClass,Z_Param_Class); \
		P_GET_PROPERTY(UIntProperty,Z_Param_PeriodFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerSetPeriodFrameForClass_Validate(Z_Param_Class,Z_Param_PeriodFrame)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerSetPeriodFrameForClass_Validate")); \
			return; \
		} \
		P_THIS->ServerSetPeriodFrameForClass_Implementation(Z_Param_Class,Z_Param_PeriodFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerSetCullDistanceForClass) \
	{ \
		P_GET_OBJECT(UClass,Z_Param_Class); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_CullDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerSetCullDistanceForClass_Validate(Z_Param_Class,Z_Param_CullDistance)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerSetCullDistanceForClass_Validate")); \
			return; \
		} \
		P_THIS->ServerSetCullDistanceForClass_Implementation(Z_Param_Class,Z_Param_CullDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerPrintAllActorInfo) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Str); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerPrintAllActorInfo_Validate(Z_Param_Str)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerPrintAllActorInfo_Validate")); \
			return; \
		} \
		P_THIS->ServerPrintAllActorInfo_Implementation(Z_Param_Str); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerCellInfo) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerCellInfo_Validate()) \
		{ \
			RPC_ValidateFailed(TEXT("ServerCellInfo_Validate")); \
			return; \
		} \
		P_THIS->ServerCellInfo_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerStopDebugging) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerStopDebugging_Validate()) \
		{ \
			RPC_ValidateFailed(TEXT("ServerStopDebugging_Validate")); \
			return; \
		} \
		P_THIS->ServerStopDebugging_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerStartDebugging) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerStartDebugging_Validate()) \
		{ \
			RPC_ValidateFailed(TEXT("ServerStartDebugging_Validate")); \
			return; \
		} \
		P_THIS->ServerStartDebugging_Implementation(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_EVENT_PARMS \
	struct ReplicationGraphDebugActor_eventClientCellInfo_Parms \
	{ \
		FVector CellLocation; \
		FVector CellExtent; \
		TArray<AActor*> Actors; \
	}; \
	struct ReplicationGraphDebugActor_eventServerPrintAllActorInfo_Parms \
	{ \
		FString Str; \
	}; \
	struct ReplicationGraphDebugActor_eventServerSetConditionalActorBreakpoint_Parms \
	{ \
		AActor* Actor; \
	}; \
	struct ReplicationGraphDebugActor_eventServerSetCullDistanceForClass_Parms \
	{ \
		UClass* Class; \
		float CullDistance; \
	}; \
	struct ReplicationGraphDebugActor_eventServerSetPeriodFrameForClass_Parms \
	{ \
		UClass* Class; \
		int32 PeriodFrame; \
	};


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_CALLBACK_WRAPPERS
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesAReplicationGraphDebugActor(); \
	friend struct Z_Construct_UClass_AReplicationGraphDebugActor_Statics; \
public: \
	DECLARE_CLASS(AReplicationGraphDebugActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(AReplicationGraphDebugActor)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_INCLASS \
private: \
	static void StaticRegisterNativesAReplicationGraphDebugActor(); \
	friend struct Z_Construct_UClass_AReplicationGraphDebugActor_Statics; \
public: \
	DECLARE_CLASS(AReplicationGraphDebugActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/ReplicationGraph"), NO_API) \
	DECLARE_SERIALIZER(AReplicationGraphDebugActor)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API AReplicationGraphDebugActor(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(AReplicationGraphDebugActor) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AReplicationGraphDebugActor); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AReplicationGraphDebugActor); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AReplicationGraphDebugActor(AReplicationGraphDebugActor&&); \
	NO_API AReplicationGraphDebugActor(const AReplicationGraphDebugActor&); \
public:


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API AReplicationGraphDebugActor(AReplicationGraphDebugActor&&); \
	NO_API AReplicationGraphDebugActor(const AReplicationGraphDebugActor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, AReplicationGraphDebugActor); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(AReplicationGraphDebugActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(AReplicationGraphDebugActor)


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1157_PROLOG \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_EVENT_PARMS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_RPC_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_CALLBACK_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_INCLASS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_CALLBACK_WRAPPERS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h_1160_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REPLICATIONGRAPH_API UClass* StaticClass<class AReplicationGraphDebugActor>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_ReplicationGraph_Source_Public_ReplicationGraph_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
