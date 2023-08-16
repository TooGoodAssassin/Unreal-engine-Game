// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentGraphSystemEditor/Private/AssetEditor/EdGraph_AGSGraph.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEdGraph_AGSGraph() {}
// Cross Module References
	AGSGRAPHEDITOR_API UClass* Z_Construct_UClass_UEdGraph_AGSGraph();
	AGSGRAPHEDITOR_API UClass* Z_Construct_UClass_UEdGraph_AGSGraph_NoRegister();
	AGSGRAPHEDITOR_API UClass* Z_Construct_UClass_UEdNode_AGSGraphEdge_NoRegister();
	AGSGRAPHEDITOR_API UClass* Z_Construct_UClass_UEdNode_AGSGraphNode_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphEdge_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphNode_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UEdGraph();
	UPackage* Z_Construct_UPackage__Script_AGSGraphEditor();
// End Cross Module References
	void UEdGraph_AGSGraph::StaticRegisterNativesUEdGraph_AGSGraph()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UEdGraph_AGSGraph);
	UClass* Z_Construct_UClass_UEdGraph_AGSGraph_NoRegister()
	{
		return UEdGraph_AGSGraph::StaticClass();
	}
	struct Z_Construct_UClass_UEdGraph_AGSGraph_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_NodeMap_ValueProp;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_NodeMap_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NodeMap_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_NodeMap;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_EdgeMap_ValueProp;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_EdgeMap_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EdgeMap_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_EdgeMap;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UEdGraph_AGSGraph_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UEdGraph,
		(UObject* (*)())Z_Construct_UPackage__Script_AGSGraphEditor,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEdGraph_AGSGraph_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "AssetEditor/EdGraph_AGSGraph.h" },
		{ "ModuleRelativePath", "Private/AssetEditor/EdGraph_AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_NodeMap_ValueProp = { "NodeMap", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 1, Z_Construct_UClass_UEdNode_AGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_NodeMap_Key_KeyProp = { "NodeMap_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_NodeMap_MetaData[] = {
		{ "ModuleRelativePath", "Private/AssetEditor/EdGraph_AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_NodeMap = { "NodeMap", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UEdGraph_AGSGraph, NodeMap), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_NodeMap_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_NodeMap_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_EdgeMap_ValueProp = { "EdgeMap", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 1, Z_Construct_UClass_UEdNode_AGSGraphEdge_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_EdgeMap_Key_KeyProp = { "EdgeMap_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphEdge_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_EdgeMap_MetaData[] = {
		{ "ModuleRelativePath", "Private/AssetEditor/EdGraph_AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_EdgeMap = { "EdgeMap", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UEdGraph_AGSGraph, EdgeMap), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_EdgeMap_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_EdgeMap_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UEdGraph_AGSGraph_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_NodeMap_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_NodeMap_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_NodeMap,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_EdgeMap_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_EdgeMap_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEdGraph_AGSGraph_Statics::NewProp_EdgeMap,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UEdGraph_AGSGraph_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UEdGraph_AGSGraph>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UEdGraph_AGSGraph_Statics::ClassParams = {
		&UEdGraph_AGSGraph::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UEdGraph_AGSGraph_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UEdGraph_AGSGraph_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UEdGraph_AGSGraph_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UEdGraph_AGSGraph_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UEdGraph_AGSGraph()
	{
		if (!Z_Registration_Info_UClass_UEdGraph_AGSGraph.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UEdGraph_AGSGraph.OuterSingleton, Z_Construct_UClass_UEdGraph_AGSGraph_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UEdGraph_AGSGraph.OuterSingleton;
	}
	template<> AGSGRAPHEDITOR_API UClass* StaticClass<UEdGraph_AGSGraph>()
	{
		return UEdGraph_AGSGraph::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UEdGraph_AGSGraph);
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_EdGraph_AGSGraph_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_EdGraph_AGSGraph_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UEdGraph_AGSGraph, UEdGraph_AGSGraph::StaticClass, TEXT("UEdGraph_AGSGraph"), &Z_Registration_Info_UClass_UEdGraph_AGSGraph, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UEdGraph_AGSGraph), 4232247489U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_EdGraph_AGSGraph_h_1995747431(TEXT("/Script/AGSGraphEditor"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_EdGraph_AGSGraph_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_EdGraph_AGSGraph_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
