// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystemEditor/Private/AQSQuestFactory.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSQuestFactory() {}
// Cross Module References
	ASCENTQUESTSYSTEMEDITOR_API UClass* Z_Construct_UClass_UAQSQuestFactory();
	ASCENTQUESTSYSTEMEDITOR_API UClass* Z_Construct_UClass_UAQSQuestFactory_NoRegister();
	UNREALED_API UClass* Z_Construct_UClass_UFactory();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystemEditor();
// End Cross Module References
	void UAQSQuestFactory::StaticRegisterNativesUAQSQuestFactory()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSQuestFactory);
	UClass* Z_Construct_UClass_UAQSQuestFactory_NoRegister()
	{
		return UAQSQuestFactory::StaticClass();
	}
	struct Z_Construct_UClass_UAQSQuestFactory_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSQuestFactory_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UFactory,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystemEditor,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestFactory_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "AQSQuestFactory.h" },
		{ "ModuleRelativePath", "Private/AQSQuestFactory.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSQuestFactory_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSQuestFactory>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSQuestFactory_Statics::ClassParams = {
		&UAQSQuestFactory::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSQuestFactory_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestFactory_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSQuestFactory()
	{
		if (!Z_Registration_Info_UClass_UAQSQuestFactory.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSQuestFactory.OuterSingleton, Z_Construct_UClass_UAQSQuestFactory_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSQuestFactory.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEMEDITOR_API UClass* StaticClass<UAQSQuestFactory>()
	{
		return UAQSQuestFactory::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSQuestFactory);
	UAQSQuestFactory::~UAQSQuestFactory() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystemEditor_Private_AQSQuestFactory_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystemEditor_Private_AQSQuestFactory_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSQuestFactory, UAQSQuestFactory::StaticClass, TEXT("UAQSQuestFactory"), &Z_Registration_Info_UClass_UAQSQuestFactory, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSQuestFactory), 3859982472U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystemEditor_Private_AQSQuestFactory_h_670238789(TEXT("/Script/AscentQuestSystemEditor"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystemEditor_Private_AQSQuestFactory_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystemEditor_Private_AQSQuestFactory_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
