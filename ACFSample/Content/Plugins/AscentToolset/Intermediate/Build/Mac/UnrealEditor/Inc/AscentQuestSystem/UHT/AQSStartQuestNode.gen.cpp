// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/Graph/AQSStartQuestNode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSStartQuestNode() {}
// Cross Module References
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSBaseNode();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSStartQuestNode();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSStartQuestNode_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References
	void UAQSStartQuestNode::StaticRegisterNativesUAQSStartQuestNode()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSStartQuestNode);
	UClass* Z_Construct_UClass_UAQSStartQuestNode_NoRegister()
	{
		return UAQSStartQuestNode::StaticClass();
	}
	struct Z_Construct_UClass_UAQSStartQuestNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSStartQuestNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAQSBaseNode,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSStartQuestNode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/AQSStartQuestNode.h" },
		{ "ModuleRelativePath", "Public/Graph/AQSStartQuestNode.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSStartQuestNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSStartQuestNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSStartQuestNode_Statics::ClassParams = {
		&UAQSStartQuestNode::StaticClass,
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
		0x009000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSStartQuestNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSStartQuestNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSStartQuestNode()
	{
		if (!Z_Registration_Info_UClass_UAQSStartQuestNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSStartQuestNode.OuterSingleton, Z_Construct_UClass_UAQSStartQuestNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSStartQuestNode.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSStartQuestNode>()
	{
		return UAQSStartQuestNode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSStartQuestNode);
	UAQSStartQuestNode::~UAQSStartQuestNode() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSStartQuestNode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSStartQuestNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSStartQuestNode, UAQSStartQuestNode::StaticClass, TEXT("UAQSStartQuestNode"), &Z_Registration_Info_UClass_UAQSStartQuestNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSStartQuestNode), 1127368553U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSStartQuestNode_h_392925372(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSStartQuestNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSStartQuestNode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
