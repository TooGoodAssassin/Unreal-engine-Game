// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Private/CoordinateReferenceSystem.h"
#include "Landscaping/Private/LandscapingStructs.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCoordinateReferenceSystem() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	LANDSCAPING_API UClass* Z_Construct_UClass_UCoordinateReferenceSystem();
	LANDSCAPING_API UClass* Z_Construct_UClass_UCoordinateReferenceSystem_NoRegister();
	LANDSCAPING_API UEnum* Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FExtents();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	void UCoordinateReferenceSystem::StaticRegisterNativesUCoordinateReferenceSystem()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UCoordinateReferenceSystem);
	UClass* Z_Construct_UClass_UCoordinateReferenceSystem_NoRegister()
	{
		return UCoordinateReferenceSystem::StaticClass();
	}
	struct Z_Construct_UClass_UCoordinateReferenceSystem_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AuthorityID_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_AuthorityID;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Wkt_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_Wkt;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Origin_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Origin;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CurrentCroppedExtents_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_CurrentCroppedExtents;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeScale_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_LandscapeScale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LandscapeScaleFactor_MetaData[];
#endif
		static const UECodeGen_Private::FDoublePropertyParams NewProp_LandscapeScaleFactor;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_VectorScale_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_VectorScale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_XYOffset_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_XYOffset;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bUsePreciseScale_MetaData[];
#endif
		static void NewProp_bUsePreciseScale_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bUsePreciseScale;
		static const UECodeGen_Private::FBytePropertyParams NewProp_ProjectionMode_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ProjectionMode_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_ProjectionMode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OriginOffset_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_OriginOffset;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UCoordinateReferenceSystem_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "CoordinateReferenceSystem.h" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_AuthorityID_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "EPSG Code of the Level" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_AuthorityID = { "AuthorityID", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCoordinateReferenceSystem, AuthorityID), METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_AuthorityID_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_AuthorityID_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_Wkt_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "Projection Str from File as wkt" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_Wkt = { "Wkt", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCoordinateReferenceSystem, Wkt), METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_Wkt_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_Wkt_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_Origin_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "Origin in AuthorityID CRS" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_Origin = { "Origin", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCoordinateReferenceSystem, Origin), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_Origin_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_Origin_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_CurrentCroppedExtents_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "Last selected cropped extents from the map or file" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_CurrentCroppedExtents = { "CurrentCroppedExtents", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCoordinateReferenceSystem, CurrentCroppedExtents), Z_Construct_UScriptStruct_FExtents, METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_CurrentCroppedExtents_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_CurrentCroppedExtents_MetaData)) }; // 82658391
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_LandscapeScale_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "DEPRECATED Landscape scale. See Tiles->LandscapeScale" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_LandscapeScale = { "LandscapeScale", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCoordinateReferenceSystem, LandscapeScale), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_LandscapeScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_LandscapeScale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_LandscapeScaleFactor_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "Landscape scale factor\nThis factor is applied to all Landscape in the level" },
	};
#endif
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_LandscapeScaleFactor = { "LandscapeScaleFactor", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCoordinateReferenceSystem, LandscapeScaleFactor), METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_LandscapeScaleFactor_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_LandscapeScaleFactor_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_VectorScale_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "Vector data scale\nNormally you won't touch this" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_VectorScale = { "VectorScale", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCoordinateReferenceSystem, VectorScale), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_VectorScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_VectorScale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_XYOffset_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "XY Offset of vector data\nNormally you won't touch this" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_XYOffset = { "XYOffset", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCoordinateReferenceSystem, XYOffset), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_XYOffset_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_XYOffset_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_bUsePreciseScale_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "DEPRECATED From Version 7.0 this is true and cannot be changed" },
	};
#endif
	void Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_bUsePreciseScale_SetBit(void* Obj)
	{
		((UCoordinateReferenceSystem*)Obj)->bUsePreciseScale = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_bUsePreciseScale = { "bUsePreciseScale", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UCoordinateReferenceSystem), &Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_bUsePreciseScale_SetBit, METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_bUsePreciseScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_bUsePreciseScale_MetaData)) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_ProjectionMode_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, nullptr, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_ProjectionMode_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "Current projection mode.\nTo change the mode go to Project Settings -> Plugins -> Landscaping" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_ProjectionMode = { "ProjectionMode", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCoordinateReferenceSystem, ProjectionMode), Z_Construct_UEnum_Landscaping_ELandscapingProjectionMode, METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_ProjectionMode_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_ProjectionMode_MetaData)) }; // 670842409
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_OriginOffset_MetaData[] = {
		{ "Category", "Landscaping|Internal" },
		{ "ModuleRelativePath", "Private/CoordinateReferenceSystem.h" },
		{ "Tooltip", "Origin Offset as set by User" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_OriginOffset = { "OriginOffset", nullptr, (EPropertyFlags)0x0040000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UCoordinateReferenceSystem, OriginOffset), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_OriginOffset_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_OriginOffset_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UCoordinateReferenceSystem_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_AuthorityID,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_Wkt,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_Origin,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_CurrentCroppedExtents,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_LandscapeScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_LandscapeScaleFactor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_VectorScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_XYOffset,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_bUsePreciseScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_ProjectionMode_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_ProjectionMode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UCoordinateReferenceSystem_Statics::NewProp_OriginOffset,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UCoordinateReferenceSystem_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UCoordinateReferenceSystem>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UCoordinateReferenceSystem_Statics::ClassParams = {
		&UCoordinateReferenceSystem::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UCoordinateReferenceSystem_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::PropPointers),
		0,
		0x000000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UCoordinateReferenceSystem_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UCoordinateReferenceSystem()
	{
		if (!Z_Registration_Info_UClass_UCoordinateReferenceSystem.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UCoordinateReferenceSystem.OuterSingleton, Z_Construct_UClass_UCoordinateReferenceSystem_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UCoordinateReferenceSystem.OuterSingleton;
	}
	template<> LANDSCAPING_API UClass* StaticClass<UCoordinateReferenceSystem>()
	{
		return UCoordinateReferenceSystem::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UCoordinateReferenceSystem);
	UCoordinateReferenceSystem::~UCoordinateReferenceSystem() {}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_CoordinateReferenceSystem_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_CoordinateReferenceSystem_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UCoordinateReferenceSystem, UCoordinateReferenceSystem::StaticClass, TEXT("UCoordinateReferenceSystem"), &Z_Registration_Info_UClass_UCoordinateReferenceSystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UCoordinateReferenceSystem), 4042832446U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_CoordinateReferenceSystem_h_4194330184(TEXT("/Script/Landscaping"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_CoordinateReferenceSystem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_CoordinateReferenceSystem_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
