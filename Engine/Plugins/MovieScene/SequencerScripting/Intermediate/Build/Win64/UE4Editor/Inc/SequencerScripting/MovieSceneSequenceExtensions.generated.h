// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UMovieSceneSequence;
struct FFrameNumber;
struct FMovieSceneMarkedFrame;
class UMovieSceneFolder;
struct FSequencerBindingProxy;
class UObject;
struct FTimecode;
struct FSequencerScriptingRange;
struct FFrameRate;
class UMovieSceneTrack;
class UMovieScene;
#ifdef SEQUENCERSCRIPTING_MovieSceneSequenceExtensions_generated_h
#error "MovieSceneSequenceExtensions.generated.h already included, missing '#pragma once' in MovieSceneSequenceExtensions.h"
#endif
#define SEQUENCERSCRIPTING_MovieSceneSequenceExtensions_generated_h

#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execFindNextMarkedFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT(FFrameNumber,Z_Param_InFrameNumber); \
		P_GET_UBOOL(Z_Param_bForward); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::FindNextMarkedFrame(Z_Param_Sequence,Z_Param_InFrameNumber,Z_Param_bForward); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindMarkedFrameByFrameNumber) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT(FFrameNumber,Z_Param_InFrameNumber); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::FindMarkedFrameByFrameNumber(Z_Param_Sequence,Z_Param_InFrameNumber); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindMarkedFrameByLabel) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InLabel); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::FindMarkedFrameByLabel(Z_Param_Sequence,Z_Param_InLabel); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearMarkedFrames) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::ClearMarkedFrames(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveMarkedFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UIntProperty,Z_Param_RemoveIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::RemoveMarkedFrame(Z_Param_Sequence,Z_Param_RemoveIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddMarkedFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT_REF(FMovieSceneMarkedFrame,Z_Param_Out_InMarkedFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::AddMarkedFrame(Z_Param_Sequence,Z_Param_Out_InMarkedFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMarkedFrames) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FMovieSceneMarkedFrame>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetMarkedFrames(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddRootFolderToSequence) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UStrProperty,Z_Param_NewFolderName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneFolder**)Z_Param__Result=UMovieSceneSequenceExtensions::AddRootFolderToSequence(Z_Param_Sequence,Z_Param_NewFolderName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRootFoldersInSequence) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneFolder*>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetRootFoldersInSequence(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLocateBoundObjects) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_OBJECT(UObject,Z_Param_Context); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UObject*>*)Z_Param__Result=UMovieSceneSequenceExtensions::LocateBoundObjects(Z_Param_Sequence,Z_Param_Out_InBinding,Z_Param_Context); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddSpawnableFromClass) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UClass,Z_Param_ClassToSpawn); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerBindingProxy*)Z_Param__Result=UMovieSceneSequenceExtensions::AddSpawnableFromClass(Z_Param_Sequence,Z_Param_ClassToSpawn); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddSpawnableFromInstance) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UObject,Z_Param_ObjectToSpawn); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerBindingProxy*)Z_Param__Result=UMovieSceneSequenceExtensions::AddSpawnableFromInstance(Z_Param_Sequence,Z_Param_ObjectToSpawn); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddPossessable) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UObject,Z_Param_ObjectToPossess); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerBindingProxy*)Z_Param__Result=UMovieSceneSequenceExtensions::AddPossessable(Z_Param_Sequence,Z_Param_ObjectToPossess); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPossessables) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FSequencerBindingProxy>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetPossessables(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSpawnables) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FSequencerBindingProxy>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetSpawnables(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBindings) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FSequencerBindingProxy>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetBindings(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindBindingByName) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UStrProperty,Z_Param_Name); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerBindingProxy*)Z_Param__Result=UMovieSceneSequenceExtensions::FindBindingByName(Z_Param_Sequence,Z_Param_Name); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTimecodeSource) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTimecode*)Z_Param__Result=UMovieSceneSequenceExtensions::GetTimecodeSource(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWorkRangeEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetWorkRangeEnd(Z_Param_InSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWorkRangeEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EndTimeInSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetWorkRangeEnd(Z_Param_InSequence,Z_Param_EndTimeInSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWorkRangeStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetWorkRangeStart(Z_Param_InSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWorkRangeStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTimeInSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetWorkRangeStart(Z_Param_InSequence,Z_Param_StartTimeInSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewRangeEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetViewRangeEnd(Z_Param_InSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetViewRangeEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EndTimeInSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetViewRangeEnd(Z_Param_InSequence,Z_Param_EndTimeInSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewRangeStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetViewRangeStart(Z_Param_InSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetViewRangeStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTimeInSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetViewRangeStart(Z_Param_InSequence,Z_Param_StartTimeInSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlaybackEndSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EndTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetPlaybackEndSeconds(Z_Param_Sequence,Z_Param_EndTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlaybackEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UIntProperty,Z_Param_EndFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetPlaybackEnd(Z_Param_Sequence,Z_Param_EndFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlaybackStartSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetPlaybackStartSeconds(Z_Param_Sequence,Z_Param_StartTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlaybackStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UIntProperty,Z_Param_StartFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetPlaybackStart(Z_Param_Sequence,Z_Param_StartFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackEndSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetPlaybackEndSeconds(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::GetPlaybackEnd(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackStartSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetPlaybackStartSeconds(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::GetPlaybackStart(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execMakeRangeSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTime); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Duration); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerScriptingRange*)Z_Param__Result=UMovieSceneSequenceExtensions::MakeRangeSeconds(Z_Param_Sequence,Z_Param_StartTime,Z_Param_Duration); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execMakeRange) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UIntProperty,Z_Param_StartFrame); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Duration); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerScriptingRange*)Z_Param__Result=UMovieSceneSequenceExtensions::MakeRange(Z_Param_Sequence,Z_Param_StartFrame,Z_Param_Duration); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTickResolution) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT(FFrameRate,Z_Param_TickResolution); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetTickResolution(Z_Param_Sequence,Z_Param_TickResolution); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTickResolution) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameRate*)Z_Param__Result=UMovieSceneSequenceExtensions::GetTickResolution(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDisplayRate) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT(FFrameRate,Z_Param_DisplayRate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetDisplayRate(Z_Param_Sequence,Z_Param_DisplayRate); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDisplayRate) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameRate*)Z_Param__Result=UMovieSceneSequenceExtensions::GetDisplayRate(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddMasterTrack) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneTrack**)Z_Param__Result=UMovieSceneSequenceExtensions::AddMasterTrack(Z_Param_Sequence,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindMasterTracksByExactType) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneSequenceExtensions::FindMasterTracksByExactType(Z_Param_Sequence,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindMasterTracksByType) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneSequenceExtensions::FindMasterTracksByType(Z_Param_Sequence,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMasterTracks) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetMasterTracks(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMovieScene) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieScene**)Z_Param__Result=UMovieSceneSequenceExtensions::GetMovieScene(Z_Param_Sequence); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execFindNextMarkedFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT(FFrameNumber,Z_Param_InFrameNumber); \
		P_GET_UBOOL(Z_Param_bForward); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::FindNextMarkedFrame(Z_Param_Sequence,Z_Param_InFrameNumber,Z_Param_bForward); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindMarkedFrameByFrameNumber) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT(FFrameNumber,Z_Param_InFrameNumber); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::FindMarkedFrameByFrameNumber(Z_Param_Sequence,Z_Param_InFrameNumber); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindMarkedFrameByLabel) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UStrProperty,Z_Param_InLabel); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::FindMarkedFrameByLabel(Z_Param_Sequence,Z_Param_InLabel); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClearMarkedFrames) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::ClearMarkedFrames(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execRemoveMarkedFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UIntProperty,Z_Param_RemoveIndex); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::RemoveMarkedFrame(Z_Param_Sequence,Z_Param_RemoveIndex); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddMarkedFrame) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT_REF(FMovieSceneMarkedFrame,Z_Param_Out_InMarkedFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::AddMarkedFrame(Z_Param_Sequence,Z_Param_Out_InMarkedFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMarkedFrames) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FMovieSceneMarkedFrame>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetMarkedFrames(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddRootFolderToSequence) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UStrProperty,Z_Param_NewFolderName); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneFolder**)Z_Param__Result=UMovieSceneSequenceExtensions::AddRootFolderToSequence(Z_Param_Sequence,Z_Param_NewFolderName); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetRootFoldersInSequence) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneFolder*>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetRootFoldersInSequence(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execLocateBoundObjects) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT_REF(FSequencerBindingProxy,Z_Param_Out_InBinding); \
		P_GET_OBJECT(UObject,Z_Param_Context); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UObject*>*)Z_Param__Result=UMovieSceneSequenceExtensions::LocateBoundObjects(Z_Param_Sequence,Z_Param_Out_InBinding,Z_Param_Context); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddSpawnableFromClass) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UClass,Z_Param_ClassToSpawn); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerBindingProxy*)Z_Param__Result=UMovieSceneSequenceExtensions::AddSpawnableFromClass(Z_Param_Sequence,Z_Param_ClassToSpawn); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddSpawnableFromInstance) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UObject,Z_Param_ObjectToSpawn); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerBindingProxy*)Z_Param__Result=UMovieSceneSequenceExtensions::AddSpawnableFromInstance(Z_Param_Sequence,Z_Param_ObjectToSpawn); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddPossessable) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UObject,Z_Param_ObjectToPossess); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerBindingProxy*)Z_Param__Result=UMovieSceneSequenceExtensions::AddPossessable(Z_Param_Sequence,Z_Param_ObjectToPossess); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPossessables) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FSequencerBindingProxy>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetPossessables(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSpawnables) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FSequencerBindingProxy>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetSpawnables(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetBindings) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<FSequencerBindingProxy>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetBindings(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindBindingByName) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UStrProperty,Z_Param_Name); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerBindingProxy*)Z_Param__Result=UMovieSceneSequenceExtensions::FindBindingByName(Z_Param_Sequence,Z_Param_Name); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTimecodeSource) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FTimecode*)Z_Param__Result=UMovieSceneSequenceExtensions::GetTimecodeSource(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWorkRangeEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetWorkRangeEnd(Z_Param_InSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWorkRangeEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EndTimeInSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetWorkRangeEnd(Z_Param_InSequence,Z_Param_EndTimeInSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetWorkRangeStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetWorkRangeStart(Z_Param_InSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetWorkRangeStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTimeInSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetWorkRangeStart(Z_Param_InSequence,Z_Param_StartTimeInSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewRangeEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetViewRangeEnd(Z_Param_InSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetViewRangeEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EndTimeInSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetViewRangeEnd(Z_Param_InSequence,Z_Param_EndTimeInSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetViewRangeStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetViewRangeStart(Z_Param_InSequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetViewRangeStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_InSequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTimeInSeconds); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetViewRangeStart(Z_Param_InSequence,Z_Param_StartTimeInSeconds); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlaybackEndSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_EndTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetPlaybackEndSeconds(Z_Param_Sequence,Z_Param_EndTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlaybackEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UIntProperty,Z_Param_EndFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetPlaybackEnd(Z_Param_Sequence,Z_Param_EndFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlaybackStartSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTime); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetPlaybackStartSeconds(Z_Param_Sequence,Z_Param_StartTime); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetPlaybackStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UIntProperty,Z_Param_StartFrame); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetPlaybackStart(Z_Param_Sequence,Z_Param_StartFrame); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackEndSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetPlaybackEndSeconds(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackEnd) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::GetPlaybackEnd(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackStartSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(float*)Z_Param__Result=UMovieSceneSequenceExtensions::GetPlaybackStartSeconds(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetPlaybackStart) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(int32*)Z_Param__Result=UMovieSceneSequenceExtensions::GetPlaybackStart(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execMakeRangeSeconds) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_StartTime); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_Duration); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerScriptingRange*)Z_Param__Result=UMovieSceneSequenceExtensions::MakeRangeSeconds(Z_Param_Sequence,Z_Param_StartTime,Z_Param_Duration); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execMakeRange) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_PROPERTY(UIntProperty,Z_Param_StartFrame); \
		P_GET_PROPERTY(UIntProperty,Z_Param_Duration); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FSequencerScriptingRange*)Z_Param__Result=UMovieSceneSequenceExtensions::MakeRange(Z_Param_Sequence,Z_Param_StartFrame,Z_Param_Duration); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetTickResolution) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT(FFrameRate,Z_Param_TickResolution); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetTickResolution(Z_Param_Sequence,Z_Param_TickResolution); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetTickResolution) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameRate*)Z_Param__Result=UMovieSceneSequenceExtensions::GetTickResolution(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execSetDisplayRate) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_STRUCT(FFrameRate,Z_Param_DisplayRate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		UMovieSceneSequenceExtensions::SetDisplayRate(Z_Param_Sequence,Z_Param_DisplayRate); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetDisplayRate) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(FFrameRate*)Z_Param__Result=UMovieSceneSequenceExtensions::GetDisplayRate(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execAddMasterTrack) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieSceneTrack**)Z_Param__Result=UMovieSceneSequenceExtensions::AddMasterTrack(Z_Param_Sequence,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindMasterTracksByExactType) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneSequenceExtensions::FindMasterTracksByExactType(Z_Param_Sequence,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execFindMasterTracksByType) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_GET_OBJECT(UClass,Z_Param_TrackType); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneSequenceExtensions::FindMasterTracksByType(Z_Param_Sequence,Z_Param_TrackType); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMasterTracks) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(TArray<UMovieSceneTrack*>*)Z_Param__Result=UMovieSceneSequenceExtensions::GetMasterTracks(Z_Param_Sequence); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetMovieScene) \
	{ \
		P_GET_OBJECT(UMovieSceneSequence,Z_Param_Sequence); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(UMovieScene**)Z_Param__Result=UMovieSceneSequenceExtensions::GetMovieScene(Z_Param_Sequence); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieSceneSequenceExtensions(); \
	friend struct Z_Construct_UClass_UMovieSceneSequenceExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneSequenceExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneSequenceExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_INCLASS \
private: \
	static void StaticRegisterNativesUMovieSceneSequenceExtensions(); \
	friend struct Z_Construct_UClass_UMovieSceneSequenceExtensions_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneSequenceExtensions, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/SequencerScripting"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneSequenceExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneSequenceExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneSequenceExtensions) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneSequenceExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneSequenceExtensions); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneSequenceExtensions(UMovieSceneSequenceExtensions&&); \
	NO_API UMovieSceneSequenceExtensions(const UMovieSceneSequenceExtensions&); \
public:


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneSequenceExtensions(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneSequenceExtensions(UMovieSceneSequenceExtensions&&); \
	NO_API UMovieSceneSequenceExtensions(const UMovieSceneSequenceExtensions&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneSequenceExtensions); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneSequenceExtensions); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneSequenceExtensions)


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_19_PROLOG
#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_RPC_WRAPPERS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_INCLASS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> SEQUENCERSCRIPTING_API UClass* StaticClass<class UMovieSceneSequenceExtensions>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_MovieScene_SequencerScripting_Source_SequencerScripting_Public_ExtensionLibraries_MovieSceneSequenceExtensions_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
