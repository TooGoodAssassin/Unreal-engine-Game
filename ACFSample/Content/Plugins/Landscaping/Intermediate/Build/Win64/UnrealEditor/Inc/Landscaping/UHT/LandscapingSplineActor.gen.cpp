// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Landscaping/Public/LandscapingSplineActor.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeLandscapingSplineActor() {}
// Cross Module References
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_USplineComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMesh_NoRegister();
	ENGINE_API UEnum* Z_Construct_UEnum_Engine_ESplineMeshAxis();
	ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
	LANDSCAPING_API UClass* Z_Construct_UClass_ALandscapingSplineActor();
	LANDSCAPING_API UClass* Z_Construct_UClass_ALandscapingSplineActor_NoRegister();
	LANDSCAPING_API UClass* Z_Construct_UClass_ULandscapingPaintLayerInterface_NoRegister();
	LANDSCAPING_API UScriptStruct* Z_Construct_UScriptStruct_FSplineMeshDetails();
	UPackage* Z_Construct_UPackage__Script_Landscaping();
// End Cross Module References

static_assert(std::is_polymorphic<FSplineMeshDetails>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FSplineMeshDetails cannot be polymorphic unless super FTableRowBase is polymorphic");

	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_SplineMeshDetails;
class UScriptStruct* FSplineMeshDetails::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_SplineMeshDetails.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_SplineMeshDetails.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FSplineMeshDetails, (UObject*)Z_Construct_UPackage__Script_Landscaping(), TEXT("SplineMeshDetails"));
	}
	return Z_Registration_Info_UScriptStruct_SplineMeshDetails.OuterSingleton;
}
template<> LANDSCAPING_API UScriptStruct* StaticStruct<FSplineMeshDetails>()
{
	return FSplineMeshDetails::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FSplineMeshDetails_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Mesh_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Mesh;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ForwardAxis_MetaData[];
#endif
		static const UECodeGen_Private::FBytePropertyParams NewProp_ForwardAxis;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FSplineMeshDetails>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewProp_Mesh_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewProp_Mesh = { "Mesh", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FSplineMeshDetails, Mesh), Z_Construct_UClass_UStaticMesh_NoRegister, METADATA_PARAMS(Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewProp_Mesh_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewProp_Mesh_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewProp_ForwardAxis_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewProp_ForwardAxis = { "ForwardAxis", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FSplineMeshDetails, ForwardAxis), Z_Construct_UEnum_Engine_ESplineMeshAxis, METADATA_PARAMS(Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewProp_ForwardAxis_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewProp_ForwardAxis_MetaData)) }; // 1317892391
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewProp_Mesh,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewProp_ForwardAxis,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
		Z_Construct_UScriptStruct_FTableRowBase,
		&NewStructOps,
		"SplineMeshDetails",
		sizeof(FSplineMeshDetails),
		alignof(FSplineMeshDetails),
		Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FSplineMeshDetails()
	{
		if (!Z_Registration_Info_UScriptStruct_SplineMeshDetails.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_SplineMeshDetails.InnerSingleton, Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_SplineMeshDetails.InnerSingleton;
	}
	DEFINE_FUNCTION(ALandscapingSplineActor::execPostSplineUpdate)
	{
		P_GET_OBJECT(AActor,Z_Param_ActorWithSplineComp);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->PostSplineUpdate(Z_Param_ActorWithSplineComp);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ALandscapingSplineActor::execSetEditorOnly)
	{
		P_GET_OBJECT(AActor,Z_Param_InActor);
		P_GET_UBOOL(Z_Param_bIsEditorOnly);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetEditorOnly(Z_Param_InActor,Z_Param_bIsEditorOnly);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ALandscapingSplineActor::execSetNewActorLabel)
	{
		P_GET_OBJECT(AActor,Z_Param_InActor);
		P_GET_PROPERTY(FStrProperty,Z_Param_NewName);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetNewActorLabel(Z_Param_InActor,Z_Param_NewName);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ALandscapingSplineActor::execToggleCollisionEnabled)
	{
		P_GET_OBJECT(AActor,Z_Param_ActorWithSplineComp);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->ToggleCollisionEnabled(Z_Param_ActorWithSplineComp);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ALandscapingSplineActor::execSnapToFloor)
	{
		P_GET_STRUCT(FVector,Z_Param_Location);
		P_GET_PROPERTY(FFloatProperty,Z_Param_OffsetFromFloor);
		P_GET_OBJECT(AActor,Z_Param_ActorWithSplineComp);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FVector*)Z_Param__Result=P_THIS->SnapToFloor(Z_Param_Location,Z_Param_OffsetFromFloor,Z_Param_ActorWithSplineComp);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(ALandscapingSplineActor::execConstructSpline)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ConstructSpline();
		P_NATIVE_END;
	}
	struct LandscapingSplineActor_eventOnSplineCreated_Parms
	{
		USplineComponent* InSplineComponent;
	};
	static FName NAME_ALandscapingSplineActor_OnSplineCreated = FName(TEXT("OnSplineCreated"));
	void ALandscapingSplineActor::OnSplineCreated(USplineComponent* InSplineComponent)
	{
		LandscapingSplineActor_eventOnSplineCreated_Parms Parms;
		Parms.InSplineComponent=InSplineComponent;
		ProcessEvent(FindFunctionChecked(NAME_ALandscapingSplineActor_OnSplineCreated),&Parms);
	}
	void ALandscapingSplineActor::StaticRegisterNativesALandscapingSplineActor()
	{
		UClass* Class = ALandscapingSplineActor::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ConstructSpline", &ALandscapingSplineActor::execConstructSpline },
			{ "PostSplineUpdate", &ALandscapingSplineActor::execPostSplineUpdate },
			{ "SetEditorOnly", &ALandscapingSplineActor::execSetEditorOnly },
			{ "SetNewActorLabel", &ALandscapingSplineActor::execSetNewActorLabel },
			{ "SnapToFloor", &ALandscapingSplineActor::execSnapToFloor },
			{ "ToggleCollisionEnabled", &ALandscapingSplineActor::execToggleCollisionEnabled },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_ALandscapingSplineActor_ConstructSpline_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingSplineActor_ConstructSpline_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingSplineActor_ConstructSpline_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingSplineActor, nullptr, "ConstructSpline", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingSplineActor_ConstructSpline_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_ConstructSpline_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingSplineActor_ConstructSpline()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingSplineActor_ConstructSpline_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_InSplineComponent_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_InSplineComponent;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::NewProp_InSplineComponent_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::NewProp_InSplineComponent = { "InSplineComponent", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingSplineActor_eventOnSplineCreated_Parms, InSplineComponent), Z_Construct_UClass_USplineComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::NewProp_InSplineComponent_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::NewProp_InSplineComponent_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::NewProp_InSplineComponent,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingSplineActor, nullptr, "OnSplineCreated", nullptr, nullptr, sizeof(LandscapingSplineActor_eventOnSplineCreated_Parms), Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020800, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics
	{
		struct LandscapingSplineActor_eventPostSplineUpdate_Parms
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
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::NewProp_ActorWithSplineComp = { "ActorWithSplineComp", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingSplineActor_eventPostSplineUpdate_Parms, ActorWithSplineComp), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::NewProp_ActorWithSplineComp,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingSplineActor, nullptr, "PostSplineUpdate", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::LandscapingSplineActor_eventPostSplineUpdate_Parms), Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics
	{
		struct LandscapingSplineActor_eventSetEditorOnly_Parms
		{
			AActor* InActor;
			bool bIsEditorOnly;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_InActor;
		static void NewProp_bIsEditorOnly_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsEditorOnly;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::NewProp_InActor = { "InActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingSplineActor_eventSetEditorOnly_Parms, InActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::NewProp_bIsEditorOnly_SetBit(void* Obj)
	{
		((LandscapingSplineActor_eventSetEditorOnly_Parms*)Obj)->bIsEditorOnly = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::NewProp_bIsEditorOnly = { "bIsEditorOnly", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(LandscapingSplineActor_eventSetEditorOnly_Parms), &Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::NewProp_bIsEditorOnly_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::NewProp_InActor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::NewProp_bIsEditorOnly,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingSplineActor, nullptr, "SetEditorOnly", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::LandscapingSplineActor_eventSetEditorOnly_Parms), Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics
	{
		struct LandscapingSplineActor_eventSetNewActorLabel_Parms
		{
			AActor* InActor;
			FString NewName;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_InActor;
		static const UECodeGen_Private::FStrPropertyParams NewProp_NewName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::NewProp_InActor = { "InActor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingSplineActor_eventSetNewActorLabel_Parms, InActor), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStrPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::NewProp_NewName = { "NewName", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingSplineActor_eventSetNewActorLabel_Parms, NewName), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::NewProp_InActor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::NewProp_NewName,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingSplineActor, nullptr, "SetNewActorLabel", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::LandscapingSplineActor_eventSetNewActorLabel_Parms), Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics
	{
		struct LandscapingSplineActor_eventSnapToFloor_Parms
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
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingSplineActor_eventSnapToFloor_Parms, Location), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::NewProp_OffsetFromFloor = { "OffsetFromFloor", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingSplineActor_eventSnapToFloor_Parms, OffsetFromFloor), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::NewProp_ActorWithSplineComp = { "ActorWithSplineComp", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingSplineActor_eventSnapToFloor_Parms, ActorWithSplineComp), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingSplineActor_eventSnapToFloor_Parms, ReturnValue), Z_Construct_UScriptStruct_FVector, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::NewProp_Location,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::NewProp_OffsetFromFloor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::NewProp_ActorWithSplineComp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "CPP_Default_ActorWithSplineComp", "None" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingSplineActor, nullptr, "SnapToFloor", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::LandscapingSplineActor_eventSnapToFloor_Parms), Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04820401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics
	{
		struct LandscapingSplineActor_eventToggleCollisionEnabled_Parms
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
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::NewProp_ActorWithSplineComp = { "ActorWithSplineComp", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(LandscapingSplineActor_eventToggleCollisionEnabled_Parms, ActorWithSplineComp), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((LandscapingSplineActor_eventToggleCollisionEnabled_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(LandscapingSplineActor_eventToggleCollisionEnabled_Parms), &Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::NewProp_ActorWithSplineComp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::Function_MetaDataParams[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_ALandscapingSplineActor, nullptr, "ToggleCollisionEnabled", nullptr, nullptr, sizeof(Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::LandscapingSplineActor_eventToggleCollisionEnabled_Parms), Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(ALandscapingSplineActor);
	UClass* Z_Construct_UClass_ALandscapingSplineActor_NoRegister()
	{
		return ALandscapingSplineActor::StaticClass();
	}
	struct Z_Construct_UClass_ALandscapingSplineActor_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SplineMeshDetails_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_SplineMeshDetails;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SplineComponent_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_SplineComponent;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_StartScale_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_StartScale;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EndScale_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_EndScale;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ALandscapingSplineActor_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_Landscaping,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_ALandscapingSplineActor_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_ALandscapingSplineActor_ConstructSpline, "ConstructSpline" }, // 3313723332
		{ &Z_Construct_UFunction_ALandscapingSplineActor_OnSplineCreated, "OnSplineCreated" }, // 1712135041
		{ &Z_Construct_UFunction_ALandscapingSplineActor_PostSplineUpdate, "PostSplineUpdate" }, // 2360782272
		{ &Z_Construct_UFunction_ALandscapingSplineActor_SetEditorOnly, "SetEditorOnly" }, // 1583033012
		{ &Z_Construct_UFunction_ALandscapingSplineActor_SetNewActorLabel, "SetNewActorLabel" }, // 753353360
		{ &Z_Construct_UFunction_ALandscapingSplineActor_SnapToFloor, "SnapToFloor" }, // 77520384
		{ &Z_Construct_UFunction_ALandscapingSplineActor_ToggleCollisionEnabled, "ToggleCollisionEnabled" }, // 1755938224
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingSplineActor_Statics::Class_MetaDataParams[] = {
		{ "ClassGroupNames", "Landscaping" },
		{ "IncludePath", "LandscapingSplineActor.h" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_SplineMeshDetails_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_SplineMeshDetails = { "SplineMeshDetails", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingSplineActor, SplineMeshDetails), Z_Construct_UScriptStruct_FSplineMeshDetails, METADATA_PARAMS(Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_SplineMeshDetails_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_SplineMeshDetails_MetaData)) }; // 569280117
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_SplineComponent_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_SplineComponent = { "SplineComponent", nullptr, (EPropertyFlags)0x001000000008000d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingSplineActor, SplineComponent), Z_Construct_UClass_USplineComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_SplineComponent_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_SplineComponent_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_StartScale_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_StartScale = { "StartScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingSplineActor, StartScale), METADATA_PARAMS(Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_StartScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_StartScale_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_EndScale_MetaData[] = {
		{ "Category", "Landscaping" },
		{ "ModuleRelativePath", "Public/LandscapingSplineActor.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_EndScale = { "EndScale", nullptr, (EPropertyFlags)0x0010000000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ALandscapingSplineActor, EndScale), METADATA_PARAMS(Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_EndScale_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_EndScale_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_ALandscapingSplineActor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_SplineMeshDetails,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_SplineComponent,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_StartScale,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_ALandscapingSplineActor_Statics::NewProp_EndScale,
	};
		const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_ALandscapingSplineActor_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_ULandscapingPaintLayerInterface_NoRegister, (int32)VTABLE_OFFSET(ALandscapingSplineActor, ILandscapingPaintLayerInterface), false },  // 567307368
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_ALandscapingSplineActor_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ALandscapingSplineActor>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_ALandscapingSplineActor_Statics::ClassParams = {
		&ALandscapingSplineActor::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_ALandscapingSplineActor_Statics::PropPointers,
		InterfaceParams,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingSplineActor_Statics::PropPointers),
		UE_ARRAY_COUNT(InterfaceParams),
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ALandscapingSplineActor_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ALandscapingSplineActor_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ALandscapingSplineActor()
	{
		if (!Z_Registration_Info_UClass_ALandscapingSplineActor.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_ALandscapingSplineActor.OuterSingleton, Z_Construct_UClass_ALandscapingSplineActor_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_ALandscapingSplineActor.OuterSingleton;
	}
	template<> LANDSCAPING_API UClass* StaticClass<ALandscapingSplineActor>()
	{
		return ALandscapingSplineActor::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(ALandscapingSplineActor);
	ALandscapingSplineActor::~ALandscapingSplineActor() {}
	struct Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_Statics::ScriptStructInfo[] = {
		{ FSplineMeshDetails::StaticStruct, Z_Construct_UScriptStruct_FSplineMeshDetails_Statics::NewStructOps, TEXT("SplineMeshDetails"), &Z_Registration_Info_UScriptStruct_SplineMeshDetails, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FSplineMeshDetails), 569280117U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_ALandscapingSplineActor, ALandscapingSplineActor::StaticClass, TEXT("ALandscapingSplineActor"), &Z_Registration_Info_UClass_ALandscapingSplineActor, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(ALandscapingSplineActor), 4152964545U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_769642762(TEXT("/Script/Landscaping"),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_Statics::ClassInfo),
		Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
