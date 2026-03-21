// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NIAGARA_NiagaraCommon_generated_h
#error "NiagaraCommon.generated.h already included, missing '#pragma once' in NiagaraCommon.h"
#endif
#define NIAGARA_NiagaraCommon_generated_h

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_514_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraVariableDataInterfaceBinding_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraVariableDataInterfaceBinding>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_488_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraVariableAttributeBinding_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraVariableAttributeBinding>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_471_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraVariableInfo_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraVariableInfo>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_369_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FVMExternalFunctionBindingInfo_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FVMExternalFunctionBindingInfo>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_352_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraStatScope_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraStatScope>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_310_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraScriptDataInterfaceCompileInfo_Statics; \
	static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraScriptDataInterfaceCompileInfo>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_274_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraScriptDataInterfaceInfo_Statics; \
	static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraScriptDataInterfaceInfo>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_197_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraFunctionSignature_Statics; \
	static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraFunctionSignature>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_182_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraScriptDataUsageInfo_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraScriptDataUsageInfo>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_145_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraDataSetProperties_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraDataSetProperties>();

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h_101_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FNiagaraDataSetID_Statics; \
	NIAGARA_API static class UScriptStruct* StaticStruct();


template<> NIAGARA_API UScriptStruct* StaticStruct<struct FNiagaraDataSetID>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraCommon_h


#define FOREACH_ENUM_ENIAGARASCRIPTGROUP(op) \
	op(ENiagaraScriptGroup::Particle) \
	op(ENiagaraScriptGroup::Emitter) \
	op(ENiagaraScriptGroup::System) \
	op(ENiagaraScriptGroup::Max) 

enum class ENiagaraScriptGroup : uint8;
template<> NIAGARA_API UEnum* StaticEnum<ENiagaraScriptGroup>();

#define FOREACH_ENUM_ENIAGARASCRIPTUSAGE(op) \
	op(ENiagaraScriptUsage::Function) \
	op(ENiagaraScriptUsage::Module) \
	op(ENiagaraScriptUsage::DynamicInput) \
	op(ENiagaraScriptUsage::ParticleSpawnScript) \
	op(ENiagaraScriptUsage::ParticleSpawnScriptInterpolated) \
	op(ENiagaraScriptUsage::ParticleUpdateScript) \
	op(ENiagaraScriptUsage::ParticleEventScript) \
	op(ENiagaraScriptUsage::ParticleGPUComputeScript) \
	op(ENiagaraScriptUsage::EmitterSpawnScript) \
	op(ENiagaraScriptUsage::EmitterUpdateScript) \
	op(ENiagaraScriptUsage::SystemSpawnScript) \
	op(ENiagaraScriptUsage::SystemUpdateScript) 

enum class ENiagaraScriptUsage : uint8;
template<> NIAGARA_API UEnum* StaticEnum<ENiagaraScriptUsage>();

#define FOREACH_ENUM_ENIAGARASCRIPTCOMPILESTATUS(op) \
	op(ENiagaraScriptCompileStatus::NCS_Unknown) \
	op(ENiagaraScriptCompileStatus::NCS_Dirty) \
	op(ENiagaraScriptCompileStatus::NCS_Error) \
	op(ENiagaraScriptCompileStatus::NCS_UpToDate) \
	op(ENiagaraScriptCompileStatus::NCS_BeingCreated) \
	op(ENiagaraScriptCompileStatus::NCS_UpToDateWithWarnings) \
	op(ENiagaraScriptCompileStatus::NCS_ComputeUpToDateWithWarnings) 

enum class ENiagaraScriptCompileStatus : uint8;
template<> NIAGARA_API UEnum* StaticEnum<ENiagaraScriptCompileStatus>();

#define FOREACH_ENUM_ENIAGARAINPUTNODEUSAGE(op) \
	op(ENiagaraInputNodeUsage::Undefined) \
	op(ENiagaraInputNodeUsage::Parameter) \
	op(ENiagaraInputNodeUsage::Attribute) \
	op(ENiagaraInputNodeUsage::SystemConstant) \
	op(ENiagaraInputNodeUsage::TranslatorConstant) \
	op(ENiagaraInputNodeUsage::RapidIterationParameter) 

enum class ENiagaraInputNodeUsage : uint8;
template<> NIAGARA_API UEnum* StaticEnum<ENiagaraInputNodeUsage>();

#define FOREACH_ENUM_ENIAGARADATASETTYPE(op) \
	op(ENiagaraDataSetType::ParticleData) \
	op(ENiagaraDataSetType::Shared) \
	op(ENiagaraDataSetType::Event) 

enum class ENiagaraDataSetType : uint8;
template<> NIAGARA_API UEnum* StaticEnum<ENiagaraDataSetType>();

#define FOREACH_ENUM_ENIAGARAAGEUPDATEMODE(op) \
	op(ENiagaraAgeUpdateMode::TickDeltaTime) \
	op(ENiagaraAgeUpdateMode::DesiredAge) 

enum class ENiagaraAgeUpdateMode : uint8;
template<> NIAGARA_API UEnum* StaticEnum<ENiagaraAgeUpdateMode>();

#define FOREACH_ENUM_ENIAGARASIMTARGET(op) \
	op(ENiagaraSimTarget::CPUSim) \
	op(ENiagaraSimTarget::GPUComputeSim) 

enum class ENiagaraSimTarget : uint8;
template<> NIAGARA_API UEnum* StaticEnum<ENiagaraSimTarget>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
