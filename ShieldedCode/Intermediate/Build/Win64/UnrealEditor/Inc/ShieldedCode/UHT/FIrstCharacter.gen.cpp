// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "FIrstCharacter.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");
void EmptyLinkFunctionForGeneratedCodeFIrstCharacter() {}

// ********** Begin Cross Module References ********************************************************
ENGINE_API UClass* Z_Construct_UClass_APawn();
SHIELDEDCODE_API UClass* Z_Construct_UClass_AFIrstCharacter();
SHIELDEDCODE_API UClass* Z_Construct_UClass_AFIrstCharacter_NoRegister();
UPackage* Z_Construct_UPackage__Script_ShieldedCode();
// ********** End Cross Module References **********************************************************

// ********** Begin Class AFIrstCharacter **********************************************************
FClassRegistrationInfo Z_Registration_Info_UClass_AFIrstCharacter;
UClass* AFIrstCharacter::GetPrivateStaticClass()
{
	using TClass = AFIrstCharacter;
	if (!Z_Registration_Info_UClass_AFIrstCharacter.InnerSingleton)
	{
		GetPrivateStaticClassBody(
			TClass::StaticPackage(),
			TEXT("FIrstCharacter"),
			Z_Registration_Info_UClass_AFIrstCharacter.InnerSingleton,
			StaticRegisterNativesAFIrstCharacter,
			sizeof(TClass),
			alignof(TClass),
			TClass::StaticClassFlags,
			TClass::StaticClassCastFlags(),
			TClass::StaticConfigName(),
			(UClass::ClassConstructorType)InternalConstructor<TClass>,
			(UClass::ClassVTableHelperCtorCallerType)InternalVTableHelperCtorCaller<TClass>,
			UOBJECT_CPPCLASS_STATICFUNCTIONS_FORCLASS(TClass),
			&TClass::Super::StaticClass,
			&TClass::WithinClass::StaticClass
		);
	}
	return Z_Registration_Info_UClass_AFIrstCharacter.InnerSingleton;
}
UClass* Z_Construct_UClass_AFIrstCharacter_NoRegister()
{
	return AFIrstCharacter::GetPrivateStaticClass();
}
struct Z_Construct_UClass_AFIrstCharacter_Statics
{
#if WITH_METADATA
	static constexpr UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "FIrstCharacter.h" },
		{ "ModuleRelativePath", "Public/FIrstCharacter.h" },
	};
#endif // WITH_METADATA

// ********** Begin Class AFIrstCharacter constinit property declarations **************************
// ********** End Class AFIrstCharacter constinit property declarations ****************************
	static UObject* (*const DependentSingletons[])();
	static constexpr FCppClassTypeInfoStatic StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AFIrstCharacter>::IsAbstract,
	};
	static const UECodeGen_Private::FClassParams ClassParams;
}; // struct Z_Construct_UClass_AFIrstCharacter_Statics
UObject* (*const Z_Construct_UClass_AFIrstCharacter_Statics::DependentSingletons[])() = {
	(UObject* (*)())Z_Construct_UClass_APawn,
	(UObject* (*)())Z_Construct_UPackage__Script_ShieldedCode,
};
static_assert(UE_ARRAY_COUNT(Z_Construct_UClass_AFIrstCharacter_Statics::DependentSingletons) < 16);
const UECodeGen_Private::FClassParams Z_Construct_UClass_AFIrstCharacter_Statics::ClassParams = {
	&AFIrstCharacter::StaticClass,
	"Game",
	&StaticCppClassTypeInfo,
	DependentSingletons,
	nullptr,
	nullptr,
	nullptr,
	UE_ARRAY_COUNT(DependentSingletons),
	0,
	0,
	0,
	0x009000A4u,
	METADATA_PARAMS(UE_ARRAY_COUNT(Z_Construct_UClass_AFIrstCharacter_Statics::Class_MetaDataParams), Z_Construct_UClass_AFIrstCharacter_Statics::Class_MetaDataParams)
};
void AFIrstCharacter::StaticRegisterNativesAFIrstCharacter()
{
}
UClass* Z_Construct_UClass_AFIrstCharacter()
{
	if (!Z_Registration_Info_UClass_AFIrstCharacter.OuterSingleton)
	{
		UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AFIrstCharacter.OuterSingleton, Z_Construct_UClass_AFIrstCharacter_Statics::ClassParams);
	}
	return Z_Registration_Info_UClass_AFIrstCharacter.OuterSingleton;
}
DEFINE_VTABLE_PTR_HELPER_CTOR_NS(, AFIrstCharacter);
AFIrstCharacter::~AFIrstCharacter() {}
// ********** End Class AFIrstCharacter ************************************************************

// ********** Begin Registration *******************************************************************
struct Z_CompiledInDeferFile_FID_Users_javic_Documents_TSP_Cassioppe_ShieldedCode_ShieldedCode_Source_ShieldedCode_Public_FIrstCharacter_h__Script_ShieldedCode_Statics
{
	static constexpr FClassRegisterCompiledInInfo ClassInfo[] = {
		{ Z_Construct_UClass_AFIrstCharacter, AFIrstCharacter::StaticClass, TEXT("AFIrstCharacter"), &Z_Registration_Info_UClass_AFIrstCharacter, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AFIrstCharacter), 488183637U) },
	};
}; // Z_CompiledInDeferFile_FID_Users_javic_Documents_TSP_Cassioppe_ShieldedCode_ShieldedCode_Source_ShieldedCode_Public_FIrstCharacter_h__Script_ShieldedCode_Statics 
static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_javic_Documents_TSP_Cassioppe_ShieldedCode_ShieldedCode_Source_ShieldedCode_Public_FIrstCharacter_h__Script_ShieldedCode_552890509{
	TEXT("/Script/ShieldedCode"),
	Z_CompiledInDeferFile_FID_Users_javic_Documents_TSP_Cassioppe_ShieldedCode_ShieldedCode_Source_ShieldedCode_Public_FIrstCharacter_h__Script_ShieldedCode_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_javic_Documents_TSP_Cassioppe_ShieldedCode_ShieldedCode_Source_ShieldedCode_Public_FIrstCharacter_h__Script_ShieldedCode_Statics::ClassInfo),
	nullptr, 0,
	nullptr, 0,
};
// ********** End Registration *********************************************************************

PRAGMA_ENABLE_DEPRECATION_WARNINGS
