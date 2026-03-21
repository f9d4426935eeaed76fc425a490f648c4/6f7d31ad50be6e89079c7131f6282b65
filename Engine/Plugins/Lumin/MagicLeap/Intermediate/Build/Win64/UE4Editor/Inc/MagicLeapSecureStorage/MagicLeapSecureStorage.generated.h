// Copyright 1998-2019 Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FTransform;
struct FRotator;
struct FVector;
#ifdef MAGICLEAPSECURESTORAGE_MagicLeapSecureStorage_generated_h
#error "MagicLeapSecureStorage.generated.h already included, missing '#pragma once' in MagicLeapSecureStorage.h"
#endif
#define MAGICLEAPSECURESTORAGE_MagicLeapSecureStorage_generated_h

#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execDeleteSecureData) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::DeleteSecureData(Z_Param_Key); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureTransform) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureTransform(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureRotator) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FRotator,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureRotator(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureVector) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureVector(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureString) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureString(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureFloat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureFloat(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureInt) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureInt(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureByte) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY_REF(UByteProperty,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureByte(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureBool) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_UBOOL_REF(Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureBool(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureTransform) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureTransform(Z_Param_Key,Z_Param_Out_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureRotator) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FRotator,Z_Param_Out_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureRotator(Z_Param_Key,Z_Param_Out_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureVector) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureVector(Z_Param_Key,Z_Param_Out_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureString) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY(UStrProperty,Z_Param_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureString(Z_Param_Key,Z_Param_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureFloat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureFloat(Z_Param_Key,Z_Param_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureInt) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY(UIntProperty,Z_Param_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureInt(Z_Param_Key,Z_Param_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureByte) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureByte(Z_Param_Key,Z_Param_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureBool) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_UBOOL(Z_Param_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureBool(Z_Param_Key,Z_Param_DataToStore); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execDeleteSecureData) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::DeleteSecureData(Z_Param_Key); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureTransform) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureTransform(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureRotator) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FRotator,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureRotator(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureVector) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureVector(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureString) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY_REF(UStrProperty,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureString(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureFloat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY_REF(UFloatProperty,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureFloat(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureInt) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY_REF(UIntProperty,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureInt(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureByte) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY_REF(UByteProperty,Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureByte(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execGetSecureBool) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_UBOOL_REF(Z_Param_Out_DataToRetrieve); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::GetSecureBool(Z_Param_Key,Z_Param_Out_DataToRetrieve); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureTransform) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FTransform,Z_Param_Out_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureTransform(Z_Param_Key,Z_Param_Out_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureRotator) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FRotator,Z_Param_Out_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureRotator(Z_Param_Key,Z_Param_Out_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureVector) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_STRUCT_REF(FVector,Z_Param_Out_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureVector(Z_Param_Key,Z_Param_Out_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureString) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY(UStrProperty,Z_Param_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureString(Z_Param_Key,Z_Param_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureFloat) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY(UFloatProperty,Z_Param_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureFloat(Z_Param_Key,Z_Param_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureInt) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY(UIntProperty,Z_Param_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureInt(Z_Param_Key,Z_Param_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureByte) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_PROPERTY(UByteProperty,Z_Param_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureByte(Z_Param_Key,Z_Param_DataToStore); \
		P_NATIVE_END; \
	} \
 \
	DECLARE_FUNCTION(execPutSecureBool) \
	{ \
		P_GET_PROPERTY(UStrProperty,Z_Param_Key); \
		P_GET_UBOOL(Z_Param_DataToStore); \
		P_FINISH; \
		P_NATIVE_BEGIN; \
		*(bool*)Z_Param__Result=UMagicLeapSecureStorage::PutSecureBool(Z_Param_Key,Z_Param_DataToStore); \
		P_NATIVE_END; \
	}


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUMagicLeapSecureStorage(); \
	friend struct Z_Construct_UClass_UMagicLeapSecureStorage_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapSecureStorage, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeapSecureStorage"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapSecureStorage)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_INCLASS \
private: \
	static void StaticRegisterNativesUMagicLeapSecureStorage(); \
	friend struct Z_Construct_UClass_UMagicLeapSecureStorage_Statics; \
public: \
	DECLARE_CLASS(UMagicLeapSecureStorage, UBlueprintFunctionLibrary, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/MagicLeapSecureStorage"), NO_API) \
	DECLARE_SERIALIZER(UMagicLeapSecureStorage)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapSecureStorage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapSecureStorage) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapSecureStorage); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapSecureStorage); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapSecureStorage(UMagicLeapSecureStorage&&); \
	NO_API UMagicLeapSecureStorage(const UMagicLeapSecureStorage&); \
public:


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UMagicLeapSecureStorage(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UMagicLeapSecureStorage(UMagicLeapSecureStorage&&); \
	NO_API UMagicLeapSecureStorage(const UMagicLeapSecureStorage&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UMagicLeapSecureStorage); \
DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UMagicLeapSecureStorage); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UMagicLeapSecureStorage)


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_PRIVATE_PROPERTY_OFFSET
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_16_PROLOG
#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_RPC_WRAPPERS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_INCLASS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_PRIVATE_PROPERTY_OFFSET \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_INCLASS_NO_PURE_DECLS \
	Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MAGICLEAPSECURESTORAGE_API UClass* StaticClass<class UMagicLeapSecureStorage>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID Engine_Plugins_Lumin_MagicLeap_Source_MagicLeapSecureStorage_Public_MagicLeapSecureStorage_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
