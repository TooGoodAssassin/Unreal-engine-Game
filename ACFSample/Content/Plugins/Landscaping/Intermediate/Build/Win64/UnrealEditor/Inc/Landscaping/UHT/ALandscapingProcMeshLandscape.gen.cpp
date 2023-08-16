// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Public/ALandscapingProcMeshLandscape.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeALandscapingProcMeshLandscape() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FColor();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FIntVector();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	ENGINE_API UClass* Z_Construct_UClass_UMaterialInterface_NoRegister();
	LANDSCAPING_API UClass* Z_Construct_UClass_ALandscapingProcMeshLandscape();
	LANDSCAPING_API UClass* Z_Construct_UClass_ALandscapingProcMeshLandscape_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	DEFINE_FUNCTION(ALandscapingProcMeshLandscape::execSetMaterial)
	{
		P_GET_OBJECT(UMaterialInterface,Z_Param_InMaterial);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetMaterial(Z_Param_InMaterial);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ALandscapingProcMeshLandscape::execAddVertexColor)
	{
		P_GET_TARRAY(FColor,Z_Param_InColor);
		P_GET_PROPERTY(FIntProperty,Z_Param_InWidth);
		P_GET_PROPERTY(FIntProperty,Z_Param_InHeight);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->AddVertexColor(Z_Param_InColor,Z_Param_InWidth,Z_Param_InHeight);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ALandscapingProcMeshLandscape::execCreateMesh)
	{
		P_GET_STRUCT(FIntVector,Z_Param_ImportResolution);
		P_GET_PROPERTY(FDoubleProperty,Z_Param_MeterPerPixelX);
		P_GET_PROPERTY(FDoubleProperty,Z_Param_MeterPerPixelY);
		P_GET_TARRAY(double,Z_Param_InHeightData);
		P_GET_UBOOL(Z_Param_bMeshCollision);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->CreateMesh(Z_Param_ImportResolution,Z_Param_MeterPerPixelX,Z_Param_MeterPerPixelY,Z_Param_InHeightData,Z_Param_bMeshCollision);
		P_NATIVE_END;
	}
	void ALandscapingProcMeshLandscape::StaticRegisterNativesALandscapingProcMeshLandscape()
	{
		UClass* Class = ALandscapingProcMeshLandscape::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "AddVertexColor", &ALandscapingProcMeshLandscape::execAddVertexColor },
			{ "CreateMesh", &ALandscapingProcMeshLandscape::execCreateMesh },
			{ "SetMaterial", &ALandscapingProcMeshLandscape::execSetMaterial },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics
	{
		struct LandscapingProcMeshLandscape_eventAddVertexColor_Parms
		{
			TArray<FColor> InColor;
			int32 InWidth;
			int32 InHeight;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_InColor_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_InColor;
		static const UECodeGen_Private::FIntPropertyParams NewProp_InWidth;
		static const UECodeGen_Private::FIntPropertyParams NewProp_InHeight;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::NewProp_InColor_Inner = { "InColor", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FColor, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::NewProp_InColor = { "InColor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingProcMeshLandscape_eventAddVertexColor_Parms, InColor), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::NewProp_InWidth = { "InWidth", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingProcMeshLandscape_eventAddVertexColor_Parms, InWidth), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::NewProp_InHeight = { "InHeight", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingProcMeshLandscape_eventAddVertexColor_Parms, InHeight), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::NewProp_InColor_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::NewProp_InColor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::NewProp_InWidth,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::NewProp_InHeight,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/ALandscapingProcMeshLandscape.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingProcMeshLandscape, nullptr, "AddVertexColor", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::LandscapingProcMeshLandscape_eventAddVertexColor_Parms), Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics
	{
		struct LandscapingProcMeshLandscape_eventCreateMesh_Parms
		{
			FIntVector ImportResolution;
			double MeterPerPixelX;
			double MeterPerPixelY;
			TArray<double> InHeightData;
			bool bMeshCollision;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ImportResolution;
		static const UECodeGen_Private::FDoublePropertyParams NewProp_MeterPerPixelX;
		static const UECodeGen_Private::FDoublePropertyParams NewProp_MeterPerPixelY;
		static const UECodeGen_Private::FDoublePropertyParams NewProp_InHeightData_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_InHeightData;
		static void NewProp_bMeshCollision_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bMeshCollision;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_ImportResolution = { "ImportResolution", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingProcMeshLandscape_eventCreateMesh_Parms, ImportResolution), Z_Construct_UScriptStruct_FIntVector, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_MeterPerPixelX = { "MeterPerPixelX", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingProcMeshLandscape_eventCreateMesh_Parms, MeterPerPixelX), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_MeterPerPixelY = { "MeterPerPixelY", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingProcMeshLandscape_eventCreateMesh_Parms, MeterPerPixelY), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FDoublePropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_InHeightData_Inner = { "InHeightData", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Double, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_InHeightData = { "InHeightData", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingProcMeshLandscape_eventCreateMesh_Parms, InHeightData), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_bMeshCollision_SetBit(void* Obj)
	{
		((LandscapingProcMeshLandscape_eventCreateMesh_Parms*)Obj)->bMeshCollision = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_bMeshCollision = { "bMeshCollision", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(LandscapingProcMeshLandscape_eventCreateMesh_Parms), &Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_bMeshCollision_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_ImportResolution,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_MeterPerPixelX,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_MeterPerPixelY,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_InHeightData_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_InHeightData,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::NewProp_bMeshCollision,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/ALandscapingProcMeshLandscape.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingProcMeshLandscape, nullptr, "CreateMesh", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::LandscapingProcMeshLandscape_eventCreateMesh_Parms), Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00820401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics
	{
		struct LandscapingProcMeshLandscape_eventSetMaterial_Parms
		{
			UMaterialInterface* InMaterial;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_InMaterial;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::NewProp_InMaterial = { "InMaterial", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingProcMeshLandscape_eventSetMaterial_Parms, InMaterial), Z_Construct_UClass_UMaterialInterface_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::NewProp_InMaterial,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/ALandscapingProcMeshLandscape.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingProcMeshLandscape, nullptr, "SetMaterial", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::LandscapingProcMeshLandscape_eventSetMaterial_Parms), Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ALandscapingProcMeshLandscape);
	UClass* Z_Construct_UClass_ALandscapingProcMeshLandscape_NoRegister()
	{
		return ALandscapingProcMeshLandscape::StaticClass();
	}
	struct Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ProcMeshId_MetaData[];
#endif
		static const UECodeGen_Private::FStrPropertyParams NewProp_ProcMeshId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_XSize_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_XSize;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_YSize_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_YSize;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Scale_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Scale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_UVScale_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_UVScale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Material_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Material;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ALandscapingProcMeshLandscape_AddVertexColor, "AddVertexColor" }, // 3195565588
		{ &Z_Construct_UFunction_ALandscapingProcMeshLandscape_CreateMesh, "CreateMesh" }, // 2238585191
		{ &Z_Construct_UFunction_ALandscapingProcMeshLandscape_SetMaterial, "SetMaterial" }, // 1025613281
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ALandscapingProcMeshLandscape.h" },
		{ "ModuleRelativePath", "Public/ALandscapingProcMeshLandscape.h" },
		{ "ObjectInitializerConstructorDeclared", "" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_ProcMeshId_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/ALandscapingProcMeshLandscape.h" },
	};
#endif
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_ProcMeshId = { "ProcMeshId", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingProcMeshLandscape, ProcMeshId), METADATA_PARAMS(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_ProcMeshId_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_ProcMeshId_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_XSize_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/ALandscapingProcMeshLandscape.h" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_XSize = { "XSize", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingProcMeshLandscape, XSize), METADATA_PARAMS(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_XSize_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_XSize_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_YSize_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/ALandscapingProcMeshLandscape.h" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_YSize = { "YSize", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingProcMeshLandscape, YSize), METADATA_PARAMS(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_YSize_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_YSize_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_Scale_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/ALandscapingProcMeshLandscape.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_Scale = { "Scale", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingProcMeshLandscape, Scale), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_Scale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_Scale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_UVScale_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/ALandscapingProcMeshLandscape.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_UVScale = { "UVScale", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingProcMeshLandscape, UVScale), METADATA_PARAMS(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_UVScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_UVScale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_Material_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/ALandscapingProcMeshLandscape.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_Material = { "Material", nullptr, (EPropertyFlags)0x0010000000000001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingProcMeshLandscape, Material), Z_Construct_UClass_UMaterialInterface_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_Material_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_Material_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_ProcMeshId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_XSize,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_YSize,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_Scale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_UVScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::NewProp_Material,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALandscapingProcMeshLandscape>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::ClassParams = {
		&ALandscapingProcMeshLandscape::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ALandscapingProcMeshLandscape()
	{
		if (!Z_Registration_Info_UClass_ALandscapingProcMeshLandscape.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALandscapingProcMeshLandscape.OuterSingleton, Z_Construct_UClass_ALandscapingProcMeshLandscape_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ALandscapingProcMeshLandscape.OuterSingleton;
	}
	template<> LANDSCAPING_API UClass* StaticClass<ALandscapingProcMeshLandscape>()
	{
		return ALandscapingProcMeshLandscape::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ALandscapingProcMeshLandscape);
	ALandscapingProcMeshLandscape::~ALandscapingProcMeshLandscape() {}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_ALandscapingProcMeshLandscape_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_ALandscapingProcMeshLandscape_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ALandscapingProcMeshLandscape, ALandscapingProcMeshLandscape::StaticClass, TEXT("ALandscapingProcMeshLandscape"), &Z_Registration_Info_UClass_ALandscapingProcMeshLandscape, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALandscapingProcMeshLandscape), 419055452U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_ALandscapingProcMeshLandscape_h_128877050(TEXT("/Script/Landscaping"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_ALandscapingProcMeshLandscape_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_ALandscapingProcMeshLandscape_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
