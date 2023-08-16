// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "BlueprintAssist/Public/BlueprintAssistSettings_Advanced.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeBlueprintAssistSettings_Advanced() {}
// Cross Module References
	BLUEPRINTASSIST_API UClass* Z_Construct_UClass_UBASettings_Advanced();
	BLUEPRINTASSIST_API UClass* Z_Construct_UClass_UBASettings_Advanced_NoRegister();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_BlueprintAssist();
// End Cross Module References
	void UBASettings_Advanced::StaticRegisterNativesUBASettings_Advanced()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UBASettings_Advanced);
	UClass* Z_Construct_UClass_UBASettings_Advanced_NoRegister()
	{
		return UBASettings_Advanced::StaticClass();
	}
	struct Z_Construct_UClass_UBASettings_Advanced_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bRemoveLoopingCausedBySwapping_MetaData[];
#endif
		static void NewProp_bRemoveLoopingCausedBySwapping_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bRemoveLoopingCausedBySwapping;
		static const UECodeGen_Private::FNamePropertyParams NewProp_DisabledCommands_ElementProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DisabledCommands_MetaData[];
#endif
		static const UECodeGen_Private::FSetPropertyParams NewProp_DisabledCommands;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bEnableMaterialGraphPinHoverFix_MetaData[];
#endif
		static void NewProp_bEnableMaterialGraphPinHoverFix_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableMaterialGraphPinHoverFix;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bGenerateUniqueGUIDForMaterialExpressions_MetaData[];
#endif
		static void NewProp_bGenerateUniqueGUIDForMaterialExpressions_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bGenerateUniqueGUIDForMaterialExpressions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bStoreCacheDataInPackageMetaData_MetaData[];
#endif
		static void NewProp_bStoreCacheDataInPackageMetaData_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bStoreCacheDataInPackageMetaData;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bPrettyPrintCacheJSON_MetaData[];
#endif
		static void NewProp_bPrettyPrintCacheJSON_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bPrettyPrintCacheJSON;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bUseCustomBlueprintActionMenu_MetaData[];
#endif
		static void NewProp_bUseCustomBlueprintActionMenu_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseCustomBlueprintActionMenu;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bForceRefreshGraphAfterFormatting_MetaData[];
#endif
		static void NewProp_bForceRefreshGraphAfterFormatting_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bForceRefreshGraphAfterFormatting;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UBASettings_Advanced_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_BlueprintAssist,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBASettings_Advanced_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "BlueprintAssistSettings_Advanced.h" },
		{ "ModuleRelativePath", "Public/BlueprintAssistSettings_Advanced.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bRemoveLoopingCausedBySwapping_MetaData[] = {
		{ "Category", "Commands|Swap Nodes" },
		{ "Comment", "/* If swapping produced any looping wires, remove them */" },
		{ "ModuleRelativePath", "Public/BlueprintAssistSettings_Advanced.h" },
		{ "ToolTip", "If swapping produced any looping wires, remove them" },
	};
