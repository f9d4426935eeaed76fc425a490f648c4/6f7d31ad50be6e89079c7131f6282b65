// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UProxyMediaOutput;
class UProxyMediaSource;
class UMediaProfile;
#ifdef MEDIAFRAMEWORKUTILITIES_MediaProfileBlueprintLibrary_generated_h
#error "MediaProfileBlueprintLibrary.generated.h already included, missing '#pragma once' in MediaProfileBlueprintLibrary.h"
#endif
#define MEDIAFRAMEWORKUTILITIES_MediaProfileBlueprintLibrary_generated_h

#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetAllMediaOutputProxy) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UProxyMediaOutput*>*)Z_Param__Result=UMediaProfileBlueprintLibrary::GetAllMediaOutputProxy(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllMediaSourceProxy) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UProxyMediaSource*>*)Z_Param__Result=UMediaProfileBlueprintLibrary::GetAllMediaSourceProxy(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMediaProfile) \
	{ \
		P_GET_OBJECT(UMediaProfile,Z_Param_MediaProfile); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMediaProfileBlueprintLibrary::SetMediaProfile(Z_Param_MediaProfile); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMediaProfile) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMediaProfile**)Z_Param__Result=UMediaProfileBlueprintLibrary::GetMediaProfile(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAllMediaOutputProxy) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UProxyMediaOutput*>*)Z_Param__Result=UMediaProfileBlueprintLibrary::GetAllMediaOutputProxy(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetAllMediaSourceProxy) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UProxyMediaSource*>*)Z_Param__Result=UMediaProfileBlueprintLibrary::GetAllMediaSourceProxy(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetMediaProfile) \
	{ \
		P_GET_OBJECT(UMediaProfile,Z_Param_MediaProfile); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMediaProfileBlueprintLibrary::SetMediaProfile(Z_Param_MediaProfile); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMediaProfile) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMediaProfile**)Z_Param__Result=UMediaProfileBlueprintLibrary::GetMediaProfile(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMediaProfileBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UMediaProfileBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UMediaProfileBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MediaFrameworkUtilities"), NO_API) \
	DECLARE_SERIALIZER(UMediaProfileBlueprintLibrary)


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_INCLASS \
private: \
	static void StaticRegisterNativesUMediaProfileBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UMediaProfileBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UMediaProfileBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MediaFrameworkUtilities"), NO_API) \
	DECLARE_SERIALIZER(UMediaProfileBlueprintLibrary)


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMediaProfileBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMediaProfileBlueprintLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMediaProfileBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMediaProfileBlueprintLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMediaProfileBlueprintLibrary(UMediaProfileBlueprintLibrary&&); \
	NO_API UMediaProfileBlueprintLibrary(const UMediaProfileBlueprintLibrary&); \
public:


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMediaProfileBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMediaProfileBlueprintLibrary(UMediaProfileBlueprintLibrary&&); \
	NO_API UMediaProfileBlueprintLibrary(const UMediaProfileBlueprintLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMediaProfileBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMediaProfileBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMediaProfileBlueprintLibrary)


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_13_PROLOG
#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_RPC_WRAPPERS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_INCLASS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h_16_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MEDIAFRAMEWORKUTILITIES_API UClass* StaticClass<class UMediaProfileBlueprintLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Media_MediaFrameworkUtilities_Source_MediaFrameworkUtilities_Public_Profile_MediaProfileBlueprintLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
