// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/Graph/AQSBaseNode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSBaseNode() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSAction_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphNode();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSBaseNode();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSBaseNode_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References
	DEFINE_FUNCTION(UAQSBaseNode::execIsCompleted)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsCompleted();
		P_NATIVE_END;
	}
	void UAQSBaseNode::StaticRegisterNativesUAQSBaseNode()
	{
		UClass* Class = UAQSBaseNode::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "IsCompleted", &UAQSBaseNode::execIsCompleted },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics
	{
		struct AQSBaseNode_eventIsCompleted_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSBaseNode_eventIsCompleted_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSBaseNode_eventIsCompleted_Parms), &Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSBaseNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSBaseNode, nullptr, "IsCompleted", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::AQSBaseNode_eventIsCompleted_Parms), Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSBaseNode_IsCompleted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSBaseNode_IsCompleted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSBaseNode);
	UClass* Z_Construct_UClass_UAQSBaseNode_NoRegister()
	{
		return UAQSBaseNode::StaticClass();
	}
	struct Z_Construct_UClass_UAQSBaseNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivationActions_Inner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ActivationActions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivationActions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ActivationActions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSBaseNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAGSGraphNode,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAQSBaseNode_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAQSBaseNode_IsCompleted, "IsCompleted" }, // 3574194348
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSBaseNode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/AQSBaseNode.h" },
		{ "ModuleRelativePath", "Public/Graph/AQSBaseNode.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSBaseNode_Statics::NewProp_ActivationActions_Inner_MetaData[] = {
		{ "Category", "AQS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/AQSBaseNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAQSBaseNode_Statics::NewProp_ActivationActions_Inner = { "ActivationActions", nullptr, (EPropertyFlags)0x0002000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSAction_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAQSBaseNode_Statics::NewProp_ActivationActions_Inner_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSBaseNode_Statics::NewProp_ActivationActions_Inner_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSBaseNode_Statics::NewProp_ActivationActions_MetaData[] = {
		{ "Category", "AQS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/AQSBaseNode.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSBaseNode_Statics::NewProp_ActivationActions = { "ActivationActions", nullptr, (EPropertyFlags)0x0020088000010009, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSBaseNode, ActivationActions), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSBaseNode_Statics::NewProp_ActivationActions_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSBaseNode_Statics::NewProp_ActivationActions_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAQSBaseNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSBaseNode_Statics::NewProp_ActivationActions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSBaseNode_Statics::NewProp_ActivationActions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSBaseNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSBaseNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSBaseNode_Statics::ClassParams = {
		&UAQSBaseNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAQSBaseNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAQSBaseNode_Statics::PropPointers),
		0,
		0x009000A1u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSBaseNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSBaseNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSBaseNode()
	{
		if (!Z_Registration_Info_UClass_UAQSBaseNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSBaseNode.OuterSingleton, Z_Construct_UClass_UAQSBaseNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSBaseNode.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSBaseNode>()
	{
		return UAQSBaseNode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSBaseNode);
	UAQSBaseNode::~UAQSBaseNode() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSBaseNode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSBaseNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSBaseNode, UAQSBaseNode::StaticClass, TEXT("UAQSBaseNode"), &Z_Registration_Info_UClass_UAQSBaseNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSBaseNode), 1704706437U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSBaseNode_h_3739221211(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSBaseNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSBaseNode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
