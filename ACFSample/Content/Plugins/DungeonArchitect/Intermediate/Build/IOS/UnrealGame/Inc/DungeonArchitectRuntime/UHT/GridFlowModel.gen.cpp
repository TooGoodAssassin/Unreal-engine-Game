// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DungeonArchitectRuntime/Public/Builders/GridFlow/GridFlowModel.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGridFlowModel() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FIntPoint();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDungeonModel();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UGridFlowAbstractGraph_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UGridFlowModel();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UGridFlowModel_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UGridFlowTilemap_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup();
	UPackage* Z_Construct_UPackage__Script_DungeonArchitectRuntime();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_GridFlowTilemapBuildSetup;
class UScriptStruct* FGridFlowTilemapBuildSetup::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_GridFlowTilemapBuildSetup.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_GridFlowTilemapBuildSetup.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup, (UObject*)Z_Construct_UPackage__Script_DungeonArchitectRuntime(), TEXT("GridFlowTilemapBuildSetup"));
	}
	return Z_Registration_Info_UScriptStruct_GridFlowTilemapBuildSetup.OuterSingleton;
}
template<> DUNGEONARCHITECTRUNTIME_API UScriptStruct* StaticStruct<FGridFlowTilemapBuildSetup>()
{
	return FGridFlowTilemapBuildSetup::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TilemapOffset_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_TilemapOffset;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bWallsAsEdges_MetaData[];
#endif
		static void NewProp_bWallsAsEdges_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bWallsAsEdges;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TilesPerLayoutNode_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_TilesPerLayoutNode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LayoutPadding_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_LayoutPadding;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Builders/GridFlow/GridFlowModel.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FGridFlowTilemapBuildSetup>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_TilemapOffset_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/GridFlow/GridFlowModel.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_TilemapOffset = { "TilemapOffset", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FGridFlowTilemapBuildSetup, TilemapOffset), Z_Construct_UScriptStruct_FIntPoint, METADATA_PARAMS(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_TilemapOffset_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_TilemapOffset_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_bWallsAsEdges_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/GridFlow/GridFlowModel.h" },
	};
#endif
	void Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_bWallsAsEdges_SetBit(void* Obj)
	{
		((FGridFlowTilemapBuildSetup*)Obj)->bWallsAsEdges = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_bWallsAsEdges = { "bWallsAsEdges", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(FGridFlowTilemapBuildSetup), &Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_bWallsAsEdges_SetBit, METADATA_PARAMS(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_bWallsAsEdges_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_bWallsAsEdges_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_TilesPerLayoutNode_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/GridFlow/GridFlowModel.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_TilesPerLayoutNode = { "TilesPerLayoutNode", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FGridFlowTilemapBuildSetup, TilesPerLayoutNode), Z_Construct_UScriptStruct_FIntPoint, METADATA_PARAMS(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_TilesPerLayoutNode_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_TilesPerLayoutNode_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_LayoutPadding_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/GridFlow/GridFlowModel.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_LayoutPadding = { "LayoutPadding", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FGridFlowTilemapBuildSetup, LayoutPadding), Z_Construct_UScriptStruct_FIntPoint, METADATA_PARAMS(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_LayoutPadding_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_LayoutPadding_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_TilemapOffset,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_bWallsAsEdges,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_TilesPerLayoutNode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewProp_LayoutPadding,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectRuntime,
		nullptr,
		&NewStructOps,
		"GridFlowTilemapBuildSetup",
		sizeof(FGridFlowTilemapBuildSetup),
		alignof(FGridFlowTilemapBuildSetup),
		Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup()
	{
		if (!Z_Registration_Info_UScriptStruct_GridFlowTilemapBuildSetup.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_GridFlowTilemapBuildSetup.InnerSingleton, Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_GridFlowTilemapBuildSetup.InnerSingleton;
	}
	void UGridFlowModel::StaticRegisterNativesUGridFlowModel()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UGridFlowModel);
	UClass* Z_Construct_UClass_UGridFlowModel_NoRegister()
	{
		return UGridFlowModel::StaticClass();
	}
	struct Z_Construct_UClass_UGridFlowModel_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AbstractGraph_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_AbstractGraph;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Tilemap_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Tilemap;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TilemapBuildSetup_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_TilemapBuildSetup;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UGridFlowModel_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UDungeonModel,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectRuntime,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UGridFlowModel_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "Builders/GridFlow/GridFlowModel.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/Builders/GridFlow/GridFlowModel.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UGridFlowModel_Statics::NewProp_AbstractGraph_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/GridFlow/GridFlowModel.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UGridFlowModel_Statics::NewProp_AbstractGraph = { "AbstractGraph", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UGridFlowModel, AbstractGraph), Z_Construct_UClass_UGridFlowAbstractGraph_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UGridFlowModel_Statics::NewProp_AbstractGraph_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UGridFlowModel_Statics::NewProp_AbstractGraph_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UGridFlowModel_Statics::NewProp_Tilemap_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/GridFlow/GridFlowModel.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UGridFlowModel_Statics::NewProp_Tilemap = { "Tilemap", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UGridFlowModel, Tilemap), Z_Construct_UClass_UGridFlowTilemap_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UGridFlowModel_Statics::NewProp_Tilemap_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UGridFlowModel_Statics::NewProp_Tilemap_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UGridFlowModel_Statics::NewProp_TilemapBuildSetup_MetaData[] = {
		{ "ModuleRelativePath", "Public/Builders/GridFlow/GridFlowModel.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UGridFlowModel_Statics::NewProp_TilemapBuildSetup = { "TilemapBuildSetup", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UGridFlowModel, TilemapBuildSetup), Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup, METADATA_PARAMS(Z_Construct_UClass_UGridFlowModel_Statics::NewProp_TilemapBuildSetup_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UGridFlowModel_Statics::NewProp_TilemapBuildSetup_MetaData)) }; // 2988104599
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UGridFlowModel_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGridFlowModel_Statics::NewProp_AbstractGraph,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGridFlowModel_Statics::NewProp_Tilemap,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UGridFlowModel_Statics::NewProp_TilemapBuildSetup,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UGridFlowModel_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGridFlowModel>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UGridFlowModel_Statics::ClassParams = {
		&UGridFlowModel::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UGridFlowModel_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UGridFlowModel_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UGridFlowModel_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UGridFlowModel_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UGridFlowModel()
	{
		if (!Z_Registration_Info_UClass_UGridFlowModel.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGridFlowModel.OuterSingleton, Z_Construct_UClass_UGridFlowModel_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UGridFlowModel.OuterSingleton;
	}
	template<> DUNGEONARCHITECTRUNTIME_API UClass* StaticClass<UGridFlowModel>()
	{
		return UGridFlowModel::StaticClass();
	}
	UGridFlowModel::UGridFlowModel(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UGridFlowModel);
	UGridFlowModel::~UGridFlowModel() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_GridFlow_GridFlowModel_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_GridFlow_GridFlowModel_h_Statics::ScriptStructInfo[] = {
		{ FGridFlowTilemapBuildSetup::StaticStruct, Z_Construct_UScriptStruct_FGridFlowTilemapBuildSetup_Statics::NewStructOps, TEXT("GridFlowTilemapBuildSetup"), &Z_Registration_Info_UScriptStruct_GridFlowTilemapBuildSetup, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FGridFlowTilemapBuildSetup), 2988104599U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_GridFlow_GridFlowModel_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UGridFlowModel, UGridFlowModel::StaticClass, TEXT("UGridFlowModel"), &Z_Registration_Info_UClass_UGridFlowModel, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGridFlowModel), 2467109190U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_GridFlow_GridFlowModel_h_3082141485(TEXT("/Script/DungeonArchitectRuntime"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_GridFlow_GridFlowModel_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_GridFlow_GridFlowModel_h_Statics::ClassInfo),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_GridFlow_GridFlowModel_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Builders_GridFlow_GridFlowModel_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
