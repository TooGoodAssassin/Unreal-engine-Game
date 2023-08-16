// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Private/LandscapingInfo.h"
#include "Landscaping/Private/LandscapingStructs.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLandscapingInfo() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FBox();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FIntVector();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	ENGINE_API UClass* Z_Construct_UClass_AStaticMeshActor_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface_NoRegister();
	LANDSCAPE_API UClass* Z_Construct_UClass_ALandscapeProxy_NoRegister();
	LANDSCAPING_API UClass* Z_Construct_UClass_ALandscapingProcMeshLandscape_NoRegister();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FExtents();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FLandscapingInfo();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_LandscapingInfo;
class UScriptStruct* FLandscapingInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_LandscapingInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_LandscapingInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FLandscapingInfo, (UObject*)Z_Construct_UPackage__Script_Landscaping(), TEXT("LandscapingInfo"));
	}
	return Z_Registration_Info_UScriptStruct_LandscapingInfo.OuterSingleton;
}
template<> LANDSCAPING_API UScriptStruct* StaticStruct<FLandscapingInfo>()
{
	return FLandscapingInfo::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FLandscapingInfo_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Extents_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Extents;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WGS84Extents_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_WGS84Extents;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MinAltitude_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_MinAltitude;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MaxAltitude_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_MaxAltitude;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeScale_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_LandscapeScale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LocationX_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_LocationX;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LocationY_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_LocationY;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LocationZ_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_LocationZ;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NumberOfSections_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_NumberOfSections;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_QuadsPerSection_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_QuadsPerSection;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ImportResolution_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_ImportResolution;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeResolution_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_LandscapeResolution;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Bounds_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Bounds;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MeterPerPixelX_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_MeterPerPixelX;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MeterPerPixelY_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_MeterPerPixelY;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Filename_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Filename;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OriginalFilename_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_OriginalFilename;
		static const UECodeGen_Private::FStrPropertyParams NewProp_SatelliteFilenames_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SatelliteFilenames_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_SatelliteFilenames;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Projection_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Projection;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MapName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_MapName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Landscape_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Landscape;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeSM_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_LandscapeSM;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeNaniteMesh_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_LandscapeNaniteMesh;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Material_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Material;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FLandscapingInfo>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Extents_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Bounding rect of the Landscape in CRS units" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Extents = { "Extents", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, Extents), Z_Construct_UScriptStruct_FExtents, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Extents_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Extents_MetaData)) }; // 82658391
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_WGS84Extents_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Bounding rect of the Landscape in WGS 84 units" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_WGS84Extents = { "WGS84Extents", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, WGS84Extents), Z_Construct_UScriptStruct_FExtents, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_WGS84Extents_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_WGS84Extents_MetaData)) }; // 82658391
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MinAltitude_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Minimal altitude of the Landscape" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MinAltitude = { "MinAltitude", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, MinAltitude), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MinAltitude_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MinAltitude_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MaxAltitude_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Maximal altitude of the Landscape" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MaxAltitude = { "MaxAltitude", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, MaxAltitude), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MaxAltitude_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MaxAltitude_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeScale_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Calculated Scale of the Landscape" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeScale = { "LandscapeScale", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, LandscapeScale), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeScale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationX_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "X Location of the Landscape" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationX = { "LocationX", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, LocationX), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationX_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationX_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationY_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Y Location of the Landscape" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationY = { "LocationY", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, LocationY), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationY_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationY_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationZ_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Z Location of the Landscape" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationZ = { "LocationZ", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, LocationZ), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationZ_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationZ_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_NumberOfSections_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Number of Sections of the Landscape" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_NumberOfSections = { "NumberOfSections", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, NumberOfSections), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_NumberOfSections_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_NumberOfSections_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_QuadsPerSection_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Quads per Sections of the Landscape" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_QuadsPerSection = { "QuadsPerSection", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, QuadsPerSection), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_QuadsPerSection_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_QuadsPerSection_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_ImportResolution_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Resolution of the imported DTM file in pixel" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_ImportResolution = { "ImportResolution", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, ImportResolution), Z_Construct_UScriptStruct_FIntVector, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_ImportResolution_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_ImportResolution_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeResolution_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Resolution of the Landscape" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeResolution = { "LandscapeResolution", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, LandscapeResolution), Z_Construct_UScriptStruct_FIntVector, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeResolution_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeResolution_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Bounds_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Unreal Engine Bounds of the Landscape" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Bounds = { "Bounds", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, Bounds), Z_Construct_UScriptStruct_FBox, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Bounds_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Bounds_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MeterPerPixelX_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Meter per pixel X in of the imported DTM file" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MeterPerPixelX = { "MeterPerPixelX", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, MeterPerPixelX), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MeterPerPixelX_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MeterPerPixelX_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MeterPerPixelY_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "Meter per pixel Y in of the imported DTM file" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MeterPerPixelY = { "MeterPerPixelY", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, MeterPerPixelY), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MeterPerPixelY_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MeterPerPixelY_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Filename_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Filename = { "Filename", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, Filename), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Filename_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Filename_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_OriginalFilename_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_OriginalFilename = { "OriginalFilename", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, OriginalFilename), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_OriginalFilename_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_OriginalFilename_MetaData)) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_SatelliteFilenames_Inner = { "SatelliteFilenames", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_SatelliteFilenames_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_SatelliteFilenames = { "SatelliteFilenames", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, SatelliteFilenames), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_SatelliteFilenames_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_SatelliteFilenames_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Projection_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
		{ "ToolTip", "CRS used on import" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Projection = { "Projection", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, Projection), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Projection_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Projection_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MapName_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MapName = { "MapName", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, MapName), METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MapName_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MapName_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Landscape_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Landscape = { "Landscape", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, Landscape), Z_Construct_UClass_ALandscapeProxy_NoRegister, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Landscape_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Landscape_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeSM_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeSM = { "LandscapeSM", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, LandscapeSM), Z_Construct_UClass_ALandscapingProcMeshLandscape_NoRegister, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeSM_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeSM_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeNaniteMesh_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeNaniteMesh = { "LandscapeNaniteMesh", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, LandscapeNaniteMesh), Z_Construct_UClass_AStaticMeshActor_NoRegister, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeNaniteMesh_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeNaniteMesh_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Material_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingInfo.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Material = { "Material", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FLandscapingInfo, Material), Z_Construct_UClass_UMaterialInterface_NoRegister, METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Material_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Material_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FLandscapingInfo_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Extents,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_WGS84Extents,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MinAltitude,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MaxAltitude,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationX,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationY,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LocationZ,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_NumberOfSections,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_QuadsPerSection,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_ImportResolution,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeResolution,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Bounds,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MeterPerPixelX,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MeterPerPixelY,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Filename,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_OriginalFilename,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_SatelliteFilenames_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_SatelliteFilenames,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Projection,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_MapName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Landscape,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeSM,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_LandscapeNaniteMesh,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewProp_Material,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FLandscapingInfo_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
		nullptr,
		&NewStructOps,
		"LandscapingInfo",
		sizeof(FLandscapingInfo),
		alignof(FLandscapingInfo),
		Z_Construct_UScriptStruct_FLandscapingInfo_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FLandscapingInfo_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FLandscapingInfo()
	{
		if (!Z_Registration_Info_UScriptStruct_LandscapingInfo.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_LandscapingInfo.InnerSingleton, Z_Construct_UScriptStruct_FLandscapingInfo_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_LandscapingInfo.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingInfo_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingInfo_h_Statics::ScriptStructInfo[] = {
		{ FLandscapingInfo::StaticStruct, Z_Construct_UScriptStruct_FLandscapingInfo_Statics::NewStructOps, TEXT("LandscapingInfo"), &Z_Registration_Info_UScriptStruct_LandscapingInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FLandscapingInfo), 3432893013U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingInfo_h_121942820(TEXT("/Script/Landscaping"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingInfo_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingInfo_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
