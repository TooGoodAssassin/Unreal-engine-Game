// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Public/LandscapeSplineControlPointOptions.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLandscapeSplineControlPointOptions() {}
// Cross Module References
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_LandscapeSplineControlPointOptions;
class UScriptStruct* FLandscapeSplineControlPointOptions::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_LandscapeSplineControlPointOptions.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_LandscapeSplineControlPointOptions.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions, (UObject*)Z_Construct_UPackage__Script_Landscaping(), TEXT("LandscapeSplineControlPointOptions"));
	}
	return Z_Registration_Info_UScriptStruct_LandscapeSplineControlPointOptions.OuterSingleton;
}
template<> LANDSCAPING_API UScriptStruct* StaticStruct<FLandscapeSplineControlPointOptions>()
{
	return FLandscapeSplineControlPointOptions::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Width_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_Width;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LayerWidthRatio_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_LayerWidthRatio;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SideFalloff_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_SideFalloff;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LeftSideFalloffFactor_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_LeftSideFalloffFactor;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RightSideFalloffFactor_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_RightSideFalloffFactor;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LeftSideLayerFalloffFactor_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_LeftSideLayerFalloffFactor;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RightSideLayerFalloffFactor_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_RightSideLayerFalloffFactor;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EndFalloff_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_EndFalloff;
#if WITH_EDITORONLY_DATA
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SegmentMeshOffset_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_SegmentMeshOffset;
#endif // WITH_EDITORONLY_DATA
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_EDITORONLY_DATA
#endif // WITH_EDITORONLY_DATA
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/LandscapeSplineControlPointOptions.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FLandscapeSplineControlPointOptions>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_Width_MetaData[] = {
		{ "Category", "LandscapeSpline" },
		{ "Comment", "/** Half-Width of the spline at this point. */" },
		{ "DisplayName", "Half-Width" },
		{ "ModuleRelativePath", "Public/LandscapeSplineControlPointOptions.h" },
		{ "ToolTip", "Half-Width of the spline at this point." },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_Width = { "Width", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineControlPointOptions, Width), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_Width_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_Width_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LayerWidthRatio_MetaData[] = {
		{ "Category", "LandscapeSpline" },
		{ "Comment", "/** Layer Width ratio of the spline at this point. */" },
		{ "ModuleRelativePath", "Public/LandscapeSplineControlPointOptions.h" },
		{ "ToolTip", "Layer Width ratio of the spline at this point." },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LayerWidthRatio = { "LayerWidthRatio", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineControlPointOptions, LayerWidthRatio), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LayerWidthRatio_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LayerWidthRatio_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_SideFalloff_MetaData[] = {
		{ "Category", "LandscapeSpline" },
		{ "Comment", "/** Falloff at the sides of the spline at this point. */" },
		{ "ModuleRelativePath", "Public/LandscapeSplineControlPointOptions.h" },
		{ "ToolTip", "Falloff at the sides of the spline at this point." },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_SideFalloff = { "SideFalloff", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineControlPointOptions, SideFalloff), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_SideFalloff_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_SideFalloff_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LeftSideFalloffFactor_MetaData[] = {
		{ "Category", "LandscapeSpline" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/LandscapeSplineControlPointOptions.h" },
		{ "UIMax", "1" },
		{ "UIMin", "0" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LeftSideFalloffFactor = { "LeftSideFalloffFactor", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineControlPointOptions, LeftSideFalloffFactor), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LeftSideFalloffFactor_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LeftSideFalloffFactor_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_RightSideFalloffFactor_MetaData[] = {
		{ "Category", "LandscapeSpline" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/LandscapeSplineControlPointOptions.h" },
		{ "UIMax", "1" },
		{ "UIMin", "0" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_RightSideFalloffFactor = { "RightSideFalloffFactor", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineControlPointOptions, RightSideFalloffFactor), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_RightSideFalloffFactor_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_RightSideFalloffFactor_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LeftSideLayerFalloffFactor_MetaData[] = {
		{ "Category", "LandscapeSpline" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/LandscapeSplineControlPointOptions.h" },
		{ "UIMax", "1" },
		{ "UIMin", "0" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LeftSideLayerFalloffFactor = { "LeftSideLayerFalloffFactor", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineControlPointOptions, LeftSideLayerFalloffFactor), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LeftSideLayerFalloffFactor_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LeftSideLayerFalloffFactor_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_RightSideLayerFalloffFactor_MetaData[] = {
		{ "Category", "LandscapeSpline" },
		{ "ClampMax", "1" },
		{ "ClampMin", "0" },
		{ "ModuleRelativePath", "Public/LandscapeSplineControlPointOptions.h" },
		{ "UIMax", "1" },
		{ "UIMin", "0" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_RightSideLayerFalloffFactor = { "RightSideLayerFalloffFactor", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineControlPointOptions, RightSideLayerFalloffFactor), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_RightSideLayerFalloffFactor_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_RightSideLayerFalloffFactor_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_EndFalloff_MetaData[] = {
		{ "Category", "LandscapeSpline" },
		{ "Comment", "/** Falloff at the start/end of the spline (if this point is a start or end point, otherwise ignored). */" },
		{ "ModuleRelativePath", "Public/LandscapeSplineControlPointOptions.h" },
		{ "ToolTip", "Falloff at the start/end of the spline (if this point is a start or end point, otherwise ignored)." },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_EndFalloff = { "EndFalloff", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineControlPointOptions, EndFalloff), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_EndFalloff_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_EndFalloff_MetaData)) };
#if WITH_EDITORONLY_DATA
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_SegmentMeshOffset_MetaData[] = {
		{ "Category", "LandscapeSpline" },
		{ "Comment", "/** Vertical offset of the spline segment mesh. Useful for a river's surface, among other things. */" },
		{ "DisplayName", "Mesh Vertical Offset" },
		{ "ModuleRelativePath", "Public/LandscapeSplineControlPointOptions.h" },
		{ "ToolTip", "Vertical offset of the spline segment mesh. Useful for a river's surface, among other things." },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_SegmentMeshOffset = { "SegmentMeshOffset", nullptr, (EPropertyFlags)0x0010000800000001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapeSplineControlPointOptions, SegmentMeshOffset), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_SegmentMeshOffset_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_SegmentMeshOffset_MetaData)) };
#endif // WITH_EDITORONLY_DATA
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_Width,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LayerWidthRatio,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_SideFalloff,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LeftSideFalloffFactor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_RightSideFalloffFactor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_LeftSideLayerFalloffFactor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_RightSideLayerFalloffFactor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_EndFalloff,
#if WITH_EDITORONLY_DATA
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewProp_SegmentMeshOffset,
#endif // WITH_EDITORONLY_DATA
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
		nullptr,
		&NewStructOps,
		"LandscapeSplineControlPointOptions",
		sizeof(FLandscapeSplineControlPointOptions),
		alignof(FLandscapeSplineControlPointOptions),
		Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions()
	{
		if (!Z_Registration_Info_UScriptStruct_LandscapeSplineControlPointOptions.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_LandscapeSplineControlPointOptions.InnerSingleton, Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_LandscapeSplineControlPointOptions.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapeSplineControlPointOptions_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapeSplineControlPointOptions_h_Statics::ScriptStructInfo[] = {
		{ FLandscapeSplineControlPointOptions::StaticStruct, Z_Construct_UScriptStruct_FLandscapeSplineControlPointOptions_Statics::NewStructOps, TEXT("LandscapeSplineControlPointOptions"), &Z_Registration_Info_UScriptStruct_LandscapeSplineControlPointOptions, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FLandscapeSplineControlPointOptions), 1058015592U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapeSplineControlPointOptions_h_1841963286(TEXT("/Script/Landscaping"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapeSplineControlPointOptions_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapeSplineControlPointOptions_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
