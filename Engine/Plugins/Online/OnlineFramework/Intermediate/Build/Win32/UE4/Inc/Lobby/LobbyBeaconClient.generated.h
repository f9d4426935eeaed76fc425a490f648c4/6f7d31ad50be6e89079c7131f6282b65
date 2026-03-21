// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FUniqueNetIdRepl;
struct FJoinabilitySettings;
#ifdef LOBBY_LobbyBeaconClient_generated_h
#error "LobbyBeaconClient.generated.h already included, missing '#pragma once' in LobbyBeaconClient.h"
#endif
#define LOBBY_LobbyBeaconClient_generated_h

#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_RPC_WRAPPERS \
	virtual void ClientPlayerLeft_Implementation(FUniqueNetIdRepl const& InUniqueId); \
	virtual void ClientPlayerJoined_Implementation(FText const& NewPlayerName, FUniqueNetIdRepl const& InUniqueId); \
	virtual void ClientWasKicked_Implementation(FText const& KickReason); \
	virtual void ClientLoginComplete_Implementation(FUniqueNetIdRepl const& InUniqueId, bool bWasSuccessful); \
	virtual bool ServerSetPartyOwner_Validate(FUniqueNetIdRepl const& , FUniqueNetIdRepl const& ); \
	virtual void ServerSetPartyOwner_Implementation(FUniqueNetIdRepl const& InUniqueId, FUniqueNetIdRepl const& InPartyOwnerId); \
	virtual bool ServerKickPlayer_Validate(FUniqueNetIdRepl const& , FText const& ); \
	virtual void ServerKickPlayer_Implementation(FUniqueNetIdRepl const& PlayerToKick, FText const& Reason); \
	virtual void ClientAckJoiningServer_Implementation(); \
	virtual bool ServerNotifyJoiningServer_Validate(); \
	virtual void ServerNotifyJoiningServer_Implementation(); \
	virtual bool ServerDisconnectFromLobby_Validate(); \
	virtual void ServerDisconnectFromLobby_Implementation(); \
	virtual bool ServerLoginPlayer_Validate(const FString& , FUniqueNetIdRepl const& , const FString& ); \
	virtual void ServerLoginPlayer_Implementation(const FString& InSessionId, FUniqueNetIdRepl const& InUniqueId, const FString& UrlString); \
	virtual bool ServerCheat_Validate(const FString& ); \
	virtual void ServerCheat_Implementation(const FString& Msg); \
	virtual void ClientSetInviteFlags_Implementation(FJoinabilitySettings const& Settings); \
	virtual void ClientJoinGame_Implementation(); \
 \
	DECLARE_FUNCTION(execClientPlayerLeft) \
	{ \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InUniqueId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientPlayerLeft_Implementation(Z_Param_InUniqueId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientPlayerJoined) \
	{ \
		P_GET_PROPERTY(UTextProperty,Z_Param_NewPlayerName); \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InUniqueId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientPlayerJoined_Implementation(Z_Param_NewPlayerName,Z_Param_InUniqueId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientWasKicked) \
	{ \
		P_GET_PROPERTY(UTextProperty,Z_Param_KickReason); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientWasKicked_Implementation(Z_Param_KickReason); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientLoginComplete) \
	{ \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InUniqueId); \
		P_GET_UBOOL(Z_Param_bWasSuccessful); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientLoginComplete_Implementation(Z_Param_InUniqueId,Z_Param_bWasSuccessful); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerSetPartyOwner) \
	{ \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InUniqueId); \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InPartyOwnerId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerSetPartyOwner_Validate(Z_Param_InUniqueId,Z_Param_InPartyOwnerId)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerSetPartyOwner_Validate")); \
			return; \
		} \
		P_THIS->ServerSetPartyOwner_Implementation(Z_Param_InUniqueId,Z_Param_InPartyOwnerId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerKickPlayer) \
	{ \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_PlayerToKick); \
		P_GET_PROPERTY(UTextProperty,Z_Param_Reason); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerKickPlayer_Validate(Z_Param_PlayerToKick,Z_Param_Reason)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerKickPlayer_Validate")); \
			return; \
		} \
		P_THIS->ServerKickPlayer_Implementation(Z_Param_PlayerToKick,Z_Param_Reason); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientAckJoiningServer) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientAckJoiningServer_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerNotifyJoiningServer) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerNotifyJoiningServer_Validate()) \
		{ \
			RPC_ValidateFailed(TEXT("ServerNotifyJoiningServer_Validate")); \
			return; \
		} \
		P_THIS->ServerNotifyJoiningServer_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerDisconnectFromLobby) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerDisconnectFromLobby_Validate()) \
		{ \
			RPC_ValidateFailed(TEXT("ServerDisconnectFromLobby_Validate")); \
			return; \
		} \
		P_THIS->ServerDisconnectFromLobby_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerLoginPlayer) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InSessionId); \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InUniqueId); \
		P_GET_PROPERTY(UStrProperty,Z_Param_UrlString); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerLoginPlayer_Validate(Z_Param_InSessionId,Z_Param_InUniqueId,Z_Param_UrlString)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerLoginPlayer_Validate")); \
			return; \
		} \
		P_THIS->ServerLoginPlayer_Implementation(Z_Param_InSessionId,Z_Param_InUniqueId,Z_Param_UrlString); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerCheat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Msg); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerCheat_Validate(Z_Param_Msg)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerCheat_Validate")); \
			return; \
		} \
		P_THIS->ServerCheat_Implementation(Z_Param_Msg); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientSetInviteFlags) \
	{ \
		P_GET_STRUCT(FJoinabilitySettings,Z_Param_Settings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientSetInviteFlags_Implementation(Z_Param_Settings); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientJoinGame) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientJoinGame_Implementation(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ClientPlayerLeft_Implementation(FUniqueNetIdRepl const& InUniqueId); \
	virtual void ClientPlayerJoined_Implementation(FText const& NewPlayerName, FUniqueNetIdRepl const& InUniqueId); \
	virtual void ClientWasKicked_Implementation(FText const& KickReason); \
	virtual void ClientLoginComplete_Implementation(FUniqueNetIdRepl const& InUniqueId, bool bWasSuccessful); \
	virtual bool ServerSetPartyOwner_Validate(FUniqueNetIdRepl const& , FUniqueNetIdRepl const& ); \
	virtual void ServerSetPartyOwner_Implementation(FUniqueNetIdRepl const& InUniqueId, FUniqueNetIdRepl const& InPartyOwnerId); \
	virtual bool ServerKickPlayer_Validate(FUniqueNetIdRepl const& , FText const& ); \
	virtual void ServerKickPlayer_Implementation(FUniqueNetIdRepl const& PlayerToKick, FText const& Reason); \
	virtual void ClientAckJoiningServer_Implementation(); \
	virtual bool ServerNotifyJoiningServer_Validate(); \
	virtual void ServerNotifyJoiningServer_Implementation(); \
	virtual bool ServerDisconnectFromLobby_Validate(); \
	virtual void ServerDisconnectFromLobby_Implementation(); \
	virtual bool ServerLoginPlayer_Validate(const FString& , FUniqueNetIdRepl const& , const FString& ); \
	virtual void ServerLoginPlayer_Implementation(const FString& InSessionId, FUniqueNetIdRepl const& InUniqueId, const FString& UrlString); \
	virtual bool ServerCheat_Validate(const FString& ); \
	virtual void ServerCheat_Implementation(const FString& Msg); \
	virtual void ClientSetInviteFlags_Implementation(FJoinabilitySettings const& Settings); \
	virtual void ClientJoinGame_Implementation(); \
 \
	DECLARE_FUNCTION(execClientPlayerLeft) \
	{ \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InUniqueId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientPlayerLeft_Implementation(Z_Param_InUniqueId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientPlayerJoined) \
	{ \
		P_GET_PROPERTY(UTextProperty,Z_Param_NewPlayerName); \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InUniqueId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientPlayerJoined_Implementation(Z_Param_NewPlayerName,Z_Param_InUniqueId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientWasKicked) \
	{ \
		P_GET_PROPERTY(UTextProperty,Z_Param_KickReason); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientWasKicked_Implementation(Z_Param_KickReason); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientLoginComplete) \
	{ \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InUniqueId); \
		P_GET_UBOOL(Z_Param_bWasSuccessful); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientLoginComplete_Implementation(Z_Param_InUniqueId,Z_Param_bWasSuccessful); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerSetPartyOwner) \
	{ \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InUniqueId); \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InPartyOwnerId); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerSetPartyOwner_Validate(Z_Param_InUniqueId,Z_Param_InPartyOwnerId)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerSetPartyOwner_Validate")); \
			return; \
		} \
		P_THIS->ServerSetPartyOwner_Implementation(Z_Param_InUniqueId,Z_Param_InPartyOwnerId); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerKickPlayer) \
	{ \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_PlayerToKick); \
		P_GET_PROPERTY(UTextProperty,Z_Param_Reason); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerKickPlayer_Validate(Z_Param_PlayerToKick,Z_Param_Reason)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerKickPlayer_Validate")); \
			return; \
		} \
		P_THIS->ServerKickPlayer_Implementation(Z_Param_PlayerToKick,Z_Param_Reason); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientAckJoiningServer) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientAckJoiningServer_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerNotifyJoiningServer) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerNotifyJoiningServer_Validate()) \
		{ \
			RPC_ValidateFailed(TEXT("ServerNotifyJoiningServer_Validate")); \
			return; \
		} \
		P_THIS->ServerNotifyJoiningServer_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerDisconnectFromLobby) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerDisconnectFromLobby_Validate()) \
		{ \
			RPC_ValidateFailed(TEXT("ServerDisconnectFromLobby_Validate")); \
			return; \
		} \
		P_THIS->ServerDisconnectFromLobby_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerLoginPlayer) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_InSessionId); \
		P_GET_STRUCT(FUniqueNetIdRepl,Z_Param_InUniqueId); \
		P_GET_PROPERTY(UStrProperty,Z_Param_UrlString); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerLoginPlayer_Validate(Z_Param_InSessionId,Z_Param_InUniqueId,Z_Param_UrlString)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerLoginPlayer_Validate")); \
			return; \
		} \
		P_THIS->ServerLoginPlayer_Implementation(Z_Param_InSessionId,Z_Param_InUniqueId,Z_Param_UrlString); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execServerCheat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Msg); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		if (!P_THIS->ServerCheat_Validate(Z_Param_Msg)) \
		{ \
			RPC_ValidateFailed(TEXT("ServerCheat_Validate")); \
			return; \
		} \
		P_THIS->ServerCheat_Implementation(Z_Param_Msg); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientSetInviteFlags) \
	{ \
		P_GET_STRUCT(FJoinabilitySettings,Z_Param_Settings); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientSetInviteFlags_Implementation(Z_Param_Settings); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execClientJoinGame) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->ClientJoinGame_Implementation(); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_EVENT_PARMS \
	struct LobbyBeaconClient_eventClientLoginComplete_Parms \
	{ \
		FUniqueNetIdRepl InUniqueId; \
		bool bWasSuccessful; \
	}; \
	struct LobbyBeaconClient_eventClientPlayerJoined_Parms \
	{ \
		FText NewPlayerName; \
		FUniqueNetIdRepl InUniqueId; \
	}; \
	struct LobbyBeaconClient_eventClientPlayerLeft_Parms \
	{ \
		FUniqueNetIdRepl InUniqueId; \
	}; \
	struct LobbyBeaconClient_eventClientSetInviteFlags_Parms \
	{ \
		FJoinabilitySettings Settings; \
	}; \
	struct LobbyBeaconClient_eventClientWasKicked_Parms \
	{ \
		FText KickReason; \
	}; \
	struct LobbyBeaconClient_eventServerCheat_Parms \
	{ \
		FString Msg; \
	}; \
	struct LobbyBeaconClient_eventServerKickPlayer_Parms \
	{ \
		FUniqueNetIdRepl PlayerToKick; \
		FText Reason; \
	}; \
	struct LobbyBeaconClient_eventServerLoginPlayer_Parms \
	{ \
		FString InSessionId; \
		FUniqueNetIdRepl InUniqueId; \
		FString UrlString; \
	}; \
	struct LobbyBeaconClient_eventServerSetPartyOwner_Parms \
	{ \
		FUniqueNetIdRepl InUniqueId; \
		FUniqueNetIdRepl InPartyOwnerId; \
	};


