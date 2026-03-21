// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UTakeRecorderSources;
class UTakeMetaData;
class ULevelSequence;
class UTakePreset;
enum class ETakeRecorderPanelMode : uint8;
#ifdef TAKERECORDER_TakeRecorderPanel_generated_h
#error "TakeRecorderPanel.generated.h already included, missing '#pragma once' in TakeRecorderPanel.h"
#endif
#define TAKERECORDER_TakeRecorderPanel_generated_h

#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execStopRecording) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopRecording(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartRecording) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StartRecording(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSources) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTakeRecorderSources**)Z_Param__Result=P_THIS->GetSources(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTakeMetaData) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTakeMetaData**)Z_Param__Result=P_THIS->GetTakeMetaData(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ULevelSequence**)Z_Param__Result=P_THIS->GetLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNewTake) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NewTake(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetupForViewing) \
	{ \
		P_GET_OBJECT(ULevelSequence,Z_Param_LevelSequenceAsset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetupForViewing(Z_Param_LevelSequenceAsset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetupForEditing) \
	{ \
		P_GET_OBJECT(UTakePreset,Z_Param_TakePreset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetupForEditing(Z_Param_TakePreset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetupForRecording_LevelSequence) \
	{ \
		P_GET_OBJECT(ULevelSequence,Z_Param_LevelSequenceAsset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetupForRecording_LevelSequence(Z_Param_LevelSequenceAsset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetupForRecording_TakePreset) \
	{ \
		P_GET_OBJECT(UTakePreset,Z_Param_TakePresetAsset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetupForRecording_TakePreset(Z_Param_TakePresetAsset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ETakeRecorderPanelMode*)Z_Param__Result=P_THIS->GetMode(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execStopRecording) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StopRecording(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartRecording) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->StartRecording(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSources) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTakeRecorderSources**)Z_Param__Result=P_THIS->GetSources(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTakeMetaData) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UTakeMetaData**)Z_Param__Result=P_THIS->GetTakeMetaData(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLevelSequence) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ULevelSequence**)Z_Param__Result=P_THIS->GetLevelSequence(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execNewTake) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->NewTake(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetupForViewing) \
	{ \
		P_GET_OBJECT(ULevelSequence,Z_Param_LevelSequenceAsset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetupForViewing(Z_Param_LevelSequenceAsset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetupForEditing) \
	{ \
		P_GET_OBJECT(UTakePreset,Z_Param_TakePreset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetupForEditing(Z_Param_TakePreset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetupForRecording_LevelSequence) \
	{ \
		P_GET_OBJECT(ULevelSequence,Z_Param_LevelSequenceAsset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetupForRecording_LevelSequence(Z_Param_LevelSequenceAsset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetupForRecording_TakePreset) \
	{ \
		P_GET_OBJECT(UTakePreset,Z_Param_TakePresetAsset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetupForRecording_TakePreset(Z_Param_TakePresetAsset); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ETakeRecorderPanelMode*)Z_Param__Result=P_THIS->GetMode(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUTakeRecorderPanel(); \
	friend struct Z_Construct_UClass_UTakeRecorderPanel_Statics; \
public: \
	DECLARE_CLASS(UTakeRecorderPanel, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TakeRecorder"), NO_API) \
	DECLARE_SERIALIZER(UTakeRecorderPanel)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_INCLASS \
private: \
	static void StaticRegisterNativesUTakeRecorderPanel(); \
	friend struct Z_Construct_UClass_UTakeRecorderPanel_Statics; \
public: \
	DECLARE_CLASS(UTakeRecorderPanel, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/TakeRecorder"), NO_API) \
	DECLARE_SERIALIZER(UTakeRecorderPanel)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTakeRecorderPanel(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTakeRecorderPanel) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTakeRecorderPanel); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTakeRecorderPanel); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTakeRecorderPanel(UTakeRecorderPanel&&); \
	NO_API UTakeRecorderPanel(const UTakeRecorderPanel&); \
public:


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UTakeRecorderPanel(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UTakeRecorderPanel(UTakeRecorderPanel&&); \
	NO_API UTakeRecorderPanel(const UTakeRecorderPanel&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UTakeRecorderPanel); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTakeRecorderPanel); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTakeRecorderPanel)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_28_PROLOG
#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_RPC_WRAPPERS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_INCLASS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h_33_ENHANCED_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TAKERECORDER_API UClass* StaticClass<class UTakeRecorderPanel>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_VirtualProduction_Takes_Source_TakeRecorder_Public_Recorder_TakeRecorderPanel_h


#define FOREACH_ENUM_ETAKERECORDERPANELMODE(op) \
	op(ETakeRecorderPanelMode::NewRecording) \
	op(ETakeRecorderPanelMode::EditingPreset) \
	op(ETakeRecorderPanelMode::ReviewingRecording) 

enum class ETakeRecorderPanelMode : uint8;
template<> TAKERECORDER_API UEnum* StaticEnum<ETakeRecorderPanelMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
