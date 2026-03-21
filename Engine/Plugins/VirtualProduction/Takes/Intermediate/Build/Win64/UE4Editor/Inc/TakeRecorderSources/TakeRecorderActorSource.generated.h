// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UTakeRecorderSources;
class UTakeRecorderSource;
#ifdef TAKERECORDERSOURCES_TakeRecorderActorSource_generated_h
#error "TakeRecorderActorSource.generated.h already included, missing '#pragma once' in TakeRecorderActorSource.h"
#endif
#define TAKERECORDERSOURCES_TakeRecorderActorSource_generated_h

#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetSourceActor) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TSoftObjectPtr<AActor>*)Z_Param__Result=P_THIS->GetSourceActor(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSourceActor) \
	{ \
		P_GET_SOFTOBJECT(TSoftObjectPtr<AActor>,Z_Param_InTarget); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSourceActor(Z_Param_InTarget); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveActorFromSources) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_InActor); \
		P_GET_OBJECT(UTakeRecorderSources,Z_Param_InSources); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UTakeRecorderActorSource::RemoveActorFromSources(Z_Param_InActor,Z_Param_InSources); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddSourceForActor) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_InActor); \
		P_GET_OBJECT(UTakeRecorderSources,Z_Param_InSources); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTakeRecorderSource**)Z_Param__Result=UTakeRecorderActorSource::AddSourceForActor(Z_Param_InActor,Z_Param_InSources); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetSourceActor) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TSoftObjectPtr<AActor>*)Z_Param__Result=P_THIS->GetSourceActor(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSourceActor) \
	{ \
		P_GET_SOFTOBJECT(TSoftObjectPtr<AActor>,Z_Param_InTarget); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSourceActor(Z_Param_InTarget); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveActorFromSources) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_InActor); \
		P_GET_OBJECT(UTakeRecorderSources,Z_Param_InSources); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UTakeRecorderActorSource::RemoveActorFromSources(Z_Param_InActor,Z_Param_InSources); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddSourceForActor) \
	{ \
		P_GET_OBJECT(AActor,Z_Param_InActor); \
		P_GET_OBJECT(UTakeRecorderSources,Z_Param_InSources); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTakeRecorderSource**)Z_Param__Result=UTakeRecorderActorSource::AddSourceForActor(Z_Param_InActor,Z_Param_InSources); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTakeRecorderActorSource(); \
	friend struct Z_Construct_UClass_UTakeRecorderActorSource_Statics; \
public: \
	DECLARE_CLASS(UTakeRecorderActorSource, UTakeRecorderSource, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TakeRecorderSources"), NO_API) \
	DECLARE_SERIALIZER(UTakeRecorderActorSource)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_INCLASS \
private: \
	static void StaticRegisterNativesUTakeRecorderActorSource(); \
	friend struct Z_Construct_UClass_UTakeRecorderActorSource_Statics; \
public: \
	DECLARE_CLASS(UTakeRecorderActorSource, UTakeRecorderSource, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TakeRecorderSources"), NO_API) \
	DECLARE_SERIALIZER(UTakeRecorderActorSource)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTakeRecorderActorSource(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTakeRecorderActorSource) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTakeRecorderActorSource); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTakeRecorderActorSource); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTakeRecorderActorSource(UTakeRecorderActorSource&&); \
	NO_API UTakeRecorderActorSource(const UTakeRecorderActorSource&); \
public:


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTakeRecorderActorSource(UTakeRecorderActorSource&&); \
	NO_API UTakeRecorderActorSource(const UTakeRecorderActorSource&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTakeRecorderActorSource); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTakeRecorderActorSource); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTakeRecorderActorSource)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_34_PROLOG
#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_RPC_WRAPPERS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_INCLASS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h_38_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TAKERECORDERSOURCES_API UClass* StaticClass<class UTakeRecorderActorSource>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorderSources_Private_TakeRecorderActorSource_h


#define FOREACH_ENUM_ETAKERECORDERACTORRECORDTYPE(op) \
	op(ETakeRecorderActorRecordType::Possessable) \
	op(ETakeRecorderActorRecordType::Spawnable) \
	op(ETakeRecorderActorRecordType::ProjectDefault) 

enum class ETakeRecorderActorRecordType : uint8;
template<> TAKERECORDERSOURCES_API UEnum* StaticEnum<ETakeRecorderActorRecordType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
