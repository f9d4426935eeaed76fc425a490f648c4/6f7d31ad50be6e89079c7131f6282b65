// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FMrcVideoCaptureFeedIndex;
#ifdef MIXEDREALITYCAPTUREFRAMEWORK_MrcVideoCaptureDevice_generated_h
#error "MrcVideoCaptureDevice.generated.h already included, missing '#pragma once' in MrcVideoCaptureDevice.h"
#endif
#define MIXEDREALITYCAPTUREFRAMEWORK_MrcVideoCaptureDevice_generated_h

#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_19_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMrcVideoCaptureFeedIndex_Statics; \
	static class UScriptStruct* StaticStruct();


template<> MIXEDREALITYCAPTUREFRAMEWORK_API UScriptStruct* StaticStruct<struct FMrcVideoCaptureFeedIndex>();

#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_58_DELEGATE \
struct _Script_MixedRealityCaptureFramework_eventMRCaptureFeedDelegate_Parms \
{ \
	FMrcVideoCaptureFeedIndex FeedRef; \
}; \
static inline void FMRCaptureFeedDelegate_DelegateWrapper(const FMulticastScriptDelegate& MRCaptureFeedDelegate, FMrcVideoCaptureFeedIndex const& FeedRef) \
{ \
	_Script_MixedRealityCaptureFramework_eventMRCaptureFeedDelegate_Parms Parms; \
	Parms.FeedRef=FeedRef; \
	MRCaptureFeedDelegate.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnVideoFeedOpenFailure) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceUrl); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnVideoFeedOpenFailure(Z_Param_DeviceUrl); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnVideoFeedOpened) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceUrl); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnVideoFeedOpened(Z_Param_DeviceUrl); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnVideoFeedOpenFailure) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceUrl); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnVideoFeedOpenFailure(Z_Param_DeviceUrl); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnVideoFeedOpened) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_DeviceUrl); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnVideoFeedOpened(Z_Param_DeviceUrl); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAsyncTask_OpenMrcVidCaptureFeedBase(); \
	friend struct Z_Construct_UClass_UAsyncTask_OpenMrcVidCaptureFeedBase_Statics; \
public: \
	DECLARE_CLASS(UAsyncTask_OpenMrcVidCaptureFeedBase, UBlueprintAsyncActionBase, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/MixedRealityCaptureFramework"), NO_API) \
	DECLARE_SERIALIZER(UAsyncTask_OpenMrcVidCaptureFeedBase)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_INCLASS \
private: \
	static void StaticRegisterNativesUAsyncTask_OpenMrcVidCaptureFeedBase(); \
	friend struct Z_Construct_UClass_UAsyncTask_OpenMrcVidCaptureFeedBase_Statics; \
public: \
	DECLARE_CLASS(UAsyncTask_OpenMrcVidCaptureFeedBase, UBlueprintAsyncActionBase, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/MixedRealityCaptureFramework"), NO_API) \
	DECLARE_SERIALIZER(UAsyncTask_OpenMrcVidCaptureFeedBase)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAsyncTask_OpenMrcVidCaptureFeedBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncTask_OpenMrcVidCaptureFeedBase) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncTask_OpenMrcVidCaptureFeedBase); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncTask_OpenMrcVidCaptureFeedBase); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAsyncTask_OpenMrcVidCaptureFeedBase(UAsyncTask_OpenMrcVidCaptureFeedBase&&); \
	NO_API UAsyncTask_OpenMrcVidCaptureFeedBase(const UAsyncTask_OpenMrcVidCaptureFeedBase&); \
public:


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAsyncTask_OpenMrcVidCaptureFeedBase(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAsyncTask_OpenMrcVidCaptureFeedBase(UAsyncTask_OpenMrcVidCaptureFeedBase&&); \
	NO_API UAsyncTask_OpenMrcVidCaptureFeedBase(const UAsyncTask_OpenMrcVidCaptureFeedBase&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncTask_OpenMrcVidCaptureFeedBase); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncTask_OpenMrcVidCaptureFeedBase); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncTask_OpenMrcVidCaptureFeedBase)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__MediaPlayer() { return STRUCT_OFFSET(UAsyncTask_OpenMrcVidCaptureFeedBase, MediaPlayer); }


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_60_PROLOG
#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_RPC_WRAPPERS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_INCLASS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_63_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class AsyncTask_OpenMrcVidCaptureFeedBase."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MIXEDREALITYCAPTUREFRAMEWORK_API UClass* StaticClass<class UAsyncTask_OpenMrcVidCaptureFeedBase>();

#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_RPC_WRAPPERS
#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAsyncTask_OpenMrcVidCaptureDevice(); \
	friend struct Z_Construct_UClass_UAsyncTask_OpenMrcVidCaptureDevice_Statics; \
