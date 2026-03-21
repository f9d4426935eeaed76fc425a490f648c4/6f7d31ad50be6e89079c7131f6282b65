// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FAnalyticsEventAttr;
#ifdef ANALYTICSBLUEPRINTLIBRARY_AnalyticsBlueprintLibrary_generated_h
#error "AnalyticsBlueprintLibrary.generated.h already included, missing '#pragma once' in AnalyticsBlueprintLibrary.h"
#endif
#define ANALYTICSBLUEPRINTLIBRARY_AnalyticsBlueprintLibrary_generated_h

#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_16_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FAnalyticsEventAttr_Statics; \
	ANALYTICSBLUEPRINTLIBRARY_API static class UScriptStruct* StaticStruct();


template<> ANALYTICSBLUEPRINTLIBRARY_API UScriptStruct* StaticStruct<struct FAnalyticsEventAttr>();

#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execRecordProgress) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ProgressType); \
		P_GET_PROPERTY(UStrProperty,Z_Param_ProgressName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordProgress(Z_Param_ProgressType,Z_Param_ProgressName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordProgressWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ProgressType); \
		P_GET_PROPERTY(UStrProperty,Z_Param_ProgressName); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordProgressWithAttributes(Z_Param_ProgressType,Z_Param_ProgressName,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordProgressWithFullHierarchyAndAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ProgressType); \
		P_GET_TARRAY_REF(FString,Z_Param_Out_ProgressNames); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordProgressWithFullHierarchyAndAttributes(Z_Param_ProgressType,Z_Param_Out_ProgressNames,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordError) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Error); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordError(Z_Param_Error); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordErrorWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Error); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordErrorWithAttributes(Z_Param_Error,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBuildInfo) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_BuildInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetBuildInfo(Z_Param_BuildInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGender) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Gender); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetGender(Z_Param_Gender); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLocation) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Location); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetLocation(Z_Param_Location); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAge) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Age); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetAge(Z_Param_Age); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetUserId) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_UserId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetUserId(Z_Param_UserId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUserId) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UAnalyticsBlueprintLibrary::GetUserId(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSessionId) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_SessionId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetSessionId(Z_Param_SessionId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSessionId) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UAnalyticsBlueprintLibrary::GetSessionId(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execMakeEventAttribute) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_AttributeName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_AttributeValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FAnalyticsEventAttr*)Z_Param__Result=UAnalyticsBlueprintLibrary::MakeEventAttribute(Z_Param_AttributeName,Z_Param_AttributeValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordCurrencyGivenWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_GameCurrencyType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_GameCurrencyAmount); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordCurrencyGivenWithAttributes(Z_Param_GameCurrencyType,Z_Param_GameCurrencyAmount,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordCurrencyGiven) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_GameCurrencyType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_GameCurrencyAmount); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordCurrencyGiven(Z_Param_GameCurrencyType,Z_Param_GameCurrencyAmount); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordCurrencyPurchase) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_GameCurrencyType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_GameCurrencyAmount); \
		P_GET_PROPERTY(UStrProperty,Z_Param_RealCurrencyType); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_RealMoneyCost); \
		P_GET_PROPERTY(UStrProperty,Z_Param_PaymentProvider); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordCurrencyPurchase(Z_Param_GameCurrencyType,Z_Param_GameCurrencyAmount,Z_Param_RealCurrencyType,Z_Param_RealMoneyCost,Z_Param_PaymentProvider); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordSimpleCurrencyPurchaseWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_GameCurrencyType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_GameCurrencyAmount); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordSimpleCurrencyPurchaseWithAttributes(Z_Param_GameCurrencyType,Z_Param_GameCurrencyAmount,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordSimpleCurrencyPurchase) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_GameCurrencyType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_GameCurrencyAmount); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordSimpleCurrencyPurchase(Z_Param_GameCurrencyType,Z_Param_GameCurrencyAmount); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordSimpleItemPurchaseWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ItemId); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ItemQuantity); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordSimpleItemPurchaseWithAttributes(Z_Param_ItemId,Z_Param_ItemQuantity,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordSimpleItemPurchase) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ItemId); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ItemQuantity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordSimpleItemPurchase(Z_Param_ItemId,Z_Param_ItemQuantity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordItemPurchase) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ItemId); \
		P_GET_PROPERTY(UStrProperty,Z_Param_Currency); \
		P_GET_PROPERTY(UIntProperty,Z_Param_PerItemCost); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ItemQuantity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordItemPurchase(Z_Param_ItemId,Z_Param_Currency,Z_Param_PerItemCost,Z_Param_ItemQuantity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordEventWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_EventName); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordEventWithAttributes(Z_Param_EventName,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordEventWithAttribute) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_EventName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_AttributeName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_AttributeValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordEventWithAttribute(Z_Param_EventName,Z_Param_AttributeName,Z_Param_AttributeValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordEvent) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_EventName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordEvent(Z_Param_EventName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFlushEvents) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::FlushEvents(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEndSession) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::EndSession(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartSessionWithAttributes) \
	{ \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UAnalyticsBlueprintLibrary::StartSessionWithAttributes(Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartSession) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UAnalyticsBlueprintLibrary::StartSession(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execRecordProgress) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ProgressType); \
		P_GET_PROPERTY(UStrProperty,Z_Param_ProgressName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordProgress(Z_Param_ProgressType,Z_Param_ProgressName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordProgressWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ProgressType); \
		P_GET_PROPERTY(UStrProperty,Z_Param_ProgressName); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordProgressWithAttributes(Z_Param_ProgressType,Z_Param_ProgressName,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordProgressWithFullHierarchyAndAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ProgressType); \
		P_GET_TARRAY_REF(FString,Z_Param_Out_ProgressNames); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordProgressWithFullHierarchyAndAttributes(Z_Param_ProgressType,Z_Param_Out_ProgressNames,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordError) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Error); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordError(Z_Param_Error); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordErrorWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Error); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordErrorWithAttributes(Z_Param_Error,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetBuildInfo) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_BuildInfo); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetBuildInfo(Z_Param_BuildInfo); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGender) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Gender); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetGender(Z_Param_Gender); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetLocation) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Location); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetLocation(Z_Param_Location); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetAge) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_Age); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetAge(Z_Param_Age); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetUserId) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_UserId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetUserId(Z_Param_UserId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetUserId) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UAnalyticsBlueprintLibrary::GetUserId(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetSessionId) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_SessionId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::SetSessionId(Z_Param_SessionId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSessionId) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UAnalyticsBlueprintLibrary::GetSessionId(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execMakeEventAttribute) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_AttributeName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_AttributeValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FAnalyticsEventAttr*)Z_Param__Result=UAnalyticsBlueprintLibrary::MakeEventAttribute(Z_Param_AttributeName,Z_Param_AttributeValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordCurrencyGivenWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_GameCurrencyType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_GameCurrencyAmount); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordCurrencyGivenWithAttributes(Z_Param_GameCurrencyType,Z_Param_GameCurrencyAmount,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordCurrencyGiven) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_GameCurrencyType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_GameCurrencyAmount); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordCurrencyGiven(Z_Param_GameCurrencyType,Z_Param_GameCurrencyAmount); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordCurrencyPurchase) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_GameCurrencyType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_GameCurrencyAmount); \
		P_GET_PROPERTY(UStrProperty,Z_Param_RealCurrencyType); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_RealMoneyCost); \
		P_GET_PROPERTY(UStrProperty,Z_Param_PaymentProvider); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordCurrencyPurchase(Z_Param_GameCurrencyType,Z_Param_GameCurrencyAmount,Z_Param_RealCurrencyType,Z_Param_RealMoneyCost,Z_Param_PaymentProvider); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordSimpleCurrencyPurchaseWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_GameCurrencyType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_GameCurrencyAmount); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordSimpleCurrencyPurchaseWithAttributes(Z_Param_GameCurrencyType,Z_Param_GameCurrencyAmount,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordSimpleCurrencyPurchase) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_GameCurrencyType); \
		P_GET_PROPERTY(UIntProperty,Z_Param_GameCurrencyAmount); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordSimpleCurrencyPurchase(Z_Param_GameCurrencyType,Z_Param_GameCurrencyAmount); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordSimpleItemPurchaseWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ItemId); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ItemQuantity); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordSimpleItemPurchaseWithAttributes(Z_Param_ItemId,Z_Param_ItemQuantity,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordSimpleItemPurchase) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ItemId); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ItemQuantity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordSimpleItemPurchase(Z_Param_ItemId,Z_Param_ItemQuantity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordItemPurchase) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_ItemId); \
		P_GET_PROPERTY(UStrProperty,Z_Param_Currency); \
		P_GET_PROPERTY(UIntProperty,Z_Param_PerItemCost); \
		P_GET_PROPERTY(UIntProperty,Z_Param_ItemQuantity); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordItemPurchase(Z_Param_ItemId,Z_Param_Currency,Z_Param_PerItemCost,Z_Param_ItemQuantity); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordEventWithAttributes) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_EventName); \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordEventWithAttributes(Z_Param_EventName,Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordEventWithAttribute) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_EventName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_AttributeName); \
		P_GET_PROPERTY(UStrProperty,Z_Param_AttributeValue); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordEventWithAttribute(Z_Param_EventName,Z_Param_AttributeName,Z_Param_AttributeValue); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRecordEvent) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_EventName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::RecordEvent(Z_Param_EventName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFlushEvents) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::FlushEvents(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEndSession) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UAnalyticsBlueprintLibrary::EndSession(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartSessionWithAttributes) \
	{ \
		P_GET_TARRAY_REF(FAnalyticsEventAttr,Z_Param_Out_Attributes); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UAnalyticsBlueprintLibrary::StartSessionWithAttributes(Z_Param_Out_Attributes); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execStartSession) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UAnalyticsBlueprintLibrary::StartSession(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAnalyticsBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UAnalyticsBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UAnalyticsBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AnalyticsBlueprintLibrary"), NO_API) \
	DECLARE_SERIALIZER(UAnalyticsBlueprintLibrary)


#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_INCLASS \
private: \
	static void StaticRegisterNativesUAnalyticsBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UAnalyticsBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UAnalyticsBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AnalyticsBlueprintLibrary"), NO_API) \
	DECLARE_SERIALIZER(UAnalyticsBlueprintLibrary)


#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnalyticsBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAnalyticsBlueprintLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnalyticsBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnalyticsBlueprintLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAnalyticsBlueprintLibrary(UAnalyticsBlueprintLibrary&&); \
	NO_API UAnalyticsBlueprintLibrary(const UAnalyticsBlueprintLibrary&); \
public:


#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAnalyticsBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAnalyticsBlueprintLibrary(UAnalyticsBlueprintLibrary&&); \
	NO_API UAnalyticsBlueprintLibrary(const UAnalyticsBlueprintLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAnalyticsBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAnalyticsBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAnalyticsBlueprintLibrary)


#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_25_PROLOG
#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_RPC_WRAPPERS \
	Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_INCLASS \
	Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h_29_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class AnalyticsBlueprintLibrary."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ANALYTICSBLUEPRINTLIBRARY_API UClass* StaticClass<class UAnalyticsBlueprintLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_Analytics_AnalyticsBlueprintLibrary_Source_AnalyticsBlueprintLibrary_Classes_AnalyticsBlueprintLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
