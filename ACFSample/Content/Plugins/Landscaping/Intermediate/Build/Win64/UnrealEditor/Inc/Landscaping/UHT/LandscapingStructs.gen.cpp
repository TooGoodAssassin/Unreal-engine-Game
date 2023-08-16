// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Private/LandscapingStructs.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLandscapingStructs() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FBox();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
	LANDSCAPING_API UEnum* Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode();
	LANDSCAPING_API UEnum* Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FDataLoadResult();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FExtents();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FVectorData();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_Extents;
class UScriptStruct* FExtents::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_Extents.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_Extents.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FExtents, (UObject*)Z_Construct_UPackage__Script_Landscaping(), TEXT("Extents"));
	}
	return Z_Registration_Info_UScriptStruct_Extents.OuterSingleton;
}
template<> LANDSCAPING_API UScriptStruct* StaticStruct<FExtents>()
{
	return FExtents::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FExtents_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Bottom_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_Bottom;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Left_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_Left;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Top_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_Top;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Right_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_Right;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FExtents_Statics::Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FExtents_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FExtents>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Bottom_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Bottom = { "Bottom", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FExtents, Bottom), METADATA_PARAMS(Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Bottom_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Bottom_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Left_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Left = { "Left", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FExtents, Left), METADATA_PARAMS(Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Left_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Left_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Top_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Top = { "Top", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FExtents, Top), METADATA_PARAMS(Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Top_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Top_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Right_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Right = { "Right", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FExtents, Right), METADATA_PARAMS(Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Right_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Right_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FExtents_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Bottom,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Left,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Top,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FExtents_Statics::NewProp_Right,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FExtents_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
		nullptr,
		&NewStructOps,
		"Extents",
		sizeof(FExtents),
		alignof(FExtents),
		Z_Construct_UScriptStruct_FExtents_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExtents_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FExtents_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FExtents_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FExtents()
	{
		if (!Z_Registration_Info_UScriptStruct_Extents.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_Extents.InnerSingleton, Z_Construct_UScriptStruct_FExtents_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_Extents.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_DataLoadResult;
class UScriptStruct* FDataLoadResult::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_DataLoadResult.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_DataLoadResult.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDataLoadResult, (UObject*)Z_Construct_UPackage__Script_Landscaping(), TEXT("DataLoadResult"));
	}
	return Z_Registration_Info_UScriptStruct_DataLoadResult.OuterSingleton;
}
template<> LANDSCAPING_API UScriptStruct* StaticStruct<FDataLoadResult>()
{
	return FDataLoadResult::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FDataLoadResult_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FDataLoadResult_Statics::Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FDataLoadResult_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDataLoadResult>();
	}
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDataLoadResult_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
		nullptr,
		&NewStructOps,
		"DataLoadResult",
		sizeof(FDataLoadResult),
		alignof(FDataLoadResult),
		nullptr,
		0,
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FDataLoadResult_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDataLoadResult_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FDataLoadResult()
	{
		if (!Z_Registration_Info_UScriptStruct_DataLoadResult.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_DataLoadResult.InnerSingleton, Z_Construct_UScriptStruct_FDataLoadResult_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_DataLoadResult.InnerSingleton;
	}

static_assert(std::is_polymorphic<FVectorData>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FVectorData cannot be polymorphic unless super FTableRowBase is polymorphic");

	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_VectorData;
class UScriptStruct* FVectorData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_VectorData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_VectorData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FVectorData, (UObject*)Z_Construct_UPackage__Script_Landscaping(), TEXT("VectorData"));
	}
	return Z_Registration_Info_UScriptStruct_VectorData.OuterSingleton;
}
template<> LANDSCAPING_API UScriptStruct* StaticStruct<FVectorData>()
{
	return FVectorData::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FVectorData_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Id_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Id;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bShow_MetaData[];
#endif
		static void NewProp_bShow_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bShow;
		static const UECodeGen_Private::FStructPropertyParams NewProp_PointsOriginal_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PointsOriginal_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_PointsOriginal;
		static const UECodeGen_Private::FStructPropertyParams NewProp_Points_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Points_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Points;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FeatureClass_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_FeatureClass;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Name_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Name;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GeometryName_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_GeometryName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Bounds_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Bounds;
		static const UECodeGen_Private::FStrPropertyParams NewProp_StringAttributes_ValueProp;
		static const UECodeGen_Private::FStrPropertyParams NewProp_StringAttributes_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StringAttributes_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_StringAttributes;
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_IntegerAttributes_ValueProp;
		static const UECodeGen_Private::FStrPropertyParams NewProp_IntegerAttributes_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_IntegerAttributes_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_IntegerAttributes;
		static const UECodeGen_Private::FInt64PropertyParams NewProp_Integer64Attributes_ValueProp;
		static const UECodeGen_Private::FStrPropertyParams NewProp_Integer64Attributes_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Integer64Attributes_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_Integer64Attributes;
		static const UECodeGen_Private::FDoublePropertyParams NewProp_DoubleAttributes_ValueProp;
		static const UECodeGen_Private::FStrPropertyParams NewProp_DoubleAttributes_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DoubleAttributes_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_DoubleAttributes;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FVectorData_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FVectorData>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Id_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Id = { "Id", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, Id), METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Id_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Id_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_bShow_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	void Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_bShow_SetBit(void* Obj)
	{
		((FVectorData*)Obj)->bShow = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_bShow = { "bShow", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(FVectorData), &Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_bShow_SetBit, METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_bShow_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_bShow_MetaData)) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_PointsOriginal_Inner = { "PointsOriginal", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_PointsOriginal_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_PointsOriginal = { "PointsOriginal", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, PointsOriginal), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_PointsOriginal_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_PointsOriginal_MetaData)) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Points_Inner = { "Points", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Points_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Points = { "Points", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, Points), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Points_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Points_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_FeatureClass_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_FeatureClass = { "FeatureClass", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, FeatureClass), METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_FeatureClass_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_FeatureClass_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Name_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Name = { "Name", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, Name), METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Name_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Name_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_GeometryName_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_GeometryName = { "GeometryName", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, GeometryName), METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_GeometryName_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_GeometryName_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Bounds_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Bounds = { "Bounds", nullptr, (EPropertyFlags)0x0010000000020005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, Bounds), Z_Construct_UScriptStruct_FBox, METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Bounds_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Bounds_MetaData)) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_StringAttributes_ValueProp = { "StringAttributes", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 1, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_StringAttributes_Key_KeyProp = { "StringAttributes_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_StringAttributes_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_StringAttributes = { "StringAttributes", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, StringAttributes), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_StringAttributes_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_StringAttributes_MetaData)) };
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_IntegerAttributes_ValueProp = { "IntegerAttributes", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 1, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_IntegerAttributes_Key_KeyProp = { "IntegerAttributes_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_IntegerAttributes_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_IntegerAttributes = { "IntegerAttributes", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, IntegerAttributes), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_IntegerAttributes_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_IntegerAttributes_MetaData)) };
	const UECodeGen_Private::FInt64PropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Integer64Attributes_ValueProp = { "Integer64Attributes", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Int64, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 1, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Integer64Attributes_Key_KeyProp = { "Integer64Attributes_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Integer64Attributes_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Integer64Attributes = { "Integer64Attributes", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, Integer64Attributes), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Integer64Attributes_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Integer64Attributes_MetaData)) };
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_DoubleAttributes_ValueProp = { "DoubleAttributes", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 1, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_DoubleAttributes_Key_KeyProp = { "DoubleAttributes_Key", nullptr, (EPropertyFlags)0x0000000000000001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_DoubleAttributes_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_DoubleAttributes = { "DoubleAttributes", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FVectorData, DoubleAttributes), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_DoubleAttributes_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_DoubleAttributes_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FVectorData_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Id,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_bShow,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_PointsOriginal_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_PointsOriginal,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Points_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Points,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_FeatureClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Name,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_GeometryName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Bounds,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_StringAttributes_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_StringAttributes_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_StringAttributes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_IntegerAttributes_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_IntegerAttributes_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_IntegerAttributes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Integer64Attributes_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Integer64Attributes_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_Integer64Attributes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_DoubleAttributes_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_DoubleAttributes_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FVectorData_Statics::NewProp_DoubleAttributes,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FVectorData_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
		Z_Construct_UScriptStruct_FTableRowBase,
		&NewStructOps,
		"VectorData",
		sizeof(FVectorData),
		alignof(FVectorData),
		Z_Construct_UScriptStruct_FVectorData_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FVectorData_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FVectorData_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FVectorData()
	{
		if (!Z_Registration_Info_UScriptStruct_VectorData.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_VectorData.InnerSingleton, Z_Construct_UScriptStruct_FVectorData_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_VectorData.InnerSingleton;
	}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ELandscapingProjectionMode;
	static UEnum* ELandscapingProjectionMode_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ELandscapingProjectionMode.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ELandscapingProjectionMode.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode, (UObject*)Z_Construct_UPackage__Script_Landscaping(), TEXT("ELandscapingProjectionMode"));
		}
		return Z_Registration_Info_UEnum_ELandscapingProjectionMode.OuterSingleton;
	}
	template<> LANDSCAPING_API UEnum* StaticEnum<ELandscapingProjectionMode>()
	{
		return ELandscapingProjectionMode_StaticEnum();
	}
	struct Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode_Statics::Enumerators[] = {
		{ "ELandscapingProjectionMode::AutoReprojectToUTM", (int64)ELandscapingProjectionMode::AutoReprojectToUTM },
		{ "ELandscapingProjectionMode::UseSourceCRS", (int64)ELandscapingProjectionMode::UseSourceCRS },
		{ "ELandscapingProjectionMode::CustomCRS", (int64)ELandscapingProjectionMode::CustomCRS },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode_Statics::Enum_MetaDataParams[] = {
		{ "AutoReprojectToUTM.DisplayName", "Automatically reproject to appropriate UTM CRS" },
		{ "AutoReprojectToUTM.Name", "ELandscapingProjectionMode::AutoReprojectToUTM" },
		{ "CustomCRS.DisplayName", "Use custom CRS specified below" },
		{ "CustomCRS.Name", "ELandscapingProjectionMode::CustomCRS" },
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
		{ "UseSourceCRS.DisplayName", "Use CRS of import file or EPSG:3857 on Mapbox import" },
		{ "UseSourceCRS.Name", "ELandscapingProjectionMode::UseSourceCRS" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Landscaping,
		nullptr,
		"ELandscapingProjectionMode",
		"ELandscapingProjectionMode",
		Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode()
	{
		if (!Z_Registration_Info_UEnum_ELandscapingProjectionMode.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ELandscapingProjectionMode.InnerSingleton, Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ELandscapingProjectionMode.InnerSingleton;
	}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ELandscapingResampleAlgorithm;
	static UEnum* ELandscapingResampleAlgorithm_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ELandscapingResampleAlgorithm.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ELandscapingResampleAlgorithm.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm, (UObject*)Z_Construct_UPackage__Script_Landscaping(), TEXT("ELandscapingResampleAlgorithm"));
		}
		return Z_Registration_Info_UEnum_ELandscapingResampleAlgorithm.OuterSingleton;
	}
	template<> LANDSCAPING_API UEnum* StaticEnum<ELandscapingResampleAlgorithm>()
	{
		return ELandscapingResampleAlgorithm_StaticEnum();
	}
	struct Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm_Statics::Enumerators[] = {
		{ "ELandscapingResampleAlgorithm::ResampleAlgNearestNeighbour", (int64)ELandscapingResampleAlgorithm::ResampleAlgNearestNeighbour },
		{ "ELandscapingResampleAlgorithm::ResampleAlgBilinear", (int64)ELandscapingResampleAlgorithm::ResampleAlgBilinear },
		{ "ELandscapingResampleAlgorithm::ResampleAlgCubic", (int64)ELandscapingResampleAlgorithm::ResampleAlgCubic },
		{ "ELandscapingResampleAlgorithm::ResampleAlgCubicSpline", (int64)ELandscapingResampleAlgorithm::ResampleAlgCubicSpline },
		{ "ELandscapingResampleAlgorithm::ResampleAlgLanczos", (int64)ELandscapingResampleAlgorithm::ResampleAlgLanczos },
		{ "ELandscapingResampleAlgorithm::ResampleAlgAverage", (int64)ELandscapingResampleAlgorithm::ResampleAlgAverage },
		{ "ELandscapingResampleAlgorithm::ResampleAlgMode", (int64)ELandscapingResampleAlgorithm::ResampleAlgMode },
		{ "ELandscapingResampleAlgorithm::ResampleAlgMax", (int64)ELandscapingResampleAlgorithm::ResampleAlgMax },
		{ "ELandscapingResampleAlgorithm::ResampleAlgMin", (int64)ELandscapingResampleAlgorithm::ResampleAlgMin },
		{ "ELandscapingResampleAlgorithm::ResampleAlgMed", (int64)ELandscapingResampleAlgorithm::ResampleAlgMed },
		{ "ELandscapingResampleAlgorithm::ResampleAlgQ1", (int64)ELandscapingResampleAlgorithm::ResampleAlgQ1 },
		{ "ELandscapingResampleAlgorithm::ResampleAlgQ3", (int64)ELandscapingResampleAlgorithm::ResampleAlgQ3 },
		{ "ELandscapingResampleAlgorithm::ResampleAlgSum", (int64)ELandscapingResampleAlgorithm::ResampleAlgSum },
		{ "ELandscapingResampleAlgorithm::ResampleAlgRMS", (int64)ELandscapingResampleAlgorithm::ResampleAlgRMS },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm_Statics::Enum_MetaDataParams[] = {
		{ "ModuleRelativePath", "Private/LandscapingStructs.h" },
		{ "ResampleAlgAverage.DisplayName", "Average (computes the weighted average of all non-NODATA contributing pixels)" },
		{ "ResampleAlgAverage.Name", "ELandscapingResampleAlgorithm::ResampleAlgAverage" },
		{ "ResampleAlgBilinear.DisplayName", "Bilinear (2x2 kernel)" },
		{ "ResampleAlgBilinear.Name", "ELandscapingResampleAlgorithm::ResampleAlgBilinear" },
		{ "ResampleAlgCubic.DisplayName", "Cubic Convolution Approximation (4x4 kernel)" },
		{ "ResampleAlgCubic.Name", "ELandscapingResampleAlgorithm::ResampleAlgCubic" },
		{ "ResampleAlgCubicSpline.DisplayName", "Cubic B-Spline Approximation (4x4 kernel)" },
		{ "ResampleAlgCubicSpline.Name", "ELandscapingResampleAlgorithm::ResampleAlgCubicSpline" },
		{ "ResampleAlgLanczos.DisplayName", "Lanczos windowed sinc interpolation (6x6 kernel)" },
		{ "ResampleAlgLanczos.Name", "ELandscapingResampleAlgorithm::ResampleAlgLanczos" },
		{ "ResampleAlgMax.DisplayName", "Max (selects maximum of all non-NODATA contributing pixels)" },
		{ "ResampleAlgMax.Name", "ELandscapingResampleAlgorithm::ResampleAlgMax" },
		{ "ResampleAlgMed.DisplayName", "Med (selects median of all non-NODATA contributing pixels)" },
		{ "ResampleAlgMed.Name", "ELandscapingResampleAlgorithm::ResampleAlgMed" },
		{ "ResampleAlgMin.DisplayName", "Min (selects minimum of all non-NODATA contributing pixels)" },
		{ "ResampleAlgMin.Name", "ELandscapingResampleAlgorithm::ResampleAlgMin" },
		{ "ResampleAlgMode.DisplayName", "Mode (selects the value which appears most often of all the sampled points)" },
		{ "ResampleAlgMode.Name", "ELandscapingResampleAlgorithm::ResampleAlgMode" },
		{ "ResampleAlgNearestNeighbour.DisplayName", "Nearest neighbour (select on one input pixel)" },
		{ "ResampleAlgNearestNeighbour.Name", "ELandscapingResampleAlgorithm::ResampleAlgNearestNeighbour" },
		{ "ResampleAlgQ1.DisplayName", "Q1 (selects first quartile of all non-NODATA contributing pixels)" },
		{ "ResampleAlgQ1.Name", "ELandscapingResampleAlgorithm::ResampleAlgQ1" },
		{ "ResampleAlgQ3.DisplayName", "Q3 (selects third quartile of all non-NODATA contributing pixels)" },
		{ "ResampleAlgQ3.Name", "ELandscapingResampleAlgorithm::ResampleAlgQ3" },
		{ "ResampleAlgRMS.DisplayName", "RMS (weighted root mean square (quadratic mean) of all non-NODATA contributing pixels)" },
		{ "ResampleAlgRMS.Name", "ELandscapingResampleAlgorithm::ResampleAlgRMS" },
		{ "ResampleAlgSum.DisplayName", "Sum (weighed sum of all non-NODATA contributing pixels)" },
		{ "ResampleAlgSum.Name", "ELandscapingResampleAlgorithm::ResampleAlgSum" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_Landscaping,
		nullptr,
		"ELandscapingResampleAlgorithm",
		"ELandscapingResampleAlgorithm",
		Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm()
	{
		if (!Z_Registration_Info_UEnum_ELandscapingResampleAlgorithm.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ELandscapingResampleAlgorithm.InnerSingleton, Z_Construct_UEnum_Landscaping_ELandscapingResampleAlgorithm_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ELandscapingResampleAlgorithm.InnerSingleton;
	}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_Statics::EnumInfo[] = {
		{ ELandscapingProjectionMode_StaticEnum, TEXT("ELandscapingProjectionMode"), &Z_Registration_Info_UEnum_ELandscapingProjectionMode, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 670842409U) },
		{ ELandscapingResampleAlgorithm_StaticEnum, TEXT("ELandscapingResampleAlgorithm"), &Z_Registration_Info_UEnum_ELandscapingResampleAlgorithm, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1953378056U) },
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_Statics::ScriptStructInfo[] = {
		{ FExtents::StaticStruct, Z_Construct_UScriptStruct_FExtents_Statics::NewStructOps, TEXT("Extents"), &Z_Registration_Info_UScriptStruct_Extents, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FExtents), 82658391U) },
		{ FDataLoadResult::StaticStruct, Z_Construct_UScriptStruct_FDataLoadResult_Statics::NewStructOps, TEXT("DataLoadResult"), &Z_Registration_Info_UScriptStruct_DataLoadResult, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDataLoadResult), 741751499U) },
		{ FVectorData::StaticStruct, Z_Construct_UScriptStruct_FVectorData_Statics::NewStructOps, TEXT("VectorData"), &Z_Registration_Info_UScriptStruct_VectorData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FVectorData), 2114109574U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_4199021455(TEXT("/Script/Landscaping"),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_Statics::ScriptStructInfo),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
