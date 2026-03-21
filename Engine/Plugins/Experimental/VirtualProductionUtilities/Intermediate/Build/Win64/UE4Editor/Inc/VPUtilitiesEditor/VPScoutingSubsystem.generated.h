// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
enum class EVProdPanelIDs : uint8;
class UVREditorInteractor;
struct FVREditorFloatingUICreationContext;
#ifdef VPUTILITIESEDITOR_VPScoutingSubsystem_generated_h
#error "VPScoutingSubsystem.generated.h already included, missing '#pragma once' in VPScoutingSubsystem.h"
#endif
#define VPUTILITIESEDITOR_VPScoutingSubsystem_generated_h

#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetShowName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UVPScoutingSubsystem::GetShowName(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDirectorName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UVPScoutingSubsystem::GetDirectorName(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVProdPanelID) \
	{ \
		P_GET_ENUM(EVProdPanelIDs,Z_Param_Panel); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=UVPScoutingSubsystem::GetVProdPanelID(EVProdPanelIDs(Z_Param_Panel)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetActiveEditorVRControllers) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UVREditorInteractor*>*)Z_Param__Result=UVPScoutingSubsystem::GetActiveEditorVRControllers(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsVRScoutingUIOpen) \
	{ \
		P_GET_PROPERTY_REF(UNameProperty,Z_Param_Out_PanelID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsVRScoutingUIOpen(Z_Param_Out_PanelID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execToggleVRScoutingUI) \
	{ \
		P_GET_STRUCT_REF(FVREditorFloatingUICreationContext,Z_Param_Out_CreationContext); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ToggleVRScoutingUI(Z_Param_Out_CreationContext); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetShowName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UVPScoutingSubsystem::GetShowName(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDirectorName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FString*)Z_Param__Result=UVPScoutingSubsystem::GetDirectorName(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetVProdPanelID) \
	{ \
		P_GET_ENUM(EVProdPanelIDs,Z_Param_Panel); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FName*)Z_Param__Result=UVPScoutingSubsystem::GetVProdPanelID(EVProdPanelIDs(Z_Param_Panel)); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetActiveEditorVRControllers) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UVREditorInteractor*>*)Z_Param__Result=UVPScoutingSubsystem::GetActiveEditorVRControllers(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execIsVRScoutingUIOpen) \
	{ \
		P_GET_PROPERTY_REF(UNameProperty,Z_Param_Out_PanelID); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=P_THIS->IsVRScoutingUIOpen(Z_Param_Out_PanelID); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execToggleVRScoutingUI) \
	{ \
		P_GET_STRUCT_REF(FVREditorFloatingUICreationContext,Z_Param_Out_CreationContext); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ToggleVRScoutingUI(Z_Param_Out_CreationContext); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUVPScoutingSubsystem(); \
	friend struct Z_Construct_UClass_UVPScoutingSubsystem_Statics; \
public: \
	DECLARE_CLASS(UVPScoutingSubsystem, UEditorSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/VPUtilitiesEditor"), NO_API) \
	DECLARE_SERIALIZER(UVPScoutingSubsystem)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_INCLASS \
private: \
	static void StaticRegisterNativesUVPScoutingSubsystem(); \
	friend struct Z_Construct_UClass_UVPScoutingSubsystem_Statics; \
public: \
	DECLARE_CLASS(UVPScoutingSubsystem, UEditorSubsystem, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/VPUtilitiesEditor"), NO_API) \
	DECLARE_SERIALIZER(UVPScoutingSubsystem)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UVPScoutingSubsystem(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UVPScoutingSubsystem) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UVPScoutingSubsystem); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UVPScoutingSubsystem); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UVPScoutingSubsystem(UVPScoutingSubsystem&&); \
	NO_API UVPScoutingSubsystem(const UVPScoutingSubsystem&); \
public:


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UVPScoutingSubsystem(UVPScoutingSubsystem&&); \
	NO_API UVPScoutingSubsystem(const UVPScoutingSubsystem&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UVPScoutingSubsystem); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UVPScoutingSubsystem); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UVPScoutingSubsystem)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_20_PROLOG
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_RPC_WRAPPERS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_INCLASS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> VPUTILITIESEDITOR_API UClass* StaticClass<class UVPScoutingSubsystem>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPUtilitiesEditor_Public_VPScoutingSubsystem_h


#define FOREACH_ENUM_EVPRODPANELIDS(op) \
	op(EVProdPanelIDs::Main) \
	op(EVProdPanelIDs::Left) \
	op(EVProdPanelIDs::Right) 

enum class EVProdPanelIDs : uint8;
template<> VPUTILITIESEDITOR_API UEnum* StaticEnum<EVProdPanelIDs>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
