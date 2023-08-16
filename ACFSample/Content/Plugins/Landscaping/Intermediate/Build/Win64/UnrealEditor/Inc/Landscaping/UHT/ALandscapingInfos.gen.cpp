// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Public/ALandscapingInfos.h"
#include "Landscaping/Private/LandscapingInfo.h"
#include "Landscaping/Private/LandscapingStructs.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeALandscapingInfos() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	ENGINE_API UClass* Z_Construct_UClass_UBoxComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface_NoRegister();
	LANDSCAPING_API UClass* Z_Construct_UClass_ALandscapingInfos();
	LANDSCAPING_API UClass* Z_Construct_UClass_ALandscapingInfos_NoRegister();
	LANDSCAPING_API UClass* Z_Construct_UClass_UCoordinateReferenceSystem_NoRegister();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FExtents();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FLandscapingInfo();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	DEFINE_FUNCTION(ALandscapingInfos::execChangeLandscapeScaleFactor)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ChangeLandscapeScaleFactor();
		P_NATIVE_END;
	}
	void ALandscapingInfos::StaticRegisterNativesALandscapingInfos()
	{
		UClass* Class = ALandscapingInfos::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ChangeLandscapeScaleFactor", &ALandscapingInfos::execChangeLandscapeScaleFactor },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ALandscapingInfos_ChangeLandscapeScaleFactor_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingInfos_ChangeLandscapeScaleFactor_Statics::Function_MetaDataParams[] = {
		{ "CallInEditor", "true" },
		{ "Category", "Landscaping|Scale" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "Tooltip", "Change the scale of the Landscape and all Actors of the Level and let georeferencing intact.\nPositions are adjusted to keep Actor relative proportions.\n\nChanging the scale should be done as early as possible when working on a level" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingInfos_ChangeLandscapeScaleFactor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingInfos, nullptr, "ChangeLandscapeScaleFactor", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingInfos_ChangeLandscapeScaleFactor_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingInfos_ChangeLandscapeScaleFactor_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingInfos_ChangeLandscapeScaleFactor()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingInfos_ChangeLandscapeScaleFactor_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ALandscapingInfos);
	UClass* Z_Construct_UClass_ALandscapingInfos_NoRegister()
	{
		return ALandscapingInfos::StaticClass();
	}
	struct Z_Construct_UClass_ALandscapingInfos_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AllowedDTMFileTypes_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_AllowedDTMFileTypes;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeScaleFactor_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_LandscapeScaleFactor;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bUsePreciseScale_MetaData[];
#endif
		static void NewProp_bUsePreciseScale_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bUsePreciseScale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeScale_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_LandscapeScale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MinAltitude_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_MinAltitude;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MaxAltitude_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_MaxAltitude;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Extents_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Extents;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CroppedExtents_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_CroppedExtents;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bHighDetailZScale_MetaData[];
#endif
		static void NewProp_bHighDetailZScale_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bHighDetailZScale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CustomZScale_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_CustomZScale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_VectorDataScale_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_VectorDataScale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bDrawVectorDataDebug_MetaData[];
#endif
		static void NewProp_bDrawVectorDataDebug_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bDrawVectorDataDebug;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bSnapToGround_MetaData[];
#endif
		static void NewProp_bSnapToGround_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSnapToGround;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DebugUpdateInterval_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_DebugUpdateInterval;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OffsetFromGround_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_OffsetFromGround;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_XYOffset_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_XYOffset;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Bounds_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Bounds;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bImportedThroughLandscaping_MetaData[];
#endif
		static void NewProp_bImportedThroughLandscaping_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bImportedThroughLandscaping;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bWorldPartition_MetaData[];
#endif
		static void NewProp_bWorldPartition_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bWorldPartition;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WorldPartitionGridSize_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_WorldPartitionGridSize;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DesiredMaxTileSize_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_DesiredMaxTileSize;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RootProjection_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_RootProjection;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RootWkt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_RootWkt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Material_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Material;
		static const UECodeGen_Private::FStructPropertyParams NewProp_Tiles_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Tiles_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Tiles;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CRS_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CRS;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ALandscapingInfos_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_ALandscapingInfos_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ALandscapingInfos_ChangeLandscapeScaleFactor, "ChangeLandscapeScaleFactor" }, // 378595339
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::Class_MetaDataParams[] = {
		{ "ClassGroupNames", "Landscaping" },
		{ "HideCategories", "Shape Navigation HLOD Physics Cooking Input Replication Actor Collision Rendering Tags WorldPartition Mobile RayTracing AssetUserData DataLayers" },
		{ "IncludePath", "ALandscapingInfos.h" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_AllowedDTMFileTypes_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "DEPRECATED - please go to Project Settings -> Plugins -> Landscaping -> DTM to change allowed DTM file types" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_AllowedDTMFileTypes = { "AllowedDTMFileTypes", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, AllowedDTMFileTypes), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_AllowedDTMFileTypes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_AllowedDTMFileTypes_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_LandscapeScaleFactor_MetaData[] = {
		{ "Category", "Landscaping|Scale" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Scalefactor of the resulting CRS (Scale of the Landscapes, Meshes, Splines etc.) can be overwritten here before import or with the button below.\nScale of the Actors in the level will multiplied with this value" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_LandscapeScaleFactor = { "LandscapeScaleFactor", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, LandscapeScaleFactor), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_LandscapeScaleFactor_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_LandscapeScaleFactor_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bUsePreciseScale_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "DEPRECATED - Scale of the Landscape will be calculated in double instead of integer.\n\nNOTICE: since Landscaping 7.0 this is default" },
	};
#endif
	void Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bUsePreciseScale_SetBit(void* Obj)
	{
		((ALandscapingInfos*)Obj)->bUsePreciseScale = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bUsePreciseScale = { "bUsePreciseScale", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ALandscapingInfos), &Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bUsePreciseScale_SetBit, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bUsePreciseScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bUsePreciseScale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_LandscapeScale_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Calculated Scale of the Landscape.\n'Tiles->Array Element' holds value specific to a Landscape" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_LandscapeScale = { "LandscapeScale", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, LandscapeScale), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_LandscapeScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_LandscapeScale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_MinAltitude_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Minimal altitude of the Landscape.\n'Tiles->Array Element' holds value specific to a Landscape" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_MinAltitude = { "MinAltitude", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, MinAltitude), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_MinAltitude_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_MinAltitude_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_MaxAltitude_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Maximal altitude of the Landscape.\n'Tiles->Array Element' holds value specific to a Landscape" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_MaxAltitude = { "MaxAltitude", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, MaxAltitude), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_MaxAltitude_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_MaxAltitude_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Extents_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Bounding rect of the Landscape in CRS units.\nThis always shows the last imported area.\n'Tiles->Array Element' holds value specific to a Tile (Landscape/Procedural Mesh/Nanite Mesh)" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Extents = { "Extents", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, Extents), Z_Construct_UScriptStruct_FExtents, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Extents_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Extents_MetaData)) }; // 82658391
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CroppedExtents_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Bounding rect chosen in 'DTM Options -> Corners of Bounding Box'.\nEPSG:4326\n\nThis always shows the last imported area" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CroppedExtents = { "CroppedExtents", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, CroppedExtents), Z_Construct_UScriptStruct_FExtents, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CroppedExtents_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CroppedExtents_MetaData)) }; // 82658391
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bHighDetailZScale_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Auto detect best possible Z Scale for Landscapes" },
	};
