// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef PARTY_SocialTypes_generated_h
#error "SocialTypes.generated.h already included, missing '#pragma once' in SocialTypes.h"
#endif
#define PARTY_SocialTypes_generated_h

#define Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialTypes_h_110_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FUserPlatform_Statics; \
	static class UScriptStruct* StaticStruct(); \
	FORCEINLINE static uint32 __PPO__PlatformStr() { return STRUCT_OFFSET(FUserPlatform, PlatformStr); }


template<> PARTY_API UScriptStruct* StaticStruct<struct FUserPlatform>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Online_OnlineFramework_Source_Party_Public_SocialTypes_h


#define FOREACH_ENUM_ESENDFRIENDINVITEFAILUREREASON(op) \
	op(ESendFriendInviteFailureReason::NotFound) \
	op(ESendFriendInviteFailureReason::AlreadyFriends) \
	op(ESendFriendInviteFailureReason::InvitePending) \
	op(ESendFriendInviteFailureReason::AddingSelfFail) \
	op(ESendFriendInviteFailureReason::AddingBlockedFail) \
	op(ESendFriendInviteFailureReason::UnknownError) 

enum class ESendFriendInviteFailureReason : uint8;
template<> PARTY_API UEnum* StaticEnum<ESendFriendInviteFailureReason>();

#define FOREACH_ENUM_ECROSSPLAYPREFERENCE(op) \
	op(ECrossplayPreference::NoSelection) \
	op(ECrossplayPreference::OptedIn) \
	op(ECrossplayPreference::OptedOut) \
	op(ECrossplayPreference::OptedOutRestricted) 

enum class ECrossplayPreference : uint8;
template<> PARTY_API UEnum* StaticEnum<ECrossplayPreference>();

#define FOREACH_ENUM_ESOCIALRELATIONSHIP(op) \
	op(ESocialRelationship::Any) \
	op(ESocialRelationship::FriendInviteReceived) \
	op(ESocialRelationship::FriendInviteSent) \
	op(ESocialRelationship::PartyInvite) \
	op(ESocialRelationship::Friend) \
	op(ESocialRelationship::BlockedPlayer) \
	op(ESocialRelationship::SuggestedFriend) \
	op(ESocialRelationship::RecentPlayer) 

enum class ESocialRelationship : uint8;
template<> PARTY_API UEnum* StaticEnum<ESocialRelationship>();

#define FOREACH_ENUM_ESOCIALSUBSYSTEM(op) \
	op(ESocialSubsystem::Primary) \
	op(ESocialSubsystem::Platform) 

enum class ESocialSubsystem : uint8;
template<> PARTY_API UEnum* StaticEnum<ESocialSubsystem>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
