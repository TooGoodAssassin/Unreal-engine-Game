// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/AQSQuestFunctionLibrary.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSQuestFunctionLibrary() {}
// Cross Module References
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestFunctionLibrary();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestFunctionLibrary_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestManagerComponent_NoRegister();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References
	DEFINE_FUNCTION(UAQSQuestFunctionLibrary::execGetGlobalQuestManager)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAQSQuestManagerComponent**)Z_Param__Result=UAQSQuestFunctionLibrary::GetGlobalQuestManager(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestFunctionLibrary::execGetQuestManager)
	{
		P_GET_OBJECT(UObject,Z_Param_WorldContextObject);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAQSQuestManagerComponent**)Z_Param__Result=UAQSQuestFunctionLibrary::GetQuestManager(Z_Param_WorldContextObject);
		P_NATIVE_END;
	}
	void UAQSQuestFunctionLibrary::StaticRegisterNativesUAQSQuestFunctionLibrary()
	{
		UClass* Class = UAQSQuestFunctionLibrary::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetGlobalQuestManager", &UAQSQuestFunctionLibrary::execGetGlobalQuestManager },
			{ "GetQuestManager", &UAQSQuestFunctionLibrary::execGetQuestManager },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics
	{
		struct AQSQuestFunctionLibrary_eventGetGlobalQuestManager_Parms
		{
			const UObject* WorldContextObject;
			UAQSQuestManagerComponent* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestFunctionLibrary_eventGetGlobalQuestManager_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::NewProp_WorldContextObject_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::NewProp_WorldContextObject_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestFunctionLibrary_eventGetGlobalQuestManager_Parms, ReturnValue), Z_Construct_UClass_UAQSQuestManagerComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*retrieve local quest manager from GameState. To be used for party quests*/" },
		{ "ModuleRelativePath", "Public/AQSQuestFunctionLibrary.h" },
		{ "ToolTip", "retrieve local quest manager from GameState. To be used for party quests" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestFunctionLibrary, nullptr, "GetGlobalQuestManager", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::AQSQuestFunctionLibrary_eventGetGlobalQuestManager_Parms), Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics
	{
		struct AQSQuestFunctionLibrary_eventGetQuestManager_Parms
		{
			const UObject* WorldContextObject;
			UAQSQuestManagerComponent* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldContextObject_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_WorldContextObject;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::NewProp_WorldContextObject_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::NewProp_WorldContextObject = { "WorldContextObject", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestFunctionLibrary_eventGetQuestManager_Parms, WorldContextObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::NewProp_WorldContextObject_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::NewProp_WorldContextObject_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestFunctionLibrary_eventGetQuestManager_Parms, ReturnValue), Z_Construct_UClass_UAQSQuestManagerComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::NewProp_WorldContextObject,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*retrieve local quest manager from PlayerController*/" },
		{ "ModuleRelativePath", "Public/AQSQuestFunctionLibrary.h" },
		{ "ToolTip", "retrieve local quest manager from PlayerController" },
		{ "WorldContext", "WorldContextObject" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestFunctionLibrary, nullptr, "GetQuestManager", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::AQSQuestFunctionLibrary_eventGetQuestManager_Parms), Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14022401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSQuestFunctionLibrary);
	UClass* Z_Construct_UClass_UAQSQuestFunctionLibrary_NoRegister()
	{
		return UAQSQuestFunctionLibrary::StaticClass();
	}
	struct Z_Construct_UClass_UAQSQuestFunctionLibrary_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSQuestFunctionLibrary_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAQSQuestFunctionLibrary_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetGlobalQuestManager, "GetGlobalQuestManager" }, // 132329312
		{ &Z_Construct_UFunction_UAQSQuestFunctionLibrary_GetQuestManager, "GetQuestManager" }, // 84729039
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestFunctionLibrary_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "AQSQuestFunctionLibrary.h" },
		{ "ModuleRelativePath", "Public/AQSQuestFunctionLibrary.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSQuestFunctionLibrary_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSQuestFunctionLibrary>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSQuestFunctionLibrary_Statics::ClassParams = {
		&UAQSQuestFunctionLibrary::StaticClass,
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
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSQuestFunctionLibrary_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestFunctionLibrary_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSQuestFunctionLibrary()
	{
		if (!Z_Registration_Info_UClass_UAQSQuestFunctionLibrary.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSQuestFunctionLibrary.OuterSingleton, Z_Construct_UClass_UAQSQuestFunctionLibrary_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSQuestFunctionLibrary.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSQuestFunctionLibrary>()
	{
		return UAQSQuestFunctionLibrary::StaticClass();
	}
	UAQSQuestFunctionLibrary::UAQSQuestFunctionLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSQuestFunctionLibrary);
	UAQSQuestFunctionLibrary::~UAQSQuestFunctionLibrary() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestFunctionLibrary_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestFunctionLibrary_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSQuestFunctionLibrary, UAQSQuestFunctionLibrary::StaticClass, TEXT("UAQSQuestFunctionLibrary"), &Z_Registration_Info_UClass_UAQSQuestFunctionLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSQuestFunctionLibrary), 2973344696U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestFunctionLibrary_h_1692536432(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestFunctionLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestFunctionLibrary_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
