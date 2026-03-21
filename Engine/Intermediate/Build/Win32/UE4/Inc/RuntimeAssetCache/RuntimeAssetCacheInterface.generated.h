// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FVoidPtrParam;
#ifdef RUNTIMEASSETCACHE_RuntimeAssetCacheInterface_generated_h
#error "RuntimeAssetCacheInterface.generated.h already included, missing '#pragma once' in RuntimeAssetCacheInterface.h"
#endif
#define RUNTIMEASSETCACHE_RuntimeAssetCacheInterface_generated_h

#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCacheInterface_h_24_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FVoidPtrParam_Statics; \
	RUNTIMEASSETCACHE_API static class UScriptStruct* StaticStruct();


template<> RUNTIMEASSETCACHE_API UScriptStruct* StaticStruct<struct FVoidPtrParam>();

#define Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCacheInterface_h_57_DELEGATE \
struct _Script_RuntimeAssetCache_eventOnRuntimeAssetCacheAsyncComplete_Parms \
{ \
	int32 Handle; \
	FVoidPtrParam Data; \
}; \
static inline void FOnRuntimeAssetCacheAsyncComplete_DelegateWrapper(const FScriptDelegate& OnRuntimeAssetCacheAsyncComplete, int32 Handle, FVoidPtrParam Data) \
{ \
	_Script_RuntimeAssetCache_eventOnRuntimeAssetCacheAsyncComplete_Parms Parms; \
	Parms.Handle=Handle; \
	Parms.Data=Data; \
	OnRuntimeAssetCacheAsyncComplete.ProcessDelegate<UObject>(&Parms); \
}


#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Source_Runtime_RuntimeAssetCache_Public_RuntimeAssetCacheInterface_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
