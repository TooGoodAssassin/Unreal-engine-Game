// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentDialogueSystem/Public/Graph/ADSDialogueNode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeADSDialogueNode() {}
// Cross Module References
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueNode();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueNode_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueResponseNode_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSGraphNode();
	ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AscentDialogueSystem();
// End Cross Module References
	DEFINE_FUNCTION(UADSDialogueNode::execGetAllValidAnswers)
	{
		P_GET_OBJECT(APlayerController,Z_Param_inController);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UADSDialogueResponseNode*>*)Z_Param__Result=P_THIS->GetAllValidAnswers(Z_Param_inController);
		P_NATIVE_END;
	}
	void UADSDialogueNode::StaticRegisterNativesUADSDialogueNode()
	{
		UClass* Class = UADSDialogueNode::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetAllValidAnswers", &UADSDialogueNode::execGetAllValidAnswers },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics
	{
		struct ADSDialogueNode_eventGetAllValidAnswers_Parms
		{
			APlayerController* inController;
			TArray<UADSDialogueResponseNode*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_inController;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::NewProp_inController = { "inController", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogueNode_eventGetAllValidAnswers_Parms, inController), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UADSDialogueResponseNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogueNode_eventGetAllValidAnswers_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::NewProp_inController,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogueNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogueNode, nullptr, "GetAllValidAnswers", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::ADSDialogueNode_eventGetAllValidAnswers_Parms), Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UADSDialogueNode);
	UClass* Z_Construct_UClass_UADSDialogueNode_NoRegister()
	{
		return UADSDialogueNode::StaticClass();
	}
	struct Z_Construct_UClass_UADSDialogueNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UADSDialogueNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UADSGraphNode,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentDialogueSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UADSDialogueNode_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UADSDialogueNode_GetAllValidAnswers, "GetAllValidAnswers" }, // 1473346066
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogueNode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/ADSDialogueNode.h" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogueNode.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UADSDialogueNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UADSDialogueNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UADSDialogueNode_Statics::ClassParams = {
		&UADSDialogueNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		0,
		0x009000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UADSDialogueNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogueNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UADSDialogueNode()
	{
		if (!Z_Registration_Info_UClass_UADSDialogueNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UADSDialogueNode.OuterSingleton, Z_Construct_UClass_UADSDialogueNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UADSDialogueNode.OuterSingleton;
	}
	template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<UADSDialogueNode>()
	{
		return UADSDialogueNode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UADSDialogueNode);
	UADSDialogueNode::~UADSDialogueNode() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogueNode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogueNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UADSDialogueNode, UADSDialogueNode::StaticClass, TEXT("UADSDialogueNode"), &Z_Registration_Info_UClass_UADSDialogueNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UADSDialogueNode), 334092301U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogueNode_h_3115647756(TEXT("/Script/AscentDialogueSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogueNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogueNode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
