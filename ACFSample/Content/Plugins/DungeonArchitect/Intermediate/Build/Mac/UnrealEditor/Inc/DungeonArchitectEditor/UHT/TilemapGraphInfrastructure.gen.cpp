// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DungeonArchitectEditor/Public/Frameworks/Flow/Domains/Tilemap/Graph/TilemapGraphInfrastructure.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTilemapGraphInfrastructure() {}
// Cross Module References
	DUNGEONARCHITECTEDITOR_API UClass* Z_Construct_UClass_UFlowTilemapEdGraph();
	DUNGEONARCHITECTEDITOR_API UClass* Z_Construct_UClass_UFlowTilemapEdGraph_NoRegister();
	DUNGEONARCHITECTEDITOR_API UClass* Z_Construct_UClass_UFlowTilemapEdGraphNode();
	DUNGEONARCHITECTEDITOR_API UClass* Z_Construct_UClass_UFlowTilemapEdGraphNode_NoRegister();
	DUNGEONARCHITECTEDITOR_API UClass* Z_Construct_UClass_UFlowTilemapEdGraphSchema();
	DUNGEONARCHITECTEDITOR_API UClass* Z_Construct_UClass_UFlowTilemapEdGraphSchema_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UEdGraph();
	ENGINE_API UClass* Z_Construct_UClass_UEdGraphNode();
	ENGINE_API UClass* Z_Construct_UClass_UEdGraphSchema();
	ENGINE_API UClass* Z_Construct_UClass_UTexture_NoRegister();
	UPackage* Z_Construct_UPackage__Script_DungeonArchitectEditor();
