// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DungeonArchitectRuntime/Public/Builders/SimpleCity/SimpleCityBuilder.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeSimpleCityBuilder() {}
// Cross Module References
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDungeonBuilder();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_USimpleCityBuilder();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_USimpleCityBuilder_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_USimpleCityConfig_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_USimpleCityModel_NoRegister();
	UPackage* Z_Construct_UPackage__Script_DungeonArchitectRuntime();
// End Cross Module References
	void USimpleCityBuilder::StaticRegisterNativesUSimpleCityBuilder()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(USimpleCityBuilder);
	UClass* Z_Construct_UClass_USimpleCityBuilder_NoRegister()
	{
		return USimpleCityBuilder::StaticClass();
	}
	struct Z_Construct_UClass_USimpleCityBuilder_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CityModel_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CityModel;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CityConfig_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CityConfig;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_USimpleCityBuilder_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UDungeonBuilder,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectRuntime,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_USimpleCityBuilder_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n*\n*/" },
		{ "DevelopmentStatus", "Experimental" },
		{ "IncludePath", "Builders/SimpleCity/SimpleCityBuilder.h" },
		{ "ModuleRelativePath", "Public/Builders/SimpleCity/SimpleCityBuilder.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_USimpleCityBuilder_Statics::NewProp_CityModel_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/SimpleCity/SimpleCityBuilder.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_USimpleCityBuilder_Statics::NewProp_CityModel = { "CityModel", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(USimpleCityBuilder, CityModel), Z_Construct_UClass_USimpleCityModel_NoRegister, METADATA_PARAMS(Z_Construct_UClass_USimpleCityBuilder_Statics::NewProp_CityModel_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_USimpleCityBuilder_Statics::NewProp_CityModel_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_USimpleCityBuilder_Statics::NewProp_CityConfig_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/SimpleCity/SimpleCityBuilder.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_USimpleCityBuilder_Statics::NewProp_CityConfig = { "CityConfig", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(USimpleCityBuilder, CityConfig), Z_Construct_UClass_USimpleCityConfig_NoRegister, METADATA_PARAMS(Z_Construct_UClass_USimpleCityBuilder_Statics::NewProp_CityConfig_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_USimpleCityBuilder_Statics::NewProp_CityConfig_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_USimpleCityBuilder_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USimpleCityBuilder_Statics::NewProp_CityModel,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_USimpleCityBuilder_Statics::NewProp_CityConfig,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_USimpleCityBuilder_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<USimpleCityBuilder>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_USimpleCityBuilder_Statics::ClassParams = {
		&USimpleCityBuilder::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_USimpleCityBuilder_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_USimpleCityBuilder_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_USimpleCityBuilder_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_USimpleCityBuilder_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_USimpleCityBuilder()
	{
		if (!Z_Registration_Info_UClass_USimpleCityBuilder.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_USimpleCityBuilder.OuterSingleton, Z_Construct_UClass_USimpleCityBuilder_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_USimpleCityBuilder.OuterSingleton;
	}
	template<> DUNGEONARCHITECTRUNTIME_API UClass* StaticClass<USimpleCityBuilder>()
	{
		return USimpleCityBuilder::StaticClass();
	}
	USimpleCityBuilder::USimpleCityBuilder(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(USimpleCityBuilder);
	USimpleCityBuilder::~USimpleCityBuilder() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_SimpleCity_SimpleCityBuilder_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_SimpleCity_SimpleCityBuilder_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_USimpleCityBuilder, USimpleCityBuilder::StaticClass, TEXT("USimpleCityBuilder"), &Z_Registration_Info_UClass_USimpleCityBuilder, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(USimpleCityBuilder), 4273756298U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_SimpleCity_SimpleCityBuilder_h_1540452705(TEXT("/Script/DungeonArchitectRuntime"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_SimpleCity_SimpleCityBuilder_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_SimpleCity_SimpleCityBuilder_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
