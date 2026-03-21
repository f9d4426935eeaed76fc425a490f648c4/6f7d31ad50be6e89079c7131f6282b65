// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UParticleSystemComponent;
#ifdef TAKETRACKRECORDERS_MovieSceneParticleTrackRecorder_generated_h
#error "MovieSceneParticleTrackRecorder.generated.h already included, missing '#pragma once' in MovieSceneParticleTrackRecorder.h"
#endif
#define TAKETRACKRECORDERS_MovieSceneParticleTrackRecorder_generated_h

#define Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execOnTriggered) \
	{ \
		P_GET_OBJECT(UParticleSystemComponent,Z_Param_Component); \
		P_GET_UBOOL(Z_Param_bActivating); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnTriggered(Z_Param_Component,Z_Param_bActivating); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnTriggered) \
	{ \
		P_GET_OBJECT(UParticleSystemComponent,Z_Param_Component); \
		P_GET_UBOOL(Z_Param_bActivating); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnTriggered(Z_Param_Component,Z_Param_bActivating); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMovieSceneParticleTrackRecorder(); \
	friend struct Z_Construct_UClass_UMovieSceneParticleTrackRecorder_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneParticleTrackRecorder, UMovieSceneTrackRecorder, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/TakeTrackRecorders"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneParticleTrackRecorder)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_INCLASS \
private: \
	static void StaticRegisterNativesUMovieSceneParticleTrackRecorder(); \
	friend struct Z_Construct_UClass_UMovieSceneParticleTrackRecorder_Statics; \
public: \
	DECLARE_CLASS(UMovieSceneParticleTrackRecorder, UMovieSceneTrackRecorder, COMPILED_IN_FLAGS(0 | CLASS_Transient), CASTCLASS_None, TEXT("/Script/TakeTrackRecorders"), NO_API) \
	DECLARE_SERIALIZER(UMovieSceneParticleTrackRecorder)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMovieSceneParticleTrackRecorder(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMovieSceneParticleTrackRecorder) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneParticleTrackRecorder); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneParticleTrackRecorder); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneParticleTrackRecorder(UMovieSceneParticleTrackRecorder&&); \
	NO_API UMovieSceneParticleTrackRecorder(const UMovieSceneParticleTrackRecorder&); \
public:


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMovieSceneParticleTrackRecorder(UMovieSceneParticleTrackRecorder&&); \
	NO_API UMovieSceneParticleTrackRecorder(const UMovieSceneParticleTrackRecorder&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMovieSceneParticleTrackRecorder); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMovieSceneParticleTrackRecorder); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UMovieSceneParticleTrackRecorder)


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_32_PROLOG
#define Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_RPC_WRAPPERS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_INCLASS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h_35_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> TAKETRACKRECORDERS_API UClass* StaticClass<class UMovieSceneParticleTrackRecorder>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_VirtualProduction_Takes_Source_TakeTrackRecorders_Public_TrackRecorders_MovieSceneParticleTrackRecorder_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
