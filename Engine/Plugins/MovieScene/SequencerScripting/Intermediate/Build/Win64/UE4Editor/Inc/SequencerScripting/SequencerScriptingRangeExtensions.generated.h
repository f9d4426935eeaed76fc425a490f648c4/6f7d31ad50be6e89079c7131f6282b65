// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FSequencerScriptingRange;
#ifdef SEQUENCERSCRIPTING_SequencerScriptingRangeExtensions_generated_h
#error "SequencerScriptingRangeExtensions.generated.h already included, missing '#pragma once' in SequencerScriptingRangeExtensions.h"
#endif
#define SEQUENCERSCRIPTING_SequencerScriptingRangeExtensions_generated_h

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execSetEndFrame) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_GET_PROPERTY(UIntProperty,Z_Param_End); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::SetEndFrame(Z_Param_Out_Range,Z_Param_End); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartFrame) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Start); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::SetStartFrame(Z_Param_Out_Range,Z_Param_Start); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEndFrame) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=USequencerScriptingRangeExtensions::GetEndFrame(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetStartFrame) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=USequencerScriptingRangeExtensions::GetStartFrame(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEndSeconds) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_End); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::SetEndSeconds(Z_Param_Out_Range,Z_Param_End); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartSeconds) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Start); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::SetStartSeconds(Z_Param_Out_Range,Z_Param_Start); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEndSeconds) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=USequencerScriptingRangeExtensions::GetEndSeconds(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetStartSeconds) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=USequencerScriptingRangeExtensions::GetStartSeconds(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveEnd) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::RemoveEnd(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveStart) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::RemoveStart(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execHasEnd) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerScriptingRangeExtensions::HasEnd(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execHasStart) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerScriptingRangeExtensions::HasStart(Z_Param_Out_Range); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execSetEndFrame) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_GET_PROPERTY(UIntProperty,Z_Param_End); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::SetEndFrame(Z_Param_Out_Range,Z_Param_End); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartFrame) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Start); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::SetStartFrame(Z_Param_Out_Range,Z_Param_Start); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEndFrame) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=USequencerScriptingRangeExtensions::GetEndFrame(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetStartFrame) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=USequencerScriptingRangeExtensions::GetStartFrame(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetEndSeconds) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_End); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::SetEndSeconds(Z_Param_Out_Range,Z_Param_End); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetStartSeconds) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Start); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::SetStartSeconds(Z_Param_Out_Range,Z_Param_Start); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEndSeconds) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=USequencerScriptingRangeExtensions::GetEndSeconds(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetStartSeconds) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=USequencerScriptingRangeExtensions::GetStartSeconds(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveEnd) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::RemoveEnd(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveStart) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		USequencerScriptingRangeExtensions::RemoveStart(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execHasEnd) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerScriptingRangeExtensions::HasEnd(Z_Param_Out_Range); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execHasStart) \
	{ \
		P_GET_STRUCT_REF(FSequencerScriptingRange,Z_Param_Out_Range); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=USequencerScriptingRangeExtensions::HasStart(Z_Param_Out_Range); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSequencerScriptingRangeExtensions(); \
	friend struct Z_Construct_UClass_USequencerScriptingRangeExtensions_Statics; \
public: \
	DECLARE_CLASS(USequencerScriptingRangeExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(USequencerScriptingRangeExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUSequencerScriptingRangeExtensions(); \
	friend struct Z_Construct_UClass_USequencerScriptingRangeExtensions_Statics; \
public: \
	DECLARE_CLASS(USequencerScriptingRangeExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(USequencerScriptingRangeExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USequencerScriptingRangeExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USequencerScriptingRangeExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USequencerScriptingRangeExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USequencerScriptingRangeExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USequencerScriptingRangeExtensions(USequencerScriptingRangeExtensions&&); \
	NO_API USequencerScriptingRangeExtensions(const USequencerScriptingRangeExtensions&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USequencerScriptingRangeExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USequencerScriptingRangeExtensions(USequencerScriptingRangeExtensions&&); \
	NO_API USequencerScriptingRangeExtensions(const USequencerScriptingRangeExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USequencerScriptingRangeExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USequencerScriptingRangeExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USequencerScriptingRangeExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_15_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class USequencerScriptingRangeExtensions>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_SequencerScriptingRangeExtensions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
