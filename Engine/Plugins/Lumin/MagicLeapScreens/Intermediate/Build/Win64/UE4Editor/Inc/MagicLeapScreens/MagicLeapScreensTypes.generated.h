// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FScreensWatchHistoryEntry;
#ifdef MAGICLEAPSCREENS_MagicLeapScreensTypes_generated_h
#error "MagicLeapScreensTypes.generated.h already included, missing '#pragma once' in MagicLeapScreensTypes.h"
#endif
#define MAGICLEAPSCREENS_MagicLeapScreensTypes_generated_h

#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensTypes_h_66_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FScreenTransform_Statics; \
	MAGICLEAPSCREENS_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAPSCREENS_API UScriptStruct* StaticStruct<struct FScreenTransform>();

#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensTypes_h_26_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FScreensWatchHistoryEntry_Statics; \
	MAGICLEAPSCREENS_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAPSCREENS_API UScriptStruct* StaticStruct<struct FScreensWatchHistoryEntry>();

#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensTypes_h_16_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FScreenID_Statics; \
	MAGICLEAPSCREENS_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAPSCREENS_API UScriptStruct* StaticStruct<struct FScreenID>();

#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensTypes_h_97_DELEGATE \
struct _Script_MagicLeapScreens_eventScreensHistoryRequestResultDelegate_Parms \
{ \
	bool bSuccess; \
	TArray<FScreensWatchHistoryEntry> WatchHistoryEntries; \
}; \
static inline void FScreensHistoryRequestResultDelegate_DelegateWrapper(const FScriptDelegate& ScreensHistoryRequestResultDelegate, bool bSuccess, TArray<FScreensWatchHistoryEntry> const& WatchHistoryEntries) \
{ \
	_Script_MagicLeapScreens_eventScreensHistoryRequestResultDelegate_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.WatchHistoryEntries=WatchHistoryEntries; \
	ScreensHistoryRequestResultDelegate.ProcessDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensTypes_h_89_DELEGATE \
struct _Script_MagicLeapScreens_eventScreensEntryRequestResultDelegate_Parms \
{ \
	bool bSuccess; \
	FScreensWatchHistoryEntry WatchHistoryEntry; \
}; \
static inline void FScreensEntryRequestResultDelegate_DelegateWrapper(const FScriptDelegate& ScreensEntryRequestResultDelegate, bool bSuccess, FScreensWatchHistoryEntry const& WatchHistoryEntry) \
{ \
	_Script_MagicLeapScreens_eventScreensEntryRequestResultDelegate_Parms Parms; \
	Parms.bSuccess=bSuccess ? true : false; \
	Parms.WatchHistoryEntry=WatchHistoryEntry; \
	ScreensEntryRequestResultDelegate.ProcessDelegate<UObject>(&Parms); \
}


#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensTypes_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
