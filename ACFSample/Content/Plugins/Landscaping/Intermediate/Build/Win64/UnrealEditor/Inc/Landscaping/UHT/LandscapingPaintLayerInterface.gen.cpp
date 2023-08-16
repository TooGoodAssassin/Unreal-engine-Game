// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Public/LandscapingPaintLayerInterface.h"
#include "Landscaping/Public/LandscapeSplineOptions.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLandscapingPaintLayerInterface() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
	LANDSCAPING_API UClass* Z_Construct_UClass_ULandscapingPaintLayerInterface();
	LANDSCAPING_API UClass* Z_Construct_UClass_ULandscapingPaintLayerInterface_NoRegister();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FLandscapeSplineOptions();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	struct LandscapingPaintLayerInterface_eventOnPaintLayer_Parms
	{
		FLandscapeSplineOptions LandscapeSplineOptions;
	};
	void ILandscapingPaintLayerInterface::OnPaintLayer(FLandscapeSplineOptions LandscapeSplineOptions)
	{
		check(0 && "Do not directly call Event functions in Interfaces. Call Execute_OnPaintLayer instead.");
	}
	void ULandscapingPaintLayerInterface::StaticRegisterNativesULandscapingPaintLayerInterface()
	{
	}
	struct Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics
	{
		static const UECodeGen_Private::FStructPropertyParams NewProp_LandscapeSplineOptions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics::NewProp_LandscapeSplineOptions = { "LandscapeSplineOptions", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingPaintLayerInterface_eventOnPaintLayer_Parms, LandscapeSplineOptions), Z_Construct_UScriptStruct_FLandscapeSplineOptions, METADATA_PARAMS(nullptr, 0) }; // 1154256647
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics::NewProp_LandscapeSplineOptions,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingPaintLayerInterface.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ULandscapingPaintLayerInterface, nullptr, "OnPaintLayer", nullptr, nullptr, sizeof(LandscapingPaintLayerInterface_eventOnPaintLayer_Parms), Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020800, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ULandscapingPaintLayerInterface);
	UClass* Z_Construct_UClass_ULandscapingPaintLayerInterface_NoRegister()
	{
		return ULandscapingPaintLayerInterface::StaticClass();
	}
	struct Z_Construct_UClass_ULandscapingPaintLayerInterface_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ULandscapingPaintLayerInterface_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UInterface,
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_ULandscapingPaintLayerInterface_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ULandscapingPaintLayerInterface_OnPaintLayer, "OnPaintLayer" }, // 77293882
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingPaintLayerInterface_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/LandscapingPaintLayerInterface.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ULandscapingPaintLayerInterface_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ILandscapingPaintLayerInterface>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ULandscapingPaintLayerInterface_Statics::ClassParams = {
		&ULandscapingPaintLayerInterface::StaticClass,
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
		0x001040A1u,
		METADATA_PARAMS(Z_Construct_UClass_ULandscapingPaintLayerInterface_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingPaintLayerInterface_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ULandscapingPaintLayerInterface()
	{
		if (!Z_Registration_Info_UClass_ULandscapingPaintLayerInterface.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULandscapingPaintLayerInterface.OuterSingleton, Z_Construct_UClass_ULandscapingPaintLayerInterface_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ULandscapingPaintLayerInterface.OuterSingleton;
	}
	template<> LANDSCAPING_API UClass* StaticClass<ULandscapingPaintLayerInterface>()
	{
		return ULandscapingPaintLayerInterface::StaticClass();
	}
	ULandscapingPaintLayerInterface::ULandscapingPaintLayerInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ULandscapingPaintLayerInterface);
	ULandscapingPaintLayerInterface::~ULandscapingPaintLayerInterface() {}
	static FName NAME_ULandscapingPaintLayerInterface_OnPaintLayer = FName(TEXT("OnPaintLayer"));
	void ILandscapingPaintLayerInterface::Execute_OnPaintLayer(UObject* O, FLandscapeSplineOptions LandscapeSplineOptions)
	{
		check(O != NULL);
		check(O->GetClass()->ImplementsInterface(ULandscapingPaintLayerInterface::StaticClass()));
		LandscapingPaintLayerInterface_eventOnPaintLayer_Parms Parms;
		UFunction* const Func = O->FindFunction(NAME_ULandscapingPaintLayerInterface_OnPaintLayer);
		if (Func)
		{
			Parms.LandscapeSplineOptions=LandscapeSplineOptions;
			O->ProcessEvent(Func, &Parms);
		}
	}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingPaintLayerInterface_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingPaintLayerInterface_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ULandscapingPaintLayerInterface, ULandscapingPaintLayerInterface::StaticClass, TEXT("ULandscapingPaintLayerInterface"), &Z_Registration_Info_UClass_ULandscapingPaintLayerInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULandscapingPaintLayerInterface), 567307368U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingPaintLayerInterface_h_3931267778(TEXT("/Script/Landscaping"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingPaintLayerInterface_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingPaintLayerInterface_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
