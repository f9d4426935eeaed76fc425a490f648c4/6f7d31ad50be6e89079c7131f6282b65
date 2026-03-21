// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FScreenTransform;
struct FScreenID;
struct FScreensWatchHistoryEntry;
#ifdef MAGICLEAPSCREENS_MagicLeapScreensFunctionLibrary_generated_h
#error "MagicLeapScreensFunctionLibrary.generated.h already included, missing '#pragma once' in MagicLeapScreensFunctionLibrary.h"
#endif
#define MAGICLEAPSCREENS_MagicLeapScreensFunctionLibrary_generated_h

#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetScreensTransforms) \
	{ \
		P_GET_TARRAY_REF(FScreenTransform,Z_Param_Out_ScreenTransforms); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapScreensFunctionLibrary::GetScreensTransforms(Z_Param_Out_ScreenTransforms); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearWatchHistory) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapScreensFunctionLibrary::ClearWatchHistory(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveWatchHistoryEntry) \
	{ \
		P_GET_STRUCT_REF(FScreenID,Z_Param_Out_ID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapScreensFunctionLibrary::RemoveWatchHistoryEntry(Z_Param_Out_ID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateWatchHistoryEntryAsync) \
	{ \
		P_GET_STRUCT_REF(FScreensWatchHistoryEntry,Z_Param_Out_UpdateEntry); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapScreensFunctionLibrary::UpdateWatchHistoryEntryAsync(Z_Param_Out_UpdateEntry,FScreensEntryRequestResultDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddToWatchHistoryAsync) \
	{ \
		P_GET_STRUCT_REF(FScreensWatchHistoryEntry,Z_Param_Out_NewEntry); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapScreensFunctionLibrary::AddToWatchHistoryAsync(Z_Param_Out_NewEntry,FScreensEntryRequestResultDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWatchHistoryAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapScreensFunctionLibrary::GetWatchHistoryAsync(FScreensHistoryRequestResultDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetScreensTransforms) \
	{ \
		P_GET_TARRAY_REF(FScreenTransform,Z_Param_Out_ScreenTransforms); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapScreensFunctionLibrary::GetScreensTransforms(Z_Param_Out_ScreenTransforms); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearWatchHistory) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapScreensFunctionLibrary::ClearWatchHistory(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveWatchHistoryEntry) \
	{ \
		P_GET_STRUCT_REF(FScreenID,Z_Param_Out_ID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapScreensFunctionLibrary::RemoveWatchHistoryEntry(Z_Param_Out_ID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateWatchHistoryEntryAsync) \
	{ \
		P_GET_STRUCT_REF(FScreensWatchHistoryEntry,Z_Param_Out_UpdateEntry); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapScreensFunctionLibrary::UpdateWatchHistoryEntryAsync(Z_Param_Out_UpdateEntry,FScreensEntryRequestResultDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddToWatchHistoryAsync) \
	{ \
		P_GET_STRUCT_REF(FScreensWatchHistoryEntry,Z_Param_Out_NewEntry); \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapScreensFunctionLibrary::AddToWatchHistoryAsync(Z_Param_Out_NewEntry,FScreensEntryRequestResultDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWatchHistoryAsync) \
	{ \
		P_GET_PROPERTY_REF(UDelegateProperty,Z_Param_Out_ResultDelegate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMagicLeapScreensFunctionLibrary::GetWatchHistoryAsync(FScreensHistoryRequestResultDelegate(Z_Param_Out_ResultDelegate)); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMagicLeapScreensFunctionLibrary(); \
	friend struct Z_Construct_UClass_UMagicLeapScreensFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapScreensFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeapScreens"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapScreensFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_INCLASS \
private: \
	static void StaticRegisterNativesUMagicLeapScreensFunctionLibrary(); \
	friend struct Z_Construct_UClass_UMagicLeapScreensFunctionLibrary_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapScreensFunctionLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeapScreens"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapScreensFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapScreensFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapScreensFunctionLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapScreensFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapScreensFunctionLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapScreensFunctionLibrary(UMagicLeapScreensFunctionLibrary&&); \
	NO_API UMagicLeapScreensFunctionLibrary(const UMagicLeapScreensFunctionLibrary&); \
public:


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapScreensFunctionLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapScreensFunctionLibrary(UMagicLeapScreensFunctionLibrary&&); \
	NO_API UMagicLeapScreensFunctionLibrary(const UMagicLeapScreensFunctionLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapScreensFunctionLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapScreensFunctionLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapScreensFunctionLibrary)


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_10_PROLOG
#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_INCLASS \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h_13_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAPSCREENS_API UClass* StaticClass<class UMagicLeapScreensFunctionLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeapScreens_Source_MagicLeapScreens_Public_MagicLeapScreensFunctionLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
