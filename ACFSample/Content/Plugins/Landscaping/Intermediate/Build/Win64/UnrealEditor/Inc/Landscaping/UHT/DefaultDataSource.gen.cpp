// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Public/DefaultDataSource.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeDefaultDataSource() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	LANDSCAPING_API UClass* Z_Construct_UClass_UDefaultDataSource();
	LANDSCAPING_API UClass* Z_Construct_UClass_UDefaultDataSource_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	void UDefaultDataSource::StaticRegisterNativesUDefaultDataSource()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UDefaultDataSource);
	UClass* Z_Construct_UClass_UDefaultDataSource_NoRegister()
	{
		return UDefaultDataSource::StaticClass();
	}
	struct Z_Construct_UClass_UDefaultDataSource_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UDefaultDataSource_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDefaultDataSource_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "DefaultDataSource.h" },
		{ "ModuleRelativePath", "Public/DefaultDataSource.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UDefaultDataSource_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDefaultDataSource>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UDefaultDataSource_Statics::ClassParams = {
		&UDefaultDataSource::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x000000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UDefaultDataSource_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UDefaultDataSource_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UDefaultDataSource()
	{
		if (!Z_Registration_Info_UClass_UDefaultDataSource.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDefaultDataSource.OuterSingleton, Z_Construct_UClass_UDefaultDataSource_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UDefaultDataSource.OuterSingleton;
	}
	template<> LANDSCAPING_API UClass* StaticClass<UDefaultDataSource>()
	{
		return UDefaultDataSource::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UDefaultDataSource);
	UDefaultDataSource::~UDefaultDataSource() {}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_DefaultDataSource_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_DefaultDataSource_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UDefaultDataSource, UDefaultDataSource::StaticClass, TEXT("UDefaultDataSource"), &Z_Registration_Info_UClass_UDefaultDataSource, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDefaultDataSource), 2158977350U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_DefaultDataSource_h_2330849085(TEXT("/Script/Landscaping"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_DefaultDataSource_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_DefaultDataSource_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
