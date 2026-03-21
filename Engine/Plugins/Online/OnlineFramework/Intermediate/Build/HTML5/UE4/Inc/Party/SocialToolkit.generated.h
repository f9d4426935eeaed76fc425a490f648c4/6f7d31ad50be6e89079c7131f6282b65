// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PARTY_SocialToolkit_generated_h
#error "SocialToolkit.generated.h already included, missing '#pragma once' in SocialToolkit.h"
#endif
#define PARTY_SocialToolkit_generated_h

#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_RPC_WRAPPERS
#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSocialToolkit(); \
	friend struct Z_Construct_UClass_USocialToolkit_Statics; \
public: \
	DECLARE_CLASS(USocialToolkit, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Party"), NO_API) \
	DECLARE_SERIALIZER(USocialToolkit) \
	DECLARE_WITHIN(USocialManager)


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_INCLASS \
private: \
	static void StaticRegisterNativesUSocialToolkit(); \
	friend struct Z_Construct_UClass_USocialToolkit_Statics; \
public: \
	DECLARE_CLASS(USocialToolkit, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/Party"), NO_API) \
	DECLARE_SERIALIZER(USocialToolkit) \
	DECLARE_WITHIN(USocialManager)


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USocialToolkit(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USocialToolkit) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USocialToolkit); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USocialToolkit); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USocialToolkit(USocialToolkit&&); \
	NO_API USocialToolkit(const USocialToolkit&); \
public:


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USocialToolkit(USocialToolkit&&); \
	NO_API USocialToolkit(const USocialToolkit&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USocialToolkit); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USocialToolkit); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(USocialToolkit)


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__LocalUser() { return STRUCT_OFFSET(USocialToolkit, LocalUser); } \
	FORCEINLINE static uint32 __PPO__AllUsers() { return STRUCT_OFFSET(USocialToolkit, AllUsers); } \
	FORCEINLINE static uint32 __PPO__LocalPlayerOwner() { return STRUCT_OFFSET(USocialToolkit, LocalPlayerOwner); } \
	FORCEINLINE static uint32 __PPO__SocialChatManager() { return STRUCT_OFFSET(USocialToolkit, SocialChatManager); }


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_27_PROLOG
#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_RPC_WRAPPERS \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_INCLASS \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h_30_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PARTY_API UClass* StaticClass<class USocialToolkit>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialToolkit_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
