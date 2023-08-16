// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Public/LandscapingLandscapeSplines.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLandscapingLandscapeSplines() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
	LANDSCAPING_API UClass* Z_Construct_UClass_ALandscapingLandscapeSplines();
	LANDSCAPING_API UClass* Z_Construct_UClass_ALandscapingLandscapeSplines_NoRegister();
	LANDSCAPING_API UClass* Z_Construct_UClass_ULandscapingPaintLayerInterface_NoRegister();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References
	DEFINE_FUNCTION(ALandscapingLandscapeSplines::execPostSplineUpdate)
	{
		P_GET_OBJECT(AActor,Z_Param_ActorWithSplineComp);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->PostSplineUpdate(Z_Param_ActorWithSplineComp);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ALandscapingLandscapeSplines::execToggleCollisionEnabled)
	{
		P_GET_OBJECT(AActor,Z_Param_ActorWithSplineComp);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->ToggleCollisionEnabled(Z_Param_ActorWithSplineComp);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ALandscapingLandscapeSplines::execSnapToFloor)
	{
		P_GET_STRUCT(FVector,Z_Param_Location);
		P_GET_PROPERTY(FFloatProperty,Z_Param_OffsetFromFloor);
		P_GET_OBJECT(AActor,Z_Param_ActorWithSplineComp);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FVector*)Z_Param__Result=P_THIS->SnapToFloor(Z_Param_Location,Z_Param_OffsetFromFloor,Z_Param_ActorWithSplineComp);
		P_NATIVE_END;
	}
	struct LandscapingLandscapeSplines_eventOnSplineCreated_Parms
	{
		AActor* ActorWithSplineComp;
	};
	static FName NAME_ALandscapingLandscapeSplines_OnSplineCreated = FName(TEXT("OnSplineCreated"));
	void ALandscapingLandscapeSplines::OnSplineCreated(AActor* ActorWithSplineComp)
	{
		LandscapingLandscapeSplines_eventOnSplineCreated_Parms Parms;
		Parms.ActorWithSplineComp=ActorWithSplineComp;
		ProcessEvent(FindFunctionChecked(NAME_ALandscapingLandscapeSplines_OnSplineCreated),&Parms);
	}
	void ALandscapingLandscapeSplines::StaticRegisterNativesALandscapingLandscapeSplines()
	{
		UClass* Class = ALandscapingLandscapeSplines::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "PostSplineUpdate", &ALandscapingLandscapeSplines::execPostSplineUpdate },
			{ "SnapToFloor", &ALandscapingLandscapeSplines::execSnapToFloor },
			{ "ToggleCollisionEnabled", &ALandscapingLandscapeSplines::execToggleCollisionEnabled },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics
	{
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ActorWithSplineComp;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics::NewProp_ActorWithSplineComp = { "ActorWithSplineComp", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingLandscapeSplines_eventOnSplineCreated_Parms, ActorWithSplineComp), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics::NewProp_ActorWithSplineComp,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingLandscapeSplines.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingLandscapeSplines, nullptr, "OnSplineCreated", nullptr, nullptr, sizeof(LandscapingLandscapeSplines_eventOnSplineCreated_Parms), Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020800, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics
	{
		struct LandscapingLandscapeSplines_eventPostSplineUpdate_Parms
		{
			AActor* ActorWithSplineComp;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ActorWithSplineComp;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::NewProp_ActorWithSplineComp = { "ActorWithSplineComp", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingLandscapeSplines_eventPostSplineUpdate_Parms, ActorWithSplineComp), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::NewProp_ActorWithSplineComp,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingLandscapeSplines.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingLandscapeSplines, nullptr, "PostSplineUpdate", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::LandscapingLandscapeSplines_eventPostSplineUpdate_Parms), Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics
	{
		struct LandscapingLandscapeSplines_eventSnapToFloor_Parms
		{
			FVector Location;
			float OffsetFromFloor;
			AActor* ActorWithSplineComp;
			FVector ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_Location;
		static const UECodeGen_Private::FFloatPropertyParams NewProp_OffsetFromFloor;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ActorWithSplineComp;
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingLandscapeSplines_eventSnapToFloor_Parms, Location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::NewProp_OffsetFromFloor = { "OffsetFromFloor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingLandscapeSplines_eventSnapToFloor_Parms, OffsetFromFloor), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::NewProp_ActorWithSplineComp = { "ActorWithSplineComp", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingLandscapeSplines_eventSnapToFloor_Parms, ActorWithSplineComp), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingLandscapeSplines_eventSnapToFloor_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::NewProp_Location,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::NewProp_OffsetFromFloor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::NewProp_ActorWithSplineComp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "CPP_Default_ActorWithSplineComp", "None" },
		{ "ModuleRelativePath", "Public/LandscapingLandscapeSplines.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingLandscapeSplines, nullptr, "SnapToFloor", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::LandscapingLandscapeSplines_eventSnapToFloor_Parms), Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics
	{
		struct LandscapingLandscapeSplines_eventToggleCollisionEnabled_Parms
		{
			AActor* ActorWithSplineComp;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ActorWithSplineComp;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::NewProp_ActorWithSplineComp = { "ActorWithSplineComp", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingLandscapeSplines_eventToggleCollisionEnabled_Parms, ActorWithSplineComp), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((LandscapingLandscapeSplines_eventToggleCollisionEnabled_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(LandscapingLandscapeSplines_eventToggleCollisionEnabled_Parms), &Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::NewProp_ActorWithSplineComp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingLandscapeSplines.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingLandscapeSplines, nullptr, "ToggleCollisionEnabled", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::LandscapingLandscapeSplines_eventToggleCollisionEnabled_Parms), Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ALandscapingLandscapeSplines);
	UClass* Z_Construct_UClass_ALandscapingLandscapeSplines_NoRegister()
	{
		return ALandscapingLandscapeSplines::StaticClass();
	}
	struct Z_Construct_UClass_ALandscapingLandscapeSplines_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ALandscapingLandscapeSplines_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_ALandscapingLandscapeSplines_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ALandscapingLandscapeSplines_OnSplineCreated, "OnSplineCreated" }, // 175020981
		{ &Z_Construct_UFunction_ALandscapingLandscapeSplines_PostSplineUpdate, "PostSplineUpdate" }, // 1659041943
		{ &Z_Construct_UFunction_ALandscapingLandscapeSplines_SnapToFloor, "SnapToFloor" }, // 2830214473
		{ &Z_Construct_UFunction_ALandscapingLandscapeSplines_ToggleCollisionEnabled, "ToggleCollisionEnabled" }, // 1923108162
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingLandscapeSplines_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "Landscaping" },
		{ "IncludePath", "LandscapingLandscapeSplines.h" },
		{ "ModuleRelativePath", "Public/LandscapingLandscapeSplines.h" },
	};
#endif
		const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_ALandscapingLandscapeSplines_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_ULandscapingPaintLayerInterface_NoRegister, (int32)VTABLE_OFFSET(ALandscapingLandscapeSplines, ILandscapingPaintLayerInterface), false },  // 567307368
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ALandscapingLandscapeSplines_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALandscapingLandscapeSplines>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ALandscapingLandscapeSplines_Statics::ClassParams = {
		&ALandscapingLandscapeSplines::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		InterfaceParams,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		UE_ARRAY_COUNT(InterfaceParams),
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ALandscapingLandscapeSplines_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingLandscapeSplines_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ALandscapingLandscapeSplines()
	{
		if (!Z_Registration_Info_UClass_ALandscapingLandscapeSplines.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALandscapingLandscapeSplines.OuterSingleton, Z_Construct_UClass_ALandscapingLandscapeSplines_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ALandscapingLandscapeSplines.OuterSingleton;
	}
	template<> LANDSCAPING_API UClass* StaticClass<ALandscapingLandscapeSplines>()
	{
		return ALandscapingLandscapeSplines::StaticClass();
	}
	ALandscapingLandscapeSplines::ALandscapingLandscapeSplines(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ALandscapingLandscapeSplines);
	ALandscapingLandscapeSplines::~ALandscapingLandscapeSplines() {}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingLandscapeSplines_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingLandscapeSplines_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ALandscapingLandscapeSplines, ALandscapingLandscapeSplines::StaticClass, TEXT("ALandscapingLandscapeSplines"), &Z_Registration_Info_UClass_ALandscapingLandscapeSplines, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALandscapingLandscapeSplines), 2298540214U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingLandscapeSplines_h_4227031022(TEXT("/Script/Landscaping"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingLandscapeSplines_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingLandscapeSplines_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