#endif
	void Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bRemoveLoopingCausedBySwapping_SetBit(void* Obj)
	{
		((UBASettings_Advanced*)Obj)->bRemoveLoopingCausedBySwapping = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bRemoveLoopingCausedBySwapping = { "bRemoveLoopingCausedBySwapping", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UBASettings_Advanced), &Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bRemoveLoopingCausedBySwapping_SetBit, METADATA_PARAMS(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bRemoveLoopingCausedBySwapping_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bRemoveLoopingCausedBySwapping_MetaData)) };
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_DisabledCommands_ElementProp = { "DisabledCommands", nullptr, (EPropertyFlags)0x0000000000004001, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_DisabledCommands_MetaData[] = {
		{ "Category", "Commands" },
		{ "ModuleRelativePath", "Public/BlueprintAssistSettings_Advanced.h" },
	};
#endif
	const UECodeGen_Private::FSetPropertyParams Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_DisabledCommands = { "DisabledCommands", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Set, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UBASettings_Advanced, DisabledCommands), METADATA_PARAMS(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_DisabledCommands_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_DisabledCommands_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bEnableMaterialGraphPinHoverFix_MetaData[] = {
		{ "Category", "Material Graph|Experimental" },
		{ "Comment", "/* Potential issue where pins can get stuck in a hovered state on the material graph */" },
		{ "ModuleRelativePath", "Public/BlueprintAssistSettings_Advanced.h" },
		{ "ToolTip", "Potential issue where pins can get stuck in a hovered state on the material graph" },
	};
#endif
	void Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bEnableMaterialGraphPinHoverFix_SetBit(void* Obj)
	{
		((UBASettings_Advanced*)Obj)->bEnableMaterialGraphPinHoverFix = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bEnableMaterialGraphPinHoverFix = { "bEnableMaterialGraphPinHoverFix", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UBASettings_Advanced), &Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bEnableMaterialGraphPinHoverFix_SetBit, METADATA_PARAMS(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bEnableMaterialGraphPinHoverFix_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bEnableMaterialGraphPinHoverFix_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bGenerateUniqueGUIDForMaterialExpressions_MetaData[] = {
		{ "Category", "Material Graph|Experimental" },
		{ "Comment", "/* Fix for issue where copy-pasting material nodes will result in their material expressions having the same GUID */" },
		{ "DisplayName", "Generate Unique GUID For Material Expressions" },
		{ "ModuleRelativePath", "Public/BlueprintAssistSettings_Advanced.h" },
		{ "ToolTip", "Fix for issue where copy-pasting material nodes will result in their material expressions having the same GUID" },
	};
#endif
	void Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bGenerateUniqueGUIDForMaterialExpressions_SetBit(void* Obj)
	{
		((UBASettings_Advanced*)Obj)->bGenerateUniqueGUIDForMaterialExpressions = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bGenerateUniqueGUIDForMaterialExpressions = { "bGenerateUniqueGUIDForMaterialExpressions", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UBASettings_Advanced), &Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bGenerateUniqueGUIDForMaterialExpressions_SetBit, METADATA_PARAMS(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bGenerateUniqueGUIDForMaterialExpressions_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bGenerateUniqueGUIDForMaterialExpressions_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bStoreCacheDataInPackageMetaData_MetaData[] = {
		{ "Category", "Cache|Experimental" },
		{ "Comment", "/* Instead of making a json file to store cache data, store it in the blueprint's package meta data */" },
		{ "ModuleRelativePath", "Public/BlueprintAssistSettings_Advanced.h" },
		{ "ToolTip", "Instead of making a json file to store cache data, store it in the blueprint's package meta data" },
	};
#endif
	void Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bStoreCacheDataInPackageMetaData_SetBit(void* Obj)
	{
		((UBASettings_Advanced*)Obj)->bStoreCacheDataInPackageMetaData = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bStoreCacheDataInPackageMetaData = { "bStoreCacheDataInPackageMetaData", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UBASettings_Advanced), &Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bStoreCacheDataInPackageMetaData_SetBit, METADATA_PARAMS(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bStoreCacheDataInPackageMetaData_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bStoreCacheDataInPackageMetaData_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bPrettyPrintCacheJSON_MetaData[] = {
		{ "Category", "Cache" },
		{ "Comment", "/* Save cache file JSON in a more human-readable format. Useful for debugging, but increases size of cache files.  */" },
		{ "ModuleRelativePath", "Public/BlueprintAssistSettings_Advanced.h" },
		{ "ToolTip", "Save cache file JSON in a more human-readable format. Useful for debugging, but increases size of cache files." },
	};
#endif
	void Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bPrettyPrintCacheJSON_SetBit(void* Obj)
	{
		((UBASettings_Advanced*)Obj)->bPrettyPrintCacheJSON = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bPrettyPrintCacheJSON = { "bPrettyPrintCacheJSON", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UBASettings_Advanced), &Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bPrettyPrintCacheJSON_SetBit, METADATA_PARAMS(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bPrettyPrintCacheJSON_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bPrettyPrintCacheJSON_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bUseCustomBlueprintActionMenu_MetaData[] = {
		{ "Category", "Misc|Experimental" },
		{ "Comment", "/* Use a custom blueprint action menu for creating nodes (very prototype, not supported in 5.0 or earlier) */" },
		{ "ModuleRelativePath", "Public/BlueprintAssistSettings_Advanced.h" },
		{ "ToolTip", "Use a custom blueprint action menu for creating nodes (very prototype, not supported in 5.0 or earlier)" },
	};
#endif
	void Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bUseCustomBlueprintActionMenu_SetBit(void* Obj)
	{
		((UBASettings_Advanced*)Obj)->bUseCustomBlueprintActionMenu = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bUseCustomBlueprintActionMenu = { "bUseCustomBlueprintActionMenu", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UBASettings_Advanced), &Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bUseCustomBlueprintActionMenu_SetBit, METADATA_PARAMS(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bUseCustomBlueprintActionMenu_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bUseCustomBlueprintActionMenu_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bForceRefreshGraphAfterFormatting_MetaData[] = {
		{ "Category", "Misc|Experimental" },
		{ "Comment", "/* Hacky workaround to ensure that default comment nodes will be correctly resized after formatting */" },
		{ "ModuleRelativePath", "Public/BlueprintAssistSettings_Advanced.h" },
		{ "ToolTip", "Hacky workaround to ensure that default comment nodes will be correctly resized after formatting" },
	};
#endif
	void Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bForceRefreshGraphAfterFormatting_SetBit(void* Obj)
	{
		((UBASettings_Advanced*)Obj)->bForceRefreshGraphAfterFormatting = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bForceRefreshGraphAfterFormatting = { "bForceRefreshGraphAfterFormatting", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UBASettings_Advanced), &Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bForceRefreshGraphAfterFormatting_SetBit, METADATA_PARAMS(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bForceRefreshGraphAfterFormatting_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bForceRefreshGraphAfterFormatting_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UBASettings_Advanced_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bRemoveLoopingCausedBySwapping,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_DisabledCommands_ElementProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_DisabledCommands,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bEnableMaterialGraphPinHoverFix,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bGenerateUniqueGUIDForMaterialExpressions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bStoreCacheDataInPackageMetaData,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bPrettyPrintCacheJSON,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bUseCustomBlueprintActionMenu,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UBASettings_Advanced_Statics::NewProp_bForceRefreshGraphAfterFormatting,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UBASettings_Advanced_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UBASettings_Advanced>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UBASettings_Advanced_Statics::ClassParams = {
		&UBASettings_Advanced::StaticClass,
		"EditorPerProjectUserSettings",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UBASettings_Advanced_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UBASettings_Advanced_Statics::PropPointers),
		0,
		0x001000A4u,
		METADATA_PARAMS(Z_Construct_UClass_UBASettings_Advanced_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UBASettings_Advanced_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UBASettings_Advanced()
	{
		if (!Z_Registration_Info_UClass_UBASettings_Advanced.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UBASettings_Advanced.OuterSingleton, Z_Construct_UClass_UBASettings_Advanced_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UBASettings_Advanced.OuterSingleton;
	}
	template<> BLUEPRINTASSIST_API UClass* StaticClass<UBASettings_Advanced>()
	{
		return UBASettings_Advanced::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UBASettings_Advanced);
	UBASettings_Advanced::~UBASettings_Advanced() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_BlueprintAssist_Source_BlueprintAssist_Public_BlueprintAssistSettings_Advanced_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_BlueprintAssist_Source_BlueprintAssist_Public_BlueprintAssistSettings_Advanced_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UBASettings_Advanced, UBASettings_Advanced::StaticClass, TEXT("UBASettings_Advanced"), &Z_Registration_Info_UClass_UBASettings_Advanced, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UBASettings_Advanced), 3382589642U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_BlueprintAssist_Source_BlueprintAssist_Public_BlueprintAssistSettings_Advanced_h_1521142174(TEXT("/Script/BlueprintAssist"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_BlueprintAssist_Source_BlueprintAssist_Public_BlueprintAssistSettings_Advanced_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_BlueprintAssist_Source_BlueprintAssist_Public_BlueprintAssistSettings_Advanced_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
