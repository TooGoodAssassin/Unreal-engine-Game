// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Private/LandscapingSettings.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLandscapingSettings() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	LANDSCAPING_API UClass* Z_Construct_UClass_ULandscapingSettings();
	LANDSCAPING_API UClass* Z_Construct_UClass_ULandscapingSettings_NoRegister();
	LANDSCAPING_API UEnum* Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode();
	LANDSCAPING_API UEnum* Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	void ULandscapingSettings::StaticRegisterNativesULandscapingSettings()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ULandscapingSettings);
	UClass* Z_Construct_UClass_ULandscapingSettings_NoRegister()
	{
		return ULandscapingSettings::StaticClass();
	}
	struct Z_Construct_UClass_ULandscapingSettings_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CacheDirectory_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_CacheDirectory;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AllowedDTMFileTypes_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_AllowedDTMFileTypes;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ResampleMemoryGigaByte_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_ResampleMemoryGigaByte;
		static const UECodeGen_Private::FBytePropertyParams NewProp_ResampleAlgorithm_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ResampleAlgorithm_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_ResampleAlgorithm;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldPartitionMaxLandscapeSize_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_WorldPartitionMaxLandscapeSize;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bResampleToFirstTile_MetaData[];
#endif
		static void NewProp_bResampleToFirstTile_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bResampleToFirstTile;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bSmoothEdges_MetaData[];
#endif
		static void NewProp_bSmoothEdges_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSmoothEdges;
		static const UECodeGen_Private::FBytePropertyParams NewProp_ProjectionMode_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ProjectionMode_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_ProjectionMode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Projection_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_Projection;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bConnectLinestrings_MetaData[];
#endif
		static void NewProp_bConnectLinestrings_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bConnectLinestrings;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bExtendedCRSCompatibility_MetaData[];
#endif
		static void NewProp_bExtendedCRSCompatibility_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bExtendedCRSCompatibility;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bEnableLargeWorlds_MetaData[];
#endif
		static void NewProp_bEnableLargeWorlds_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bEnableLargeWorlds;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bReadParallel_MetaData[];
#endif
		static void NewProp_bReadParallel_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bReadParallel;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bUseInMemoryFiles_MetaData[];
#endif
		static void NewProp_bUseInMemoryFiles_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bUseInMemoryFiles;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ULandscapingSettings_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "LandscapingSettings.h" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_CacheDirectory_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "Where temporary files are stored\nPlease only use forward slashes `/`" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_CacheDirectory = { "CacheDirectory", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ULandscapingSettings, CacheDirectory), METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_CacheDirectory_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_CacheDirectory_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_AllowedDTMFileTypes_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "Allowed DTM File Types.\nTrying to import other file types might work, but might also lead to a crash.\nUse with care." },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_AllowedDTMFileTypes = { "AllowedDTMFileTypes", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ULandscapingSettings, AllowedDTMFileTypes), METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_AllowedDTMFileTypes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_AllowedDTMFileTypes_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleMemoryGigaByte_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "Memory Limit for resampling Raster data (DTM and Satellite) in GB (GigaByte)" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleMemoryGigaByte = { "ResampleMemoryGigaByte", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ULandscapingSettings, ResampleMemoryGigaByte), METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleMemoryGigaByte_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleMemoryGigaByte_MetaData)) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleAlgorithm_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, nullptr, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleAlgorithm_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "Resample Algorithm" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleAlgorithm = { "ResampleAlgorithm", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ULandscapingSettings, ResampleAlgorithm), Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm, METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleAlgorithm_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleAlgorithm_MetaData)) }; // 1953378056
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_WorldPartitionMaxLandscapeSize_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "EditCondition", "false" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "DEPRECATED - moved to 'DTM Import Options -> Desired Max Tile Size'" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_WorldPartitionMaxLandscapeSize = { "WorldPartitionMaxLandscapeSize", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ULandscapingSettings, WorldPartitionMaxLandscapeSize), METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_WorldPartitionMaxLandscapeSize_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_WorldPartitionMaxLandscapeSize_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bResampleToFirstTile_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "EditCondition", "false" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "DEPRECATED - moved to 'DTM Import Options -> Resample To First Tile'" },
	};
#endif
	void Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bResampleToFirstTile_SetBit(void* Obj)
	{
		((ULandscapingSettings*)Obj)->bResampleToFirstTile = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bResampleToFirstTile = { "bResampleToFirstTile", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ULandscapingSettings), &Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bResampleToFirstTile_SetBit, METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bResampleToFirstTile_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bResampleToFirstTile_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bSmoothEdges_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "EditCondition", "false" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "DEPRECATED - moved to 'DTM Import Options -> Smooth Edges'" },
	};
