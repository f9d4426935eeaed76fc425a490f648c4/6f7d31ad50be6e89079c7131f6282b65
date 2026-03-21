// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef REJOIN_RejoinCheck_generated_h
#error "RejoinCheck.generated.h already included, missing '#pragma once' in RejoinCheck.h"
#endif
#define REJOIN_RejoinCheck_generated_h

#define Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_RPC_WRAPPERS
#define Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesURejoinCheck(); \
	friend struct Z_Construct_UClass_URejoinCheck_Statics; \
public: \
	DECLARE_CLASS(URejoinCheck, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Rejoin"), NO_API) \
	DECLARE_SERIALIZER(URejoinCheck)


#define Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_INCLASS \
private: \
	static void StaticRegisterNativesURejoinCheck(); \
	friend struct Z_Construct_UClass_URejoinCheck_Statics; \
public: \
	DECLARE_CLASS(URejoinCheck, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Rejoin"), NO_API) \
	DECLARE_SERIALIZER(URejoinCheck)


#define Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API URejoinCheck(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(URejoinCheck) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URejoinCheck); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URejoinCheck); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URejoinCheck(URejoinCheck&&); \
	NO_API URejoinCheck(const URejoinCheck&); \
public:


#define Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API URejoinCheck(URejoinCheck&&); \
	NO_API URejoinCheck(const URejoinCheck&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, URejoinCheck); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(URejoinCheck); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(URejoinCheck)


#define Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__LastKnownStatus() { return STRUCT_OFFSET(URejoinCheck, LastKnownStatus); } \
	FORCEINLINE static uint32 __PPO__bRejoinAfterCheck() { return STRUCT_OFFSET(URejoinCheck, bRejoinAfterCheck); } \
	FORCEINLINE static uint32 __PPO__bAttemptingRejoin() { return STRUCT_OFFSET(URejoinCheck, bAttemptingRejoin); }


#define Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_77_PROLOG
#define Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_RPC_WRAPPERS \
	Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_INCLASS \
	Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h_80_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> REJOIN_API UClass* StaticClass<class URejoinCheck>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Online_OnlineFramework_Source_Rejoin_Public_RejoinCheck_h


#define FOREACH_ENUM_EREJOINSTATUS(op) \
	op(ERejoinStatus::NoMatchToRejoin) \
	op(ERejoinStatus::RejoinAvailable) \
	op(ERejoinStatus::UpdatingStatus) \
	op(ERejoinStatus::NeedsRecheck) \
	op(ERejoinStatus::NoMatchToRejoin_MatchEnded) 

enum class ERejoinStatus : uint8;
template<> REJOIN_API UEnum* StaticEnum<ERejoinStatus>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
