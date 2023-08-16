// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BlueprintAssist/Private/BlueprintAssistEditorFeatures.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBlueprintAssistEditorFeatures() {}
// Cross Module References
	BLUEPRINTASSIST_API UClass* Z_Construct_UClass_UBAEditorFeatures();
	BLUEPRINTASSIST_API UClass* Z_Construct_UClass_UBAEditorFeatures_NoRegister();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_BlueprintAssist();
// End Cross Module References
	void UBAEditorFeatures::StaticRegisterNativesUBAEditorFeatures()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UBAEditorFeatures);
	UClass* Z_Construct_UClass_UBAEditorFeatures_NoRegister()
	{
		return UBAEditorFeatures::StaticClass();
	}
	struct Z_Construct_UClass_UBAEditorFeatures_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UBAEditorFeatures_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_BlueprintAssist,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBAEditorFeatures_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "BlueprintAssistEditorFeatures.h" },
		{ "ModuleRelativePath", "Private/BlueprintAssistEditorFeatures.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UBAEditorFeatures_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBAEditorFeatures>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UBAEditorFeatures_Statics::ClassParams = {
		&UBAEditorFeatures::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_UBAEditorFeatures_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UBAEditorFeatures_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UBAEditorFeatures()
	{
		if (!Z_Registration_Info_UClass_UBAEditorFeatures.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UBAEditorFeatures.OuterSingleton, Z_Construct_UClass_UBAEditorFeatures_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UBAEditorFeatures.OuterSingleton;
	}
	template<> BLUEPRINTASSIST_API UClass* StaticClass<UBAEditorFeatures>()
	{
		return UBAEditorFeatures::StaticClass();
	}
	UBAEditorFeatures::UBAEditorFeatures(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UBAEditorFeatures);
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_BlueprintAssist_Source_BlueprintAssist_Private_BlueprintAssistEditorFeatures_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_BlueprintAssist_Source_BlueprintAssist_Private_BlueprintAssistEditorFeatures_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UBAEditorFeatures, UBAEditorFeatures::StaticClass, TEXT("UBAEditorFeatures"), &Z_Registration_Info_UClass_UBAEditorFeatures, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UBAEditorFeatures), 2392666877U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_BlueprintAssist_Source_BlueprintAssist_Private_BlueprintAssistEditorFeatures_h_490357340(TEXT("/Script/BlueprintAssist"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_BlueprintAssist_Source_BlueprintAssist_Private_BlueprintAssistEditorFeatures_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_BlueprintAssist_Source_BlueprintAssist_Private_BlueprintAssistEditorFeatures_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
