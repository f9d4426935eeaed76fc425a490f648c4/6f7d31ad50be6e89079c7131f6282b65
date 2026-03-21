// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef GAMEPLAYABILITIES_TickableAttributeSetInterface_generated_h
#error "TickableAttributeSetInterface.generated.h already included, missing '#pragma once' in TickableAttributeSetInterface.h"
#endif
#define GAMEPLAYABILITIES_TickableAttributeSetInterface_generated_h

#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_RPC_WRAPPERS
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	GAMEPLAYABILITIES_API UTickableAttributeSetInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTickableAttributeSetInterface) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(GAMEPLAYABILITIES_API, UTickableAttributeSetInterface); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTickableAttributeSetInterface); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	GAMEPLAYABILITIES_API UTickableAttributeSetInterface(UTickableAttributeSetInterface&&); \
	GAMEPLAYABILITIES_API UTickableAttributeSetInterface(const UTickableAttributeSetInterface&); \
public:


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	GAMEPLAYABILITIES_API UTickableAttributeSetInterface(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	GAMEPLAYABILITIES_API UTickableAttributeSetInterface(UTickableAttributeSetInterface&&); \
	GAMEPLAYABILITIES_API UTickableAttributeSetInterface(const UTickableAttributeSetInterface&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(GAMEPLAYABILITIES_API, UTickableAttributeSetInterface); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UTickableAttributeSetInterface); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UTickableAttributeSetInterface)


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUTickableAttributeSetInterface(); \
	friend struct Z_Construct_UClass_UTickableAttributeSetInterface_Statics; \
public: \
	DECLARE_CLASS(UTickableAttributeSetInterface, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/GameplayAbilities"), GAMEPLAYABILITIES_API) \
	DECLARE_SERIALIZER(UTickableAttributeSetInterface)


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~ITickableAttributeSetInterface() {} \
public: \
	typedef UTickableAttributeSetInterface UClassType; \
	typedef ITickableAttributeSetInterface ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_INCLASS_IINTERFACE \
protected: \
	virtual ~ITickableAttributeSetInterface() {} \
public: \
	typedef UTickableAttributeSetInterface UClassType; \
	typedef ITickableAttributeSetInterface ThisClass; \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_11_PROLOG
#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_19_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_RPC_WRAPPERS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h_14_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> GAMEPLAYABILITIES_API UClass* StaticClass<class UTickableAttributeSetInterface>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_GameplayAbilities_Source_GameplayAbilities_Public_TickableAttributeSetInterface_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