#endif
	void Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bHighDetailZScale_SetBit(void* Obj)
	{
		((ALandscapingInfos*)Obj)->bHighDetailZScale = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bHighDetailZScale = { "bHighDetailZScale", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ALandscapingInfos), &Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bHighDetailZScale_SetBit, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bHighDetailZScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bHighDetailZScale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CustomZScale_MetaData[] = {
		{ "Category", "Landscaping|DTM" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Custom Z Scale for Landscapes" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CustomZScale = { "CustomZScale", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, CustomZScale), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CustomZScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CustomZScale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_VectorDataScale_MetaData[] = {
		{ "Category", "Landscaping|Vectordata" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Vector data scale (from shapefiles, etc.) can be overwritten after choosing the file and before import" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_VectorDataScale = { "VectorDataScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, VectorDataScale), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_VectorDataScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_VectorDataScale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bDrawVectorDataDebug_MetaData[] = {
		{ "Category", "Landscaping|Vectordata" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Draw debug lines of vector data.\nArrows on the debug lines will indicate the direction" },
	};
#endif
	void Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bDrawVectorDataDebug_SetBit(void* Obj)
	{
		((ALandscapingInfos*)Obj)->bDrawVectorDataDebug = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bDrawVectorDataDebug = { "bDrawVectorDataDebug", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ALandscapingInfos), &Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bDrawVectorDataDebug_SetBit, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bDrawVectorDataDebug_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bDrawVectorDataDebug_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bSnapToGround_MetaData[] = {
		{ "Category", "Landscaping|Vectordata" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Snap the debug lines to the surface ground.\nExpensive operation, do not use on large Landscapes" },
	};
#endif
	void Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bSnapToGround_SetBit(void* Obj)
	{
		((ALandscapingInfos*)Obj)->bSnapToGround = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bSnapToGround = { "bSnapToGround", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ALandscapingInfos), &Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bSnapToGround_SetBit, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bSnapToGround_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bSnapToGround_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_DebugUpdateInterval_MetaData[] = {
		{ "Category", "Landscaping|Vectordata" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Update interval of the debug lines.\nSetting it to a higher value while working on large landscpes increases editor frame rate" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_DebugUpdateInterval = { "DebugUpdateInterval", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, DebugUpdateInterval), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_DebugUpdateInterval_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_DebugUpdateInterval_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_OffsetFromGround_MetaData[] = {
		{ "Category", "Landscaping|Vectordata" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Offset from surface ground for vector data (from shapefiles, etc.)" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_OffsetFromGround = { "OffsetFromGround", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, OffsetFromGround), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_OffsetFromGround_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_OffsetFromGround_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_XYOffset_MetaData[] = {
		{ "Category", "Landscaping|Vectordata" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "XY offset of vector data (from shapefiles, etc.)" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_XYOffset = { "XYOffset", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, XYOffset), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_XYOffset_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_XYOffset_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Bounds_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Bounds = { "Bounds", nullptr, (EPropertyFlags)0x00100000000a0009, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, Bounds), Z_Construct_UClass_UBoxComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Bounds_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Bounds_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bImportedThroughLandscaping_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Wheter or not the Landscape in this Level is imported through the Landscaping plugin" },
	};
#endif
	void Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bImportedThroughLandscaping_SetBit(void* Obj)
	{
		((ALandscapingInfos*)Obj)->bImportedThroughLandscaping = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bImportedThroughLandscaping = { "bImportedThroughLandscaping", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ALandscapingInfos), &Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bImportedThroughLandscaping_SetBit, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bImportedThroughLandscaping_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bImportedThroughLandscaping_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bWorldPartition_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Wheter or not the Landscape in this Level is a World Partition Landscape" },
	};
#endif
	void Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bWorldPartition_SetBit(void* Obj)
	{
		((ALandscapingInfos*)Obj)->bWorldPartition = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bWorldPartition = { "bWorldPartition", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ALandscapingInfos), &Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bWorldPartition_SetBit, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bWorldPartition_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bWorldPartition_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_WorldPartitionGridSize_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Grid Size of the Landscape (if World Partition is used)" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_WorldPartitionGridSize = { "WorldPartitionGridSize", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, WorldPartitionGridSize), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_WorldPartitionGridSize_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_WorldPartitionGridSize_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_DesiredMaxTileSize_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Maximum Size of a single Landscape" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_DesiredMaxTileSize = { "DesiredMaxTileSize", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, DesiredMaxTileSize), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_DesiredMaxTileSize_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_DesiredMaxTileSize_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_RootProjection_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "CRS used in this Level (EPSG)" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_RootProjection = { "RootProjection", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, RootProjection), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_RootProjection_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_RootProjection_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_RootWkt_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "CRS used in this Level (WKT)" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_RootWkt = { "RootWkt", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, RootWkt), METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_RootWkt_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_RootWkt_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Material_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Landscape Material" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Material = { "Material", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, Material), Z_Construct_UClass_UMaterialInterface_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Material_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Material_MetaData)) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Tiles_Inner = { "Tiles", nullptr, (EPropertyFlags)0x0000000000020000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FLandscapingInfo, METADATA_PARAMS(nullptr, 0) }; // 3432893013
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Tiles_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "Metadata for Landscapes" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Tiles = { "Tiles", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, Tiles), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Tiles_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Tiles_MetaData)) }; // 3432893013
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CRS_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "DisplayAfter", "Shape" },
		{ "ModuleRelativePath", "Public/ALandscapingInfos.h" },
		{ "ToolTip", "CRS" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CRS = { "CRS", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingInfos, CRS), Z_Construct_UClass_UCoordinateReferenceSystem_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CRS_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CRS_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALandscapingInfos_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_AllowedDTMFileTypes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_LandscapeScaleFactor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bUsePreciseScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_LandscapeScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_MinAltitude,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_MaxAltitude,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Extents,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CroppedExtents,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bHighDetailZScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CustomZScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_VectorDataScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bDrawVectorDataDebug,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bSnapToGround,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_DebugUpdateInterval,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_OffsetFromGround,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_XYOffset,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Bounds,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bImportedThroughLandscaping,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_bWorldPartition,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_WorldPartitionGridSize,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_DesiredMaxTileSize,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_RootProjection,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_RootWkt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Material,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Tiles_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_Tiles,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingInfos_Statics::NewProp_CRS,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ALandscapingInfos_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALandscapingInfos>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ALandscapingInfos_Statics::ClassParams = {
		&ALandscapingInfos::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_ALandscapingInfos_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::PropPointers),
		0,
		0x008000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ALandscapingInfos_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingInfos_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ALandscapingInfos()
	{
		if (!Z_Registration_Info_UClass_ALandscapingInfos.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALandscapingInfos.OuterSingleton, Z_Construct_UClass_ALandscapingInfos_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ALandscapingInfos.OuterSingleton;
	}
	template<> LANDSCAPING_API UClass* StaticClass<ALandscapingInfos>()
	{
		return ALandscapingInfos::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ALandscapingInfos);
	ALandscapingInfos::~ALandscapingInfos() {}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_ALandscapingInfos_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_ALandscapingInfos_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ALandscapingInfos, ALandscapingInfos::StaticClass, TEXT("ALandscapingInfos"), &Z_Registration_Info_UClass_ALandscapingInfos, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALandscapingInfos), 1936627192U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_ALandscapingInfos_h_2053804321(TEXT("/Script/Landscaping"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_ALandscapingInfos_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_ALandscapingInfos_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
