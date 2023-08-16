// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentDialogueSystem/Public/Graph/ADSStartDialogueNode.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeADSStartDialogueNode() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSAction_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSCondition_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueNode();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSStartDialogueNode();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSStartDialogueNode_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentDialogueSystem();
// End Cross Module References
	void UADSStartDialogueNode::StaticRegisterNativesUADSStartDialogueNode()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UADSStartDialogueNode);
	UClass* Z_Construct_UClass_UADSStartDialogueNode_NoRegister()
	{
		return UADSStartDialogueNode::StaticClass();
	}
	struct Z_Construct_UClass_UADSStartDialogueNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_PartecipantsTag_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PartecipantsTag_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_PartecipantsTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivationConditions_Inner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ActivationConditions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivationConditions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ActivationConditions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DialogueEndedActions_Inner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_DialogueEndedActions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DialogueEndedActions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_DialogueEndedActions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UADSStartDialogueNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UADSDialogueNode,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentDialogueSystem,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSStartDialogueNode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/ADSStartDialogueNode.h" },
		{ "ModuleRelativePath", "Public/Graph/ADSStartDialogueNode.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_PartecipantsTag_Inner = { "PartecipantsTag", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_PartecipantsTag_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSStartDialogueNode.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_PartecipantsTag = { "PartecipantsTag", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSStartDialogueNode, PartecipantsTag), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_PartecipantsTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_PartecipantsTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_ActivationConditions_Inner_MetaData[] = {
		{ "Category", "ADS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSStartDialogueNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_ActivationConditions_Inner = { "ActivationConditions", nullptr, (EPropertyFlags)0x0002000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSCondition_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_ActivationConditions_Inner_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_ActivationConditions_Inner_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_ActivationConditions_MetaData[] = {
		{ "Category", "ADS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSStartDialogueNode.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_ActivationConditions = { "ActivationConditions", nullptr, (EPropertyFlags)0x002008800000001d, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSStartDialogueNode, ActivationConditions), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_ActivationConditions_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_ActivationConditions_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_DialogueEndedActions_Inner_MetaData[] = {
		{ "Category", "ADS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSStartDialogueNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_DialogueEndedActions_Inner = { "DialogueEndedActions", nullptr, (EPropertyFlags)0x0002000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSAction_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_DialogueEndedActions_Inner_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_DialogueEndedActions_Inner_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_DialogueEndedActions_MetaData[] = {
		{ "Category", "ADS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSStartDialogueNode.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_DialogueEndedActions = { "DialogueEndedActions", nullptr, (EPropertyFlags)0x002008800000001d, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSStartDialogueNode, DialogueEndedActions), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_DialogueEndedActions_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_DialogueEndedActions_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UADSStartDialogueNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_PartecipantsTag_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_PartecipantsTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_ActivationConditions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_ActivationConditions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_DialogueEndedActions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSStartDialogueNode_Statics::NewProp_DialogueEndedActions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UADSStartDialogueNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UADSStartDialogueNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UADSStartDialogueNode_Statics::ClassParams = {
		&UADSStartDialogueNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UADSStartDialogueNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UADSStartDialogueNode_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UADSStartDialogueNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UADSStartDialogueNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UADSStartDialogueNode()
	{
		if (!Z_Registration_Info_UClass_UADSStartDialogueNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UADSStartDialogueNode.OuterSingleton, Z_Construct_UClass_UADSStartDialogueNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UADSStartDialogueNode.OuterSingleton;
	}
	template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<UADSStartDialogueNode>()
	{
		return UADSStartDialogueNode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UADSStartDialogueNode);
	UADSStartDialogueNode::~UADSStartDialogueNode() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSStartDialogueNode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSStartDialogueNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UADSStartDialogueNode, UADSStartDialogueNode::StaticClass, TEXT("UADSStartDialogueNode"), &Z_Registration_Info_UClass_UADSStartDialogueNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UADSStartDialogueNode), 1869844548U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSStartDialogueNode_h_2634564871(TEXT("/Script/AscentDialogueSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSStartDialogueNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSStartDialogueNode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
