// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentGraphSystemRuntime/Public/AGSGraphEdge.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAGSGraphEdge() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraph_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphEdge();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphEdge_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphNode_NoRegister();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_AGSGraphRuntime();
// End Cross Module References
	DEFINE_FUNCTION(UAGSGraphEdge::execGetGraph)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAGSGraph**)Z_Param__Result=P_THIS->GetGraph();
		P_NATIVE_END;
	}
	void UAGSGraphEdge::StaticRegisterNativesUAGSGraphEdge()
	{
		UClass* Class = UAGSGraphEdge::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetGraph", &UAGSGraphEdge::execGetGraph },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics
	{
		struct AGSGraphEdge_eventGetGraph_Parms
		{
			UAGSGraph* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraphEdge_eventGetGraph_Parms, ReturnValue), Z_Construct_UClass_UAGSGraph_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::Function_MetaDataParams[] = {
		{ "Category", "Edge" },
		{ "ModuleRelativePath", "Public/AGSGraphEdge.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraphEdge, nullptr, "GetGraph", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::AGSGraphEdge_eventGetGraph_Parms), Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraphEdge_GetGraph()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraphEdge_GetGraph_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAGSGraphEdge);
	UClass* Z_Construct_UClass_UAGSGraphEdge_NoRegister()
	{
		return UAGSGraphEdge::StaticClass();
	}
	struct Z_Construct_UClass_UAGSGraphEdge_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Graph_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Graph;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StartNode_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_StartNode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EndNode_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_EndNode;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAGSGraphEdge_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_AGSGraphRuntime,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAGSGraphEdge_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAGSGraphEdge_GetGraph, "GetGraph" }, // 3986261980
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraphEdge_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "AGSGraphEdge.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/AGSGraphEdge.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_Graph_MetaData[] = {
		{ "ModuleRelativePath", "Public/AGSGraphEdge.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_Graph = { "Graph", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraphEdge, Graph), Z_Construct_UClass_UAGSGraph_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_Graph_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_Graph_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_StartNode_MetaData[] = {
		{ "Category", "Edge" },
		{ "ModuleRelativePath", "Public/AGSGraphEdge.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_StartNode = { "StartNode", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraphEdge, StartNode), Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_StartNode_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_StartNode_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_EndNode_MetaData[] = {
		{ "Category", "Edge" },
		{ "ModuleRelativePath", "Public/AGSGraphEdge.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_EndNode = { "EndNode", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraphEdge, EndNode), Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_EndNode_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_EndNode_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAGSGraphEdge_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_Graph,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_StartNode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphEdge_Statics::NewProp_EndNode,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAGSGraphEdge_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAGSGraphEdge>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAGSGraphEdge_Statics::ClassParams = {
		&UAGSGraphEdge::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAGSGraphEdge_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphEdge_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAGSGraphEdge_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphEdge_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAGSGraphEdge()
	{
		if (!Z_Registration_Info_UClass_UAGSGraphEdge.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAGSGraphEdge.OuterSingleton, Z_Construct_UClass_UAGSGraphEdge_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAGSGraphEdge.OuterSingleton;
	}
	template<> AGSGRAPHRUNTIME_API UClass* StaticClass<UAGSGraphEdge>()
	{
		return UAGSGraphEdge::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAGSGraphEdge);
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphEdge_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphEdge_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAGSGraphEdge, UAGSGraphEdge::StaticClass, TEXT("UAGSGraphEdge"), &Z_Registration_Info_UClass_UAGSGraphEdge, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAGSGraphEdge), 2754693126U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphEdge_h_2731196252(TEXT("/Script/AGSGraphRuntime"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphEdge_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphEdge_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
