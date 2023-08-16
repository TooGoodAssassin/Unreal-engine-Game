// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentGraphSystemEditor/Private/AssetEditor/AssetGraphSchema_AGSGraph.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAssetGraphSchema_AGSGraph() {}
// Cross Module References
	AGSGRAPHEDITOR_API UClass* Z_Construct_UClass_UAssetGraphSchema_AGSGraph();
	AGSGRAPHEDITOR_API UClass* Z_Construct_UClass_UAssetGraphSchema_AGSGraph_NoRegister();
	AGSGRAPHEDITOR_API UScriptStruct* Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge();
	AGSGRAPHEDITOR_API UScriptStruct* Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode();
	ENGINE_API UClass* Z_Construct_UClass_UEdGraphSchema();
	ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FEdGraphSchemaAction();
	UPackage* Z_Construct_UPackage__Script_AGSGraphEditor();
// End Cross Module References

static_assert(std::is_polymorphic<FAssetSchemaAction_AGSGraph_NewNode>() == std::is_polymorphic<FEdGraphSchemaAction>(), "USTRUCT FAssetSchemaAction_AGSGraph_NewNode cannot be polymorphic unless super FEdGraphSchemaAction is polymorphic");

	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewNode;
class UScriptStruct* FAssetSchemaAction_AGSGraph_NewNode::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewNode.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewNode.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode, (UObject*)Z_Construct_UPackage__Script_AGSGraphEditor(), TEXT("AssetSchemaAction_AGSGraph_NewNode"));
	}
	return Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewNode.OuterSingleton;
}
template<> AGSGRAPHEDITOR_API UScriptStruct* StaticStruct<FAssetSchemaAction_AGSGraph_NewNode>()
{
	return FAssetSchemaAction_AGSGraph_NewNode::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode_Statics::Struct_MetaDataParams[] = {
		{ "Comment", "/** Action to add a node to the graph */" },
		{ "ModuleRelativePath", "Private/AssetEditor/AssetGraphSchema_AGSGraph.h" },
		{ "ToolTip", "Action to add a node to the graph" },
	};
#endif
	void* Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAssetSchemaAction_AGSGraph_NewNode>();
	}
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_AGSGraphEditor,
		Z_Construct_UScriptStruct_FEdGraphSchemaAction,
		&NewStructOps,
		"AssetSchemaAction_AGSGraph_NewNode",
		sizeof(FAssetSchemaAction_AGSGraph_NewNode),
		alignof(FAssetSchemaAction_AGSGraph_NewNode),
		nullptr,
		0,
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode()
	{
		if (!Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewNode.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewNode.InnerSingleton, Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewNode.InnerSingleton;
	}

static_assert(std::is_polymorphic<FAssetSchemaAction_AGSGraph_NewEdge>() == std::is_polymorphic<FEdGraphSchemaAction>(), "USTRUCT FAssetSchemaAction_AGSGraph_NewEdge cannot be polymorphic unless super FEdGraphSchemaAction is polymorphic");

	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewEdge;
class UScriptStruct* FAssetSchemaAction_AGSGraph_NewEdge::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewEdge.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewEdge.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge, (UObject*)Z_Construct_UPackage__Script_AGSGraphEditor(), TEXT("AssetSchemaAction_AGSGraph_NewEdge"));
	}
	return Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewEdge.OuterSingleton;
}
template<> AGSGRAPHEDITOR_API UScriptStruct* StaticStruct<FAssetSchemaAction_AGSGraph_NewEdge>()
{
	return FAssetSchemaAction_AGSGraph_NewEdge::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge_Statics::Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/AssetEditor/AssetGraphSchema_AGSGraph.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAssetSchemaAction_AGSGraph_NewEdge>();
	}
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_AGSGraphEditor,
		Z_Construct_UScriptStruct_FEdGraphSchemaAction,
		&NewStructOps,
		"AssetSchemaAction_AGSGraph_NewEdge",
		sizeof(FAssetSchemaAction_AGSGraph_NewEdge),
		alignof(FAssetSchemaAction_AGSGraph_NewEdge),
		nullptr,
		0,
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge()
	{
		if (!Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewEdge.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewEdge.InnerSingleton, Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewEdge.InnerSingleton;
	}
	void UAssetGraphSchema_AGSGraph::StaticRegisterNativesUAssetGraphSchema_AGSGraph()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAssetGraphSchema_AGSGraph);
	UClass* Z_Construct_UClass_UAssetGraphSchema_AGSGraph_NoRegister()
	{
		return UAssetGraphSchema_AGSGraph::StaticClass();
	}
	struct Z_Construct_UClass_UAssetGraphSchema_AGSGraph_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAssetGraphSchema_AGSGraph_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UEdGraphSchema,
		(UObject* (*)())Z_Construct_UPackage__Script_AGSGraphEditor,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAssetGraphSchema_AGSGraph_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "AssetEditor/AssetGraphSchema_AGSGraph.h" },
		{ "ModuleRelativePath", "Private/AssetEditor/AssetGraphSchema_AGSGraph.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAssetGraphSchema_AGSGraph_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAssetGraphSchema_AGSGraph>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAssetGraphSchema_AGSGraph_Statics::ClassParams = {
		&UAssetGraphSchema_AGSGraph::StaticClass,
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
		0x000800A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAssetGraphSchema_AGSGraph_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAssetGraphSchema_AGSGraph_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAssetGraphSchema_AGSGraph()
	{
		if (!Z_Registration_Info_UClass_UAssetGraphSchema_AGSGraph.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAssetGraphSchema_AGSGraph.OuterSingleton, Z_Construct_UClass_UAssetGraphSchema_AGSGraph_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAssetGraphSchema_AGSGraph.OuterSingleton;
	}
	template<> AGSGRAPHEDITOR_API UClass* StaticClass<UAssetGraphSchema_AGSGraph>()
	{
		return UAssetGraphSchema_AGSGraph::StaticClass();
	}
	UAssetGraphSchema_AGSGraph::UAssetGraphSchema_AGSGraph(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAssetGraphSchema_AGSGraph);
	UAssetGraphSchema_AGSGraph::~UAssetGraphSchema_AGSGraph() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_AssetGraphSchema_AGSGraph_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_AssetGraphSchema_AGSGraph_h_Statics::ScriptStructInfo[] = {
		{ FAssetSchemaAction_AGSGraph_NewNode::StaticStruct, Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewNode_Statics::NewStructOps, TEXT("AssetSchemaAction_AGSGraph_NewNode"), &Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewNode, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAssetSchemaAction_AGSGraph_NewNode), 567141315U) },
		{ FAssetSchemaAction_AGSGraph_NewEdge::StaticStruct, Z_Construct_UScriptStruct_FAssetSchemaAction_AGSGraph_NewEdge_Statics::NewStructOps, TEXT("AssetSchemaAction_AGSGraph_NewEdge"), &Z_Registration_Info_UScriptStruct_AssetSchemaAction_AGSGraph_NewEdge, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAssetSchemaAction_AGSGraph_NewEdge), 3039105849U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_AssetGraphSchema_AGSGraph_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAssetGraphSchema_AGSGraph, UAssetGraphSchema_AGSGraph::StaticClass, TEXT("UAssetGraphSchema_AGSGraph"), &Z_Registration_Info_UClass_UAssetGraphSchema_AGSGraph, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAssetGraphSchema_AGSGraph), 2622218688U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_AssetGraphSchema_AGSGraph_h_568533898(TEXT("/Script/AGSGraphEditor"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_AssetGraphSchema_AGSGraph_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_AssetGraphSchema_AGSGraph_h_Statics::ClassInfo),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_AssetGraphSchema_AGSGraph_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_AssetGraphSchema_AGSGraph_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
