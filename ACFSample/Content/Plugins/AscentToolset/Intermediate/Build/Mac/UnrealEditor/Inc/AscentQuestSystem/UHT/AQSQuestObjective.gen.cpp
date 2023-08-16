// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/AQSQuestObjective.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSQuestObjective() {}
// Cross Module References
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSObjectiveNode_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestObjective();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestObjective_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister();
	ASCENTQUESTSYSTEM_API UEnum* Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UWorld_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ETargetReferenceType;
	static UEnum* ETargetReferenceType_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ETargetReferenceType.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ETargetReferenceType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType, (UObject*)Z_Construct_UPackage__Script_AscentQuestSystem(), TEXT("ETargetReferenceType"));
		}
		return Z_Registration_Info_UEnum_ETargetReferenceType.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UEnum* StaticEnum<ETargetReferenceType>()
	{
		return ETargetReferenceType_StaticEnum();
	}
	struct Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType_Statics::Enumerators[] = {
		{ "ETargetReferenceType::ESoftRef", (int64)ETargetReferenceType::ESoftRef },
		{ "ETargetReferenceType::ETag", (int64)ETargetReferenceType::ETag },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ESoftRef.DisplayName", "Soft Reference" },
		{ "ESoftRef.Name", "ETargetReferenceType::ESoftRef" },
		{ "ETag.DisplayName", "Gameplay Tag" },
		{ "ETag.Name", "ETargetReferenceType::ETag" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem,
		nullptr,
		"ETargetReferenceType",
		"ETargetReferenceType",
		Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType()
	{
		if (!Z_Registration_Info_UEnum_ETargetReferenceType.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ETargetReferenceType.InnerSingleton, Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ETargetReferenceType.InnerSingleton;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execOnObjectiveUpdated)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnObjectiveUpdated_Implementation();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execOnObjectiveCompleted)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnObjectiveCompleted_Implementation();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execOnObjectiveStarted)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnObjectiveStarted_Implementation();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execIsTracked)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsTracked();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execIsObjectiveCompleted)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsObjectiveCompleted();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execGetRepetitions)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetRepetitions();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execGetCurrentRepetitions)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetCurrentRepetitions();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execGetWorldContextObject)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UWorld**)Z_Param__Result=P_THIS->GetWorldContextObject();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execGetLocalPlayerController)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(APlayerController**)Z_Param__Result=P_THIS->GetLocalPlayerController();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execGetDescription)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FText*)Z_Param__Result=P_THIS->GetDescription();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execGetObjectiveName)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FText*)Z_Param__Result=P_THIS->GetObjectiveName();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execGetObjectiveTag)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FGameplayTag*)Z_Param__Result=P_THIS->GetObjectiveTag();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execGetObjectiveTargets)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAQSQuestTargetComponent*>*)Z_Param__Result=P_THIS->GetObjectiveTargets();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestObjective::execGetObjectiveTargetsActors)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<AActor*>*)Z_Param__Result=P_THIS->GetObjectiveTargetsActors();
		P_NATIVE_END;
	}
	static FName NAME_UAQSQuestObjective_OnObjectiveCompleted = FName(TEXT("OnObjectiveCompleted"));
	void UAQSQuestObjective::OnObjectiveCompleted()
	{
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestObjective_OnObjectiveCompleted),NULL);
	}
	static FName NAME_UAQSQuestObjective_OnObjectiveStarted = FName(TEXT("OnObjectiveStarted"));
	void UAQSQuestObjective::OnObjectiveStarted()
	{
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestObjective_OnObjectiveStarted),NULL);
	}
	static FName NAME_UAQSQuestObjective_OnObjectiveUpdated = FName(TEXT("OnObjectiveUpdated"));
	void UAQSQuestObjective::OnObjectiveUpdated()
	{
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestObjective_OnObjectiveUpdated),NULL);
	}
	void UAQSQuestObjective::StaticRegisterNativesUAQSQuestObjective()
	{
		UClass* Class = UAQSQuestObjective::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetCurrentRepetitions", &UAQSQuestObjective::execGetCurrentRepetitions },
			{ "GetDescription", &UAQSQuestObjective::execGetDescription },
			{ "GetLocalPlayerController", &UAQSQuestObjective::execGetLocalPlayerController },
			{ "GetObjectiveName", &UAQSQuestObjective::execGetObjectiveName },
			{ "GetObjectiveTag", &UAQSQuestObjective::execGetObjectiveTag },
			{ "GetObjectiveTargets", &UAQSQuestObjective::execGetObjectiveTargets },
			{ "GetObjectiveTargetsActors", &UAQSQuestObjective::execGetObjectiveTargetsActors },
			{ "GetRepetitions", &UAQSQuestObjective::execGetRepetitions },
			{ "GetWorldContextObject", &UAQSQuestObjective::execGetWorldContextObject },
			{ "IsObjectiveCompleted", &UAQSQuestObjective::execIsObjectiveCompleted },
			{ "IsTracked", &UAQSQuestObjective::execIsTracked },
			{ "OnObjectiveCompleted", &UAQSQuestObjective::execOnObjectiveCompleted },
			{ "OnObjectiveStarted", &UAQSQuestObjective::execOnObjectiveStarted },
			{ "OnObjectiveUpdated", &UAQSQuestObjective::execOnObjectiveUpdated },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics
	{
		struct AQSQuestObjective_eventGetCurrentRepetitions_Parms
		{
			int32 ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestObjective_eventGetCurrentRepetitions_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "GetCurrentRepetitions", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::AQSQuestObjective_eventGetCurrentRepetitions_Parms), Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics
	{
		struct AQSQuestObjective_eventGetDescription_Parms
		{
			FText ReturnValue;
		};
		static const UECodeGen_Private::FTextPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestObjective_eventGetDescription_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "GetDescription", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::AQSQuestObjective_eventGetDescription_Parms), Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_GetDescription()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_GetDescription_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics
	{
		struct AQSQuestObjective_eventGetLocalPlayerController_Parms
		{
			APlayerController* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestObjective_eventGetLocalPlayerController_Parms, ReturnValue), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "GetLocalPlayerController", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::AQSQuestObjective_eventGetLocalPlayerController_Parms), Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics
	{
		struct AQSQuestObjective_eventGetObjectiveName_Parms
		{
			FText ReturnValue;
		};
		static const UECodeGen_Private::FTextPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestObjective_eventGetObjectiveName_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "GetObjectiveName", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::AQSQuestObjective_eventGetObjectiveName_Parms), Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics
	{
		struct AQSQuestObjective_eventGetObjectiveTag_Parms
		{
			FGameplayTag ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestObjective_eventGetObjectiveTag_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Returns the tag of this objective as set in\n    the graph node*/" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "Returns the tag of this objective as set in\n    the graph node" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "GetObjectiveTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::AQSQuestObjective_eventGetObjectiveTag_Parms), Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics
	{
		struct AQSQuestObjective_eventGetObjectiveTargets_Parms
		{
			TArray<UAQSQuestTargetComponent*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010008000000588, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestObjective_eventGetObjectiveTargets_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Returns the list of the actors referenced by this objective as set in\n    the graph node*/" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "Returns the list of the actors referenced by this objective as set in\n    the graph node" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "GetObjectiveTargets", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::AQSQuestObjective_eventGetObjectiveTargets_Parms), Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics
	{
		struct AQSQuestObjective_eventGetObjectiveTargetsActors_Parms
		{
			TArray<AActor*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestObjective_eventGetObjectiveTargetsActors_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Returns the list of the actors referenced by this objective as set in\nthe graph node*/" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "Returns the list of the actors referenced by this objective as set in\nthe graph node" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "GetObjectiveTargetsActors", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::AQSQuestObjective_eventGetObjectiveTargetsActors_Parms), Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics
	{
		struct AQSQuestObjective_eventGetRepetitions_Parms
		{
			int32 ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestObjective_eventGetRepetitions_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "GetRepetitions", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::AQSQuestObjective_eventGetRepetitions_Parms), Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics
	{
		struct AQSQuestObjective_eventGetWorldContextObject_Parms
		{
			UWorld* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestObjective_eventGetWorldContextObject_Parms, ReturnValue), Z_Construct_UClass_UWorld_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "GetWorldContextObject", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::AQSQuestObjective_eventGetWorldContextObject_Parms), Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics
	{
		struct AQSQuestObjective_eventIsObjectiveCompleted_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestObjective_eventIsObjectiveCompleted_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestObjective_eventIsObjectiveCompleted_Parms), &Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "IsObjectiveCompleted", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::AQSQuestObjective_eventIsObjectiveCompleted_Parms), Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics
	{
		struct AQSQuestObjective_eventIsTracked_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestObjective_eventIsTracked_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestObjective_eventIsTracked_Parms), &Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "IsTracked", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::AQSQuestObjective_eventIsTracked_Parms), Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_IsTracked()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_IsTracked_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveCompleted_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveCompleted_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Called when this objective is completed*/" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "Called when this objective is completed" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveCompleted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "OnObjectiveCompleted", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveCompleted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveCompleted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveCompleted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveCompleted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveStarted_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveStarted_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Called when this objective is started*/" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "Called when this objective is started" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveStarted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "OnObjectiveStarted", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveStarted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveStarted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveStarted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveStarted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveUpdated_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveUpdated_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveUpdated_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestObjective, nullptr, "OnObjectiveUpdated", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveUpdated_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveUpdated_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveUpdated()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveUpdated_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSQuestObjective);
	UClass* Z_Construct_UClass_UAQSQuestObjective_NoRegister()
	{
		return UAQSQuestObjective::StaticClass();
	}
	struct Z_Construct_UClass_UAQSQuestObjective_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_nodeOwner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_nodeOwner;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_questTargets_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTargets_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_questTargets;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ObjectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_ObjectiveTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ObjectiveName_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_ObjectiveName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ObjectiveDescription_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_ObjectiveDescription;
		static const UECodeGen_Private::FBytePropertyParams NewProp_TargetRefType_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TargetRefType_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_TargetRefType;
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReferencedTargets_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReferencedTargets_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReferencedTargets;
		static const UECodeGen_Private::FSoftObjectPropertyParams NewProp_ReferencedActors_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReferencedActors_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReferencedActors;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSQuestObjective_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAQSQuestObjective_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAQSQuestObjective_GetCurrentRepetitions, "GetCurrentRepetitions" }, // 3779391235
		{ &Z_Construct_UFunction_UAQSQuestObjective_GetDescription, "GetDescription" }, // 442732684
		{ &Z_Construct_UFunction_UAQSQuestObjective_GetLocalPlayerController, "GetLocalPlayerController" }, // 3377723020
		{ &Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveName, "GetObjectiveName" }, // 701188030
		{ &Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTag, "GetObjectiveTag" }, // 4033121781
		{ &Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargets, "GetObjectiveTargets" }, // 2348387555
		{ &Z_Construct_UFunction_UAQSQuestObjective_GetObjectiveTargetsActors, "GetObjectiveTargetsActors" }, // 990274069
		{ &Z_Construct_UFunction_UAQSQuestObjective_GetRepetitions, "GetRepetitions" }, // 2508121547
		{ &Z_Construct_UFunction_UAQSQuestObjective_GetWorldContextObject, "GetWorldContextObject" }, // 2795634917
		{ &Z_Construct_UFunction_UAQSQuestObjective_IsObjectiveCompleted, "IsObjectiveCompleted" }, // 2343348479
		{ &Z_Construct_UFunction_UAQSQuestObjective_IsTracked, "IsTracked" }, // 3485819805
		{ &Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveCompleted, "OnObjectiveCompleted" }, // 4268857458
		{ &Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveStarted, "OnObjectiveStarted" }, // 3366841554
		{ &Z_Construct_UFunction_UAQSQuestObjective_OnObjectiveUpdated, "OnObjectiveUpdated" }, // 2438656447
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestObjective_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n *\n */" },
		{ "IncludePath", "AQSQuestObjective.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_nodeOwner_MetaData[] = {
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_nodeOwner = { "nodeOwner", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestObjective, nodeOwner), Z_Construct_UClass_UAQSObjectiveNode_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_nodeOwner_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_nodeOwner_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_questTargets_Inner = { "questTargets", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_questTargets_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_questTargets = { "questTargets", nullptr, (EPropertyFlags)0x0040008000000008, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestObjective, questTargets), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_questTargets_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_questTargets_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveTag_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Unique Tag to identify this objective*/" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "Unique Tag to identify this objective" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveTag = { "ObjectiveTag", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestObjective, ObjectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveName_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*A description for this objective, can be used for UI*/" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "A description for this objective, can be used for UI" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveName = { "ObjectiveName", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestObjective, ObjectiveName), METADATA_PARAMS(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveName_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveName_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveDescription_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*A description for this objective, can be used for UI*/" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "A description for this objective, can be used for UI" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveDescription = { "ObjectiveDescription", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestObjective, ObjectiveDescription), METADATA_PARAMS(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveDescription_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveDescription_MetaData)) };
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_TargetRefType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, nullptr, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_TargetRefType_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Define how you want to identify the targets of this objectives\n    if you want tor efer directly hem thorught soft references or thorught\n    their GameplayTags*/" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "Define how you want to identify the targets of this objectives\n    if you want tor efer directly hem thorught soft references or thorught\n    their GameplayTags" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_TargetRefType = { "TargetRefType", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestObjective, TargetRefType), Z_Construct_UEnum_AscentQuestSystem_ETargetReferenceType, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_TargetRefType_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_TargetRefType_MetaData)) }; // 1803970211
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedTargets_Inner = { "ReferencedTargets", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedTargets_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*A list of targets that, if they have a QuestTargetComponent, will be\n    updated with this objective progresses. All targets with that tag in the component\n    will be alerted*/" },
		{ "EditCondition", "TargetRefType == ETargetReferenceType::ETag" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "A list of targets that, if they have a QuestTargetComponent, will be\n    updated with this objective progresses. All targets with that tag in the component\n    will be alerted" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedTargets = { "ReferencedTargets", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestObjective, ReferencedTargets), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedTargets_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedTargets_MetaData)) }; // 1225434376
	const UECodeGen_Private::FSoftObjectPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedActors_Inner = { "ReferencedActors", nullptr, (EPropertyFlags)0x0004000000000000, UECodeGen_Private::EPropertyGenFlags::SoftObject, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedActors_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*A list of targets that, if they have a QuestTargetComponent, will be\n    updated with this objective progresses. The provided actors need to have\n    a QuestTargetComponent to work*/" },
		{ "EditCondition", "TargetRefType == ETargetReferenceType::ESoftRef" },
		{ "ModuleRelativePath", "Public/AQSQuestObjective.h" },
		{ "ToolTip", "A list of targets that, if they have a QuestTargetComponent, will be\n    updated with this objective progresses. The provided actors need to have\n    a QuestTargetComponent to work" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedActors = { "ReferencedActors", nullptr, (EPropertyFlags)0x0024080000010001, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestObjective, ReferencedActors), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedActors_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedActors_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAQSQuestObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_nodeOwner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_questTargets_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_questTargets,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ObjectiveDescription,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_TargetRefType_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_TargetRefType,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedTargets_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedTargets,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedActors_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestObjective_Statics::NewProp_ReferencedActors,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSQuestObjective_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSQuestObjective>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSQuestObjective_Statics::ClassParams = {
		&UAQSQuestObjective::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAQSQuestObjective_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestObjective_Statics::PropPointers),
		0,
		0x009010A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSQuestObjective_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestObjective_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSQuestObjective()
	{
		if (!Z_Registration_Info_UClass_UAQSQuestObjective.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSQuestObjective.OuterSingleton, Z_Construct_UClass_UAQSQuestObjective_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSQuestObjective.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSQuestObjective>()
	{
		return UAQSQuestObjective::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSQuestObjective);
	UAQSQuestObjective::~UAQSQuestObjective() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_Statics::EnumInfo[] = {
		{ ETargetReferenceType_StaticEnum, TEXT("ETargetReferenceType"), &Z_Registration_Info_UEnum_ETargetReferenceType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1803970211U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSQuestObjective, UAQSQuestObjective::StaticClass, TEXT("UAQSQuestObjective"), &Z_Registration_Info_UClass_UAQSQuestObjective, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSQuestObjective), 2838894484U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_3720410548(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_Statics::ClassInfo),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
