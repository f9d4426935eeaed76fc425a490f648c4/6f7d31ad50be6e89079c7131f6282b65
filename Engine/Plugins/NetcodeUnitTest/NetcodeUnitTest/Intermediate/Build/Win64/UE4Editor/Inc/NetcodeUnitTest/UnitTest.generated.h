// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef NETCODEUNITTEST_UnitTest_generated_h
#error "UnitTest.generated.h already included, missing '#pragma once' in UnitTest.h"
#endif
#define NETCODEUNITTEST_UnitTest_generated_h

#define Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_RPC_WRAPPERS
#define Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUUnitTest(); \
	friend struct Z_Construct_UClass_UUnitTest_Statics; \
public: \
	DECLARE_CLASS(UUnitTest, UUnitTestBase, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/NetcodeUnitTest"), NO_API) \
	DECLARE_SERIALIZER(UUnitTest) \
	static const TCHAR* StaticConfigName() {return TEXT("UnitTestStats");} \



#define Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_INCLASS \
private: \
	static void StaticRegisterNativesUUnitTest(); \
	friend struct Z_Construct_UClass_UUnitTest_Statics; \
public: \
	DECLARE_CLASS(UUnitTest, UUnitTestBase, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Config), CASTCLASS_None, TEXT("/Script/NetcodeUnitTest"), NO_API) \
	DECLARE_SERIALIZER(UUnitTest) \
	static const TCHAR* StaticConfigName() {return TEXT("UnitTestStats");} \



#define Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UUnitTest(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UUnitTest) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UUnitTest); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UUnitTest); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UUnitTest(UUnitTest&&); \
	NO_API UUnitTest(const UUnitTest&); \
public:


#define Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UUnitTest(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UUnitTest(UUnitTest&&); \
	NO_API UUnitTest(const UUnitTest&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UUnitTest); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UUnitTest); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UUnitTest)


#define Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__UnitTasks() { return STRUCT_OFFSET(UUnitTest, UnitTasks); } \
	FORCEINLINE static uint32 __PPO__VerificationState() { return STRUCT_OFFSET(UUnitTest, VerificationState); }


#define Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_105_PROLOG
#define Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_RPC_WRAPPERS \
	Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_INCLASS \
	Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h_108_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class UnitTest."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> NETCODEUNITTEST_API UClass* StaticClass<class UUnitTest>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_NetcodeUnitTest_NetcodeUnitTest_Source_NetcodeUnitTest_Classes_UnitTest_h


#define FOREACH_ENUM_EUNITTESTRESETSTAGE(op) \
	op(EUnitTestResetStage::None) \
	op(EUnitTestResetStage::FullReset) \
	op(EUnitTestResetStage::ResetConnection) \
	op(EUnitTestResetStage::ResetExecute) 

enum class EUnitTestResetStage : uint8;
template<> NETCODEUNITTEST_API UEnum* StaticEnum<EUnitTestResetStage>();

#define FOREACH_ENUM_EUNITTESTVERIFICATION(op) \
	op(EUnitTestVerification::Unverified) \
	op(EUnitTestVerification::VerifiedNotFixed) \
	op(EUnitTestVerification::VerifiedFixed) \
	op(EUnitTestVerification::VerifiedNeedsUpdate) \
	op(EUnitTestVerification::VerifiedUnreliable) 

enum class EUnitTestVerification : uint8;
template<> NETCODEUNITTEST_API UEnum* StaticEnum<EUnitTestVerification>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
