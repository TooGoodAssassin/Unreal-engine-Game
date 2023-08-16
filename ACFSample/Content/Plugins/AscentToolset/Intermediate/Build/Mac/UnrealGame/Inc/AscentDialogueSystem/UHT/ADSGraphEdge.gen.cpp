// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentDialogueSystem/Public/Graph/ADSGraphEdge.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeADSGraphEdge() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSCondition_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphEdge();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSGraphEdge();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSGraphEdge_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AscentDialogueSystem();
// End Cross Module References
	DEFINE_FUNCTION(UADSGraphEdge::execCanBeActivated)
	{
		P_GET_OBJECT(APlayerController,Z_Param_controller);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->CanBeActivated(Z_Param_controller);
		P_NATIVE_END;
	}
	void UADSGraphEdge::StaticRegisterNativesUADSGraphEdge()
	{
		UClass* Class = UADSGraphEdge::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "CanBeActivated", &UADSGraphEdge::execCanBeActivated },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics
	{
		struct ADSGraphEdge_eventCanBeActivated_Parms
		{
			APlayerController* controller;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_controller;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::NewProp_controller = { "controller", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSGraphEdge_eventCanBeActivated_Parms, controller), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ADSGraphEdge_eventCanBeActivated_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ADSGraphEdge_eventCanBeActivated_Parms), &Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::NewProp_controller,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphEdge.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSGraphEdge, nullptr, "CanBeActivated", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::ADSGraphEdge_eventCanBeActivated_Parms), Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSGraphEdge_CanBeActivated()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSGraphEdge_CanBeActivated_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UADSGraphEdge);
	UClass* Z_Construct_UClass_UADSGraphEdge_NoRegister()
	{
		return UADSGraphEdge::StaticClass();
	}
	struct Z_Construct_UClass_UADSGraphEdge_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivationConditions_Inner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ActivationConditions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivationConditions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ActivationConditions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UADSGraphEdge_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAGSGraphEdge,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentDialogueSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UADSGraphEdge_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UADSGraphEdge_CanBeActivated, "CanBeActivated" }, // 1957998323
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphEdge_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/ADSGraphEdge.h" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphEdge.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphEdge_Statics::NewProp_ActivationConditions_Inner_MetaData[] = {
		{ "Category", "ADS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphEdge.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSGraphEdge_Statics::NewProp_ActivationConditions_Inner = { "ActivationConditions", nullptr, (EPropertyFlags)0x0002000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSCondition_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSGraphEdge_Statics::NewProp_ActivationConditions_Inner_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphEdge_Statics::NewProp_ActivationConditions_Inner_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphEdge_Statics::NewProp_ActivationConditions_MetaData[] = {
		{ "Category", "ADS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphEdge.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UADSGraphEdge_Statics::NewProp_ActivationConditions = { "ActivationConditions", nullptr, (EPropertyFlags)0x002008800000001d, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSGraphEdge, ActivationConditions), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UADSGraphEdge_Statics::NewProp_ActivationConditions_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphEdge_Statics::NewProp_ActivationConditions_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UADSGraphEdge_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphEdge_Statics::NewProp_ActivationConditions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphEdge_Statics::NewProp_ActivationConditions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UADSGraphEdge_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UADSGraphEdge>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UADSGraphEdge_Statics::ClassParams = {
		&UADSGraphEdge::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UADSGraphEdge_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphEdge_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UADSGraphEdge_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphEdge_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UADSGraphEdge()
	{
		if (!Z_Registration_Info_UClass_UADSGraphEdge.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UADSGraphEdge.OuterSingleton, Z_Construct_UClass_UADSGraphEdge_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UADSGraphEdge.OuterSingleton;
	}
	template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<UADSGraphEdge>()
	{
		return UADSGraphEdge::StaticClass();
	}
	UADSGraphEdge::UADSGraphEdge() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UADSGraphEdge);
	UADSGraphEdge::~UADSGraphEdge() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSGraphEdge_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSGraphEdge_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UADSGraphEdge, UADSGraphEdge::StaticClass, TEXT("UADSGraphEdge"), &Z_Registration_Info_UClass_UADSGraphEdge, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UADSGraphEdge), 906003571U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSGraphEdge_h_945360648(TEXT("/Script/AscentDialogueSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSGraphEdge_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSGraphEdge_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
