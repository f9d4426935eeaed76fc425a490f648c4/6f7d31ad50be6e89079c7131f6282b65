// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FPicpProjectionFrustumData;
#ifdef PICPPROJECTION_PicpProjectionFrustumDataListener_generated_h
#error "PicpProjectionFrustumDataListener.generated.h already included, missing '#pragma once' in PicpProjectionFrustumDataListener.h"
#endif
#define PICPPROJECTION_PicpProjectionFrustumDataListener_generated_h

#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_RPC_WRAPPERS
#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_RPC_WRAPPERS_NO_PURE_DECLS
#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_EVENT_PARMS \
	struct PicpProjectionFrustumDataListener_eventOnProjectionDataUpdate_Parms \
	{ \
		FPicpProjectionFrustumData ProjectionData; \
	};


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_CALLBACK_WRAPPERS
#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UPicpProjectionFrustumDataListener(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPicpProjectionFrustumDataListener) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPicpProjectionFrustumDataListener); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPicpProjectionFrustumDataListener); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPicpProjectionFrustumDataListener(UPicpProjectionFrustumDataListener&&); \
	NO_API UPicpProjectionFrustumDataListener(const UPicpProjectionFrustumDataListener&); \
public:


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UPicpProjectionFrustumDataListener(UPicpProjectionFrustumDataListener&&); \
	NO_API UPicpProjectionFrustumDataListener(const UPicpProjectionFrustumDataListener&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UPicpProjectionFrustumDataListener); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UPicpProjectionFrustumDataListener); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UPicpProjectionFrustumDataListener)


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUPicpProjectionFrustumDataListener(); \
	friend struct Z_Construct_UClass_UPicpProjectionFrustumDataListener_Statics; \
public: \
	DECLARE_CLASS(UPicpProjectionFrustumDataListener, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/PicpProjection"), NO_API) \
	DECLARE_SERIALIZER(UPicpProjectionFrustumDataListener)


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IPicpProjectionFrustumDataListener() {} \
public: \
	typedef UPicpProjectionFrustumDataListener UClassType; \
	typedef IPicpProjectionFrustumDataListener ThisClass; \
	static void Execute_OnProjectionDataUpdate(UObject* O, FPicpProjectionFrustumData const& ProjectionData); \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_INCLASS_IINTERFACE \
protected: \
	virtual ~IPicpProjectionFrustumDataListener() {} \
public: \
	typedef UPicpProjectionFrustumDataListener UClassType; \
	typedef IPicpProjectionFrustumDataListener ThisClass; \
	static void Execute_OnProjectionDataUpdate(UObject* O, FPicpProjectionFrustumData const& ProjectionData); \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_11_PROLOG \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_EVENT_PARMS


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_30_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_RPC_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_CALLBACK_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_30_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_CALLBACK_WRAPPERS \
	Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h_15_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> PICPPROJECTION_API UClass* StaticClass<class UPicpProjectionFrustumDataListener>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Runtime_nDisplay_Source_PicpProjection_Public_Blueprints_PicpProjectionFrustumDataListener_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