#endif
	void Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bSmoothEdges_SetBit(void* Obj)
	{
		((ULandscapingSettings*)Obj)->bSmoothEdges = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bSmoothEdges = { "bSmoothEdges", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ULandscapingSettings), &Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bSmoothEdges_SetBit, METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bSmoothEdges_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bSmoothEdges_MetaData)) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ProjectionMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, nullptr, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ProjectionMode_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "Projection Mode for imported GIS data\nPlease see docs for options description" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ProjectionMode = { "ProjectionMode", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ULandscapingSettings, ProjectionMode), Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode, METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ProjectionMode_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ProjectionMode_MetaData)) }; // 670842409
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_Projection_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "EditCondition", "ProjectionMode==ELandscapingProjectionMode::CustomCRS" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "EPSG code of target CRS\nAll GIS data will be converted to this CRS on import\nThis can also be used, if the source file is not georeferenced (e.g. no .prj file on ASCII imports)\n\nIMPORTANT: only easting/northing CRS with unit meter will work.\nOther CRS will not be imported correctly.\nIf you want to import files with unit ft or degree, use 'Automatically reproject to appropriate UTM CRS'" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_Projection = { "Projection", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ULandscapingSettings, Projection), METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_Projection_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_Projection_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bConnectLinestrings_MetaData[] = {
		{ "Category", "Landscaping|Vectordata" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "Connect Linestrings of Vector Data (from Shapefiles etc. or Mapbox) with the same name.\nNormally, you do not want this, because branching rivers and roads cannot be connected to one spline." },
	};
#endif
	void Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bConnectLinestrings_SetBit(void* Obj)
	{
		((ULandscapingSettings*)Obj)->bConnectLinestrings = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bConnectLinestrings = { "bConnectLinestrings", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ULandscapingSettings), &Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bConnectLinestrings_SetBit, METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bConnectLinestrings_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bConnectLinestrings_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bExtendedCRSCompatibility_MetaData[] = {
		{ "Category", "Landscaping|Vectordata" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "Multi step conversion if vector data cannot be converted to Level CRS in one step.\nUse this, if shapes cannot be found in the bound of the Landscape\nThis leads to longer import times of Vector data" },
	};
#endif
	void Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bExtendedCRSCompatibility_SetBit(void* Obj)
	{
		((ULandscapingSettings*)Obj)->bExtendedCRSCompatibility = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bExtendedCRSCompatibility = { "bExtendedCRSCompatibility", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ULandscapingSettings), &Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bExtendedCRSCompatibility_SetBit, METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bExtendedCRSCompatibility_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bExtendedCRSCompatibility_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bEnableLargeWorlds_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "On large Worlds, World Partition cells will automatically loaded and unloaded during import to save memory.\nPlease see docs -> Max Landscape Size\nThis settings is for UE 5.0 only (has no effect on later versions)" },
	};
#endif
	void Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bEnableLargeWorlds_SetBit(void* Obj)
	{
		((ULandscapingSettings*)Obj)->bEnableLargeWorlds = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bEnableLargeWorlds = { "bEnableLargeWorlds", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ULandscapingSettings), &Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bEnableLargeWorlds_SetBit, METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bEnableLargeWorlds_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bEnableLargeWorlds_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bReadParallel_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "Experimental - This setting will significantly reduce the time needed when importing raster with different CRS" },
	};
#endif
	void Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bReadParallel_SetBit(void* Obj)
	{
		((ULandscapingSettings*)Obj)->bReadParallel = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bReadParallel = { "bReadParallel", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ULandscapingSettings), &Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bReadParallel_SetBit, METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bReadParallel_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bReadParallel_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bUseInMemoryFiles_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/LandscapingSettings.h" },
		{ "Tooltip", "Create temporary files in memory instead creating them on the drive in the cache directory\nMapbox files are still created in the cache directory" },
	};
#endif
	void Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bUseInMemoryFiles_SetBit(void* Obj)
	{
		((ULandscapingSettings*)Obj)->bUseInMemoryFiles = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bUseInMemoryFiles = { "bUseInMemoryFiles", nullptr, (EPropertyFlags)0x0010000000004001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ULandscapingSettings), &Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bUseInMemoryFiles_SetBit, METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bUseInMemoryFiles_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bUseInMemoryFiles_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ULandscapingSettings_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_CacheDirectory,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_AllowedDTMFileTypes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleMemoryGigaByte,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleAlgorithm_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ResampleAlgorithm,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_WorldPartitionMaxLandscapeSize,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bResampleToFirstTile,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bSmoothEdges,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ProjectionMode_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_ProjectionMode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_Projection,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bConnectLinestrings,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bExtendedCRSCompatibility,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bEnableLargeWorlds,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bReadParallel,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ULandscapingSettings_Statics::NewProp_bUseInMemoryFiles,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ULandscapingSettings_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULandscapingSettings>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ULandscapingSettings_Statics::ClassParams = {
		&ULandscapingSettings::StaticClass,
		"Landscaping",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_ULandscapingSettings_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::PropPointers),
		0,
		0x001000A6u,
		METADATA_PARAMS(Z_Construct_UClass_ULandscapingSettings_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingSettings_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ULandscapingSettings()
	{
		if (!Z_Registration_Info_UClass_ULandscapingSettings.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULandscapingSettings.OuterSingleton, Z_Construct_UClass_ULandscapingSettings_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ULandscapingSettings.OuterSingleton;
	}
	template<> LANDSCAPING_API UClass* StaticClass<ULandscapingSettings>()
	{
		return ULandscapingSettings::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ULandscapingSettings);
	ULandscapingSettings::~ULandscapingSettings() {}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingSettings_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingSettings_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ULandscapingSettings, ULandscapingSettings::StaticClass, TEXT("ULandscapingSettings"), &Z_Registration_Info_UClass_ULandscapingSettings, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULandscapingSettings), 733722553U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingSettings_h_2914411674(TEXT("/Script/Landscaping"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingSettings_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingSettings_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
