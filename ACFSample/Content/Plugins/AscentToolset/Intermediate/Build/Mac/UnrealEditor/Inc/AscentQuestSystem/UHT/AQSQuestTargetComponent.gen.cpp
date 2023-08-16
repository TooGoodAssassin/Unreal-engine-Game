// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/AQSQuestTargetComponent.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSQuestTargetComponent() {}
// Cross Module References
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestTargetComponent();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature();
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References
	DEFINE_FUNCTION(UAQSQuestTargetComponent::execOnObjectiveUpdated)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnObjectiveUpdated_Implementation(Z_Param_Out_objectiveTag,Z_Param_Out_questTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestTargetComponent::execOnObjectiveCompleted)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnObjectiveCompleted_Implementation(Z_Param_Out_objectiveTag,Z_Param_Out_questTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestTargetComponent::execOnObjectiveStarted)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnObjectiveStarted_Implementation(Z_Param_Out_objectiveTag,Z_Param_Out_questTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestTargetComponent::execIsCurrentlyTargetOfObjective)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsCurrentlyTargetOfObjective();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestTargetComponent::execGetTargetTag)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FGameplayTag*)Z_Param__Result=P_THIS->GetTargetTag();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestTargetComponent::execCompleteBranchedObjective)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_objectiveToComplete);
		P_GET_TARRAY_REF(FName,Z_Param_Out_transitionFilters);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->CompleteBranchedObjective(Z_Param_objectiveToComplete,Z_Param_Out_transitionFilters);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestTargetComponent::execCompleteObjective)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_objectiveToComplete);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->CompleteObjective(Z_Param_objectiveToComplete);
		P_NATIVE_END;
	}
	struct AQSQuestTargetComponent_eventOnObjectiveCompleted_Parms
	{
		FGameplayTag objectiveTag;
		FGameplayTag questTag;
	};
	struct AQSQuestTargetComponent_eventOnObjectiveStarted_Parms
	{
		FGameplayTag objectiveTag;
		FGameplayTag questTag;
	};
	struct AQSQuestTargetComponent_eventOnObjectiveUpdated_Parms
	{
		FGameplayTag objectiveTag;
		FGameplayTag questTag;
	};
	static FName NAME_UAQSQuestTargetComponent_OnObjectiveCompleted = FName(TEXT("OnObjectiveCompleted"));
	void UAQSQuestTargetComponent::OnObjectiveCompleted(FGameplayTag const& objectiveTag, FGameplayTag const& questTag)
	{
		AQSQuestTargetComponent_eventOnObjectiveCompleted_Parms Parms;
		Parms.objectiveTag=objectiveTag;
		Parms.questTag=questTag;
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestTargetComponent_OnObjectiveCompleted),&Parms);
	}
	static FName NAME_UAQSQuestTargetComponent_OnObjectiveStarted = FName(TEXT("OnObjectiveStarted"));
	void UAQSQuestTargetComponent::OnObjectiveStarted(FGameplayTag const& objectiveTag, FGameplayTag const& questTag)
	{
		AQSQuestTargetComponent_eventOnObjectiveStarted_Parms Parms;
		Parms.objectiveTag=objectiveTag;
		Parms.questTag=questTag;
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestTargetComponent_OnObjectiveStarted),&Parms);
	}
	static FName NAME_UAQSQuestTargetComponent_OnObjectiveUpdated = FName(TEXT("OnObjectiveUpdated"));
	void UAQSQuestTargetComponent::OnObjectiveUpdated(FGameplayTag const& objectiveTag, FGameplayTag const& questTag)
	{
		AQSQuestTargetComponent_eventOnObjectiveUpdated_Parms Parms;
		Parms.objectiveTag=objectiveTag;
		Parms.questTag=questTag;
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestTargetComponent_OnObjectiveUpdated),&Parms);
	}
	void UAQSQuestTargetComponent::StaticRegisterNativesUAQSQuestTargetComponent()
	{
		UClass* Class = UAQSQuestTargetComponent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "CompleteBranchedObjective", &UAQSQuestTargetComponent::execCompleteBranchedObjective },
			{ "CompleteObjective", &UAQSQuestTargetComponent::execCompleteObjective },
			{ "GetTargetTag", &UAQSQuestTargetComponent::execGetTargetTag },
			{ "IsCurrentlyTargetOfObjective", &UAQSQuestTargetComponent::execIsCurrentlyTargetOfObjective },
			{ "OnObjectiveCompleted", &UAQSQuestTargetComponent::execOnObjectiveCompleted },
			{ "OnObjectiveStarted", &UAQSQuestTargetComponent::execOnObjectiveStarted },
			{ "OnObjectiveUpdated", &UAQSQuestTargetComponent::execOnObjectiveUpdated },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics
	{
		struct AQSQuestTargetComponent_eventCompleteBranchedObjective_Parms
		{
			FGameplayTag objectiveToComplete;
			TArray<FName> transitionFilters;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveToComplete;
		static const UECodeGen_Private::FNamePropertyParams NewProp_transitionFilters_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_transitionFilters_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_transitionFilters;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::NewProp_objectiveToComplete = { "objectiveToComplete", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestTargetComponent_eventCompleteBranchedObjective_Parms, objectiveToComplete), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::NewProp_transitionFilters_Inner = { "transitionFilters", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::NewProp_transitionFilters_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::NewProp_transitionFilters = { "transitionFilters", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestTargetComponent_eventCompleteBranchedObjective_Parms, transitionFilters), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::NewProp_transitionFilters_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::NewProp_transitionFilters_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::NewProp_objectiveToComplete,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::NewProp_transitionFilters_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::NewProp_transitionFilters,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Checks all the InProgress Quests and tries to complete the objective with the\n\x09provided tag unlocking only the transitions with the name provided*/" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
		{ "ToolTip", "Checks all the InProgress Quests and tries to complete the objective with the\n       provided tag unlocking only the transitions with the name provided" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestTargetComponent, nullptr, "CompleteBranchedObjective", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::AQSQuestTargetComponent_eventCompleteBranchedObjective_Parms), Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics
	{
		struct AQSQuestTargetComponent_eventCompleteObjective_Parms
		{
			FGameplayTag objectiveToComplete;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveToComplete;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::NewProp_objectiveToComplete = { "objectiveToComplete", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestTargetComponent_eventCompleteObjective_Parms, objectiveToComplete), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::NewProp_objectiveToComplete,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Checks all the InProgress Quests and tries to complete the objective with the\n\x09provided tag*/" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
		{ "ToolTip", "Checks all the InProgress Quests and tries to complete the objective with the\n       provided tag" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestTargetComponent, nullptr, "CompleteObjective", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::AQSQuestTargetComponent_eventCompleteObjective_Parms), Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics
	{
		struct AQSQuestTargetComponent_eventGetTargetTag_Parms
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
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestTargetComponent_eventGetTargetTag_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestTargetComponent, nullptr, "GetTargetTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::AQSQuestTargetComponent_eventGetTargetTag_Parms), Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics
	{
		struct AQSQuestTargetComponent_eventIsCurrentlyTargetOfObjective_Parms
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
	void Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestTargetComponent_eventIsCurrentlyTargetOfObjective_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestTargetComponent_eventIsCurrentlyTargetOfObjective_Parms), &Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestTargetComponent, nullptr, "IsCurrentlyTargetOfObjective", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::AQSQuestTargetComponent_eventIsCurrentlyTargetOfObjective_Parms), Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestTargetComponent_eventOnObjectiveCompleted_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestTargetComponent_eventOnObjectiveCompleted_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::NewProp_questTag,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestTargetComponent, nullptr, "OnObjectiveCompleted", nullptr, nullptr, sizeof(AQSQuestTargetComponent_eventOnObjectiveCompleted_Parms), Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08420C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestTargetComponent_eventOnObjectiveStarted_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestTargetComponent_eventOnObjectiveStarted_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::NewProp_questTag,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestTargetComponent, nullptr, "OnObjectiveStarted", nullptr, nullptr, sizeof(AQSQuestTargetComponent_eventOnObjectiveStarted_Parms), Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08420C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestTargetComponent_eventOnObjectiveUpdated_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestTargetComponent_eventOnObjectiveUpdated_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::NewProp_questTag,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestTargetComponent, nullptr, "OnObjectiveUpdated", nullptr, nullptr, sizeof(AQSQuestTargetComponent_eventOnObjectiveUpdated_Parms), Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08420C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSQuestTargetComponent);
	UClass* Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister()
	{
		return UAQSQuestTargetComponent::StaticClass();
	}
	struct Z_Construct_UClass_UAQSQuestTargetComponent_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnReferencingObjectiveUpdated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnReferencingObjectiveUpdated;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnReferencingObjectiveStarted_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnReferencingObjectiveStarted;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnReferencingObjectiveCompleted_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnReferencingObjectiveCompleted;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TargetTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_TargetTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bIsCurrentlyTargetOfObjective_MetaData[];
#endif
		static void NewProp_bIsCurrentlyTargetOfObjective_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bIsCurrentlyTargetOfObjective;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSQuestTargetComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAQSQuestTargetComponent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteBranchedObjective, "CompleteBranchedObjective" }, // 2739070254
		{ &Z_Construct_UFunction_UAQSQuestTargetComponent_CompleteObjective, "CompleteObjective" }, // 2764079923
		{ &Z_Construct_UFunction_UAQSQuestTargetComponent_GetTargetTag, "GetTargetTag" }, // 1429250947
		{ &Z_Construct_UFunction_UAQSQuestTargetComponent_IsCurrentlyTargetOfObjective, "IsCurrentlyTargetOfObjective" }, // 977085094
		{ &Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveCompleted, "OnObjectiveCompleted" }, // 3889039448
		{ &Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveStarted, "OnObjectiveStarted" }, // 1273855819
		{ &Z_Construct_UFunction_UAQSQuestTargetComponent_OnObjectiveUpdated, "OnObjectiveUpdated" }, // 29450191
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestTargetComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "ATS" },
		{ "IncludePath", "AQSQuestTargetComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveUpdated_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Called every one of the referencing objectives is updated*/" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
		{ "ToolTip", "Called every one of the referencing objectives is updated" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveUpdated = { "OnReferencingObjectiveUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestTargetComponent, OnReferencingObjectiveUpdated), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveUpdated_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveUpdated_MetaData)) }; // 1499132415
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveStarted_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Called every one of the referencing objectives is updated*/" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
		{ "ToolTip", "Called every one of the referencing objectives is updated" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveStarted = { "OnReferencingObjectiveStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestTargetComponent, OnReferencingObjectiveStarted), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveStarted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveStarted_MetaData)) }; // 1010453382
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveCompleted_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveCompleted = { "OnReferencingObjectiveCompleted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestTargetComponent, OnReferencingObjectiveCompleted), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveCompleted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveCompleted_MetaData)) }; // 3150020818
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_TargetTag_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Tag of this target. Used to call the events once a referencing objective is updated*/" },
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
		{ "ToolTip", "Tag of this target. Used to call the events once a referencing objective is updated" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_TargetTag = { "TargetTag", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestTargetComponent, TargetTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_TargetTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_TargetTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_bIsCurrentlyTargetOfObjective_MetaData[] = {
		{ "ModuleRelativePath", "Public/AQSQuestTargetComponent.h" },
	};
#endif
	void Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_bIsCurrentlyTargetOfObjective_SetBit(void* Obj)
	{
		((UAQSQuestTargetComponent*)Obj)->bIsCurrentlyTargetOfObjective = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_bIsCurrentlyTargetOfObjective = { "bIsCurrentlyTargetOfObjective", nullptr, (EPropertyFlags)0x0040000001000000, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UAQSQuestTargetComponent), &Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_bIsCurrentlyTargetOfObjective_SetBit, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_bIsCurrentlyTargetOfObjective_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_bIsCurrentlyTargetOfObjective_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAQSQuestTargetComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveUpdated,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveStarted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_OnReferencingObjectiveCompleted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_TargetTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestTargetComponent_Statics::NewProp_bIsCurrentlyTargetOfObjective,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSQuestTargetComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSQuestTargetComponent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSQuestTargetComponent_Statics::ClassParams = {
		&UAQSQuestTargetComponent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAQSQuestTargetComponent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestTargetComponent_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSQuestTargetComponent()
	{
		if (!Z_Registration_Info_UClass_UAQSQuestTargetComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSQuestTargetComponent.OuterSingleton, Z_Construct_UClass_UAQSQuestTargetComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSQuestTargetComponent.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSQuestTargetComponent>()
	{
		return UAQSQuestTargetComponent::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSQuestTargetComponent);
	UAQSQuestTargetComponent::~UAQSQuestTargetComponent() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSQuestTargetComponent, UAQSQuestTargetComponent::StaticClass, TEXT("UAQSQuestTargetComponent"), &Z_Registration_Info_UClass_UAQSQuestTargetComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSQuestTargetComponent), 1174321617U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_3784266063(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
