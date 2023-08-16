// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/Graph/AQSEdge.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSEdge() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphEdge();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSEdge();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSEdge_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References
	DEFINE_FUNCTION(UAQSEdge::execGetTransitionName)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FName*)Z_Param__Result=P_THIS->GetTransitionName();
		P_NATIVE_END;
	}
	void UAQSEdge::StaticRegisterNativesUAQSEdge()
	{
		UClass* Class = UAQSEdge::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetTransitionName", &UAQSEdge::execGetTransitionName },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics
	{
		struct AQSEdge_eventGetTransitionName_Parms
		{
			FName ReturnValue;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSEdge_eventGetTransitionName_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSEdge.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSEdge, nullptr, "GetTransitionName", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::AQSEdge_eventGetTransitionName_Parms), Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSEdge_GetTransitionName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSEdge_GetTransitionName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSEdge);
	UClass* Z_Construct_UClass_UAQSEdge_NoRegister()
	{
		return UAQSEdge::StaticClass();
	}
	struct Z_Construct_UClass_UAQSEdge_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TransitionName_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_TransitionName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSEdge_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAGSGraphEdge,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAQSEdge_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAQSEdge_GetTransitionName, "GetTransitionName" }, // 276675739
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSEdge_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/AQSEdge.h" },
		{ "ModuleRelativePath", "Public/Graph/AQSEdge.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSEdge_Statics::NewProp_TransitionName_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSEdge.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UAQSEdge_Statics::NewProp_TransitionName = { "TransitionName", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSEdge, TransitionName), METADATA_PARAMS(Z_Construct_UClass_UAQSEdge_Statics::NewProp_TransitionName_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSEdge_Statics::NewProp_TransitionName_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAQSEdge_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSEdge_Statics::NewProp_TransitionName,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSEdge_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSEdge>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSEdge_Statics::ClassParams = {
		&UAQSEdge::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAQSEdge_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAQSEdge_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSEdge_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSEdge_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSEdge()
	{
		if (!Z_Registration_Info_UClass_UAQSEdge.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSEdge.OuterSingleton, Z_Construct_UClass_UAQSEdge_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSEdge.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSEdge>()
	{
		return UAQSEdge::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSEdge);
	UAQSEdge::~UAQSEdge() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSEdge_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSEdge_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSEdge, UAQSEdge::StaticClass, TEXT("UAQSEdge"), &Z_Registration_Info_UClass_UAQSEdge, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSEdge), 3133584724U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSEdge_h_1527120009(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSEdge_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSEdge_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
