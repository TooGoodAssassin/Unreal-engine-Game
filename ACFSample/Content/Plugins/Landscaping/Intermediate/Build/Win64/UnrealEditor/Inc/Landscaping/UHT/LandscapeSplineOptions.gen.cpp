// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Public/LandscapeSplineOptions.h"
#include "Landscaping/Public/LandscapeSplineControlPointOptions.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLandscapeSplineOptions() {}
// Cross Module References
	LANDSCAPE_API UClass* Z_Construct_UClass_ALandscapeProxy_NoRegister();
	LANDSCAPE_API UClass* Z_Construct_UClass_ULandscapeLayerInfoObject_NoRegister();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FLandscapeSplineOptions();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_LandscapeSplineOptions;
class UScriptStruct* FLandscapeSplineOptions::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_LandscapeSplineOptions.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_LandscapeSplineOptions.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FLandscapeSplineOptions, (UObject*)Z_Construct_UPackage__Script_Landscaping(), TEXT("LandscapeSplineOptions"));
	}
	return Z_Registration_Info_UScriptStruct_LandscapeSplineOptions.OuterSingleton;
}
template<> LANDSCAPING_API UScriptStruct* StaticStruct<FLandscapeSplineOptions>()
{
	return FLandscapeSplineOptions::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StartWidth_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_StartWidth;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EndWidth_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_EndWidth;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StartSideFalloff_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_StartSideFalloff;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EndSideFalloff_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_EndSideFalloff;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StartRoll_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_StartRoll;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EndRoll_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_EndRoll;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NumSubdivisions_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_NumSubdivisions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RaiseHeights_MetaData[];
#endif
		static void NewProp_RaiseHeights_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_RaiseHeights;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LowerHeights_MetaData[];
#endif
		static void NewProp_LowerHeights_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_LowerHeights;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PaintLayer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_PaintLayer;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EditLayerName_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_EditLayerName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Landscape_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Landscape;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bPaintMaterialLayer_MetaData[];
#endif
		static void NewProp_bPaintMaterialLayer_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bPaintMaterialLayer;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ControlPointOptions_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_ControlPointOptions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FLandscapeSplineOptions>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartWidth_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartWidth = { "StartWidth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, StartWidth), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartWidth_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartWidth_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndWidth_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndWidth = { "EndWidth", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, EndWidth), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndWidth_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndWidth_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartSideFalloff_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartSideFalloff = { "StartSideFalloff", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, StartSideFalloff), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartSideFalloff_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartSideFalloff_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndSideFalloff_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndSideFalloff = { "EndSideFalloff", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, EndSideFalloff), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndSideFalloff_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndSideFalloff_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartRoll_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartRoll = { "StartRoll", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, StartRoll), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartRoll_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartRoll_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndRoll_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndRoll = { "EndRoll", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, EndRoll), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndRoll_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndRoll_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_NumSubdivisions_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_NumSubdivisions = { "NumSubdivisions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, NumSubdivisions), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_NumSubdivisions_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_NumSubdivisions_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_RaiseHeights_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	void Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_RaiseHeights_SetBit(void* Obj)
	{
		((FLandscapeSplineOptions*)Obj)->RaiseHeights = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_RaiseHeights = { "RaiseHeights", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(FLandscapeSplineOptions), &Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_RaiseHeights_SetBit, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_RaiseHeights_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_RaiseHeights_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_LowerHeights_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	void Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_LowerHeights_SetBit(void* Obj)
	{
		((FLandscapeSplineOptions*)Obj)->LowerHeights = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_LowerHeights = { "LowerHeights", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(FLandscapeSplineOptions), &Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_LowerHeights_SetBit, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_LowerHeights_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_LowerHeights_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_PaintLayer_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_PaintLayer = { "PaintLayer", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, PaintLayer), Z_Construct_UClass_ULandscapeLayerInfoObject_NoRegister, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_PaintLayer_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_PaintLayer_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EditLayerName_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EditLayerName = { "EditLayerName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, EditLayerName), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EditLayerName_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EditLayerName_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_Landscape_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_Landscape = { "Landscape", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, Landscape), Z_Construct_UClass_ALandscapeProxy_NoRegister, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_Landscape_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_Landscape_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_bPaintMaterialLayer_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	void Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_bPaintMaterialLayer_SetBit(void* Obj)
	{
		((FLandscapeSplineOptions*)Obj)->bPaintMaterialLayer = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_bPaintMaterialLayer = { "bPaintMaterialLayer", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(FLandscapeSplineOptions), &Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_bPaintMaterialLayer_SetBit, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_bPaintMaterialLayer_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_bPaintMaterialLayer_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_ControlPointOptions_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapeSplineOptions.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_ControlPointOptions = { "ControlPointOptions", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineOptions, ControlPointOptions), Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_ControlPointOptions_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_ControlPointOptions_MetaData)) }; // 1058015592
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartWidth,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndWidth,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartSideFalloff,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndSideFalloff,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_StartRoll,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EndRoll,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_NumSubdivisions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_RaiseHeights,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_LowerHeights,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_PaintLayer,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_EditLayerName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_Landscape,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_bPaintMaterialLayer,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewProp_ControlPointOptions,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
		nullptr,
		&NewStructOps,
		"LandscapeSplineOptions",
		sizeof(FLandscapeSplineOptions),
		alignof(FLandscapeSplineOptions),
		Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FLandscapeSplineOptions()
	{
		if (!Z_Registration_Info_UScriptStruct_LandscapeSplineOptions.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_LandscapeSplineOptions.InnerSingleton, Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_LandscapeSplineOptions.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapeSplineOptions_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapeSplineOptions_h_Statics::ScriptStructInfo[] = {
		{ FLandscapeSplineOptions::StaticStruct, Z_Construct_UScriptStruct_FLandscapeSplineOptions_Statics::NewStructOps, TEXT("LandscapeSplineOptions"), &Z_Registration_Info_UScriptStruct_LandscapeSplineOptions, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FLandscapeSplineOptions), 1154256647U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapeSplineOptions_h_2026558714(TEXT("/Script/Landscaping"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapeSplineOptions_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapeSplineOptions_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
