// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Public/LandscapingVectorInterface.h"
#include "Landscaping/Private/LandscapingStructs.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLandscapingVectorInterface() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
	LANDSCAPING_API UClass* Z_Construct_UClass_ULandscapingVectorInterface();
	LANDSCAPING_API UClass* Z_Construct_UClass_ULandscapingVectorInterface_NoRegister();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FVectorData();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	struct LandscapingVectorInterface_eventOnVectorData_Parms
	{
		FVectorData VectorData;
	};
	void ILandscapingVectorInterface::OnVectorData(FVectorData VectorData)
	{
		check(0 && "Do not directly call Event functions in Interfaces. Call Execute_OnVectorData instead.");
	}
	void ULandscapingVectorInterface::StaticRegisterNativesULandscapingVectorInterface()
	{
	}
	struct Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics
	{
		static const UECodeGen_Private::FStructPropertyParams NewProp_VectorData;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics::NewProp_VectorData = { "VectorData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingVectorInterface_eventOnVectorData_Parms, VectorData), Z_Construct_UScriptStruct_FVectorData, METADATA_PARAMS(nullptr, 0) }; // 2114109574
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics::NewProp_VectorData,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "Comment", "// classes using this interface must implement OnVectorData\n// it will be called right after instantiation of the Actor which \n// implements this interface and contains a FVectorData Object\n// with a TArray<FVector> Points\n// see LandscapingStructs.h -> FVectorData\n" },
		{ "ModuleRelativePath", "Public/LandscapingVectorInterface.h" },
		{ "ToolTip", "classes using this interface must implement OnVectorData\nit will be called right after instantiation of the Actor which\nimplements this interface and contains a FVectorData Object\nwith a TArray<FVector> Points\nsee LandscapingStructs.h -> FVectorData" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ULandscapingVectorInterface, nullptr, "OnVectorData", nullptr, nullptr, sizeof(LandscapingVectorInterface_eventOnVectorData_Parms), Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020800, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ULandscapingVectorInterface);
	UClass* Z_Construct_UClass_ULandscapingVectorInterface_NoRegister()
	{
		return ULandscapingVectorInterface::StaticClass();
	}
	struct Z_Construct_UClass_ULandscapingVectorInterface_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ULandscapingVectorInterface_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UInterface,
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_ULandscapingVectorInterface_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ULandscapingVectorInterface_OnVectorData, "OnVectorData" }, // 2263339532
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingVectorInterface_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/LandscapingVectorInterface.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ULandscapingVectorInterface_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ILandscapingVectorInterface>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ULandscapingVectorInterface_Statics::ClassParams = {
		&ULandscapingVectorInterface::StaticClass,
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
		0x000040A1u,
		METADATA_PARAMS(Z_Construct_UClass_ULandscapingVectorInterface_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingVectorInterface_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ULandscapingVectorInterface()
	{
		if (!Z_Registration_Info_UClass_ULandscapingVectorInterface.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULandscapingVectorInterface.OuterSingleton, Z_Construct_UClass_ULandscapingVectorInterface_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ULandscapingVectorInterface.OuterSingleton;
	}
	template<> LANDSCAPING_API UClass* StaticClass<ULandscapingVectorInterface>()
	{
		return ULandscapingVectorInterface::StaticClass();
	}
	ULandscapingVectorInterface::ULandscapingVectorInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ULandscapingVectorInterface);
	ULandscapingVectorInterface::~ULandscapingVectorInterface() {}
	static FName NAME_ULandscapingVectorInterface_OnVectorData = FName(TEXT("OnVectorData"));
	void ILandscapingVectorInterface::Execute_OnVectorData(UObject* O, FVectorData VectorData)
	{
		check(O != NULL);
		check(O->GetClass()->ImplementsInterface(ULandscapingVectorInterface::StaticClass()));
		LandscapingVectorInterface_eventOnVectorData_Parms Parms;
		UFunction* const Func = O->FindFunction(NAME_ULandscapingVectorInterface_OnVectorData);
		if (Func)
		{
			Parms.VectorData=VectorData;
			O->ProcessEvent(Func, &Parms);
		}
	}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingVectorInterface_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingVectorInterface_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ULandscapingVectorInterface, ULandscapingVectorInterface::StaticClass, TEXT("ULandscapingVectorInterface"), &Z_Registration_Info_UClass_ULandscapingVectorInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULandscapingVectorInterface), 1283942233U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingVectorInterface_h_1133239782(TEXT("/Script/Landscaping"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingVectorInterface_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingVectorInterface_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
