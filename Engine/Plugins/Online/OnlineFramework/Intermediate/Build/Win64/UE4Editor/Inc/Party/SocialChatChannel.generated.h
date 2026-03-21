// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PARTY_SocialChatChannel_generated_h
#error "SocialChatChannel.generated.h already included, missing '#pragma once' in SocialChatChannel.h"
#endif
#define PARTY_SocialChatChannel_generated_h

#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_RPC_WRAPPERS
#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUSocialChatChannel(); \
	friend struct Z_Construct_UClass_USocialChatChannel_Statics; \
public: \
	DECLARE_CLASS(USocialChatChannel, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/Party"), NO_API) \
	DECLARE_SERIALIZER(USocialChatChannel) \
	DECLARE_WITHIN(USocialChatManager)


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_INCLASS \
private: \
	static void StaticRegisterNativesUSocialChatChannel(); \
	friend struct Z_Construct_UClass_USocialChatChannel_Statics; \
public: \
	DECLARE_CLASS(USocialChatChannel, UObject, COMPILED_IN_FLAGS(CLASS_Abstract), CASTCLASS_None, TEXT("/Script/Party"), NO_API) \
	DECLARE_SERIALIZER(USocialChatChannel) \
	DECLARE_WITHIN(USocialChatManager)


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API USocialChatChannel(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(USocialChatChannel) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USocialChatChannel); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USocialChatChannel); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USocialChatChannel(USocialChatChannel&&); \
	NO_API USocialChatChannel(const USocialChatChannel&); \
public:


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API USocialChatChannel(USocialChatChannel&&); \
	NO_API USocialChatChannel(const USocialChatChannel&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, USocialChatChannel); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(USocialChatChannel); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(USocialChatChannel)


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_23_PROLOG
#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_RPC_WRAPPERS \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_INCLASS \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h_26_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PARTY_API UClass* StaticClass<class USocialChatChannel>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Online_OnlineFramework_Source_Party_Public_Chat_SocialChatChannel_h


#define FOREACH_ENUM_ESOCIALCHANNELTYPE(op) \
	op(ESocialChannelType::General) \
	op(ESocialChannelType::Founder) \
	op(ESocialChannelType::Party) \
	op(ESocialChannelType::Team) \
	op(ESocialChannelType::System) \
	op(ESocialChannelType::Private) 

enum class ESocialChannelType : uint8;
template<> PARTY_API UEnum* StaticEnum<ESocialChannelType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