public: \
	DECLARE_CLASS(UAsyncTask_OpenMrcVidCaptureDevice, UAsyncTask_OpenMrcVidCaptureFeedBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MixedRealityCaptureFramework"), NO_API) \
	DECLARE_SERIALIZER(UAsyncTask_OpenMrcVidCaptureDevice)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_INCLASS \
private: \
	static void StaticRegisterNativesUAsyncTask_OpenMrcVidCaptureDevice(); \
	friend struct Z_Construct_UClass_UAsyncTask_OpenMrcVidCaptureDevice_Statics; \
public: \
	DECLARE_CLASS(UAsyncTask_OpenMrcVidCaptureDevice, UAsyncTask_OpenMrcVidCaptureFeedBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MixedRealityCaptureFramework"), NO_API) \
	DECLARE_SERIALIZER(UAsyncTask_OpenMrcVidCaptureDevice)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAsyncTask_OpenMrcVidCaptureDevice(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncTask_OpenMrcVidCaptureDevice) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncTask_OpenMrcVidCaptureDevice); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncTask_OpenMrcVidCaptureDevice); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAsyncTask_OpenMrcVidCaptureDevice(UAsyncTask_OpenMrcVidCaptureDevice&&); \
	NO_API UAsyncTask_OpenMrcVidCaptureDevice(const UAsyncTask_OpenMrcVidCaptureDevice&); \
public:


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAsyncTask_OpenMrcVidCaptureDevice(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAsyncTask_OpenMrcVidCaptureDevice(UAsyncTask_OpenMrcVidCaptureDevice&&); \
	NO_API UAsyncTask_OpenMrcVidCaptureDevice(const UAsyncTask_OpenMrcVidCaptureDevice&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncTask_OpenMrcVidCaptureDevice); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncTask_OpenMrcVidCaptureDevice); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncTask_OpenMrcVidCaptureDevice)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_98_PROLOG
#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_RPC_WRAPPERS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_INCLASS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_101_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class AsyncTask_OpenMrcVidCaptureDevice."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MIXEDREALITYCAPTUREFRAMEWORK_API UClass* StaticClass<class UAsyncTask_OpenMrcVidCaptureDevice>();

#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_RPC_WRAPPERS
#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAsyncTask_OpenMrcVidCaptureFeed(); \
	friend struct Z_Construct_UClass_UAsyncTask_OpenMrcVidCaptureFeed_Statics; \
public: \
	DECLARE_CLASS(UAsyncTask_OpenMrcVidCaptureFeed, UAsyncTask_OpenMrcVidCaptureFeedBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MixedRealityCaptureFramework"), NO_API) \
	DECLARE_SERIALIZER(UAsyncTask_OpenMrcVidCaptureFeed)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_INCLASS \
private: \
	static void StaticRegisterNativesUAsyncTask_OpenMrcVidCaptureFeed(); \
	friend struct Z_Construct_UClass_UAsyncTask_OpenMrcVidCaptureFeed_Statics; \
public: \
	DECLARE_CLASS(UAsyncTask_OpenMrcVidCaptureFeed, UAsyncTask_OpenMrcVidCaptureFeedBase, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MixedRealityCaptureFramework"), NO_API) \
	DECLARE_SERIALIZER(UAsyncTask_OpenMrcVidCaptureFeed)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAsyncTask_OpenMrcVidCaptureFeed(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncTask_OpenMrcVidCaptureFeed) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncTask_OpenMrcVidCaptureFeed); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncTask_OpenMrcVidCaptureFeed); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAsyncTask_OpenMrcVidCaptureFeed(UAsyncTask_OpenMrcVidCaptureFeed&&); \
	NO_API UAsyncTask_OpenMrcVidCaptureFeed(const UAsyncTask_OpenMrcVidCaptureFeed&); \
public:


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAsyncTask_OpenMrcVidCaptureFeed(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAsyncTask_OpenMrcVidCaptureFeed(UAsyncTask_OpenMrcVidCaptureFeed&&); \
	NO_API UAsyncTask_OpenMrcVidCaptureFeed(const UAsyncTask_OpenMrcVidCaptureFeed&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAsyncTask_OpenMrcVidCaptureFeed); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAsyncTask_OpenMrcVidCaptureFeed); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAsyncTask_OpenMrcVidCaptureFeed)


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_113_PROLOG
#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_RPC_WRAPPERS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_INCLASS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h_116_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class AsyncTask_OpenMrcVidCaptureFeed."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MIXEDREALITYCAPTUREFRAMEWORK_API UClass* StaticClass<class UAsyncTask_OpenMrcVidCaptureFeed>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_MixedRealityCaptureFramework_Source_MixedRealityCaptureFramework_Public_MrcVideoCaptureDevice_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
