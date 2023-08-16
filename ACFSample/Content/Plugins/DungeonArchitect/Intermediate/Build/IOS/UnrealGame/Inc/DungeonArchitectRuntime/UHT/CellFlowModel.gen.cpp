// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DungeonArchitectRuntime/Public/Builders/CellFlow/CellFlowModel.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCellFlowModel() {}
// Cross Module References
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UCellFlowLayoutGraph_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UCellFlowModel();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UCellFlowModel_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDAFlowCellGraph_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDungeonModel();
	UPackage* Z_Construct_UPackage__Script_DungeonArchitectRuntime();
// End Cross Module References
	void UCellFlowModel::StaticRegisterNativesUCellFlowModel()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCellFlowModel);
	UClass* Z_Construct_UClass_UCellFlowModel_NoRegister()
	{
		return UCellFlowModel::StaticClass();
	}
	struct Z_Construct_UClass_UCellFlowModel_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LayoutGraph_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_LayoutGraph;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CellGraph_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_CellGraph;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UCellFlowModel_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UDungeonModel,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectRuntime,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCellFlowModel_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Builders/CellFlow/CellFlowModel.h" },
		{ "ModuleRelativePath", "Public/Builders/CellFlow/CellFlowModel.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCellFlowModel_Statics::NewProp_LayoutGraph_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/CellFlow/CellFlowModel.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UCellFlowModel_Statics::NewProp_LayoutGraph = { "LayoutGraph", nullptr, (EPropertyFlags)0x0014000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCellFlowModel, LayoutGraph), Z_Construct_UClass_UCellFlowLayoutGraph_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UCellFlowModel_Statics::NewProp_LayoutGraph_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCellFlowModel_Statics::NewProp_LayoutGraph_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCellFlowModel_Statics::NewProp_CellGraph_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/CellFlow/CellFlowModel.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UCellFlowModel_Statics::NewProp_CellGraph = { "CellGraph", nullptr, (EPropertyFlags)0x0014000000000000, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCellFlowModel, CellGraph), Z_Construct_UClass_UDAFlowCellGraph_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UCellFlowModel_Statics::NewProp_CellGraph_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCellFlowModel_Statics::NewProp_CellGraph_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UCellFlowModel_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCellFlowModel_Statics::NewProp_LayoutGraph,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCellFlowModel_Statics::NewProp_CellGraph,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UCellFlowModel_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCellFlowModel>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UCellFlowModel_Statics::ClassParams = {
		&UCellFlowModel::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UCellFlowModel_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UCellFlowModel_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UCellFlowModel_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UCellFlowModel_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UCellFlowModel()
	{
		if (!Z_Registration_Info_UClass_UCellFlowModel.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCellFlowModel.OuterSingleton, Z_Construct_UClass_UCellFlowModel_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UCellFlowModel.OuterSingleton;
	}
	template<> DUNGEONARCHITECTRUNTIME_API UClass* StaticClass<UCellFlowModel>()
	{
		return UCellFlowModel::StaticClass();
	}
	UCellFlowModel::UCellFlowModel(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UCellFlowModel);
	UCellFlowModel::~UCellFlowModel() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_CellFlow_CellFlowModel_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_CellFlow_CellFlowModel_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UCellFlowModel, UCellFlowModel::StaticClass, TEXT("UCellFlowModel"), &Z_Registration_Info_UClass_UCellFlowModel, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCellFlowModel), 4177064275U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_CellFlow_CellFlowModel_h_3136116736(TEXT("/Script/DungeonArchitectRuntime"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_CellFlow_CellFlowModel_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_CellFlow_CellFlowModel_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
