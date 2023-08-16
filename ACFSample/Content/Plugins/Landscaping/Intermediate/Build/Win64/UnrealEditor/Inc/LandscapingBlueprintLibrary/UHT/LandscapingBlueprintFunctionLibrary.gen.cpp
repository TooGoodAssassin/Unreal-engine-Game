// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "LandscapingBlueprintLibrary/Public/LandscapingBlueprintFunctionLibrary.h"
#include "../../Source/Runtime/Engine/Classes/Kismet/KismetSystemLibrary.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLandscapingBlueprintFunctionLibrary() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
	ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
	ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FGenericStruct();
	LANDSCAPINGBLUEPRINTLIBRARY_API UClass* Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary();
	LANDSCAPINGBLUEPRINTLIBRARY_API UClass* Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_NoRegister();
	UPackage* Z_Construct_UPackage__Script_LandscapingBlueprintLibrary();
// End Cross Module References
	DEFINE_FUNCTION(ULandscapingBlueprintFunctionLibrary::execSnapToFloor)
	{
		P_GET_STRUCT(FVector,Z_Param_Location);
		P_GET_PROPERTY(FFloatProperty,Z_Param_Offset);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FVector*)Z_Param__Result=ULandscapingBlueprintFunctionLibrary::SnapToFloor(Z_Param_Location,Z_Param_Offset);
		P_NATIVE_END;
	}
	void ULandscapingBlueprintFunctionLibrary::StaticRegisterNativesULandscapingBlueprintFunctionLibrary()
	{
		UClass* Class = ULandscapingBlueprintFunctionLibrary::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "InsertDataTableRow", &ULandscapingBlueprintFunctionLibrary::execInsertDataTableRow },
			{ "SnapToFloor", &ULandscapingBlueprintFunctionLibrary::execSnapToFloor },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics
	{
		struct LandscapingBlueprintFunctionLibrary_eventInsertDataTableRow_Parms
		{
			UDataTable* Table;
			FName RowName;
			FGenericStruct Value;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Table;
		static const UECodeGen_Private::FNamePropertyParams NewProp_RowName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Value_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Value;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_Table = { "Table", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingBlueprintFunctionLibrary_eventInsertDataTableRow_Parms, Table), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_RowName = { "RowName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingBlueprintFunctionLibrary_eventInsertDataTableRow_Parms, RowName), METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_Value_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_Value = { "Value", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingBlueprintFunctionLibrary_eventInsertDataTableRow_Parms, Value), Z_Construct_UScriptStruct_FGenericStruct, METADATA_PARAMS(Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_Value_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_Value_MetaData)) }; // 4196816591
	void Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((LandscapingBlueprintFunctionLibrary_eventInsertDataTableRow_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(LandscapingBlueprintFunctionLibrary_eventInsertDataTableRow_Parms), &Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_Table,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_RowName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_Value,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::Function_MetaDataParams[] = {
		{ "AutoCreateRefTerm", "Value" },
		{ "Category", "DataTable" },
		{ "CustomStructureParam", "Value" },
		{ "CustomThunk", "true" },
		{ "ModuleRelativePath", "Public/LandscapingBlueprintFunctionLibrary.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary, nullptr, "InsertDataTableRow", nullptr, nullptr, sizeof(Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::LandscapingBlueprintFunctionLibrary_eventInsertDataTableRow_Parms), Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04442401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics
	{
		struct LandscapingBlueprintFunctionLibrary_eventSnapToFloor_Parms
		{
			FVector Location;
			float Offset;
			FVector ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_Location;
		static const UECodeGen_Private::FFloatPropertyParams NewProp_Offset;
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingBlueprintFunctionLibrary_eventSnapToFloor_Parms, Location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::NewProp_Offset = { "Offset", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingBlueprintFunctionLibrary_eventSnapToFloor_Parms, Offset), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingBlueprintFunctionLibrary_eventSnapToFloor_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::NewProp_Location,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::NewProp_Offset,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "CPP_Default_Offset", "0.000000" },
		{ "ModuleRelativePath", "Public/LandscapingBlueprintFunctionLibrary.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary, nullptr, "SnapToFloor", nullptr, nullptr, sizeof(Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::LandscapingBlueprintFunctionLibrary_eventSnapToFloor_Parms), Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04842401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ULandscapingBlueprintFunctionLibrary);
	UClass* Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_NoRegister()
	{
		return ULandscapingBlueprintFunctionLibrary::StaticClass();
	}
	struct Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
		(UObject* (*)())Z_Construct_UPackage__Script_LandscapingBlueprintLibrary,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_InsertDataTableRow, "InsertDataTableRow" }, // 1580826208
		{ &Z_Construct_UFunction_ULandscapingBlueprintFunctionLibrary_SnapToFloor, "SnapToFloor" }, // 2802132759
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "LandscapingBlueprintFunctionLibrary.h" },
		{ "ModuleRelativePath", "Public/LandscapingBlueprintFunctionLibrary.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ULandscapingBlueprintFunctionLibrary>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_Statics::ClassParams = {
		&ULandscapingBlueprintFunctionLibrary::StaticClass,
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
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary()
	{
		if (!Z_Registration_Info_UClass_ULandscapingBlueprintFunctionLibrary.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ULandscapingBlueprintFunctionLibrary.OuterSingleton, Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ULandscapingBlueprintFunctionLibrary.OuterSingleton;
	}
	template<> LANDSCAPINGBLUEPRINTLIBRARY_API UClass* StaticClass<ULandscapingBlueprintFunctionLibrary>()
	{
		return ULandscapingBlueprintFunctionLibrary::StaticClass();
	}
	ULandscapingBlueprintFunctionLibrary::ULandscapingBlueprintFunctionLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ULandscapingBlueprintFunctionLibrary);
	ULandscapingBlueprintFunctionLibrary::~ULandscapingBlueprintFunctionLibrary() {}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_LandscapingBlueprintLibrary_Public_LandscapingBlueprintFunctionLibrary_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_LandscapingBlueprintLibrary_Public_LandscapingBlueprintFunctionLibrary_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ULandscapingBlueprintFunctionLibrary, ULandscapingBlueprintFunctionLibrary::StaticClass, TEXT("ULandscapingBlueprintFunctionLibrary"), &Z_Registration_Info_UClass_ULandscapingBlueprintFunctionLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ULandscapingBlueprintFunctionLibrary), 57790387U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_LandscapingBlueprintLibrary_Public_LandscapingBlueprintFunctionLibrary_h_3227711801(TEXT("/Script/LandscapingBlueprintLibrary"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_LandscapingBlueprintLibrary_Public_LandscapingBlueprintFunctionLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_LandscapingBlueprintLibrary_Public_LandscapingBlueprintFunctionLibrary_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
