// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Private/GISFileManager.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGISFileManager() {}
// Cross Module References
	EDITORSUBSYSTEM_API UClass* Z_Construct_UClass_UEditorSubsystem();
	LANDSCAPING_API UClass* Z_Construct_UClass_UGISFileManager();
	LANDSCAPING_API UClass* Z_Construct_UClass_UGISFileManager_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	void UGISFileManager::StaticRegisterNativesUGISFileManager()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UGISFileManager);
	UClass* Z_Construct_UClass_UGISFileManager_NoRegister()
	{
		return UGISFileManager::StaticClass();
	}
	struct Z_Construct_UClass_UGISFileManager_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UGISFileManager_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UEditorSubsystem,
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UGISFileManager_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "GISFileManager.h" },
		{ "ModuleRelativePath", "Private/GISFileManager.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UGISFileManager_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UGISFileManager>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UGISFileManager_Statics::ClassParams = {
		&UGISFileManager::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_UGISFileManager_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UGISFileManager_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UGISFileManager()
	{
		if (!Z_Registration_Info_UClass_UGISFileManager.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UGISFileManager.OuterSingleton, Z_Construct_UClass_UGISFileManager_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UGISFileManager.OuterSingleton;
	}
	template<> LANDSCAPING_API UClass* StaticClass<UGISFileManager>()
	{
		return UGISFileManager::StaticClass();
	}
	UGISFileManager::UGISFileManager() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UGISFileManager);
	UGISFileManager::~UGISFileManager() {}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_GISFileManager_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_GISFileManager_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UGISFileManager, UGISFileManager::StaticClass, TEXT("UGISFileManager"), &Z_Registration_Info_UClass_UGISFileManager, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UGISFileManager), 3388494724U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_GISFileManager_h_236359218(TEXT("/Script/Landscaping"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_GISFileManager_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_GISFileManager_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
