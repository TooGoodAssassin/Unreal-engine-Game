// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentGraphSystemRuntime/Public/AGSAction.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAGSAction() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSAction();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSAction_NoRegister();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AGSGraphRuntime();
// End Cross Module References
	DEFINE_FUNCTION(UAGSAction::execExecuteAction)
	{
		P_GET_OBJECT(APlayerController,Z_Param_playerController);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ExecuteAction_Implementation(Z_Param_playerController);
		P_NATIVE_END;
	}
	struct AGSAction_eventExecuteAction_Parms
	{
		APlayerController* playerController;
	};
	static FName NAME_UAGSAction_ExecuteAction = FName(TEXT("ExecuteAction"));
	void UAGSAction::ExecuteAction(APlayerController* playerController)
	{
		AGSAction_eventExecuteAction_Parms Parms;
		Parms.playerController=playerController;
		ProcessEvent(FindFunctionChecked(NAME_UAGSAction_ExecuteAction),&Parms);
	}
	void UAGSAction::StaticRegisterNativesUAGSAction()
	{
		UClass* Class = UAGSAction::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ExecuteAction", &UAGSAction::execExecuteAction },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics
	{
		static const UECodeGen_Private::FObjectPropertyParams NewProp_playerController;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics::NewProp_playerController = { "playerController", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSAction_eventExecuteAction_Parms, playerController), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics::NewProp_playerController,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGS" },
		{ "ModuleRelativePath", "Public/AGSAction.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSAction, nullptr, "ExecuteAction", nullptr, nullptr, sizeof(AGSAction_eventExecuteAction_Parms), Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSAction_ExecuteAction()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSAction_ExecuteAction_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAGSAction);
	UClass* Z_Construct_UClass_UAGSAction_NoRegister()
	{
		return UAGSAction::StaticClass();
	}
	struct Z_Construct_UClass_UAGSAction_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Controller_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Controller;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAGSAction_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_AGSGraphRuntime,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAGSAction_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAGSAction_ExecuteAction, "ExecuteAction" }, // 3461619803
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSAction_Statics::Class_MetaDataParams[] = {
		{ "AutoExpandCategories", "Default" },
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * \n */" },
		{ "HideCategories", "DoNotShow" },
		{ "IncludePath", "AGSAction.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/AGSAction.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSAction_Statics::NewProp_Controller_MetaData[] = {
		{ "ModuleRelativePath", "Public/AGSAction.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSAction_Statics::NewProp_Controller = { "Controller", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSAction, Controller), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAGSAction_Statics::NewProp_Controller_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSAction_Statics::NewProp_Controller_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAGSAction_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSAction_Statics::NewProp_Controller,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAGSAction_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAGSAction>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAGSAction_Statics::ClassParams = {
		&UAGSAction::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAGSAction_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAGSAction_Statics::PropPointers),
		0,
		0x001030A1u,
		METADATA_PARAMS(Z_Construct_UClass_UAGSAction_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSAction_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAGSAction()
	{
		if (!Z_Registration_Info_UClass_UAGSAction.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAGSAction.OuterSingleton, Z_Construct_UClass_UAGSAction_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAGSAction.OuterSingleton;
	}
	template<> AGSGRAPHRUNTIME_API UClass* StaticClass<UAGSAction>()
	{
		return UAGSAction::StaticClass();
	}
	UAGSAction::UAGSAction(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAGSAction);
	UAGSAction::~UAGSAction() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSAction_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSAction_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAGSAction, UAGSAction::StaticClass, TEXT("UAGSAction"), &Z_Registration_Info_UClass_UAGSAction, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAGSAction), 1580168760U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSAction_h_127603934(TEXT("/Script/AGSGraphRuntime"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSAction_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSAction_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
