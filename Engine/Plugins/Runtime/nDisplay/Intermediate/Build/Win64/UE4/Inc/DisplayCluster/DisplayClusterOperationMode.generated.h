// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef DISPLAYCLUSTER_DisplayClusterOperationMode_generated_h
#error "DisplayClusterOperationMode.generated.h already included, missing '#pragma once' in DisplayClusterOperationMode.h"
#endif
#define DISPLAYCLUSTER_DisplayClusterOperationMode_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_DisplayClusterOperationMode_h


#define FOREACH_ENUM_EDISPLAYCLUSTEROPERATIONMODE(op) \
	op(EDisplayClusterOperationMode::Cluster) \
	op(EDisplayClusterOperationMode::Standalone) \
	op(EDisplayClusterOperationMode::Editor) \
	op(EDisplayClusterOperationMode::Disabled) 

enum class EDisplayClusterOperationMode : uint8;
template<> DISPLAYCLUSTER_API UEnum* StaticEnum<EDisplayClusterOperationMode>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
