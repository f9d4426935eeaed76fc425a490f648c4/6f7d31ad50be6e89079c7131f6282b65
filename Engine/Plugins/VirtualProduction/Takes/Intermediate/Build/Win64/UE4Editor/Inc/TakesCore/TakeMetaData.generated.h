// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class ULevel;
class UTakePreset;
struct FFrameRate;
struct FFrameTime;
struct FDateTime;
#ifdef TAKESCORE_TakeMetaData_generated_h
#error "TakeMetaData.generated.h already included, missing '#pragma once' in TakeMetaData.h"
#endif
#define TAKESCORE_TakeMetaData_generated_h

#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetLevelOrigin) \
	{ \
		P_GET_OBJECT(ULevel,Z_Param_InLevelOrigin); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLevelOrigin(Z_Param_InLevelOrigin); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPresetOrigin) \
	{ \
		P_GET_OBJECT(UTakePreset,Z_Param_InPresetOrigin); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPresetOrigin(Z_Param_InPresetOrigin); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDescription) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InDescription); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDescription(Z_Param_InDescription); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFrameRate) \
	{ \
		P_GET_STRUCT(FFrameRate,Z_Param_InFrameRate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFrameRate(Z_Param_InFrameRate); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDuration) \
	{ \
		P_GET_STRUCT(FFrameTime,Z_Param_InDuration); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDuration(Z_Param_InDuration); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTimestamp) \
	{ \
		P_GET_STRUCT(FDateTime,Z_Param_InTimestamp); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTimestamp(Z_Param_InTimestamp); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTakeNumber) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_InTakeNumber); \
		P_GET_UBOOL(Z_Param_bEmitChanged); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTakeNumber(Z_Param_InTakeNumber,Z_Param_bEmitChanged); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSlate) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InSlate); \
		P_GET_UBOOL(Z_Param_bEmitChanged); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSlate(Z_Param_InSlate,Z_Param_bEmitChanged); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGenerateAssetPath) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_PathFormatString); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GenerateAssetPath(Z_Param_PathFormatString); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUnlock) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Unlock(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLock) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Lock(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLevelOrigin) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ULevel**)Z_Param__Result=P_THIS->GetLevelOrigin(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLevelPath) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetLevelPath(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPresetOrigin) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTakePreset**)Z_Param__Result=P_THIS->GetPresetOrigin(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDescription) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetDescription(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFrameRate) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameRate*)Z_Param__Result=P_THIS->GetFrameRate(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDuration) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameTime*)Z_Param__Result=P_THIS->GetDuration(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTimestamp) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FDateTime*)Z_Param__Result=P_THIS->GetTimestamp(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTakeNumber) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetTakeNumber(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSlate) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetSlate(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecorded) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->Recorded(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsLocked) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsLocked(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetLevelOrigin) \
	{ \
		P_GET_OBJECT(ULevel,Z_Param_InLevelOrigin); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetLevelOrigin(Z_Param_InLevelOrigin); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPresetOrigin) \
	{ \
		P_GET_OBJECT(UTakePreset,Z_Param_InPresetOrigin); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPresetOrigin(Z_Param_InPresetOrigin); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDescription) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InDescription); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDescription(Z_Param_InDescription); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetFrameRate) \
	{ \
		P_GET_STRUCT(FFrameRate,Z_Param_InFrameRate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetFrameRate(Z_Param_InFrameRate); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDuration) \
	{ \
		P_GET_STRUCT(FFrameTime,Z_Param_InDuration); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDuration(Z_Param_InDuration); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTimestamp) \
	{ \
		P_GET_STRUCT(FDateTime,Z_Param_InTimestamp); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTimestamp(Z_Param_InTimestamp); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTakeNumber) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_InTakeNumber); \
		P_GET_UBOOL(Z_Param_bEmitChanged); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetTakeNumber(Z_Param_InTakeNumber,Z_Param_bEmitChanged); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSlate) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InSlate); \
		P_GET_UBOOL(Z_Param_bEmitChanged); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSlate(Z_Param_InSlate,Z_Param_bEmitChanged); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGenerateAssetPath) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_PathFormatString); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GenerateAssetPath(Z_Param_PathFormatString); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUnlock) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Unlock(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLock) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->Lock(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLevelOrigin) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ULevel**)Z_Param__Result=P_THIS->GetLevelOrigin(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLevelPath) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetLevelPath(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPresetOrigin) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTakePreset**)Z_Param__Result=P_THIS->GetPresetOrigin(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDescription) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetDescription(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFrameRate) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameRate*)Z_Param__Result=P_THIS->GetFrameRate(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDuration) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameTime*)Z_Param__Result=P_THIS->GetDuration(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTimestamp) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FDateTime*)Z_Param__Result=P_THIS->GetTimestamp(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTakeNumber) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetTakeNumber(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSlate) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=P_THIS->GetSlate(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecorded) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->Recorded(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsLocked) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsLocked(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTakeMetaData(); \
	friend struct Z_Construct_UClass_UTakeMetaData_Statics; \
public: \
	DECLARE_CLASS(UTakeMetaData, UObject, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/TakesCore"), NO_API) \
	DECLARE_SERIALIZER(UTakeMetaData) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorSettings");} \
 \
	virtual UObject* _getUObject() const override { return const_cast<UTakeMetaData*>(this); }


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_INCLASS \
private: \
	static void StaticRegisterNativesUTakeMetaData(); \
	friend struct Z_Construct_UClass_UTakeMetaData_Statics; \
