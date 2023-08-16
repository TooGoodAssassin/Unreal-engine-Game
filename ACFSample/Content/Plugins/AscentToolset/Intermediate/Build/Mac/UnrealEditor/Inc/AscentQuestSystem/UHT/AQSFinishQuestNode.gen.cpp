// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/Graph/AQSFinishQuestNode.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSFinishQuestNode() {}
// Cross Module References
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSBaseNode();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSFinishQuestNode();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSFinishQuestNode_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References
	void UAQSFinishQuestNode::StaticRegisterNativesUAQSFinishQuestNode()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSFinishQuestNode);
	UClass* Z_Construct_UClass_UAQSFinishQuestNode_NoRegister()
	{
		return UAQSFinishQuestNode::StaticClass();
	}
	struct Z_Construct_UClass_UAQSFinishQuestNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NextQuestTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_NextQuestTag;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSFinishQuestNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAQSBaseNode,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSFinishQuestNode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/AQSFinishQuestNode.h" },
		{ "ModuleRelativePath", "Public/Graph/AQSFinishQuestNode.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSFinishQuestNode_Statics::NewProp_NextQuestTag_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSFinishQuestNode.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAQSFinishQuestNode_Statics::NewProp_NextQuestTag = { "NextQuestTag", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSFinishQuestNode, NextQuestTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UClass_UAQSFinishQuestNode_Statics::NewProp_NextQuestTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSFinishQuestNode_Statics::NewProp_NextQuestTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAQSFinishQuestNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSFinishQuestNode_Statics::NewProp_NextQuestTag,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSFinishQuestNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSFinishQuestNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSFinishQuestNode_Statics::ClassParams = {
		&UAQSFinishQuestNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UAQSFinishQuestNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UAQSFinishQuestNode_Statics::PropPointers),
		0,
		0x009000A1u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSFinishQuestNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSFinishQuestNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSFinishQuestNode()
	{
		if (!Z_Registration_Info_UClass_UAQSFinishQuestNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSFinishQuestNode.OuterSingleton, Z_Construct_UClass_UAQSFinishQuestNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSFinishQuestNode.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSFinishQuestNode>()
	{
		return UAQSFinishQuestNode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSFinishQuestNode);
	UAQSFinishQuestNode::~UAQSFinishQuestNode() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSFinishQuestNode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSFinishQuestNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSFinishQuestNode, UAQSFinishQuestNode::StaticClass, TEXT("UAQSFinishQuestNode"), &Z_Registration_Info_UClass_UAQSFinishQuestNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSFinishQuestNode), 1862346516U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSFinishQuestNode_h_426001566(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSFinishQuestNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSFinishQuestNode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