// End Cross Module References
	void UFlowTilemapEdGraph::StaticRegisterNativesUFlowTilemapEdGraph()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UFlowTilemapEdGraph);
	UClass* Z_Construct_UClass_UFlowTilemapEdGraph_NoRegister()
	{
		return UFlowTilemapEdGraph::StaticClass();
	}
	struct Z_Construct_UClass_UFlowTilemapEdGraph_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PreviewNode_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_PreviewNode;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UFlowTilemapEdGraph_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UEdGraph,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectEditor,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFlowTilemapEdGraph_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/////////////////// Graph /////////////////// \n" },
		{ "IncludePath", "Frameworks/Flow/Domains/Tilemap/Graph/TilemapGraphInfrastructure.h" },
		{ "ModuleRelativePath", "Public/Frameworks/Flow/Domains/Tilemap/Graph/TilemapGraphInfrastructure.h" },
		{ "ToolTip", "/ Graph /" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFlowTilemapEdGraph_Statics::NewProp_PreviewNode_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/Flow/Domains/Tilemap/Graph/TilemapGraphInfrastructure.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UFlowTilemapEdGraph_Statics::NewProp_PreviewNode = { "PreviewNode", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UFlowTilemapEdGraph, PreviewNode), Z_Construct_UClass_UFlowTilemapEdGraphNode_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UFlowTilemapEdGraph_Statics::NewProp_PreviewNode_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UFlowTilemapEdGraph_Statics::NewProp_PreviewNode_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UFlowTilemapEdGraph_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFlowTilemapEdGraph_Statics::NewProp_PreviewNode,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UFlowTilemapEdGraph_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFlowTilemapEdGraph>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UFlowTilemapEdGraph_Statics::ClassParams = {
		&UFlowTilemapEdGraph::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UFlowTilemapEdGraph_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UFlowTilemapEdGraph_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UFlowTilemapEdGraph_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UFlowTilemapEdGraph_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UFlowTilemapEdGraph()
	{
		if (!Z_Registration_Info_UClass_UFlowTilemapEdGraph.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UFlowTilemapEdGraph.OuterSingleton, Z_Construct_UClass_UFlowTilemapEdGraph_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UFlowTilemapEdGraph.OuterSingleton;
	}
	template<> DUNGEONARCHITECTEDITOR_API UClass* StaticClass<UFlowTilemapEdGraph>()
	{
		return UFlowTilemapEdGraph::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UFlowTilemapEdGraph);
	UFlowTilemapEdGraph::~UFlowTilemapEdGraph() {}
	void UFlowTilemapEdGraphNode::StaticRegisterNativesUFlowTilemapEdGraphNode()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UFlowTilemapEdGraphNode);
	UClass* Z_Construct_UClass_UFlowTilemapEdGraphNode_NoRegister()
	{
		return UFlowTilemapEdGraphNode::StaticClass();
	}
	struct Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PreviewTexture_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_PreviewTexture;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UEdGraphNode,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectEditor,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/////////////////// Graph Node /////////////////// \n" },
		{ "IncludePath", "Frameworks/Flow/Domains/Tilemap/Graph/TilemapGraphInfrastructure.h" },
		{ "ModuleRelativePath", "Public/Frameworks/Flow/Domains/Tilemap/Graph/TilemapGraphInfrastructure.h" },
		{ "ToolTip", "/ Graph Node /" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::NewProp_PreviewTexture_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/Flow/Domains/Tilemap/Graph/TilemapGraphInfrastructure.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::NewProp_PreviewTexture = { "PreviewTexture", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UFlowTilemapEdGraphNode, PreviewTexture), Z_Construct_UClass_UTexture_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::NewProp_PreviewTexture_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::NewProp_PreviewTexture_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::NewProp_PreviewTexture,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFlowTilemapEdGraphNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::ClassParams = {
		&UFlowTilemapEdGraphNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UFlowTilemapEdGraphNode()
	{
		if (!Z_Registration_Info_UClass_UFlowTilemapEdGraphNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UFlowTilemapEdGraphNode.OuterSingleton, Z_Construct_UClass_UFlowTilemapEdGraphNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UFlowTilemapEdGraphNode.OuterSingleton;
	}
	template<> DUNGEONARCHITECTEDITOR_API UClass* StaticClass<UFlowTilemapEdGraphNode>()
	{
		return UFlowTilemapEdGraphNode::StaticClass();
	}
	UFlowTilemapEdGraphNode::UFlowTilemapEdGraphNode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UFlowTilemapEdGraphNode);
	UFlowTilemapEdGraphNode::~UFlowTilemapEdGraphNode() {}
	void UFlowTilemapEdGraphSchema::StaticRegisterNativesUFlowTilemapEdGraphSchema()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UFlowTilemapEdGraphSchema);
	UClass* Z_Construct_UClass_UFlowTilemapEdGraphSchema_NoRegister()
	{
		return UFlowTilemapEdGraphSchema::StaticClass();
	}
	struct Z_Construct_UClass_UFlowTilemapEdGraphSchema_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UFlowTilemapEdGraphSchema_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UEdGraphSchema,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectEditor,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UFlowTilemapEdGraphSchema_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/////////////////// Graph Schema /////////////////// \n" },
		{ "IncludePath", "Frameworks/Flow/Domains/Tilemap/Graph/TilemapGraphInfrastructure.h" },
		{ "ModuleRelativePath", "Public/Frameworks/Flow/Domains/Tilemap/Graph/TilemapGraphInfrastructure.h" },
		{ "ToolTip", "/ Graph Schema /" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UFlowTilemapEdGraphSchema_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UFlowTilemapEdGraphSchema>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UFlowTilemapEdGraphSchema_Statics::ClassParams = {
		&UFlowTilemapEdGraphSchema::StaticClass,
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
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UFlowTilemapEdGraphSchema_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UFlowTilemapEdGraphSchema_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UFlowTilemapEdGraphSchema()
	{
		if (!Z_Registration_Info_UClass_UFlowTilemapEdGraphSchema.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UFlowTilemapEdGraphSchema.OuterSingleton, Z_Construct_UClass_UFlowTilemapEdGraphSchema_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UFlowTilemapEdGraphSchema.OuterSingleton;
	}
	template<> DUNGEONARCHITECTEDITOR_API UClass* StaticClass<UFlowTilemapEdGraphSchema>()
	{
		return UFlowTilemapEdGraphSchema::StaticClass();
	}
	UFlowTilemapEdGraphSchema::UFlowTilemapEdGraphSchema(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UFlowTilemapEdGraphSchema);
	UFlowTilemapEdGraphSchema::~UFlowTilemapEdGraphSchema() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectEditor_Public_Frameworks_Flow_Domains_Tilemap_Graph_TilemapGraphInfrastructure_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectEditor_Public_Frameworks_Flow_Domains_Tilemap_Graph_TilemapGraphInfrastructure_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UFlowTilemapEdGraph, UFlowTilemapEdGraph::StaticClass, TEXT("UFlowTilemapEdGraph"), &Z_Registration_Info_UClass_UFlowTilemapEdGraph, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UFlowTilemapEdGraph), 3252116950U) },
		{ Z_Construct_UClass_UFlowTilemapEdGraphNode, UFlowTilemapEdGraphNode::StaticClass, TEXT("UFlowTilemapEdGraphNode"), &Z_Registration_Info_UClass_UFlowTilemapEdGraphNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UFlowTilemapEdGraphNode), 3028667962U) },
		{ Z_Construct_UClass_UFlowTilemapEdGraphSchema, UFlowTilemapEdGraphSchema::StaticClass, TEXT("UFlowTilemapEdGraphSchema"), &Z_Registration_Info_UClass_UFlowTilemapEdGraphSchema, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UFlowTilemapEdGraphSchema), 2642508518U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectEditor_Public_Frameworks_Flow_Domains_Tilemap_Graph_TilemapGraphInfrastructure_h_2454985642(TEXT("/Script/DungeonArchitectEditor"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectEditor_Public_Frameworks_Flow_Domains_Tilemap_Graph_TilemapGraphInfrastructure_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectEditor_Public_Frameworks_Flow_Domains_Tilemap_Graph_TilemapGraphInfrastructure_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
