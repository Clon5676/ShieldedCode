// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeShieldedCode_init() {}
static_assert(!UE_WITH_CONSTINIT_UOBJECT, "This generated code can only be compiled with !UE_WITH_CONSTINIT_OBJECT");	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_ShieldedCode;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_ShieldedCode()
	{
		if (!Z_Registration_Info_UPackage__Script_ShieldedCode.OuterSingleton)
		{
		static const UECodeGen_Private::FPackageParams PackageParams = {
			"/Script/ShieldedCode",
			nullptr,
			0,
			PKG_CompiledIn | 0x00000000,
			0x89BC049D,
			0xA17E725F,
			METADATA_PARAMS(0, nullptr)
		};
		UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_ShieldedCode.OuterSingleton, PackageParams);
	}
	return Z_Registration_Info_UPackage__Script_ShieldedCode.OuterSingleton;
}
static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_ShieldedCode(Z_Construct_UPackage__Script_ShieldedCode, TEXT("/Script/ShieldedCode"), Z_Registration_Info_UPackage__Script_ShieldedCode, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x89BC049D, 0xA17E725F));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
