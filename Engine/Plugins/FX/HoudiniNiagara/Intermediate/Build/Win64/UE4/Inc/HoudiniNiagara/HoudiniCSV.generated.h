// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FVector;
struct FLinearColor;
#ifdef HOUDININIAGARA_HoudiniCSV_generated_h
#error "HoudiniCSV.generated.h already included, missing '#pragma once' in HoudiniCSV.h"
#endif
#define HOUDININIAGARA_HoudiniCSV_generated_h

#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_57_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FPointIndexes_Statics; \
	HOUDININIAGARA_API static class UScriptStruct* StaticStruct();


template<> HOUDININIAGARA_API UScriptStruct* StaticStruct<struct FPointIndexes>();

#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetPointType) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointType(Z_Param_Out_PointID,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointLifeAtTime) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_DesiredTime); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointLifeAtTime(Z_Param_Out_PointID,Z_Param_Out_DesiredTime,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointLife) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointLife(Z_Param_Out_PointID,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointPositionAtTime) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_Vector); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointPositionAtTime(Z_Param_Out_PointID,Z_Param_Out_desiredTime,Z_Param_Out_Vector); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointVectorValueAtTime) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_ColumnIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_Vector); \
		P_GET_UBOOL_REF(Z_Param_Out_DoSwap); \
		P_GET_UBOOL_REF(Z_Param_Out_DoScale); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointVectorValueAtTime(Z_Param_Out_PointID,Z_Param_Out_ColumnIndex,Z_Param_Out_desiredTime,Z_Param_Out_Vector,Z_Param_Out_DoSwap,Z_Param_Out_DoScale); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointValueAtTime) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_ColumnIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointValueAtTime(Z_Param_Out_PointID,Z_Param_Out_ColumnIndex,Z_Param_Out_desiredTime,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRowIndexesForPointAtTime) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PrevIndex); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_NextIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_PrevWeight); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetRowIndexesForPointAtTime(Z_Param_Out_PointID,Z_Param_Out_desiredTime,Z_Param_Out_PrevIndex,Z_Param_Out_NextIndex,Z_Param_Out_PrevWeight); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointIDsToSpawnAtTime) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_MinID); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_MaxID); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_Count); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_LastSpawnedPointID); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_LastSpawnTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointIDsToSpawnAtTime(Z_Param_Out_desiredTime,Z_Param_Out_MinID,Z_Param_Out_MaxID,Z_Param_Out_Count,Z_Param_Out_LastSpawnedPointID,Z_Param_Out_LastSpawnTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLastPointIDToSpawnAtTime) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_time); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_lastIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetLastPointIDToSpawnAtTime(Z_Param_Out_time,Z_Param_Out_lastIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLastRowIndexAtTime) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_lastRowIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetLastRowIndexAtTime(Z_Param_Out_desiredTime,Z_Param_Out_lastRowIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetImpulseValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetImpulseValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVelocityValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetVelocityValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetColorValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_STRUCT_REF(FLinearColor,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetColorValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNormalValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetNormalValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPositionValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPositionValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTimeValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetTimeValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVectorValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_colIndex); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_value); \
		P_GET_UBOOL_REF(Z_Param_Out_DoSwap); \
		P_GET_UBOOL_REF(Z_Param_Out_DoScale); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetVectorValue(Z_Param_Out_rowIndex,Z_Param_Out_colIndex,Z_Param_Out_value,Z_Param_Out_DoSwap,Z_Param_Out_DoScale); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFloatValueForString) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_PROPERTY(UStrProperty,Z_Param_ColumnTitle); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetFloatValueForString(Z_Param_Out_rowIndex,Z_Param_ColumnTitle,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFloatValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_colIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetFloatValue(Z_Param_Out_rowIndex,Z_Param_Out_colIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetColumnIndexFromString) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ColumnTitle); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_ColumnIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetColumnIndexFromString(Z_Param_ColumnTitle,Z_Param_Out_ColumnIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumberOfColumns) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNumberOfColumns(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumberOfRows) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNumberOfRows(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumberOfPoints) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNumberOfPoints(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetPointType) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointType(Z_Param_Out_PointID,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointLifeAtTime) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_DesiredTime); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointLifeAtTime(Z_Param_Out_PointID,Z_Param_Out_DesiredTime,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointLife) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointLife(Z_Param_Out_PointID,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointPositionAtTime) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_Vector); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointPositionAtTime(Z_Param_Out_PointID,Z_Param_Out_desiredTime,Z_Param_Out_Vector); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointVectorValueAtTime) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_ColumnIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_Vector); \
		P_GET_UBOOL_REF(Z_Param_Out_DoSwap); \
		P_GET_UBOOL_REF(Z_Param_Out_DoScale); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointVectorValueAtTime(Z_Param_Out_PointID,Z_Param_Out_ColumnIndex,Z_Param_Out_desiredTime,Z_Param_Out_Vector,Z_Param_Out_DoSwap,Z_Param_Out_DoScale); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointValueAtTime) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_ColumnIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_Value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointValueAtTime(Z_Param_Out_PointID,Z_Param_Out_ColumnIndex,Z_Param_Out_desiredTime,Z_Param_Out_Value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRowIndexesForPointAtTime) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PointID); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_PrevIndex); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_NextIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_PrevWeight); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetRowIndexesForPointAtTime(Z_Param_Out_PointID,Z_Param_Out_desiredTime,Z_Param_Out_PrevIndex,Z_Param_Out_NextIndex,Z_Param_Out_PrevWeight); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPointIDsToSpawnAtTime) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_MinID); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_MaxID); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_Count); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_LastSpawnedPointID); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_LastSpawnTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPointIDsToSpawnAtTime(Z_Param_Out_desiredTime,Z_Param_Out_MinID,Z_Param_Out_MaxID,Z_Param_Out_Count,Z_Param_Out_LastSpawnedPointID,Z_Param_Out_LastSpawnTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLastPointIDToSpawnAtTime) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_time); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_lastIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetLastPointIDToSpawnAtTime(Z_Param_Out_time,Z_Param_Out_lastIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetLastRowIndexAtTime) \
	{ \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_desiredTime); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_lastRowIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetLastRowIndexAtTime(Z_Param_Out_desiredTime,Z_Param_Out_lastRowIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetImpulseValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetImpulseValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVelocityValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetVelocityValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetColorValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_STRUCT_REF(FLinearColor,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetColorValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNormalValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetNormalValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPositionValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetPositionValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTimeValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetTimeValue(Z_Param_Out_rowIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVectorValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_colIndex); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_value); \
		P_GET_UBOOL_REF(Z_Param_Out_DoSwap); \
		P_GET_UBOOL_REF(Z_Param_Out_DoScale); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetVectorValue(Z_Param_Out_rowIndex,Z_Param_Out_colIndex,Z_Param_Out_value,Z_Param_Out_DoSwap,Z_Param_Out_DoScale); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFloatValueForString) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_PROPERTY(UStrProperty,Z_Param_ColumnTitle); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetFloatValueForString(Z_Param_Out_rowIndex,Z_Param_ColumnTitle,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetFloatValue) \
	{ \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_rowIndex); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_colIndex); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_value); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetFloatValue(Z_Param_Out_rowIndex,Z_Param_Out_colIndex,Z_Param_Out_value); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetColumnIndexFromString) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ColumnTitle); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_ColumnIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetColumnIndexFromString(Z_Param_ColumnTitle,Z_Param_Out_ColumnIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumberOfColumns) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNumberOfColumns(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumberOfRows) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNumberOfRows(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetNumberOfPoints) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=P_THIS->GetNumberOfPoints(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUHoudiniCSV(); \
	friend struct Z_Construct_UClass_UHoudiniCSV_Statics; \
public: \
	DECLARE_CLASS(UHoudiniCSV, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/HoudiniNiagara"), NO_API) \
	DECLARE_SERIALIZER(UHoudiniCSV)


#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_INCLASS \
private: \
	static void StaticRegisterNativesUHoudiniCSV(); \
	friend struct Z_Construct_UClass_UHoudiniCSV_Statics; \
public: \
	DECLARE_CLASS(UHoudiniCSV, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/HoudiniNiagara"), NO_API) \
	DECLARE_SERIALIZER(UHoudiniCSV)


#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UHoudiniCSV(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UHoudiniCSV) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UHoudiniCSV); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UHoudiniCSV); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UHoudiniCSV(UHoudiniCSV&&); \
	NO_API UHoudiniCSV(const UHoudiniCSV&); \
public:


#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UHoudiniCSV(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UHoudiniCSV(UHoudiniCSV&&); \
	NO_API UHoudiniCSV(const UHoudiniCSV&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UHoudiniCSV); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UHoudiniCSV); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UHoudiniCSV)


#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__FloatCSVData() { return STRUCT_OFFSET(UHoudiniCSV, FloatCSVData); } \
	FORCEINLINE static uint32 __PPO__SpawnTimes() { return STRUCT_OFFSET(UHoudiniCSV, SpawnTimes); } \
	FORCEINLINE static uint32 __PPO__LifeValues() { return STRUCT_OFFSET(UHoudiniCSV, LifeValues); } \
	FORCEINLINE static uint32 __PPO__PointTypes() { return STRUCT_OFFSET(UHoudiniCSV, PointTypes); } \
	FORCEINLINE static uint32 __PPO__SpecialAttributesColumnIndexes() { return STRUCT_OFFSET(UHoudiniCSV, SpecialAttributesColumnIndexes); } \
	FORCEINLINE static uint32 __PPO__PointValueIndexes() { return STRUCT_OFFSET(UHoudiniCSV, PointValueIndexes); } \
	FORCEINLINE static uint32 __PPO__UseCustomTitleRow() { return STRUCT_OFFSET(UHoudiniCSV, UseCustomTitleRow); }


#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_64_PROLOG
#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_RPC_WRAPPERS \
	Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_INCLASS \
	Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h_69_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class HoudiniCSV."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> HOUDININIAGARA_API UClass* StaticClass<class UHoudiniCSV>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_FX_HoudiniNiagara_Source_HoudiniNiagara_Public_HoudiniCSV_h


#define FOREACH_ENUM_EHOUDINIATTRIBUTES(op) \
	op(HOUDINI_ATTR_BEGIN) \
	op(POSITION) \
	op(NORMAL) \
	op(TIME) \
	op(POINTID) \
	op(ALIVE) \
	op(LIFE) \
	op(COLOR) \
	op(ALPHA) \
	op(VELOCITY) \
	op(TYPE) \
	op(IMPULSE) \
	op(HOUDINI_ATTR_SIZE) \
	op(HOUDINI_ATTR_END) 
PRAGMA_ENABLE_DEPRECATION_WARNINGS