#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_CALLBACK_WRAPPERS
#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALobbyBeaconClient(); \
	friend struct Z_Construct_UClass_ALobbyBeaconClient_Statics; \
public: \
	DECLARE_CLASS(ALobbyBeaconClient, AOnlineBeaconClient, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Lobby"), NO_API) \
	DECLARE_SERIALIZER(ALobbyBeaconClient) \
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;


#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_INCLASS \
private: \
	static void StaticRegisterNativesALobbyBeaconClient(); \
	friend struct Z_Construct_UClass_ALobbyBeaconClient_Statics; \
public: \
	DECLARE_CLASS(ALobbyBeaconClient, AOnlineBeaconClient, COMPILED_IN_FLAGS(0 | CLASS_Transient | CLASS_Config), CASTCLASS_None, TEXT("/Script/Lobby"), NO_API) \
	DECLARE_SERIALIZER(ALobbyBeaconClient) \
	void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override;


#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ALobbyBeaconClient(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALobbyBeaconClient) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALobbyBeaconClient); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALobbyBeaconClient); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ALobbyBeaconClient(ALobbyBeaconClient&&); \
	NO_API ALobbyBeaconClient(const ALobbyBeaconClient&); \
public:


#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ALobbyBeaconClient(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ALobbyBeaconClient(ALobbyBeaconClient&&); \
	NO_API ALobbyBeaconClient(const ALobbyBeaconClient&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALobbyBeaconClient); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALobbyBeaconClient); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALobbyBeaconClient)


#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__LobbyJoinServerState() { return STRUCT_OFFSET(ALobbyBeaconClient, LobbyJoinServerState); }


#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_57_PROLOG \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_EVENT_PARMS


#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_RPC_WRAPPERS \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_CALLBACK_WRAPPERS \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_INCLASS \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_CALLBACK_WRAPPERS \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h_60_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class LobbyBeaconClient."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LOBBY_API UClass* StaticClass<class ALobbyBeaconClient>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Online_OnlineFramework_Source_Lobby_Public_LobbyBeaconClient_h


#define FOREACH_ENUM_ELOBBYBEACONJOINSTATE(op) \
	op(ELobbyBeaconJoinState::None) \
	op(ELobbyBeaconJoinState::SentJoinRequest) \
	op(ELobbyBeaconJoinState::JoinRequestAcknowledged) 

enum class ELobbyBeaconJoinState : uint8;
template<> LOBBY_API UEnum* StaticEnum<ELobbyBeaconJoinState>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
