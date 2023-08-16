// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DungeonArchitectRuntime/Public/Builders/FloorPlan/FloorPlanBuilder.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeFloorPlanBuilder() {}
// Cross Module References
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDungeonBuilder();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UFloorPlanBuilder();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UFloorPlanBuilder_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UFloorPlanConfig_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UFloorPlanModel_NoRegister();
	UPackage* Z_Construct_UPackage__Script_DungeonArchitectRuntime();
// End Cross Module References
	void UFloorPlanBuilder::StaticRegisterNativesUFloorPlanBuilder()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UFloorPlanBuilder);
	UClass* Z_Construct_UClass_UFloorPlanBuilder_NoRegister()
	{
		return UFloorPlanBuilder::StaticClass();
	}
	struct Z_Construct_UClass_UFloorPlanBuilder_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FloorPlanModel_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_FloorPlanModel;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FloorPlanConfig_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_FloorPlanConfig;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UFloorPlanBuilder_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UDungeonBuilder,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectRuntime,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFloorPlanBuilder_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n*\n*/" },
		{ "DevelopmentStatus", "Experimental" },
		{ "IncludePath", "Builders/FloorPlan/FloorPlanBuilder.h" },
		{ "ModuleRelativePath", "Public/Builders/FloorPlan/FloorPlanBuilder.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFloorPlanBuilder_Statics::NewProp_FloorPlanModel_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/FloorPlan/FloorPlanBuilder.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UFloorPlanBuilder_Statics::NewProp_FloorPlanModel = { "FloorPlanModel", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UFloorPlanBuilder, FloorPlanModel), Z_Construct_UClass_UFloorPlanModel_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UFloorPlanBuilder_Statics::NewProp_FloorPlanModel_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UFloorPlanBuilder_Statics::NewProp_FloorPlanModel_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFloorPlanBuilder_Statics::NewProp_FloorPlanConfig_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/FloorPlan/FloorPlanBuilder.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UFloorPlanBuilder_Statics::NewProp_FloorPlanConfig = { "FloorPlanConfig", nullptr, (EPropertyFlags)0x0040000000002000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UFloorPlanBuilder, FloorPlanConfig), Z_Construct_UClass_UFloorPlanConfig_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UFloorPlanBuilder_Statics::NewProp_FloorPlanConfig_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UFloorPlanBuilder_Statics::NewProp_FloorPlanConfig_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UFloorPlanBuilder_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFloorPlanBuilder_Statics::NewProp_FloorPlanModel,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFloorPlanBuilder_Statics::NewProp_FloorPlanConfig,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UFloorPlanBuilder_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFloorPlanBuilder>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UFloorPlanBuilder_Statics::ClassParams = {
		&UFloorPlanBuilder::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UFloorPlanBuilder_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UFloorPlanBuilder_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UFloorPlanBuilder_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UFloorPlanBuilder_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UFloorPlanBuilder()
	{
		if (!Z_Registration_Info_UClass_UFloorPlanBuilder.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UFloorPlanBuilder.OuterSingleton, Z_Construct_UClass_UFloorPlanBuilder_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UFloorPlanBuilder.OuterSingleton;
	}
	template<> DUNGEONARCHITECTRUNTIME_API UClass* StaticClass<UFloorPlanBuilder>()
	{
		return UFloorPlanBuilder::StaticClass();
	}
	UFloorPlanBuilder::UFloorPlanBuilder(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UFloorPlanBuilder);
	UFloorPlanBuilder::~UFloorPlanBuilder() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_FloorPlan_FloorPlanBuilder_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_FloorPlan_FloorPlanBuilder_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UFloorPlanBuilder, UFloorPlanBuilder::StaticClass, TEXT("UFloorPlanBuilder"), &Z_Registration_Info_UClass_UFloorPlanBuilder, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UFloorPlanBuilder), 2479522340U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_FloorPlan_FloorPlanBuilder_h_127628167(TEXT("/Script/DungeonArchitectRuntime"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_FloorPlan_FloorPlanBuilder_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_FloorPlan_FloorPlanBuilder_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
