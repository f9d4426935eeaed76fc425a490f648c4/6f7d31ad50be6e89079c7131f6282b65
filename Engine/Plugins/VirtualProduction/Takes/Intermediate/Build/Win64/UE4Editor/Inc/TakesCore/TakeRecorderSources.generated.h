// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTakeRecorderSource;
struct FTimecode;
#ifdef TAKESCORE_TakeRecorderSources_generated_h
#error "TakeRecorderSources.generated.h already included, missing '#pragma once' in TakeRecorderSources.h"
#endif
#define TAKESCORE_TakeRecorderSources_generated_h

#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execStartRecordingSource) \
	{ \
		P_GET_TARRAY(UTakeRecorderSource*,Z_Param_InSources); \
		P_GET_STRUCT_REF(FTimecode,Z_Param_Out_CurrentTiimecode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StartRecordingSource(Z_Param_InSources,Z_Param_Out_CurrentTiimecode); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRecordToSubSequence) \
	{ \
		P_GET_UBOOL(Z_Param_bValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRecordToSubSequence(Z_Param_bValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRecordToSubSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetRecordToSubSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSourcesCopy) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UTakeRecorderSource*>*)Z_Param__Result=P_THIS->GetSourcesCopy(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveSource) \
	{ \
		P_GET_OBJECT(UTakeRecorderSource,Z_Param_InSource); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveSource(Z_Param_InSource); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddSource) \
	{ \
		P_GET_OBJECT(UClass,Z_Param_InSourceType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTakeRecorderSource**)Z_Param__Result=P_THIS->AddSource(Z_Param_InSourceType); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execStartRecordingSource) \
	{ \
		P_GET_TARRAY(UTakeRecorderSource*,Z_Param_InSources); \
		P_GET_STRUCT_REF(FTimecode,Z_Param_Out_CurrentTiimecode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StartRecordingSource(Z_Param_InSources,Z_Param_Out_CurrentTiimecode); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRecordToSubSequence) \
	{ \
		P_GET_UBOOL(Z_Param_bValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRecordToSubSequence(Z_Param_bValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRecordToSubSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetRecordToSubSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSourcesCopy) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UTakeRecorderSource*>*)Z_Param__Result=P_THIS->GetSourcesCopy(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveSource) \
	{ \
		P_GET_OBJECT(UTakeRecorderSource,Z_Param_InSource); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->RemoveSource(Z_Param_InSource); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddSource) \
	{ \
		P_GET_OBJECT(UClass,Z_Param_InSourceType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTakeRecorderSource**)Z_Param__Result=P_THIS->AddSource(Z_Param_InSourceType); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTakeRecorderSources(); \
	friend struct Z_Construct_UClass_UTakeRecorderSources_Statics; \
public: \
	DECLARE_CLASS(UTakeRecorderSources, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TakesCore"), NO_API) \
	DECLARE_SERIALIZER(UTakeRecorderSources)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_INCLASS \
private: \
	static void StaticRegisterNativesUTakeRecorderSources(); \
	friend struct Z_Construct_UClass_UTakeRecorderSources_Statics; \
public: \
	DECLARE_CLASS(UTakeRecorderSources, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TakesCore"), NO_API) \
	DECLARE_SERIALIZER(UTakeRecorderSources)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTakeRecorderSources(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTakeRecorderSources) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTakeRecorderSources); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTakeRecorderSources); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTakeRecorderSources(UTakeRecorderSources&&); \
	NO_API UTakeRecorderSources(const UTakeRecorderSources&); \
public:


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTakeRecorderSources(UTakeRecorderSources&&); \
	NO_API UTakeRecorderSources(const UTakeRecorderSources&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTakeRecorderSources); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTakeRecorderSources); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTakeRecorderSources)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__Sources() { return STRUCT_OFFSET(UTakeRecorderSources, Sources); } \
	FORCEINLINE static uint32 __PPO__SourceSubSequenceMap() { return STRUCT_OFFSET(UTakeRecorderSources, SourceSubSequenceMap); } \
	FORCEINLINE static uint32 __PPO__ActiveSubSections() { return STRUCT_OFFSET(UTakeRecorderSources, ActiveSubSections); }


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_27_PROLOG
#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_RPC_WRAPPERS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_INCLASS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h_31_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TAKESCORE_API UClass* StaticClass<class UTakeRecorderSources>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeRecorderSources_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
