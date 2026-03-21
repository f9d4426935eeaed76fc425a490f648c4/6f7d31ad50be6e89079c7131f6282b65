// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UVPBookmark;
#ifdef VPBOOKMARK_IVPBookmarkProvider_generated_h
#error "IVPBookmarkProvider.generated.h already included, missing '#pragma once' in IVPBookmarkProvider.h"
#endif
#define VPBOOKMARK_IVPBookmarkProvider_generated_h

#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_RPC_WRAPPERS \
	virtual void GenerateBookmarkName_Implementation() {}; \
	virtual void HideBookmarkSplineMeshIndicator_Implementation() {}; \
	virtual void UpdateBookmarkSplineMeshIndicator_Implementation() {}; \
	virtual void OnBookmarkChanged_Implementation(UVPBookmark* Bookmark) {}; \
	virtual void OnBookmarkActivation_Implementation(UVPBookmark* Bookmark, bool bActivate) {}; \
 \
	DECLARE_FUNCTION(execGenerateBookmarkName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GenerateBookmarkName_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execHideBookmarkSplineMeshIndicator) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->HideBookmarkSplineMeshIndicator_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateBookmarkSplineMeshIndicator) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UpdateBookmarkSplineMeshIndicator_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnBookmarkChanged) \
	{ \
		P_GET_OBJECT(UVPBookmark,Z_Param_Bookmark); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnBookmarkChanged_Implementation(Z_Param_Bookmark); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnBookmarkActivation) \
	{ \
		P_GET_OBJECT(UVPBookmark,Z_Param_Bookmark); \
		P_GET_UBOOL(Z_Param_bActivate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnBookmarkActivation_Implementation(Z_Param_Bookmark,Z_Param_bActivate); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void GenerateBookmarkName_Implementation() {}; \
	virtual void HideBookmarkSplineMeshIndicator_Implementation() {}; \
	virtual void UpdateBookmarkSplineMeshIndicator_Implementation() {}; \
	virtual void OnBookmarkChanged_Implementation(UVPBookmark* Bookmark) {}; \
	virtual void OnBookmarkActivation_Implementation(UVPBookmark* Bookmark, bool bActivate) {}; \
 \
	DECLARE_FUNCTION(execGenerateBookmarkName) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->GenerateBookmarkName_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execHideBookmarkSplineMeshIndicator) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->HideBookmarkSplineMeshIndicator_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execUpdateBookmarkSplineMeshIndicator) \
	{ \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->UpdateBookmarkSplineMeshIndicator_Implementation(); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnBookmarkChanged) \
	{ \
		P_GET_OBJECT(UVPBookmark,Z_Param_Bookmark); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnBookmarkChanged_Implementation(Z_Param_Bookmark); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execOnBookmarkActivation) \
	{ \
		P_GET_OBJECT(UVPBookmark,Z_Param_Bookmark); \
		P_GET_UBOOL(Z_Param_bActivate); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		P_THIS->OnBookmarkActivation_Implementation(Z_Param_Bookmark,Z_Param_bActivate); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_EVENT_PARMS \
	struct VPBookmarkProvider_eventOnBookmarkActivation_Parms \
	{ \
		UVPBookmark* Bookmark; \
		bool bActivate; \
	}; \
	struct VPBookmarkProvider_eventOnBookmarkChanged_Parms \
	{ \
		UVPBookmark* Bookmark; \
	};


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_CALLBACK_WRAPPERS
#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UVPBookmarkProvider(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UVPBookmarkProvider) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UVPBookmarkProvider); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UVPBookmarkProvider); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UVPBookmarkProvider(UVPBookmarkProvider&&); \
	NO_API UVPBookmarkProvider(const UVPBookmarkProvider&); \
public:


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UVPBookmarkProvider(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UVPBookmarkProvider(UVPBookmarkProvider&&); \
	NO_API UVPBookmarkProvider(const UVPBookmarkProvider&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UVPBookmarkProvider); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UVPBookmarkProvider); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UVPBookmarkProvider)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_GENERATED_UINTERFACE_BODY() \
private: \
	static void StaticRegisterNativesUVPBookmarkProvider(); \
	friend struct Z_Construct_UClass_UVPBookmarkProvider_Statics; \
public: \
	DECLARE_CLASS(UVPBookmarkProvider, UInterface, COMPILED_IN_FLAGS(CLASS_Abstract | CLASS_Interface), CASTCLASS_None, TEXT("/Script/VPBookmark"), NO_API) \
	DECLARE_SERIALIZER(UVPBookmarkProvider)


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_GENERATED_BODY_LEGACY \
		PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_STANDARD_CONSTRUCTORS \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_GENERATED_BODY \
	PRAGMA_DISABLE_DEPRECATION_WARNINGS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_GENERATED_UINTERFACE_BODY() \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_ENHANCED_CONSTRUCTORS \
private: \
	PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_INCLASS_IINTERFACE_NO_PURE_DECLS \
protected: \
	virtual ~IVPBookmarkProvider() {} \
public: \
	typedef UVPBookmarkProvider UClassType; \
	typedef IVPBookmarkProvider ThisClass; \
	static void Execute_GenerateBookmarkName(UObject* O); \
	static void Execute_HideBookmarkSplineMeshIndicator(UObject* O); \
	static void Execute_OnBookmarkActivation(UObject* O, UVPBookmark* Bookmark, bool bActivate); \
	static void Execute_OnBookmarkChanged(UObject* O, UVPBookmark* Bookmark); \
	static void Execute_UpdateBookmarkSplineMeshIndicator(UObject* O); \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_INCLASS_IINTERFACE \
protected: \
	virtual ~IVPBookmarkProvider() {} \
public: \
	typedef UVPBookmarkProvider UClassType; \
	typedef IVPBookmarkProvider ThisClass; \
	static void Execute_GenerateBookmarkName(UObject* O); \
	static void Execute_HideBookmarkSplineMeshIndicator(UObject* O); \
	static void Execute_OnBookmarkActivation(UObject* O, UVPBookmark* Bookmark, bool bActivate); \
	static void Execute_OnBookmarkChanged(UObject* O, UVPBookmark* Bookmark); \
	static void Execute_UpdateBookmarkSplineMeshIndicator(UObject* O); \
	virtual UObject* _getUObject() const { check(0 && "Missing required implementation."); return nullptr; }


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_13_PROLOG \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_EVENT_PARMS


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_22_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_RPC_WRAPPERS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_INCLASS_IINTERFACE \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_CALLBACK_WRAPPERS \
	Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h_16_INCLASS_IINTERFACE_NO_PURE_DECLS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> VPBOOKMARK_API UClass* StaticClass<class UVPBookmarkProvider>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Experimental_VirtualProductionUtilities_Source_VPBookmark_Public_IVPBookmarkProvider_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
