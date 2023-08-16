// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DungeonArchitectRuntime/Public/Frameworks/FlowImpl/CellFlow/LayoutGraph/Tasks/CellFlowLayoutTaskCreateCellsVoronoi.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCellFlowLayoutTaskCreateCellsVoronoi() {}
// Cross Module References
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsBase();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_NoRegister();
	UPackage* Z_Construct_UPackage__Script_DungeonArchitectRuntime();
// End Cross Module References
	void UCellFlowLayoutTaskCreateCellsVoronoi::StaticRegisterNativesUCellFlowLayoutTaskCreateCellsVoronoi()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCellFlowLayoutTaskCreateCellsVoronoi);
	UClass* Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_NoRegister()
	{
		return UCellFlowLayoutTaskCreateCellsVoronoi::StaticClass();
	}
	struct Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NumPoints_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_NumPoints;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NumRelaxIteration_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_NumRelaxIteration;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsBase,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectRuntime,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::Class_MetaDataParams[] = {
		{ "AbstractTask", "" },
		{ "IncludePath", "Frameworks/FlowImpl/CellFlow/LayoutGraph/Tasks/CellFlowLayoutTaskCreateCellsVoronoi.h" },
		{ "MenuPriority", "1001" },
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/LayoutGraph/Tasks/CellFlowLayoutTaskCreateCellsVoronoi.h" },
		{ "Title", "Create Cells (Voronoi)" },
		{ "Tooltip", "Create the initial voronoi cell graph to work on" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::NewProp_NumPoints_MetaData[] = {
		{ "Category", "CellFlow" },
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/LayoutGraph/Tasks/CellFlowLayoutTaskCreateCellsVoronoi.h" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::NewProp_NumPoints = { "NumPoints", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCellFlowLayoutTaskCreateCellsVoronoi, NumPoints), METADATA_PARAMS(Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::NewProp_NumPoints_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::NewProp_NumPoints_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::NewProp_NumRelaxIteration_MetaData[] = {
		{ "Category", "CellFlow" },
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/LayoutGraph/Tasks/CellFlowLayoutTaskCreateCellsVoronoi.h" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::NewProp_NumRelaxIteration = { "NumRelaxIteration", nullptr, (EPropertyFlags)0x0040000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCellFlowLayoutTaskCreateCellsVoronoi, NumRelaxIteration), METADATA_PARAMS(Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::NewProp_NumRelaxIteration_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::NewProp_NumRelaxIteration_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::NewProp_NumPoints,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::NewProp_NumRelaxIteration,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCellFlowLayoutTaskCreateCellsVoronoi>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::ClassParams = {
		&UCellFlowLayoutTaskCreateCellsVoronoi::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::PropPointers),
		0,
		0x000000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi()
	{
		if (!Z_Registration_Info_UClass_UCellFlowLayoutTaskCreateCellsVoronoi.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCellFlowLayoutTaskCreateCellsVoronoi.OuterSingleton, Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UCellFlowLayoutTaskCreateCellsVoronoi.OuterSingleton;
	}
	template<> DUNGEONARCHITECTRUNTIME_API UClass* StaticClass<UCellFlowLayoutTaskCreateCellsVoronoi>()
	{
		return UCellFlowLayoutTaskCreateCellsVoronoi::StaticClass();
	}
	UCellFlowLayoutTaskCreateCellsVoronoi::UCellFlowLayoutTaskCreateCellsVoronoi(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UCellFlowLayoutTaskCreateCellsVoronoi);
	UCellFlowLayoutTaskCreateCellsVoronoi::~UCellFlowLayoutTaskCreateCellsVoronoi() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_LayoutGraph_Tasks_CellFlowLayoutTaskCreateCellsVoronoi_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_LayoutGraph_Tasks_CellFlowLayoutTaskCreateCellsVoronoi_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UCellFlowLayoutTaskCreateCellsVoronoi, UCellFlowLayoutTaskCreateCellsVoronoi::StaticClass, TEXT("UCellFlowLayoutTaskCreateCellsVoronoi"), &Z_Registration_Info_UClass_UCellFlowLayoutTaskCreateCellsVoronoi, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCellFlowLayoutTaskCreateCellsVoronoi), 2041654692U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_LayoutGraph_Tasks_CellFlowLayoutTaskCreateCellsVoronoi_h_4245626520(TEXT("/Script/DungeonArchitectRuntime"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_LayoutGraph_Tasks_CellFlowLayoutTaskCreateCellsVoronoi_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_LayoutGraph_Tasks_CellFlowLayoutTaskCreateCellsVoronoi_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
