// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class USplineMeshComponent;
struct FVector;
struct FTransform;
struct FGameplayTagContainer;
class UVPBookmark;
class AActor;
struct FVPBookmarkCreationContext;
class UObject;
class AVPViewportTickableActorBase;
struct FRotator;
#ifdef VPUTILITIES_VPBlueprintLibrary_generated_h
#error "VPBlueprintLibrary.generated.h already included, missing '#pragma once' in VPBlueprintLibrary.h"
#endif
#define VPUTILITIES_VPBlueprintLibrary_generated_h

#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execVPBookmarkSplineMeshIndicatorDisable) \
	{ \
		P_GET_OBJECT(USplineMeshComponent,Z_Param_SplineMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UVPBlueprintLibrary::VPBookmarkSplineMeshIndicatorDisable(Z_Param_SplineMesh); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execVPBookmarkSplineMeshIndicatorSetStartAndEnd) \
	{ \
		P_GET_OBJECT(USplineMeshComponent,Z_Param_SplineMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UVPBlueprintLibrary::VPBookmarkSplineMeshIndicatorSetStartAndEnd(Z_Param_SplineMesh); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEditorDeleteSelectedObjects) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBlueprintLibrary::EditorDeleteSelectedObjects(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEditorRedo) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBlueprintLibrary::EditorRedo(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEditorUndo) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBlueprintLibrary::EditorUndo(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVREditorLaserHoverLocation) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector*)Z_Param__Result=UVPBlueprintLibrary::GetVREditorLaserHoverLocation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsVREditorModeActive) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBlueprintLibrary::IsVREditorModeActive(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrabSpeed) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Speed); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UVPBlueprintLibrary::SetGrabSpeed(Z_Param_Speed); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEditorVRRoomTransform) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTransform*)Z_Param__Result=UVPBlueprintLibrary::GetEditorVRRoomTransform(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEditorVRHeadTransform) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTransform*)Z_Param__Result=UVPBlueprintLibrary::GetEditorVRHeadTransform(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEditorViewportTransform) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTransform*)Z_Param__Result=UVPBlueprintLibrary::GetEditorViewportTransform(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVirtualProductionRole) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FGameplayTagContainer*)Z_Param__Result=UVPBlueprintLibrary::GetVirtualProductionRole(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToBookmarkInLevelEditor) \
	{ \
		P_GET_OBJECT(UVPBookmark,Z_Param_Bookmark); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBlueprintLibrary::JumpToBookmarkInLevelEditor(Z_Param_Bookmark); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnBookmarkAtCurrentLevelEditorPosition) \
	{ \
		P_GET_OBJECT(UClass,Z_Param_ActorClass); \
		P_GET_STRUCT(FVPBookmarkCreationContext,Z_Param_CreationContext); \
		P_GET_STRUCT(FVector,Z_Param_Offset); \
		P_GET_UBOOL(Z_Param_bFlattenRotation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(AActor**)Z_Param__Result=UVPBlueprintLibrary::SpawnBookmarkAtCurrentLevelEditorPosition(Z_Param_ActorClass,Z_Param_CreationContext,Z_Param_Offset,Z_Param_bFlattenRotation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnVPTickableActor) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_ContextObject); \
		P_GET_OBJECT(UClass,Z_Param_ActorClass); \
		P_GET_STRUCT(FVector,Z_Param_Location); \
		P_GET_STRUCT(FRotator,Z_Param_Rotation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(AVPViewportTickableActorBase**)Z_Param__Result=UVPBlueprintLibrary::SpawnVPTickableActor(Z_Param_ContextObject,Z_Param_ActorClass,Z_Param_Location,Z_Param_Rotation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRefresh3DEditorViewport) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UVPBlueprintLibrary::Refresh3DEditorViewport(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execVPBookmarkSplineMeshIndicatorDisable) \
	{ \
		P_GET_OBJECT(USplineMeshComponent,Z_Param_SplineMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UVPBlueprintLibrary::VPBookmarkSplineMeshIndicatorDisable(Z_Param_SplineMesh); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execVPBookmarkSplineMeshIndicatorSetStartAndEnd) \
	{ \
		P_GET_OBJECT(USplineMeshComponent,Z_Param_SplineMesh); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UVPBlueprintLibrary::VPBookmarkSplineMeshIndicatorSetStartAndEnd(Z_Param_SplineMesh); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEditorDeleteSelectedObjects) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBlueprintLibrary::EditorDeleteSelectedObjects(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEditorRedo) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBlueprintLibrary::EditorRedo(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execEditorUndo) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBlueprintLibrary::EditorUndo(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVREditorLaserHoverLocation) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FVector*)Z_Param__Result=UVPBlueprintLibrary::GetVREditorLaserHoverLocation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsVREditorModeActive) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBlueprintLibrary::IsVREditorModeActive(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetGrabSpeed) \
	{ \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Speed); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UVPBlueprintLibrary::SetGrabSpeed(Z_Param_Speed); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEditorVRRoomTransform) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTransform*)Z_Param__Result=UVPBlueprintLibrary::GetEditorVRRoomTransform(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEditorVRHeadTransform) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTransform*)Z_Param__Result=UVPBlueprintLibrary::GetEditorVRHeadTransform(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetEditorViewportTransform) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTransform*)Z_Param__Result=UVPBlueprintLibrary::GetEditorViewportTransform(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVirtualProductionRole) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FGameplayTagContainer*)Z_Param__Result=UVPBlueprintLibrary::GetVirtualProductionRole(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execJumpToBookmarkInLevelEditor) \
	{ \
		P_GET_OBJECT(UVPBookmark,Z_Param_Bookmark); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UVPBlueprintLibrary::JumpToBookmarkInLevelEditor(Z_Param_Bookmark); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnBookmarkAtCurrentLevelEditorPosition) \
	{ \
		P_GET_OBJECT(UClass,Z_Param_ActorClass); \
		P_GET_STRUCT(FVPBookmarkCreationContext,Z_Param_CreationContext); \
		P_GET_STRUCT(FVector,Z_Param_Offset); \
		P_GET_UBOOL(Z_Param_bFlattenRotation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(AActor**)Z_Param__Result=UVPBlueprintLibrary::SpawnBookmarkAtCurrentLevelEditorPosition(Z_Param_ActorClass,Z_Param_CreationContext,Z_Param_Offset,Z_Param_bFlattenRotation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSpawnVPTickableActor) \
	{ \
		P_GET_OBJECT(UObject,Z_Param_ContextObject); \
		P_GET_OBJECT(UClass,Z_Param_ActorClass); \
		P_GET_STRUCT(FVector,Z_Param_Location); \
		P_GET_STRUCT(FRotator,Z_Param_Rotation); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(AVPViewportTickableActorBase**)Z_Param__Result=UVPBlueprintLibrary::SpawnVPTickableActor(Z_Param_ContextObject,Z_Param_ActorClass,Z_Param_Location,Z_Param_Rotation); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRefresh3DEditorViewport) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UVPBlueprintLibrary::Refresh3DEditorViewport(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUVPBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UVPBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UVPBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/VPUtilities"), NO_API) \
	DECLARE_SERIALIZER(UVPBlueprintLibrary)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_INCLASS \
private: \
	static void StaticRegisterNativesUVPBlueprintLibrary(); \
	friend struct Z_Construct_UClass_UVPBlueprintLibrary_Statics; \
public: \
	DECLARE_CLASS(UVPBlueprintLibrary, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/VPUtilities"), NO_API) \
	DECLARE_SERIALIZER(UVPBlueprintLibrary)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UVPBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UVPBlueprintLibrary) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UVPBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UVPBlueprintLibrary); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UVPBlueprintLibrary(UVPBlueprintLibrary&&); \
	NO_API UVPBlueprintLibrary(const UVPBlueprintLibrary&); \
public:


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UVPBlueprintLibrary(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UVPBlueprintLibrary(UVPBlueprintLibrary&&); \
	NO_API UVPBlueprintLibrary(const UVPBlueprintLibrary&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UVPBlueprintLibrary); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UVPBlueprintLibrary); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UVPBlueprintLibrary)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_18_PROLOG
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_RPC_WRAPPERS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_INCLASS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h_21_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> VPUTILITIES_API UClass* StaticClass<class UVPBlueprintLibrary>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilities_Public_VPBlueprintLibrary_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
