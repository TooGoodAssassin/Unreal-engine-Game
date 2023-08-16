// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentGraphSystemEditor/Private/AssetEditor/EdNode_AGSGraphEdge.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEdNode_AGSGraphEdge() {}
// Cross Module References
	AGSGRAPHEDITOR_API UClass* Z_Construct_UClass_UEdNode_AGSGraphEdge();
	AGSGRAPHEDITOR_API UClass* Z_Construct_UClass_UEdNode_AGSGraphEdge_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphEdge_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UEdGraph_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UEdGraphNode();
	UPackage* Z_Construct_UPackage__Script_AGSGraphEditor();
// End Cross Module References
	void UEdNode_AGSGraphEdge::StaticRegisterNativesUEdNode_AGSGraphEdge()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UEdNode_AGSGraphEdge);
	UClass* Z_Construct_UClass_UEdNode_AGSGraphEdge_NoRegister()
	{
		return UEdNode_AGSGraphEdge::StaticClass();
	}
	struct Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Graph_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Graph;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AGSGraphEdge_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_AGSGraphEdge;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UEdGraphNode,
		(UObject* (*)())Z_Construct_UPackage__Script_AGSGraphEditor,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "AssetEditor/EdNode_AGSGraphEdge.h" },
		{ "ModuleRelativePath", "Private/AssetEditor/EdNode_AGSGraphEdge.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::NewProp_Graph_MetaData[] = {
		{ "ModuleRelativePath", "Private/AssetEditor/EdNode_AGSGraphEdge.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::NewProp_Graph = { "Graph", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UEdNode_AGSGraphEdge, Graph), Z_Construct_UClass_UEdGraph_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::NewProp_Graph_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::NewProp_Graph_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::NewProp_AGSGraphEdge_MetaData[] = {
		{ "Category", "AGSGraph" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Private/AssetEditor/EdNode_AGSGraphEdge.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::NewProp_AGSGraphEdge = { "AGSGraphEdge", nullptr, (EPropertyFlags)0x00120000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UEdNode_AGSGraphEdge, AGSGraphEdge), Z_Construct_UClass_UAGSGraphEdge_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::NewProp_AGSGraphEdge_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::NewProp_AGSGraphEdge_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::NewProp_Graph,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::NewProp_AGSGraphEdge,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UEdNode_AGSGraphEdge>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::ClassParams = {
		&UEdNode_AGSGraphEdge::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::PropPointers),
		0,
		0x008800A0u,
		METADATA_PARAMS(Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UEdNode_AGSGraphEdge()
	{
		if (!Z_Registration_Info_UClass_UEdNode_AGSGraphEdge.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UEdNode_AGSGraphEdge.OuterSingleton, Z_Construct_UClass_UEdNode_AGSGraphEdge_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UEdNode_AGSGraphEdge.OuterSingleton;
	}
	template<> AGSGRAPHEDITOR_API UClass* StaticClass<UEdNode_AGSGraphEdge>()
	{
		return UEdNode_AGSGraphEdge::StaticClass();
	}
	UEdNode_AGSGraphEdge::UEdNode_AGSGraphEdge(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UEdNode_AGSGraphEdge);
	UEdNode_AGSGraphEdge::~UEdNode_AGSGraphEdge() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_EdNode_AGSGraphEdge_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_EdNode_AGSGraphEdge_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UEdNode_AGSGraphEdge, UEdNode_AGSGraphEdge::StaticClass, TEXT("UEdNode_AGSGraphEdge"), &Z_Registration_Info_UClass_UEdNode_AGSGraphEdge, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UEdNode_AGSGraphEdge), 1772967702U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_EdNode_AGSGraphEdge_h_2632218927(TEXT("/Script/AGSGraphEditor"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_EdNode_AGSGraphEdge_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemEditor_Private_AssetEditor_EdNode_AGSGraphEdge_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