public: \
	DECLARE_CLASS(UTakeMetaData, UObject, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/TakesCore"), NO_API) \
	DECLARE_SERIALIZER(UTakeMetaData) \
	static const TCHAR* StaticConfigName() {return TEXT("EditorSettings");} \
 \
	virtual UObject* _getUObject() const override { return const_cast<UTakeMetaData*>(this); }


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTakeMetaData(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTakeMetaData) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTakeMetaData); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTakeMetaData); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTakeMetaData(UTakeMetaData&&); \
	NO_API UTakeMetaData(const UTakeMetaData&); \
public:


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTakeMetaData(UTakeMetaData&&); \
	NO_API UTakeMetaData(const UTakeMetaData&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTakeMetaData); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTakeMetaData); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTakeMetaData)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__bIsLocked() { return STRUCT_OFFSET(UTakeMetaData, bIsLocked); } \
	FORCEINLINE static uint32 __PPO__Slate() { return STRUCT_OFFSET(UTakeMetaData, Slate); } \
	FORCEINLINE static uint32 __PPO__TakeNumber() { return STRUCT_OFFSET(UTakeMetaData, TakeNumber); } \
	FORCEINLINE static uint32 __PPO__Timestamp() { return STRUCT_OFFSET(UTakeMetaData, Timestamp); } \
	FORCEINLINE static uint32 __PPO__Duration() { return STRUCT_OFFSET(UTakeMetaData, Duration); } \
	FORCEINLINE static uint32 __PPO__FrameRate() { return STRUCT_OFFSET(UTakeMetaData, FrameRate); } \
	FORCEINLINE static uint32 __PPO__Description() { return STRUCT_OFFSET(UTakeMetaData, Description); } \
	FORCEINLINE static uint32 __PPO__PresetOrigin() { return STRUCT_OFFSET(UTakeMetaData, PresetOrigin); } \
	FORCEINLINE static uint32 __PPO__LevelOrigin() { return STRUCT_OFFSET(UTakeMetaData, LevelOrigin); }


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_18_PROLOG
#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_RPC_WRAPPERS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_INCLASS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h_22_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TAKESCORE_API UClass* StaticClass<class UTakeMetaData>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_VirtualProduction_Takes_Source_TakesCore_Public_TakeMetaData_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
