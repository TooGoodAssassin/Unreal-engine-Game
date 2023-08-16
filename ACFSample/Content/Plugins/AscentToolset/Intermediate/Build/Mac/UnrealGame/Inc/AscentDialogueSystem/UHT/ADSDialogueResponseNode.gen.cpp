// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentDialogueSystem/Public/Graph/ADSDialogueResponseNode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeADSDialogueResponseNode() {}
// Cross Module References
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueNode();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueNode_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueResponseNode();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueResponseNode_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AscentDialogueSystem();
// End Cross Module References
	DEFINE_FUNCTION(UADSDialogueResponseNode::execResponseSelected)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UADSDialogueNode**)Z_Param__Result=P_THIS->ResponseSelected();
		P_NATIVE_END;
	}
	void UADSDialogueResponseNode::StaticRegisterNativesUADSDialogueResponseNode()
	{
		UClass* Class = UADSDialogueResponseNode::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ResponseSelected", &UADSDialogueResponseNode::execResponseSelected },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics
	{
		struct ADSDialogueResponseNode_eventResponseSelected_Parms
		{
			UADSDialogueNode* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogueResponseNode_eventResponseSelected_Parms, ReturnValue), Z_Construct_UClass_UADSDialogueNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogueResponseNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogueResponseNode, nullptr, "ResponseSelected", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::ADSDialogueResponseNode_eventResponseSelected_Parms), Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UADSDialogueResponseNode);
	UClass* Z_Construct_UClass_UADSDialogueResponseNode_NoRegister()
	{
		return UADSDialogueResponseNode::StaticClass();
	}
	struct Z_Construct_UClass_UADSDialogueResponseNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bAllowedForEveryPlayer_MetaData[];
#endif
		static void NewProp_bAllowedForEveryPlayer_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bAllowedForEveryPlayer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UADSDialogueResponseNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UADSDialogueNode,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentDialogueSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UADSDialogueResponseNode_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UADSDialogueResponseNode_ResponseSelected, "ResponseSelected" }, // 4199382495
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogueResponseNode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/ADSDialogueResponseNode.h" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogueResponseNode.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogueResponseNode_Statics::NewProp_bAllowedForEveryPlayer_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogueResponseNode.h" },
	};
#endif
	void Z_Construct_UClass_UADSDialogueResponseNode_Statics::NewProp_bAllowedForEveryPlayer_SetBit(void* Obj)
	{
		((UADSDialogueResponseNode*)Obj)->bAllowedForEveryPlayer = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UADSDialogueResponseNode_Statics::NewProp_bAllowedForEveryPlayer = { "bAllowedForEveryPlayer", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UADSDialogueResponseNode), &Z_Construct_UClass_UADSDialogueResponseNode_Statics::NewProp_bAllowedForEveryPlayer_SetBit, METADATA_PARAMS(Z_Construct_UClass_UADSDialogueResponseNode_Statics::NewProp_bAllowedForEveryPlayer_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogueResponseNode_Statics::NewProp_bAllowedForEveryPlayer_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UADSDialogueResponseNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialogueResponseNode_Statics::NewProp_bAllowedForEveryPlayer,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UADSDialogueResponseNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UADSDialogueResponseNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UADSDialogueResponseNode_Statics::ClassParams = {
		&UADSDialogueResponseNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UADSDialogueResponseNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogueResponseNode_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UADSDialogueResponseNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogueResponseNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UADSDialogueResponseNode()
	{
		if (!Z_Registration_Info_UClass_UADSDialogueResponseNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UADSDialogueResponseNode.OuterSingleton, Z_Construct_UClass_UADSDialogueResponseNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UADSDialogueResponseNode.OuterSingleton;
	}
	template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<UADSDialogueResponseNode>()
	{
		return UADSDialogueResponseNode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UADSDialogueResponseNode);
	UADSDialogueResponseNode::~UADSDialogueResponseNode() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogueResponseNode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogueResponseNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UADSDialogueResponseNode, UADSDialogueResponseNode::StaticClass, TEXT("UADSDialogueResponseNode"), &Z_Registration_Info_UClass_UADSDialogueResponseNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UADSDialogueResponseNode), 1788009238U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogueResponseNode_h_1386706040(TEXT("/Script/AscentDialogueSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogueResponseNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogueResponseNode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
