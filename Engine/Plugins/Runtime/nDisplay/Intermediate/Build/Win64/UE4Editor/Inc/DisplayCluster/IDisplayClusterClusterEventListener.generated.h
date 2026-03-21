// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FDisplayClusterClusterEvent;
#ifdef DISPLAYCLUSTER_IDisplayClusterClusterEventListener_generated_h
#error "IDisplayClusterClusterEventListener.generated.h already included, missing '#pragma once' in IDisplayClusterClusterEventListener.h"
#endif
#define DISPLAYCLUSTER_IDisplayClusterClusterEventListener_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_RPC_WRAPPERS
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_EVENT_PARMS \
	struct DisplayClusterClusterEventListener_eventOnClusterEvent_Parms \
	{ \
		FDisplayClusterClusterEvent Event; \
	};


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_CALLBACK_WRAPPERS
#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UDisplayClusterClusterEventListener(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterClusterEventListener) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterClusterEventListener); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterClusterEventListener); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterClusterEventListener(UDisplayClusterClusterEventListener&&); \
	NO_API UDisplayClusterClusterEventListener(const UDisplayClusterClusterEventListener&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UDisplayClusterClusterEventListener(UDisplayClusterClusterEventListener&&); \
	NO_API UDisplayClusterClusterEventListener(const UDisplayClusterClusterEventListener&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UDisplayClusterClusterEventListener); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UDisplayClusterClusterEventListener); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UDisplayClusterClusterEventListener)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUDisplayClusterClusterEventListener(); \
	friend struct Z_Construct_UClass_UDisplayClusterClusterEventListener_Statics; \
public: \
	DECLARE_CLASS(UDisplayClusterClusterEventListener, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/DisplayCluster"), NO_API) \
	DECLARE_SERIALIZER(UDisplayClusterClusterEventListener)


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IDisplayClusterClusterEventListener() {} \
public: \
	typedef UDisplayClusterClusterEventListener UClassType; \
	typedef IDisplayClusterClusterEventListener ThisClass; \
	static void Execute_OnClusterEvent(UObject* O, FDisplayClusterClusterEvent const& Event); \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_INCLASS_IINTERFACE \
protected: \
	virtual ~IDisplayClusterClusterEventListener() {} \
public: \
	typedef UDisplayClusterClusterEventListener UClassType; \
	typedef IDisplayClusterClusterEventListener ThisClass; \
	static void Execute_OnClusterEvent(UObject* O, FDisplayClusterClusterEvent const& Event); \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_12_PROLOG \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_EVENT_PARMS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_31_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_CALLBACK_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_31_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_CALLBACK_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h_16_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> DISPLAYCLUSTER_API UClass* StaticClass<class UDisplayClusterClusterEventListener>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_DisplayCluster_Public_Cluster_IDisplayClusterClusterEventListener_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
