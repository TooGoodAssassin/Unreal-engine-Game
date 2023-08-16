// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentStateMachine/Public/Graph/ASMStateNode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeASMStateNode() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphNode();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMBaseFSMState_NoRegister();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMStateNode();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMStateNode_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AscentStateMachine();
// End Cross Module References
	void UASMStateNode::StaticRegisterNativesUASMStateNode()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UASMStateNode);
	UClass* Z_Construct_UClass_UASMStateNode_NoRegister()
	{
		return UASMStateNode::StaticClass();
	}
	struct Z_Construct_UClass_UASMStateNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StateName_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_StateName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_State_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_State;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UASMStateNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAGSGraphNode,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentStateMachine,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMStateNode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/ASMStateNode.h" },
		{ "ModuleRelativePath", "Public/Graph/ASMStateNode.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMStateNode_Statics::NewProp_StateName_MetaData[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/Graph/ASMStateNode.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UASMStateNode_Statics::NewProp_StateName = { "StateName", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMStateNode, StateName), METADATA_PARAMS(Z_Construct_UClass_UASMStateNode_Statics::NewProp_StateName_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMStateNode_Statics::NewProp_StateName_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMStateNode_Statics::NewProp_State_MetaData[] = {
		{ "Category", "ASM" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ASMStateNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UASMStateNode_Statics::NewProp_State = { "State", nullptr, (EPropertyFlags)0x0022080000090009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMStateNode, State), Z_Construct_UClass_UASMBaseFSMState_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UASMStateNode_Statics::NewProp_State_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMStateNode_Statics::NewProp_State_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UASMStateNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMStateNode_Statics::NewProp_StateName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMStateNode_Statics::NewProp_State,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UASMStateNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UASMStateNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UASMStateNode_Statics::ClassParams = {
		&UASMStateNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UASMStateNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UASMStateNode_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UASMStateNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UASMStateNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UASMStateNode()
	{
		if (!Z_Registration_Info_UClass_UASMStateNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UASMStateNode.OuterSingleton, Z_Construct_UClass_UASMStateNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UASMStateNode.OuterSingleton;
	}
	template<> ASCENTSTATEMACHINE_API UClass* StaticClass<UASMStateNode>()
	{
		return UASMStateNode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UASMStateNode);
	UASMStateNode::~UASMStateNode() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateNode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UASMStateNode, UASMStateNode::StaticClass, TEXT("UASMStateNode"), &Z_Registration_Info_UClass_UASMStateNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UASMStateNode), 960433739U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateNode_h_2199453177(TEXT("/Script/AscentStateMachine"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateNode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
