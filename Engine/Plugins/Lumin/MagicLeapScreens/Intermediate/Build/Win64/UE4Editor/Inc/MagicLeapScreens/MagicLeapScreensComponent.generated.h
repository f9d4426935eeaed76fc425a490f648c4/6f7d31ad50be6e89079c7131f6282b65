// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FScreensWatchHistoryEntry;
struct FScreenTransform;
struct FScreenID;
#ifdef MAGICLEAPSCREENS_MagicLeapScreensComponent_generated_h
#error "MagicLeapScreensComponent.generated.h already included, missing '#pragma once' in MagicLeapScreensComponent.h"
#endif
#define MAGICLEAPSCREENS_MagicLeapScreensComponent_generated_h

#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_103_DELEGATE \
struct ScreensComponent_eventScreensUpdateWatchHistoryEntryResult_Parms \
{ \
	FScreensWatchHistoryEntry Entry; \
	bool Success; \
}; \
static inline void FScreensUpdateWatchHistoryEntryResult_DelegateWrapper(const FMulticastScriptDelegate& ScreensUpdateWatchHistoryEntryResult, FScreensWatchHistoryEntry const& Entry, bool Success) \
{ \
	ScreensComponent_eventScreensUpdateWatchHistoryEntryResult_Parms Parms; \
	Parms.Entry=Entry; \
	Parms.Success=Success ? true : false; \
	ScreensUpdateWatchHistoryEntryResult.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_95_DELEGATE \
struct ScreensComponent_eventScreensAddToWatchHistoryResult_Parms \
{ \
	FScreensWatchHistoryEntry Entry; \
	bool Success; \
}; \
static inline void FScreensAddToWatchHistoryResult_DelegateWrapper(const FMulticastScriptDelegate& ScreensAddToWatchHistoryResult, FScreensWatchHistoryEntry const& Entry, bool Success) \
{ \
	ScreensComponent_eventScreensAddToWatchHistoryResult_Parms Parms; \
	Parms.Entry=Entry; \
	Parms.Success=Success ? true : false; \
	ScreensAddToWatchHistoryResult.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_87_DELEGATE \
static inline void FScreensGetWatchHistoryFailure_DelegateWrapper(const FMulticastScriptDelegate& ScreensGetWatchHistoryFailure) \
{ \
	ScreensGetWatchHistoryFailure.ProcessMulticastDelegate<UObject>(NULL); \
}


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_84_DELEGATE \
struct ScreensComponent_eventScreensGetWatchHistorySuccess_Parms \
{ \
	TArray<FScreensWatchHistoryEntry> WatchHistory; \
}; \
static inline void FScreensGetWatchHistorySuccess_DelegateWrapper(const FMulticastScriptDelegate& ScreensGetWatchHistorySuccess, TArray<FScreensWatchHistoryEntry> const& WatchHistory) \
{ \
	ScreensComponent_eventScreensGetWatchHistorySuccess_Parms Parms; \
	Parms.WatchHistory=WatchHistory; \
	ScreensGetWatchHistorySuccess.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetScreensTransforms) \
	{ \
		P_GET_TARRAY_REF(FScreenTransform,Z_Param_Out_ScreensTransforms); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetScreensTransforms(Z_Param_Out_ScreensTransforms); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearWatchHistory) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ClearWatchHistory(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveWatchHistoryEntry) \
	{ \
		P_GET_STRUCT_REF(FScreenID,Z_Param_Out_ID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->RemoveWatchHistoryEntry(Z_Param_Out_ID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateWatchHistoryEntryAsync) \
	{ \
		P_GET_STRUCT_REF(FScreensWatchHistoryEntry,Z_Param_Out_WatchHistoryEntry); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UpdateWatchHistoryEntryAsync(Z_Param_Out_WatchHistoryEntry); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddWatchHistoryEntryAsync) \
	{ \
		P_GET_STRUCT_REF(FScreensWatchHistoryEntry,Z_Param_Out_WatchHistoryEntry); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddWatchHistoryEntryAsync(Z_Param_Out_WatchHistoryEntry); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWatchHistoryAsync) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetWatchHistoryAsync(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetScreensTransforms) \
	{ \
		P_GET_TARRAY_REF(FScreenTransform,Z_Param_Out_ScreensTransforms); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->GetScreensTransforms(Z_Param_Out_ScreensTransforms); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearWatchHistory) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->ClearWatchHistory(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveWatchHistoryEntry) \
	{ \
		P_GET_STRUCT_REF(FScreenID,Z_Param_Out_ID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->RemoveWatchHistoryEntry(Z_Param_Out_ID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateWatchHistoryEntryAsync) \
	{ \
		P_GET_STRUCT_REF(FScreensWatchHistoryEntry,Z_Param_Out_WatchHistoryEntry); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UpdateWatchHistoryEntryAsync(Z_Param_Out_WatchHistoryEntry); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddWatchHistoryEntryAsync) \
	{ \
		P_GET_STRUCT_REF(FScreensWatchHistoryEntry,Z_Param_Out_WatchHistoryEntry); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->AddWatchHistoryEntryAsync(Z_Param_Out_WatchHistoryEntry); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWatchHistoryAsync) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GetWatchHistoryAsync(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUScreensComponent(); \
	friend struct Z_Construct_UClass_UScreensComponent_Statics; \
public: \
	DECLARE_CLASS(UScreensComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeapScreens"), NO_API) \
	DECLARE_SERIALIZER(UScreensComponent)


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_INCLASS \
private: \
	static void StaticRegisterNativesUScreensComponent(); \
	friend struct Z_Construct_UClass_UScreensComponent_Statics; \
public: \
	DECLARE_CLASS(UScreensComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MagicLeapScreens"), NO_API) \
	DECLARE_SERIALIZER(UScreensComponent)


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UScreensComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UScreensComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UScreensComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UScreensComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UScreensComponent(UScreensComponent&&); \
	NO_API UScreensComponent(const UScreensComponent&); \
public:


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UScreensComponent(UScreensComponent&&); \
	NO_API UScreensComponent(const UScreensComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UScreensComponent); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UScreensComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UScreensComponent)


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__GetWatchHistorySuccess() { return STRUCT_OFFSET(UScreensComponent, GetWatchHistorySuccess); } \
	FORCEINLINE static uint32 __PPO__GetWatchHistoryFailure() { return STRUCT_OFFSET(UScreensComponent, GetWatchHistoryFailure); } \
	FORCEINLINE static uint32 __PPO__AddToWatchHistoryResult() { return STRUCT_OFFSET(UScreensComponent, AddToWatchHistoryResult); } \
	FORCEINLINE static uint32 __PPO__UpdateWatchHistoryEntryResult() { return STRUCT_OFFSET(UScreensComponent, UpdateWatchHistoryEntryResult); }


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_14_PROLOG
#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_INCLASS \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAPSCREENS_API UClass* StaticClass<class UScreensComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
