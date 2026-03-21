// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef MAGICLEAP_PrivilegeUtils_generated_h
#error "PrivilegeUtils.generated.h already included, missing '#pragma once' in PrivilegeUtils.h"
#endif
#define MAGICLEAP_PrivilegeUtils_generated_h

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeap_Classes_PrivilegeUtils_h


#define FOREACH_ENUM_EMAGICLEAPPRIVILEGE(op) \
	op(EMagicLeapPrivilege::Invalid) \
	op(EMagicLeapPrivilege::AudioRecognizer) \
	op(EMagicLeapPrivilege::BatteryInfo) \
	op(EMagicLeapPrivilege::CameraCapture) \
	op(EMagicLeapPrivilege::WorldReconstruction) \
	op(EMagicLeapPrivilege::InAppPurchase) \
	op(EMagicLeapPrivilege::AudioCaptureMic) \
	op(EMagicLeapPrivilege::DrmCertificates) \
	op(EMagicLeapPrivilege::Occlusion) \
	op(EMagicLeapPrivilege::LowLatencyLightwear) \
	op(EMagicLeapPrivilege::Internet) \
	op(EMagicLeapPrivilege::IdentityRead) \
	op(EMagicLeapPrivilege::BackgroundDownload) \
	op(EMagicLeapPrivilege::BackgroundUpload) \
	op(EMagicLeapPrivilege::MediaDrm) \
	op(EMagicLeapPrivilege::Media) \
	op(EMagicLeapPrivilege::MediaMetadata) \
	op(EMagicLeapPrivilege::PowerInfo) \
	op(EMagicLeapPrivilege::LocalAreaNetwork) \
	op(EMagicLeapPrivilege::VoiceInput) \
	op(EMagicLeapPrivilege::Documents) \
	op(EMagicLeapPrivilege::ConnectBackgroundMusicService) \
	op(EMagicLeapPrivilege::RegisterBackgroundMusicService) \
	op(EMagicLeapPrivilege::PwFoundObjRead) \
	op(EMagicLeapPrivilege::NormalNotificationsUsage) \
	op(EMagicLeapPrivilege::MusicService) \
	op(EMagicLeapPrivilege::ControllerPose) \
	op(EMagicLeapPrivilege::ScreensProvider) \
	op(EMagicLeapPrivilege::GesturesSubscribe) \
	op(EMagicLeapPrivilege::GesturesConfig) 

enum class EMagicLeapPrivilege : uint8;
template<> MAGICLEAP_API UEnum* StaticEnum<EMagicLeapPrivilege>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
