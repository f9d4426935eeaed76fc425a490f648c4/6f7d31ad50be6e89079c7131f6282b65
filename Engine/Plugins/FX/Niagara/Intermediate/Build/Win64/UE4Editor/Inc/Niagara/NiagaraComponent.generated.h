// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UNiagaraComponent;
class USceneComponent;
enum class EAttachmentRule : uint8;
struct FVector;
class AActor;
struct FVector2D;
struct FQuat;
struct FVector4;
struct FLinearColor;
enum class ENiagaraAgeUpdateMode : uint8;
class UNiagaraSystem;
#ifdef NIAGARA_NiagaraComponent_generated_h
#error "NiagaraComponent.generated.h already included, missing '#pragma once' in NiagaraComponent.h"
#endif
#define NIAGARA_NiagaraComponent_generated_h

#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_25_DELEGATE \
struct _Script_Niagara_eventOnNiagaraSystemFinished_Parms \
{ \
	UNiagaraComponent* PSystem; \
}; \
static inline void FOnNiagaraSystemFinished_DelegateWrapper(const FMulticastScriptDelegate& OnNiagaraSystemFinished, UNiagaraComponent* PSystem) \
{ \
	_Script_Niagara_eventOnNiagaraSystemFinished_Parms Parms; \
	Parms.PSystem=PSystem; \
	OnNiagaraSystemFinished.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetAutoAttachmentParameters) \
	{ \
		P_GET_OBJECT(USceneComponent,Z_Param_Parent); \
		P_GET_PROPERTY(UNameProperty,Z_Param_SocketName); \
		P_GET_ENUM(EAttachmentRule,Z_Param_LocationRule); \
		P_GET_ENUM(EAttachmentRule,Z_Param_RotationRule); \
		P_GET_ENUM(EAttachmentRule,Z_Param_ScaleRule); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAutoAttachmentParameters(Z_Param_Parent,Z_Param_SocketName,EAttachmentRule(Z_Param_LocationRule),EAttachmentRule(Z_Param_RotationRule),EAttachmentRule(Z_Param_ScaleRule)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPreviewLODDistance) \
	{ \
		P_GET_UBOOL(Z_Param_bEnablePreviewLODDistance); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_PreviewLODDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPreviewLODDistance(Z_Param_bEnablePreviewLODDistance,Z_Param_PreviewLODDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPreviewDetailLevel) \
	{ \
		P_GET_UBOOL(Z_Param_bEnablePreviewDetailLevel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_PreviewDetailLevel); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPreviewDetailLevel(Z_Param_bEnablePreviewDetailLevel,Z_Param_PreviewDetailLevel); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPaused) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsPaused(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPaused) \
	{ \
		P_GET_UBOOL(Z_Param_bInPaused); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPaused(Z_Param_bInPaused); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAdvanceSimulationByTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SimulateTime); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_TickDeltaSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AdvanceSimulationByTime(Z_Param_SimulateTime,Z_Param_TickDeltaSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAdvanceSimulation) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TickCount); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_TickDeltaSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AdvanceSimulation(Z_Param_TickCount,Z_Param_TickDeltaSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRenderingEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bInRenderingEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRenderingEnabled(Z_Param_bInRenderingEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execReinitializeSystem) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReinitializeSystem(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execResetSystem) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ResetSystem(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNiagaraParticleValueVec3_DebugOnly) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InEmitterName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InValueName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FVector>*)Z_Param__Result=P_THIS->GetNiagaraParticleValueVec3_DebugOnly(Z_Param_InEmitterName,Z_Param_InValueName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNiagaraParticleValues_DebugOnly) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InEmitterName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InValueName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<float>*)Z_Param__Result=P_THIS->GetNiagaraParticleValues_DebugOnly(Z_Param_InEmitterName,Z_Param_InValueName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNiagaraParticlePositions_DebugOnly) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InEmitterName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FVector>*)Z_Param__Result=P_THIS->GetNiagaraParticlePositions_DebugOnly(Z_Param_InEmitterName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableActor) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_OBJECT(AActor,Z_Param_Actor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableActor(Z_Param_InVariableName,Z_Param_Actor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableBool) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_UBOOL(Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableBool(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableInt) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_PROPERTY(UIntProperty,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableInt(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableFloat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableFloat(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableVec2) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT(FVector2D,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableVec2(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableVec3) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT(FVector,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableVec3(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableQuat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableQuat(Z_Param_InVariableName,Z_Param_Out_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableVec4) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT_REF(FVector4,Z_Param_Out_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableVec4(Z_Param_InVariableName,Z_Param_Out_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableLinearColor) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT_REF(FLinearColor,Z_Param_Out_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableLinearColor(Z_Param_InVariableName,Z_Param_Out_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAutoDestroy) \
	{ \
		P_GET_UBOOL(Z_Param_bInAutoDestroy); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAutoDestroy(Z_Param_bInAutoDestroy); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMaxSimTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InMaxTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMaxSimTime(Z_Param_InMaxTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMaxSimTime) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetMaxSimTime(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSeekDelta) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSeekDelta); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSeekDelta(Z_Param_InSeekDelta); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSeekDelta) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetSeekDelta(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCanRenderWhileSeeking) \
	{ \
		P_GET_UBOOL(Z_Param_bInCanRenderWhileSeeking); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCanRenderWhileSeeking(Z_Param_bInCanRenderWhileSeeking); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSeekToDesiredAge) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDesiredAge); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SeekToDesiredAge(Z_Param_InDesiredAge); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDesiredAge) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDesiredAge); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDesiredAge(Z_Param_InDesiredAge); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDesiredAge) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetDesiredAge(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAgeUpdateMode) \
	{ \
		P_GET_ENUM(ENiagaraAgeUpdateMode,Z_Param_InAgeUpdateMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAgeUpdateMode(ENiagaraAgeUpdateMode(Z_Param_InAgeUpdateMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAgeUpdateMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ENiagaraAgeUpdateMode*)Z_Param__Result=P_THIS->GetAgeUpdateMode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetForceSolo) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetForceSolo(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetForceSolo) \
	{ \
		P_GET_UBOOL(Z_Param_bInForceSolo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetForceSolo(Z_Param_bInForceSolo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAsset) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UNiagaraSystem**)Z_Param__Result=P_THIS->GetAsset(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAsset) \
	{ \
		P_GET_OBJECT(UNiagaraSystem,Z_Param_InAsset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAsset(Z_Param_InAsset); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetAutoAttachmentParameters) \
	{ \
		P_GET_OBJECT(USceneComponent,Z_Param_Parent); \
		P_GET_PROPERTY(UNameProperty,Z_Param_SocketName); \
		P_GET_ENUM(EAttachmentRule,Z_Param_LocationRule); \
		P_GET_ENUM(EAttachmentRule,Z_Param_RotationRule); \
		P_GET_ENUM(EAttachmentRule,Z_Param_ScaleRule); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAutoAttachmentParameters(Z_Param_Parent,Z_Param_SocketName,EAttachmentRule(Z_Param_LocationRule),EAttachmentRule(Z_Param_RotationRule),EAttachmentRule(Z_Param_ScaleRule)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPreviewLODDistance) \
	{ \
		P_GET_UBOOL(Z_Param_bEnablePreviewLODDistance); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_PreviewLODDistance); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPreviewLODDistance(Z_Param_bEnablePreviewLODDistance,Z_Param_PreviewLODDistance); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPreviewDetailLevel) \
	{ \
		P_GET_UBOOL(Z_Param_bEnablePreviewDetailLevel); \
		P_GET_PROPERTY(UIntProperty,Z_Param_PreviewDetailLevel); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPreviewDetailLevel(Z_Param_bEnablePreviewDetailLevel,Z_Param_PreviewDetailLevel); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsPaused) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsPaused(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPaused) \
	{ \
		P_GET_UBOOL(Z_Param_bInPaused); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetPaused(Z_Param_bInPaused); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAdvanceSimulationByTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_SimulateTime); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_TickDeltaSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AdvanceSimulationByTime(Z_Param_SimulateTime,Z_Param_TickDeltaSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAdvanceSimulation) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_TickCount); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_TickDeltaSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AdvanceSimulation(Z_Param_TickCount,Z_Param_TickDeltaSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetRenderingEnabled) \
	{ \
		P_GET_UBOOL(Z_Param_bInRenderingEnabled); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetRenderingEnabled(Z_Param_bInRenderingEnabled); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execReinitializeSystem) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ReinitializeSystem(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execResetSystem) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ResetSystem(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNiagaraParticleValueVec3_DebugOnly) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InEmitterName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InValueName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FVector>*)Z_Param__Result=P_THIS->GetNiagaraParticleValueVec3_DebugOnly(Z_Param_InEmitterName,Z_Param_InValueName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNiagaraParticleValues_DebugOnly) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InEmitterName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InValueName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<float>*)Z_Param__Result=P_THIS->GetNiagaraParticleValues_DebugOnly(Z_Param_InEmitterName,Z_Param_InValueName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNiagaraParticlePositions_DebugOnly) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InEmitterName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FVector>*)Z_Param__Result=P_THIS->GetNiagaraParticlePositions_DebugOnly(Z_Param_InEmitterName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableActor) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_OBJECT(AActor,Z_Param_Actor); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableActor(Z_Param_InVariableName,Z_Param_Actor); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableBool) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_UBOOL(Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableBool(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableInt) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_PROPERTY(UIntProperty,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableInt(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableFloat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableFloat(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableVec2) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT(FVector2D,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableVec2(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableVec3) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT(FVector,Z_Param_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableVec3(Z_Param_InVariableName,Z_Param_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableQuat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT_REF(FQuat,Z_Param_Out_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableQuat(Z_Param_InVariableName,Z_Param_Out_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableVec4) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT_REF(FVector4,Z_Param_Out_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableVec4(Z_Param_InVariableName,Z_Param_Out_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetNiagaraVariableLinearColor) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InVariableName); \
		P_GET_STRUCT_REF(FLinearColor,Z_Param_Out_InValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetNiagaraVariableLinearColor(Z_Param_InVariableName,Z_Param_Out_InValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAutoDestroy) \
	{ \
		P_GET_UBOOL(Z_Param_bInAutoDestroy); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAutoDestroy(Z_Param_bInAutoDestroy); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMaxSimTime) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InMaxTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetMaxSimTime(Z_Param_InMaxTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMaxSimTime) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetMaxSimTime(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSeekDelta) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InSeekDelta); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetSeekDelta(Z_Param_InSeekDelta); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSeekDelta) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetSeekDelta(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetCanRenderWhileSeeking) \
	{ \
		P_GET_UBOOL(Z_Param_bInCanRenderWhileSeeking); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetCanRenderWhileSeeking(Z_Param_bInCanRenderWhileSeeking); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSeekToDesiredAge) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDesiredAge); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SeekToDesiredAge(Z_Param_InDesiredAge); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDesiredAge) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_InDesiredAge); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetDesiredAge(Z_Param_InDesiredAge); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDesiredAge) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=P_THIS->GetDesiredAge(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAgeUpdateMode) \
	{ \
		P_GET_ENUM(ENiagaraAgeUpdateMode,Z_Param_InAgeUpdateMode); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAgeUpdateMode(ENiagaraAgeUpdateMode(Z_Param_InAgeUpdateMode)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAgeUpdateMode) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(ENiagaraAgeUpdateMode*)Z_Param__Result=P_THIS->GetAgeUpdateMode(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetForceSolo) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetForceSolo(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetForceSolo) \
	{ \
		P_GET_UBOOL(Z_Param_bInForceSolo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetForceSolo(Z_Param_bInForceSolo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAsset) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UNiagaraSystem**)Z_Param__Result=P_THIS->GetAsset(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAsset) \
	{ \
		P_GET_OBJECT(UNiagaraSystem,Z_Param_InAsset); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->SetAsset(Z_Param_InAsset); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUNiagaraComponent(); \
	friend struct Z_Construct_UClass_UNiagaraComponent_Statics; \
public: \
	DECLARE_CLASS(UNiagaraComponent, UFXSystemComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Niagara"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraComponent)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_INCLASS \
private: \
	static void StaticRegisterNativesUNiagaraComponent(); \
	friend struct Z_Construct_UClass_UNiagaraComponent_Statics; \
public: \
	DECLARE_CLASS(UNiagaraComponent, UFXSystemComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Niagara"), NO_API) \
	DECLARE_SERIALIZER(UNiagaraComponent)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraComponent(UNiagaraComponent&&); \
	NO_API UNiagaraComponent(const UNiagaraComponent&); \
public:


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UNiagaraComponent(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UNiagaraComponent(UNiagaraComponent&&); \
	NO_API UNiagaraComponent(const UNiagaraComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UNiagaraComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UNiagaraComponent); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UNiagaraComponent)


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__Asset() { return STRUCT_OFFSET(UNiagaraComponent, Asset); } \
	FORCEINLINE static uint32 __PPO__OverrideParameters() { return STRUCT_OFFSET(UNiagaraComponent, OverrideParameters); }


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_33_PROLOG
#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_RPC_WRAPPERS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_INCLASS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h_36_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class NiagaraComponent."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NIAGARA_API UClass* StaticClass<class UNiagaraComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_FX_Niagara_Source_Niagara_Public_NiagaraComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
