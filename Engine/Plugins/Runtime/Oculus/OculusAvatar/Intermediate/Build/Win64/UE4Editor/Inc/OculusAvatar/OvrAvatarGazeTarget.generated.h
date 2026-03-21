// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef OCULUSAVATAR_OvrAvatarGazeTarget_generated_h
#error "OvrAvatarGazeTarget.generated.h already included, missing '#pragma once' in OvrAvatarGazeTarget.h"
#endif
#define OCULUSAVATAR_OvrAvatarGazeTarget_generated_h

#define Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_RPC_WRAPPERS
#define Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUOvrAvatarGazeTarget(); \
	friend struct Z_Construct_UClass_UOvrAvatarGazeTarget_Statics; \
public: \
	DECLARE_CLASS(UOvrAvatarGazeTarget, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/OculusAvatar"), NO_API) \
	DECLARE_SERIALIZER(UOvrAvatarGazeTarget)


#define Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_INCLASS \
private: \
	static void StaticRegisterNativesUOvrAvatarGazeTarget(); \
	friend struct Z_Construct_UClass_UOvrAvatarGazeTarget_Statics; \
public: \
	DECLARE_CLASS(UOvrAvatarGazeTarget, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/OculusAvatar"), NO_API) \
	DECLARE_SERIALIZER(UOvrAvatarGazeTarget)


#define Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UOvrAvatarGazeTarget(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UOvrAvatarGazeTarget) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOvrAvatarGazeTarget); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOvrAvatarGazeTarget); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOvrAvatarGazeTarget(UOvrAvatarGazeTarget&&); \
	NO_API UOvrAvatarGazeTarget(const UOvrAvatarGazeTarget&); \
public:


#define Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UOvrAvatarGazeTarget(UOvrAvatarGazeTarget&&); \
	NO_API UOvrAvatarGazeTarget(const UOvrAvatarGazeTarget&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UOvrAvatarGazeTarget); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UOvrAvatarGazeTarget); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UOvrAvatarGazeTarget)


#define Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_17_PROLOG
#define Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_RPC_WRAPPERS \
	Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_INCLASS \
	Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h_20_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> OCULUSAVATAR_API UClass* StaticClass<class UOvrAvatarGazeTarget>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_Oculus_OculusAvatar_Source_Public_OvrAvatarGazeTarget_h


#define FOREACH_ENUM_OCULUSAVATARGAZETARGETTYPE(op) \
	op(OculusAvatarGazeTargetType::AvatarHead) \
	op(OculusAvatarGazeTargetType::AvatarHand) \
	op(OculusAvatarGazeTargetType::Object) \
	op(OculusAvatarGazeTargetType::ObjectStatic) 

enum class OculusAvatarGazeTargetType : uint8;
template<> OCULUSAVATAR_API UEnum* StaticEnum<OculusAvatarGazeTargetType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
