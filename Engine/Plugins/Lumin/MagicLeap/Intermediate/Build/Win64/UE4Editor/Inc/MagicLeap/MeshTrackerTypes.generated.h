// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MAGICLEAP_MeshTrackerTypes_generated_h
#error "MeshTrackerTypes.generated.h already included, missing '#pragma once' in MeshTrackerTypes.h"
#endif
#define MAGICLEAP_MeshTrackerTypes_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerTypes_h_112_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMeshBlockRequest_Statics; \
	MAGICLEAP_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAP_API UScriptStruct* StaticStruct<struct FMeshBlockRequest>();

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerTypes_h_96_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMLTrackingMeshInfo_Statics; \
	MAGICLEAP_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAP_API UScriptStruct* StaticStruct<struct FMLTrackingMeshInfo>();

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerTypes_h_64_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FMeshBlockInfo_Statics; \
	MAGICLEAP_API static class UScriptStruct* StaticStruct();


template<> MAGICLEAP_API UScriptStruct* StaticStruct<struct FMeshBlockInfo>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_MeshTrackerTypes_h


#define FOREACH_ENUM_EMESHSTATE(op) \
	op(EMeshState::New) \
	op(EMeshState::Updated) \
	op(EMeshState::Deleted) \
	op(EMeshState::Unchanged) 

enum class EMeshState : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<EMeshState>();

#define FOREACH_ENUM_EMESHLOD(op) \
	op(EMeshLOD::Minimum) \
	op(EMeshLOD::Medium) \
	op(EMeshLOD::Maximum) 

enum class EMeshLOD : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<EMeshLOD>();

#define FOREACH_ENUM_EMLMESHVERTEXCOLORMODE(op) \
	op(EMLMeshVertexColorMode::None) \
	op(EMLMeshVertexColorMode::Confidence) \
	op(EMLMeshVertexColorMode::Block) \
	op(EMLMeshVertexColorMode::LOD) 

enum class EMLMeshVertexColorMode : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<EMLMeshVertexColorMode>();

#define FOREACH_ENUM_EMESHTYPE(op) \
	op(EMeshType::Triangles) \
	op(EMeshType::PointCloud) 

enum class EMeshType : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<EMeshType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
