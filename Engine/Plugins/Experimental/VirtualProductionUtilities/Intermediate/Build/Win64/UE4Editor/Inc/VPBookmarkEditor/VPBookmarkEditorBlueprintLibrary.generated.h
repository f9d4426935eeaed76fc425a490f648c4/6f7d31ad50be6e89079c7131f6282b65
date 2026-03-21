// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
struct FVPBookmarkCreationContext;
struct FVector;
class UVPBookmark;
#ifdef VPBOOKMARKEDITOR_VPBookmarkEditorBlueprintLibrary_generated_h
#error "VPBookmarkEditorBlueprintLibrary.generated.h already included, missing '#pragma once' in VPBookmarkEditorBlueprintLibrary.h"
#endif
#define VPBOOKMARKEDITOR_VPBookmarkEditorBlueprintLibrary_generated_h

#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetAllActorsClassThamImplementsVPBookmarkInterface) \
	{ \
		P_GET_TARRAY_REF(TSubclassOf<AActor> ,Z_Param_Out_OutActorClasses); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UVPBookmarkEditorBlueprintLibrary::GetAllActorsClassThamImplementsVPBookmarkInterface(Z_Param_Out_OutActorClasses); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddBookmarkAtCurrentLevelEditorPosition) \
	{ \
		P_GET_OBJECT(UClass,Z_Param_ActorClass); \
		P_GET_STRUCT(FVPBookmarkCreationContext,Z_Param_CreationContext); \
		P_GET_STRUCT(FVector,Z_Param_Offset); \
		P_GET_UBOOL(Z_Param_bFlattenRotation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(AActor**)Z_Param__Result=UVPBookmarkEditorBlueprintLibrary::AddBookmarkAtCurrentLevelEditorPosition(Z_Param_ActorClass,Z_Param_CreationContext,Z_Param_Offset,Z_Param_bFlattenRotation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToBookmarkInLevelEditorByIndex) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_BookmarkIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBookmarkEditorBlueprintLibrary::JumpToBookmarkInLevelEditorByIndex(Z_Param_BookmarkIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToBookmarkInLevelEditor) \
	{ \
		P_GET_OBJECT(UVPBookmark,Z_Param_Bookmark); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBookmarkEditorBlueprintLibrary::JumpToBookmarkInLevelEditor(Z_Param_Bookmark); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetAllActorsClassThamImplementsVPBookmarkInterface) \
	{ \
		P_GET_TARRAY_REF(TSubclassOf<AActor> ,Z_Param_Out_OutActorClasses); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UVPBookmarkEditorBlueprintLibrary::GetAllActorsClassThamImplementsVPBookmarkInterface(Z_Param_Out_OutActorClasses); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddBookmarkAtCurrentLevelEditorPosition) \
	{ \
		P_GET_OBJECT(UClass,Z_Param_ActorClass); \
		P_GET_STRUCT(FVPBookmarkCreationContext,Z_Param_CreationContext); \
		P_GET_STRUCT(FVector,Z_Param_Offset); \
		P_GET_UBOOL(Z_Param_bFlattenRotation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(AActor**)Z_Param__Result=UVPBookmarkEditorBlueprintLibrary::AddBookmarkAtCurrentLevelEditorPosition(Z_Param_ActorClass,Z_Param_CreationContext,Z_Param_Offset,Z_Param_bFlattenRotation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToBookmarkInLevelEditorByIndex) \
	{ \
		P_GET_PROPERTY(UIntProperty,Z_Param_BookmarkIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBookmarkEditorBlueprintLibrary::JumpToBookmarkInLevelEditorByIndex(Z_Param_BookmarkIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToBookmarkInLevelEditor) \
	{ \
		P_GET_OBJECT(UVPBookmark,Z_Param_Bookmark); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBookmarkEditorBlueprintLibrary::JumpToBookmarkInLevelEditor(Z_Param_Bookmark); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUVPBookmarkEditorBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UVPBookmarkEditorBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UVPBookmarkEditorBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/VPBookmarkEditor"), NO_API) \
	DECLARE_SERIALIZER(UVPBookmarkEditorBlueprintLibrary)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUVPBookmarkEditorBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UVPBookmarkEditorBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UVPBookmarkEditorBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/VPBookmarkEditor"), NO_API) \
	DECLARE_SERIALIZER(UVPBookmarkEditorBlueprintLibrary)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UVPBookmarkEditorBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UVPBookmarkEditorBlueprintLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UVPBookmarkEditorBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UVPBookmarkEditorBlueprintLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UVPBookmarkEditorBlueprintLibrary(UVPBookmarkEditorBlueprintLibrary&&); \
	NO_API UVPBookmarkEditorBlueprintLibrary(const UVPBookmarkEditorBlueprintLibrary&); \
public:


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UVPBookmarkEditorBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UVPBookmarkEditorBlueprintLibrary(UVPBookmarkEditorBlueprintLibrary&&); \
	NO_API UVPBookmarkEditorBlueprintLibrary(const UVPBookmarkEditorBlueprintLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UVPBookmarkEditorBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UVPBookmarkEditorBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UVPBookmarkEditorBlueprintLibrary)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_15_PROLOG
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_RPC_WRAPPERS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_INCLASS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> VPBOOKMARKEDITOR_API UClass* StaticClass<class UVPBookmarkEditorBlueprintLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmarkEditor_Public_VPBookmarkEditorBlueprintLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
