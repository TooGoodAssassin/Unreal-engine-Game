// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/AQSQuestManagerComponent.h"
#include "AscentQuestSystem/Public/AQSTypes.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSQuestManagerComponent() {}
// Cross Module References
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuest_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestManagerComponent();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestManagerComponent_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestObjective_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister();
	ASCENTQUESTSYSTEM_API UEnum* Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature();
	ASCENTQUESTSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FAQSObjectiveInfo();
	ASCENTQUESTSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FAQSQuestInfo();
	ASCENTQUESTSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FAQSQuestRecord();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	ENGINE_API UClass* Z_Construct_UClass_UDataTable_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem, nullptr, "OnInProgressQuestsUpdate__DelegateSignature", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnInProgressQuestsUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnInProgressQuestsUpdate)
{
	OnInProgressQuestsUpdate.ProcessMulticastDelegate<UObject>(NULL);
}
	struct Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem, nullptr, "OnCompletedQuestsUpdate__DelegateSignature", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnCompletedQuestsUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnCompletedQuestsUpdate)
{
	OnCompletedQuestsUpdate.ProcessMulticastDelegate<UObject>(NULL);
}
	struct Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem, nullptr, "OnFailedQuestsUpdate__DelegateSignature", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnFailedQuestsUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnFailedQuestsUpdate)
{
	OnFailedQuestsUpdate.ProcessMulticastDelegate<UObject>(NULL);
}
	struct Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem, nullptr, "OnTrackedQuestUpdate__DelegateSignature", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnTrackedQuestUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnTrackedQuestUpdate)
{
	OnTrackedQuestUpdate.ProcessMulticastDelegate<UObject>(NULL);
}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execHandleObjectiveUpdated)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objective);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_quest);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleObjectiveUpdated(Z_Param_Out_objective,Z_Param_Out_quest);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execHandleObjectiveCompleted)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objective);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_quest);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleObjectiveCompleted(Z_Param_Out_objective,Z_Param_Out_quest);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execHandleObjectiveStarted)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objective);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_quest);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleObjectiveStarted(Z_Param_Out_objective,Z_Param_Out_quest);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execHandleQuestCompleted)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questToComplete);
		P_GET_UBOOL(Z_Param_bSuccesful);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleQuestCompleted(Z_Param_Out_questToComplete,Z_Param_bSuccesful);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execOnRep_CompletedQuestsTags)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnRep_CompletedQuestsTags();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execOnRep_FailedQuestsTags)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnRep_FailedQuestsTags();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execOnRep_InProgressQuestsRecords)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnRep_InProgressQuestsRecords();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execOnRep_TrackedQuest)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnRep_TrackedQuest();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execClientsDispatchObjectiveUpdate)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_objectiveTag);
		P_GET_STRUCT(FGameplayTag,Z_Param_questTag);
		P_GET_ENUM(EQuestUpdateType,Z_Param_updateType);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ClientsDispatchObjectiveUpdate_Implementation(Z_Param_objectiveTag,Z_Param_questTag,EQuestUpdateType(Z_Param_updateType));
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execClientDispatchObjectiveUpdate)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_objectiveTag);
		P_GET_STRUCT(FGameplayTag,Z_Param_questTag);
		P_GET_ENUM(EQuestUpdateType,Z_Param_updateType);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ClientDispatchObjectiveUpdate_Implementation(Z_Param_objectiveTag,Z_Param_questTag,EQuestUpdateType(Z_Param_updateType));
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetAllTargetsWithTags)
	{
		P_GET_TARRAY_REF(FGameplayTag,Z_Param_Out_targetTags);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAQSQuestTargetComponent*>*)Z_Param__Result=P_THIS->GetAllTargetsWithTags(Z_Param_Out_targetTags);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetAllTargetsWithTag)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_targetTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAQSQuestTargetComponent*>*)Z_Param__Result=P_THIS->GetAllTargetsWithTag(Z_Param_Out_targetTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetCurrentlyTrackedQuestTag)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FGameplayTag*)Z_Param__Result=P_THIS->GetCurrentlyTrackedQuestTag();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetFailedQuestsTag)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<FGameplayTag>*)Z_Param__Result=P_THIS->GetFailedQuestsTag();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetCompletedQuestsTag)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<FGameplayTag>*)Z_Param__Result=P_THIS->GetCompletedQuestsTag();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetInProgressQuestsRecords)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<FAQSQuestRecord>*)Z_Param__Result=P_THIS->GetInProgressQuestsRecords();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetInProgressQuestsInfo)
	{
		P_GET_TARRAY_REF(FAQSQuestInfo,Z_Param_Out_outInfo);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->GetInProgressQuestsInfo(Z_Param_Out_outInfo);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execIsQuestInProgressByTag)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsQuestInProgressByTag(Z_Param_Out_questTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execDoesQuestHaveInProgressObjective)
	{
		P_GET_STRUCT_REF(FAQSQuestRecord,Z_Param_Out_quest);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->DoesQuestHaveInProgressObjective(Z_Param_Out_quest,Z_Param_Out_questTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execTryGetTargetActorsForInProegressObjective)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_GET_TARRAY_REF(AActor*,Z_Param_Out_outTargets);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TryGetTargetActorsForInProegressObjective(Z_Param_Out_objectiveTag,Z_Param_Out_questTag,Z_Param_Out_outTargets);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execTryGetInProgressQuestInfo)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_GET_STRUCT_REF(FAQSQuestInfo,Z_Param_Out_outQuestInfo);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TryGetInProgressQuestInfo(Z_Param_Out_questTag,Z_Param_Out_outQuestInfo);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execTryGetInProgressObjectiveInfo)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_GET_STRUCT_REF(FAQSObjectiveInfo,Z_Param_Out_outObjectiveInfo);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TryGetInProgressObjectiveInfo(Z_Param_Out_questTag,Z_Param_Out_objectiveTag,Z_Param_Out_outObjectiveInfo);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetQuestObjectiveFromDB)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAQSQuestObjective**)Z_Param__Result=P_THIS->GetQuestObjectiveFromDB(Z_Param_Out_objectiveTag,Z_Param_Out_questTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetQuestFromDB)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAQSQuest**)Z_Param__Result=P_THIS->GetQuestFromDB(Z_Param_Out_questTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execIsObjectiveInProgress)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsObjectiveInProgress(Z_Param_Out_objectiveTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetCurrentlyTrackedQuestObjectivesTargetActors)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<AActor*>*)Z_Param__Result=P_THIS->GetCurrentlyTrackedQuestObjectivesTargetActors();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetCurrentlyTrackedQuestObjectivesTargets)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAQSQuestTargetComponent*>*)Z_Param__Result=P_THIS->GetCurrentlyTrackedQuestObjectivesTargets();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetCurrentlyTrackedQuestObjectives)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAQSQuestObjective*>*)Z_Param__Result=P_THIS->GetCurrentlyTrackedQuestObjectives();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetCurrentlyTrackedQuest)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAQSQuest**)Z_Param__Result=P_THIS->GetCurrentlyTrackedQuest();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetFailedQuests)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAQSQuest*>*)Z_Param__Result=P_THIS->GetFailedQuests();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetCompletedQuests)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAQSQuest*>*)Z_Param__Result=P_THIS->GetCompletedQuests();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execGetInProgressQuests)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAQSQuest*>*)Z_Param__Result=P_THIS->GetInProgressQuests();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execIsQuestInProgress)
	{
		P_GET_OBJECT(UAQSQuest,Z_Param_quest);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsQuestInProgress(Z_Param_quest);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execUntrackCurrentQuest)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->UntrackCurrentQuest();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execTrackInProgressQuest)
	{
		P_GET_OBJECT(UAQSQuest,Z_Param_questToTrack);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TrackInProgressQuest(Z_Param_questToTrack);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execTrackInProgressQuestByTag)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->TrackInProgressQuestByTag(Z_Param_Out_questTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execCompleteBranchedObjective)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_objectiveToComplete);
		P_GET_TARRAY(FName,Z_Param_optionalTransitionFilters);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->CompleteBranchedObjective(Z_Param_objectiveToComplete,Z_Param_optionalTransitionFilters);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execCompleteObjective)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_objectiveToComplete);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->CompleteObjective(Z_Param_objectiveToComplete);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execStartQuest)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_questTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->StartQuest(Z_Param_Out_questTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execServerDispatchObjectiveUpdate)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_objectiveTag);
		P_GET_STRUCT(FGameplayTag,Z_Param_questTag);
		P_GET_ENUM(EQuestUpdateType,Z_Param_updateType);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ServerDispatchObjectiveUpdate_Implementation(Z_Param_objectiveTag,Z_Param_questTag,EQuestUpdateType(Z_Param_updateType));
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execServerStartQuest)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_questTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ServerStartQuest_Implementation(Z_Param_questTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execServerCompleteBranchedObjective)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_objectiveToComplete);
		P_GET_TARRAY(FName,Z_Param_optionalTransitionFilters);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ServerCompleteBranchedObjective_Implementation(Z_Param_objectiveToComplete,Z_Param_optionalTransitionFilters);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execServerCompleteObjective)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_objectiveToComplete);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ServerCompleteObjective_Implementation(Z_Param_objectiveToComplete);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execOnComponentLoaded)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnComponentLoaded_Implementation();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuestManagerComponent::execOnComponentSaved)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnComponentSaved_Implementation();
		P_NATIVE_END;
	}
	struct AQSQuestManagerComponent_eventClientDispatchObjectiveUpdate_Parms
	{
		FGameplayTag objectiveTag;
		FGameplayTag questTag;
		EQuestUpdateType updateType;
	};
	struct AQSQuestManagerComponent_eventClientsDispatchObjectiveUpdate_Parms
	{
		FGameplayTag objectiveTag;
		FGameplayTag questTag;
		EQuestUpdateType updateType;
	};
	struct AQSQuestManagerComponent_eventServerCompleteBranchedObjective_Parms
	{
		FGameplayTag objectiveToComplete;
		TArray<FName> optionalTransitionFilters;
	};
	struct AQSQuestManagerComponent_eventServerCompleteObjective_Parms
	{
		FGameplayTag objectiveToComplete;
	};
	struct AQSQuestManagerComponent_eventServerDispatchObjectiveUpdate_Parms
	{
		FGameplayTag objectiveTag;
		FGameplayTag questTag;
		EQuestUpdateType updateType;
	};
	struct AQSQuestManagerComponent_eventServerStartQuest_Parms
	{
		FGameplayTag questTag;
	};
	static FName NAME_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate = FName(TEXT("ClientDispatchObjectiveUpdate"));
	void UAQSQuestManagerComponent::ClientDispatchObjectiveUpdate(FGameplayTag const& objectiveTag, FGameplayTag const& questTag, EQuestUpdateType updateType)
	{
		AQSQuestManagerComponent_eventClientDispatchObjectiveUpdate_Parms Parms;
		Parms.objectiveTag=objectiveTag;
		Parms.questTag=questTag;
		Parms.updateType=updateType;
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate),&Parms);
	}
	static FName NAME_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate = FName(TEXT("ClientsDispatchObjectiveUpdate"));
	void UAQSQuestManagerComponent::ClientsDispatchObjectiveUpdate(FGameplayTag const& objectiveTag, FGameplayTag const& questTag, EQuestUpdateType updateType)
	{
		AQSQuestManagerComponent_eventClientsDispatchObjectiveUpdate_Parms Parms;
		Parms.objectiveTag=objectiveTag;
		Parms.questTag=questTag;
		Parms.updateType=updateType;
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate),&Parms);
	}
	static FName NAME_UAQSQuestManagerComponent_OnComponentLoaded = FName(TEXT("OnComponentLoaded"));
	void UAQSQuestManagerComponent::OnComponentLoaded()
	{
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestManagerComponent_OnComponentLoaded),NULL);
	}
	static FName NAME_UAQSQuestManagerComponent_OnComponentSaved = FName(TEXT("OnComponentSaved"));
	void UAQSQuestManagerComponent::OnComponentSaved()
	{
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestManagerComponent_OnComponentSaved),NULL);
	}
	static FName NAME_UAQSQuestManagerComponent_ServerCompleteBranchedObjective = FName(TEXT("ServerCompleteBranchedObjective"));
	void UAQSQuestManagerComponent::ServerCompleteBranchedObjective(FGameplayTag const& objectiveToComplete, TArray<FName> const& optionalTransitionFilters)
	{
		AQSQuestManagerComponent_eventServerCompleteBranchedObjective_Parms Parms;
		Parms.objectiveToComplete=objectiveToComplete;
		Parms.optionalTransitionFilters=optionalTransitionFilters;
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestManagerComponent_ServerCompleteBranchedObjective),&Parms);
	}
	static FName NAME_UAQSQuestManagerComponent_ServerCompleteObjective = FName(TEXT("ServerCompleteObjective"));
	void UAQSQuestManagerComponent::ServerCompleteObjective(FGameplayTag const& objectiveToComplete)
	{
		AQSQuestManagerComponent_eventServerCompleteObjective_Parms Parms;
		Parms.objectiveToComplete=objectiveToComplete;
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestManagerComponent_ServerCompleteObjective),&Parms);
	}
	static FName NAME_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate = FName(TEXT("ServerDispatchObjectiveUpdate"));
	void UAQSQuestManagerComponent::ServerDispatchObjectiveUpdate(FGameplayTag const& objectiveTag, FGameplayTag const& questTag, EQuestUpdateType updateType)
	{
		AQSQuestManagerComponent_eventServerDispatchObjectiveUpdate_Parms Parms;
		Parms.objectiveTag=objectiveTag;
		Parms.questTag=questTag;
		Parms.updateType=updateType;
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate),&Parms);
	}
	static FName NAME_UAQSQuestManagerComponent_ServerStartQuest = FName(TEXT("ServerStartQuest"));
	void UAQSQuestManagerComponent::ServerStartQuest(FGameplayTag const& questTag)
	{
		AQSQuestManagerComponent_eventServerStartQuest_Parms Parms;
		Parms.questTag=questTag;
		ProcessEvent(FindFunctionChecked(NAME_UAQSQuestManagerComponent_ServerStartQuest),&Parms);
	}
	void UAQSQuestManagerComponent::StaticRegisterNativesUAQSQuestManagerComponent()
	{
		UClass* Class = UAQSQuestManagerComponent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ClientDispatchObjectiveUpdate", &UAQSQuestManagerComponent::execClientDispatchObjectiveUpdate },
			{ "ClientsDispatchObjectiveUpdate", &UAQSQuestManagerComponent::execClientsDispatchObjectiveUpdate },
			{ "CompleteBranchedObjective", &UAQSQuestManagerComponent::execCompleteBranchedObjective },
			{ "CompleteObjective", &UAQSQuestManagerComponent::execCompleteObjective },
			{ "DoesQuestHaveInProgressObjective", &UAQSQuestManagerComponent::execDoesQuestHaveInProgressObjective },
			{ "GetAllTargetsWithTag", &UAQSQuestManagerComponent::execGetAllTargetsWithTag },
			{ "GetAllTargetsWithTags", &UAQSQuestManagerComponent::execGetAllTargetsWithTags },
			{ "GetCompletedQuests", &UAQSQuestManagerComponent::execGetCompletedQuests },
			{ "GetCompletedQuestsTag", &UAQSQuestManagerComponent::execGetCompletedQuestsTag },
			{ "GetCurrentlyTrackedQuest", &UAQSQuestManagerComponent::execGetCurrentlyTrackedQuest },
			{ "GetCurrentlyTrackedQuestObjectives", &UAQSQuestManagerComponent::execGetCurrentlyTrackedQuestObjectives },
			{ "GetCurrentlyTrackedQuestObjectivesTargetActors", &UAQSQuestManagerComponent::execGetCurrentlyTrackedQuestObjectivesTargetActors },
			{ "GetCurrentlyTrackedQuestObjectivesTargets", &UAQSQuestManagerComponent::execGetCurrentlyTrackedQuestObjectivesTargets },
			{ "GetCurrentlyTrackedQuestTag", &UAQSQuestManagerComponent::execGetCurrentlyTrackedQuestTag },
			{ "GetFailedQuests", &UAQSQuestManagerComponent::execGetFailedQuests },
			{ "GetFailedQuestsTag", &UAQSQuestManagerComponent::execGetFailedQuestsTag },
			{ "GetInProgressQuests", &UAQSQuestManagerComponent::execGetInProgressQuests },
			{ "GetInProgressQuestsInfo", &UAQSQuestManagerComponent::execGetInProgressQuestsInfo },
			{ "GetInProgressQuestsRecords", &UAQSQuestManagerComponent::execGetInProgressQuestsRecords },
			{ "GetQuestFromDB", &UAQSQuestManagerComponent::execGetQuestFromDB },
			{ "GetQuestObjectiveFromDB", &UAQSQuestManagerComponent::execGetQuestObjectiveFromDB },
			{ "HandleObjectiveCompleted", &UAQSQuestManagerComponent::execHandleObjectiveCompleted },
			{ "HandleObjectiveStarted", &UAQSQuestManagerComponent::execHandleObjectiveStarted },
			{ "HandleObjectiveUpdated", &UAQSQuestManagerComponent::execHandleObjectiveUpdated },
			{ "HandleQuestCompleted", &UAQSQuestManagerComponent::execHandleQuestCompleted },
			{ "IsObjectiveInProgress", &UAQSQuestManagerComponent::execIsObjectiveInProgress },
			{ "IsQuestInProgress", &UAQSQuestManagerComponent::execIsQuestInProgress },
			{ "IsQuestInProgressByTag", &UAQSQuestManagerComponent::execIsQuestInProgressByTag },
			{ "OnComponentLoaded", &UAQSQuestManagerComponent::execOnComponentLoaded },
			{ "OnComponentSaved", &UAQSQuestManagerComponent::execOnComponentSaved },
			{ "OnRep_CompletedQuestsTags", &UAQSQuestManagerComponent::execOnRep_CompletedQuestsTags },
			{ "OnRep_FailedQuestsTags", &UAQSQuestManagerComponent::execOnRep_FailedQuestsTags },
			{ "OnRep_InProgressQuestsRecords", &UAQSQuestManagerComponent::execOnRep_InProgressQuestsRecords },
			{ "OnRep_TrackedQuest", &UAQSQuestManagerComponent::execOnRep_TrackedQuest },
			{ "ServerCompleteBranchedObjective", &UAQSQuestManagerComponent::execServerCompleteBranchedObjective },
			{ "ServerCompleteObjective", &UAQSQuestManagerComponent::execServerCompleteObjective },
			{ "ServerDispatchObjectiveUpdate", &UAQSQuestManagerComponent::execServerDispatchObjectiveUpdate },
			{ "ServerStartQuest", &UAQSQuestManagerComponent::execServerStartQuest },
			{ "StartQuest", &UAQSQuestManagerComponent::execStartQuest },
			{ "TrackInProgressQuest", &UAQSQuestManagerComponent::execTrackInProgressQuest },
			{ "TrackInProgressQuestByTag", &UAQSQuestManagerComponent::execTrackInProgressQuestByTag },
			{ "TryGetInProgressObjectiveInfo", &UAQSQuestManagerComponent::execTryGetInProgressObjectiveInfo },
			{ "TryGetInProgressQuestInfo", &UAQSQuestManagerComponent::execTryGetInProgressQuestInfo },
			{ "TryGetTargetActorsForInProegressObjective", &UAQSQuestManagerComponent::execTryGetTargetActorsForInProegressObjective },
			{ "UntrackCurrentQuest", &UAQSQuestManagerComponent::execUntrackCurrentQuest },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static const UECodeGen_Private::FBytePropertyParams NewProp_updateType_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_updateType;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventClientDispatchObjectiveUpdate_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventClientDispatchObjectiveUpdate_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_updateType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, nullptr, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_updateType = { "updateType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventClientDispatchObjectiveUpdate_Parms, updateType), Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType, METADATA_PARAMS(nullptr, 0) }; // 4248400160
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_updateType_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::NewProp_updateType,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "ClientDispatchObjectiveUpdate", nullptr, nullptr, sizeof(AQSQuestManagerComponent_eventClientDispatchObjectiveUpdate_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x01020CC0, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static const UECodeGen_Private::FBytePropertyParams NewProp_updateType_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_updateType;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventClientsDispatchObjectiveUpdate_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventClientsDispatchObjectiveUpdate_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_updateType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, nullptr, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_updateType = { "updateType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventClientsDispatchObjectiveUpdate_Parms, updateType), Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType, METADATA_PARAMS(nullptr, 0) }; // 4248400160
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_updateType_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::NewProp_updateType,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "ClientsDispatchObjectiveUpdate", nullptr, nullptr, sizeof(AQSQuestManagerComponent_eventClientsDispatchObjectiveUpdate_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00024CC0, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics
	{
		struct AQSQuestManagerComponent_eventCompleteBranchedObjective_Parms
		{
			FGameplayTag objectiveToComplete;
			TArray<FName> optionalTransitionFilters;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveToComplete;
		static const UECodeGen_Private::FNamePropertyParams NewProp_optionalTransitionFilters_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_optionalTransitionFilters;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::NewProp_objectiveToComplete = { "objectiveToComplete", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventCompleteBranchedObjective_Parms, objectiveToComplete), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters_Inner = { "optionalTransitionFilters", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters = { "optionalTransitionFilters", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventCompleteBranchedObjective_Parms, optionalTransitionFilters), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventCompleteBranchedObjective_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventCompleteBranchedObjective_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::NewProp_objectiveToComplete,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Checks all the InProgress Quests and tries to complete the objective with the\n    provided tag unlocking only the transitions with the name provided*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Checks all the InProgress Quests and tries to complete the objective with the\n    provided tag unlocking only the transitions with the name provided" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "CompleteBranchedObjective", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::AQSQuestManagerComponent_eventCompleteBranchedObjective_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics
	{
		struct AQSQuestManagerComponent_eventCompleteObjective_Parms
		{
			FGameplayTag objectiveToComplete;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveToComplete;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::NewProp_objectiveToComplete = { "objectiveToComplete", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventCompleteObjective_Parms, objectiveToComplete), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	void Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventCompleteObjective_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventCompleteObjective_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::NewProp_objectiveToComplete,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Checks all the InProgress Quests and tries to complete the objective with the\n    provided tag*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Checks all the InProgress Quests and tries to complete the objective with the\n    provided tag" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "CompleteObjective", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::AQSQuestManagerComponent_eventCompleteObjective_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics
	{
		struct AQSQuestManagerComponent_eventDoesQuestHaveInProgressObjective_Parms
		{
			FAQSQuestRecord quest;
			FGameplayTag questTag;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_quest_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_quest;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_quest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventDoesQuestHaveInProgressObjective_Parms, quest), Z_Construct_UScriptStruct_FAQSQuestRecord, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_quest_MetaData)) }; // 1564336377
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventDoesQuestHaveInProgressObjective_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	void Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventDoesQuestHaveInProgressObjective_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventDoesQuestHaveInProgressObjective_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_quest,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "DoesQuestHaveInProgressObjective", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::AQSQuestManagerComponent_eventDoesQuestHaveInProgressObjective_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics
	{
		struct AQSQuestManagerComponent_eventGetAllTargetsWithTag_Parms
		{
			FGameplayTag targetTag;
			TArray<UAQSQuestTargetComponent*> ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_targetTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_targetTag;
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
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_targetTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_targetTag = { "targetTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetAllTargetsWithTag_Parms, targetTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_targetTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_targetTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010008000000588, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetAllTargetsWithTag_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_targetTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Retrieves all targets with the provided tag*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Retrieves all targets with the provided tag" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetAllTargetsWithTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::AQSQuestManagerComponent_eventGetAllTargetsWithTag_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics
	{
		struct AQSQuestManagerComponent_eventGetAllTargetsWithTags_Parms
		{
			TArray<FGameplayTag> targetTags;
			TArray<UAQSQuestTargetComponent*> ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_targetTags_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_targetTags_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_targetTags;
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
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_targetTags_Inner = { "targetTags", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_targetTags_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_targetTags = { "targetTags", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetAllTargetsWithTags_Parms, targetTags), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_targetTags_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_targetTags_MetaData)) }; // 1225434376
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010008000000588, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetAllTargetsWithTags_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_targetTags_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_targetTags,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Retrieves all targets with the provided tags*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Retrieves all targets with the provided tags" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetAllTargetsWithTags", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::AQSQuestManagerComponent_eventGetAllTargetsWithTags_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics
	{
		struct AQSQuestManagerComponent_eventGetCompletedQuests_Parms
		{
			TArray<UAQSQuest*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetCompletedQuests_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS| Server" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetCompletedQuests", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::AQSQuestManagerComponent_eventGetCompletedQuests_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics
	{
		struct AQSQuestManagerComponent_eventGetCompletedQuestsTag_Parms
		{
			TArray<FGameplayTag> ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetCompletedQuestsTag_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetCompletedQuestsTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::AQSQuestManagerComponent_eventGetCompletedQuestsTag_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics
	{
		struct AQSQuestManagerComponent_eventGetCurrentlyTrackedQuest_Parms
		{
			UAQSQuest* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetCurrentlyTrackedQuest_Parms, ReturnValue), Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS| Server" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetCurrentlyTrackedQuest", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::AQSQuestManagerComponent_eventGetCurrentlyTrackedQuest_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics
	{
		struct AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestObjectives_Parms
		{
			TArray<UAQSQuestObjective*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuestObjective_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestObjectives_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS| Server" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetCurrentlyTrackedQuestObjectives", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestObjectives_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics
	{
		struct AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestObjectivesTargetActors_Parms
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
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestObjectivesTargetActors_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS| Server" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetCurrentlyTrackedQuestObjectivesTargetActors", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestObjectivesTargetActors_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics
	{
		struct AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestObjectivesTargets_Parms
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
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010008000000588, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestObjectivesTargets_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS| Server" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetCurrentlyTrackedQuestObjectivesTargets", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestObjectivesTargets_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics
	{
		struct AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestTag_Parms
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
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestTag_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetCurrentlyTrackedQuestTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::AQSQuestManagerComponent_eventGetCurrentlyTrackedQuestTag_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics
	{
		struct AQSQuestManagerComponent_eventGetFailedQuests_Parms
		{
			TArray<UAQSQuest*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetFailedQuests_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS| Server" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetFailedQuests", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::AQSQuestManagerComponent_eventGetFailedQuests_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics
	{
		struct AQSQuestManagerComponent_eventGetFailedQuestsTag_Parms
		{
			TArray<FGameplayTag> ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetFailedQuestsTag_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetFailedQuestsTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::AQSQuestManagerComponent_eventGetFailedQuestsTag_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics
	{
		struct AQSQuestManagerComponent_eventGetInProgressQuests_Parms
		{
			TArray<UAQSQuest*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetInProgressQuests_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS| Server" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetInProgressQuests", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::AQSQuestManagerComponent_eventGetInProgressQuests_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics
	{
		struct AQSQuestManagerComponent_eventGetInProgressQuestsInfo_Parms
		{
			TArray<FAQSQuestInfo> outInfo;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_outInfo_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_outInfo;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::NewProp_outInfo_Inner = { "outInfo", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FAQSQuestInfo, METADATA_PARAMS(nullptr, 0) }; // 685279489
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::NewProp_outInfo = { "outInfo", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetInProgressQuestsInfo_Parms, outInfo), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) }; // 685279489
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::NewProp_outInfo_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::NewProp_outInfo,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Returns all the info of the in progress quests*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Returns all the info of the in progress quests" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetInProgressQuestsInfo", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::AQSQuestManagerComponent_eventGetInProgressQuestsInfo_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics
	{
		struct AQSQuestManagerComponent_eventGetInProgressQuestsRecords_Parms
		{
			TArray<FAQSQuestRecord> ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FAQSQuestRecord, METADATA_PARAMS(nullptr, 0) }; // 1564336377
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetInProgressQuestsRecords_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) }; // 1564336377
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Returns the base info of the in progress quests*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Returns the base info of the in progress quests" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetInProgressQuestsRecords", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::AQSQuestManagerComponent_eventGetInProgressQuestsRecords_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics
	{
		struct AQSQuestManagerComponent_eventGetQuestFromDB_Parms
		{
			FGameplayTag questTag;
			UAQSQuest* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetQuestFromDB_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetQuestFromDB_Parms, ReturnValue), Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetQuestFromDB", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::AQSQuestManagerComponent_eventGetQuestFromDB_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics
	{
		struct AQSQuestManagerComponent_eventGetQuestObjectiveFromDB_Parms
		{
			FGameplayTag objectiveTag;
			FGameplayTag questTag;
			UAQSQuestObjective* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetQuestObjectiveFromDB_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetQuestObjectiveFromDB_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventGetQuestObjectiveFromDB_Parms, ReturnValue), Z_Construct_UClass_UAQSQuestObjective_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "GetQuestObjectiveFromDB", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::AQSQuestManagerComponent_eventGetQuestObjectiveFromDB_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics
	{
		struct AQSQuestManagerComponent_eventHandleObjectiveCompleted_Parms
		{
			FGameplayTag objective;
			FGameplayTag quest;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objective_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objective;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_quest_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_quest;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::NewProp_objective_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::NewProp_objective = { "objective", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventHandleObjectiveCompleted_Parms, objective), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::NewProp_objective_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::NewProp_objective_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::NewProp_quest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventHandleObjectiveCompleted_Parms, quest), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::NewProp_quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::NewProp_quest_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::NewProp_objective,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::NewProp_quest,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "HandleObjectiveCompleted", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::AQSQuestManagerComponent_eventHandleObjectiveCompleted_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics
	{
		struct AQSQuestManagerComponent_eventHandleObjectiveStarted_Parms
		{
			FGameplayTag objective;
			FGameplayTag quest;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objective_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objective;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_quest_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_quest;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::NewProp_objective_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::NewProp_objective = { "objective", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventHandleObjectiveStarted_Parms, objective), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::NewProp_objective_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::NewProp_objective_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::NewProp_quest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventHandleObjectiveStarted_Parms, quest), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::NewProp_quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::NewProp_quest_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::NewProp_objective,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::NewProp_quest,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "HandleObjectiveStarted", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::AQSQuestManagerComponent_eventHandleObjectiveStarted_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics
	{
		struct AQSQuestManagerComponent_eventHandleObjectiveUpdated_Parms
		{
			FGameplayTag objective;
			FGameplayTag quest;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objective_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objective;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_quest_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_quest;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::NewProp_objective_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::NewProp_objective = { "objective", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventHandleObjectiveUpdated_Parms, objective), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::NewProp_objective_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::NewProp_objective_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::NewProp_quest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventHandleObjectiveUpdated_Parms, quest), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::NewProp_quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::NewProp_quest_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::NewProp_objective,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::NewProp_quest,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "HandleObjectiveUpdated", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::AQSQuestManagerComponent_eventHandleObjectiveUpdated_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics
	{
		struct AQSQuestManagerComponent_eventHandleQuestCompleted_Parms
		{
			FGameplayTag questToComplete;
			bool bSuccesful;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questToComplete_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questToComplete;
		static void NewProp_bSuccesful_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccesful;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::NewProp_questToComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::NewProp_questToComplete = { "questToComplete", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventHandleQuestCompleted_Parms, questToComplete), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::NewProp_questToComplete_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::NewProp_questToComplete_MetaData)) }; // 1225434376
	void Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::NewProp_bSuccesful_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventHandleQuestCompleted_Parms*)Obj)->bSuccesful = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::NewProp_bSuccesful = { "bSuccesful", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventHandleQuestCompleted_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::NewProp_bSuccesful_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::NewProp_questToComplete,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::NewProp_bSuccesful,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "HandleQuestCompleted", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::AQSQuestManagerComponent_eventHandleQuestCompleted_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics
	{
		struct AQSQuestManagerComponent_eventIsObjectiveInProgress_Parms
		{
			FGameplayTag objectiveTag;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventIsObjectiveInProgress_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
	void Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventIsObjectiveInProgress_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventIsObjectiveInProgress_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*SERVER & CLIENT GETTERS*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "SERVER & CLIENT GETTERS" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "IsObjectiveInProgress", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::AQSQuestManagerComponent_eventIsObjectiveInProgress_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics
	{
		struct AQSQuestManagerComponent_eventIsQuestInProgress_Parms
		{
			UAQSQuest* quest;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_quest;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventIsQuestInProgress_Parms, quest), Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventIsQuestInProgress_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventIsQuestInProgress_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::NewProp_quest,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS| Server" },
		{ "Comment", "/*SERVER ONLY GETTERS*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "SERVER ONLY GETTERS" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "IsQuestInProgress", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::AQSQuestManagerComponent_eventIsQuestInProgress_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics
	{
		struct AQSQuestManagerComponent_eventIsQuestInProgressByTag_Parms
		{
			FGameplayTag questTag;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventIsQuestInProgressByTag_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	void Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventIsQuestInProgressByTag_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventIsQuestInProgressByTag_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "IsQuestInProgressByTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::AQSQuestManagerComponent_eventIsQuestInProgressByTag_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentLoaded_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentLoaded_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentLoaded_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "OnComponentLoaded", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentLoaded_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentLoaded_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentLoaded()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentLoaded_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentSaved_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentSaved_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentSaved_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "OnComponentSaved", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentSaved_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentSaved_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentSaved()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentSaved_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_CompletedQuestsTags_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_CompletedQuestsTags_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_CompletedQuestsTags_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "OnRep_CompletedQuestsTags", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_CompletedQuestsTags_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_CompletedQuestsTags_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_CompletedQuestsTags()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_CompletedQuestsTags_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_FailedQuestsTags_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_FailedQuestsTags_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_FailedQuestsTags_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "OnRep_FailedQuestsTags", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_FailedQuestsTags_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_FailedQuestsTags_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_FailedQuestsTags()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_FailedQuestsTags_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_InProgressQuestsRecords_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_InProgressQuestsRecords_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_InProgressQuestsRecords_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "OnRep_InProgressQuestsRecords", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_InProgressQuestsRecords_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_InProgressQuestsRecords_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_InProgressQuestsRecords()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_InProgressQuestsRecords_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_TrackedQuest_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_TrackedQuest_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_TrackedQuest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "OnRep_TrackedQuest", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_TrackedQuest_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_TrackedQuest_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_TrackedQuest()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_TrackedQuest_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveToComplete_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveToComplete;
		static const UECodeGen_Private::FNamePropertyParams NewProp_optionalTransitionFilters_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_optionalTransitionFilters_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_optionalTransitionFilters;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_objectiveToComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_objectiveToComplete = { "objectiveToComplete", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventServerCompleteBranchedObjective_Parms, objectiveToComplete), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_objectiveToComplete_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_objectiveToComplete_MetaData)) }; // 1225434376
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters_Inner = { "optionalTransitionFilters", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters = { "optionalTransitionFilters", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventServerCompleteBranchedObjective_Parms, optionalTransitionFilters), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_objectiveToComplete,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::NewProp_optionalTransitionFilters,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "ServerCompleteBranchedObjective", nullptr, nullptr, sizeof(AQSQuestManagerComponent_eventServerCompleteBranchedObjective_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveToComplete_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveToComplete;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::NewProp_objectiveToComplete_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::NewProp_objectiveToComplete = { "objectiveToComplete", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventServerCompleteObjective_Parms, objectiveToComplete), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::NewProp_objectiveToComplete_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::NewProp_objectiveToComplete_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::NewProp_objectiveToComplete,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Replicated Version of Complete Objective*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Replicated Version of Complete Objective" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "ServerCompleteObjective", nullptr, nullptr, sizeof(AQSQuestManagerComponent_eventServerCompleteObjective_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static const UECodeGen_Private::FBytePropertyParams NewProp_updateType_Underlying;
		static const UECodeGen_Private::FEnumPropertyParams NewProp_updateType;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventServerDispatchObjectiveUpdate_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventServerDispatchObjectiveUpdate_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_updateType_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, nullptr, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_updateType = { "updateType", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventServerDispatchObjectiveUpdate_Parms, updateType), Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType, METADATA_PARAMS(nullptr, 0) }; // 4248400160
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_updateType_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::NewProp_updateType,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "ServerDispatchObjectiveUpdate", nullptr, nullptr, sizeof(AQSQuestManagerComponent_eventServerDispatchObjectiveUpdate_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00220CC0, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics
	{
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000082, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventServerStartQuest_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::NewProp_questTag,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "ServerStartQuest", nullptr, nullptr, sizeof(AQSQuestManagerComponent_eventServerStartQuest_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04220CC0, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics
	{
		struct AQSQuestManagerComponent_eventStartQuest_Parms
		{
			FGameplayTag questTag;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventStartQuest_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	void Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventStartQuest_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventStartQuest_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Starts the provided quest*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Starts the provided quest" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "StartQuest", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::AQSQuestManagerComponent_eventStartQuest_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics
	{
		struct AQSQuestManagerComponent_eventTrackInProgressQuest_Parms
		{
			UAQSQuest* questToTrack;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_questToTrack;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::NewProp_questToTrack = { "questToTrack", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventTrackInProgressQuest_Parms, questToTrack), Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventTrackInProgressQuest_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventTrackInProgressQuest_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::NewProp_questToTrack,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*If the quest provided is in progress, sets the provided quest as the tracked one*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "If the quest provided is in progress, sets the provided quest as the tracked one" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "TrackInProgressQuest", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::AQSQuestManagerComponent_eventTrackInProgressQuest_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics
	{
		struct AQSQuestManagerComponent_eventTrackInProgressQuestByTag_Parms
		{
			FGameplayTag questTag;
		};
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventTrackInProgressQuestByTag_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::NewProp_questTag,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*If the quest provided is in progress, sets the provided quest as the tracked one*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "If the quest provided is in progress, sets the provided quest as the tracked one" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "TrackInProgressQuestByTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::AQSQuestManagerComponent_eventTrackInProgressQuestByTag_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics
	{
		struct AQSQuestManagerComponent_eventTryGetInProgressObjectiveInfo_Parms
		{
			FGameplayTag questTag;
			FGameplayTag objectiveTag;
			FAQSObjectiveInfo outObjectiveInfo;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
		static const UECodeGen_Private::FStructPropertyParams NewProp_outObjectiveInfo;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventTryGetInProgressObjectiveInfo_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_questTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventTryGetInProgressObjectiveInfo_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_outObjectiveInfo = { "outObjectiveInfo", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventTryGetInProgressObjectiveInfo_Parms, outObjectiveInfo), Z_Construct_UScriptStruct_FAQSObjectiveInfo, METADATA_PARAMS(nullptr, 0) }; // 3694706077
	void Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventTryGetInProgressObjectiveInfo_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventTryGetInProgressObjectiveInfo_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_outObjectiveInfo,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Tries to get the objective info for the provided objective, works on both client and server*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Tries to get the objective info for the provided objective, works on both client and server" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "TryGetInProgressObjectiveInfo", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::AQSQuestManagerComponent_eventTryGetInProgressObjectiveInfo_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics
	{
		struct AQSQuestManagerComponent_eventTryGetInProgressQuestInfo_Parms
		{
			FGameplayTag questTag;
			FAQSQuestInfo outQuestInfo;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static const UECodeGen_Private::FStructPropertyParams NewProp_outQuestInfo;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventTryGetInProgressQuestInfo_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_outQuestInfo = { "outQuestInfo", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventTryGetInProgressQuestInfo_Parms, outQuestInfo), Z_Construct_UScriptStruct_FAQSQuestInfo, METADATA_PARAMS(nullptr, 0) }; // 685279489
	void Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventTryGetInProgressQuestInfo_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventTryGetInProgressQuestInfo_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_outQuestInfo,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Tries to get the objective info for the provided quest, works on both client and server*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Tries to get the objective info for the provided quest, works on both client and server" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "TryGetInProgressQuestInfo", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::AQSQuestManagerComponent_eventTryGetInProgressQuestInfo_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics
	{
		struct AQSQuestManagerComponent_eventTryGetTargetActorsForInProegressObjective_Parms
		{
			FGameplayTag objectiveTag;
			FGameplayTag questTag;
			TArray<AActor*> outTargets;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_questTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_questTag;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_outTargets_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_outTargets;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventTryGetTargetActorsForInProegressObjective_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_questTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_questTag = { "questTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventTryGetTargetActorsForInProegressObjective_Parms, questTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_questTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_questTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_outTargets_Inner = { "outTargets", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_outTargets = { "outTargets", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuestManagerComponent_eventTryGetTargetActorsForInProegressObjective_Parms, outTargets), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuestManagerComponent_eventTryGetTargetActorsForInProegressObjective_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuestManagerComponent_eventTryGetTargetActorsForInProegressObjective_Parms), &Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_questTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_outTargets_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_outTargets,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Tries to get the target actors for the in progress  objective. */" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "Tries to get the target actors for the in progress  objective." },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "TryGetTargetActorsForInProegressObjective", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::AQSQuestManagerComponent_eventTryGetTargetActorsForInProegressObjective_Parms), Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuestManagerComponent_UntrackCurrentQuest_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuestManagerComponent_UntrackCurrentQuest_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuestManagerComponent_UntrackCurrentQuest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuestManagerComponent, nullptr, "UntrackCurrentQuest", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuestManagerComponent_UntrackCurrentQuest_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuestManagerComponent_UntrackCurrentQuest_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuestManagerComponent_UntrackCurrentQuest()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuestManagerComponent_UntrackCurrentQuest_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSQuestManagerComponent);
	UClass* Z_Construct_UClass_UAQSQuestManagerComponent_NoRegister()
	{
		return UAQSQuestManagerComponent::StaticClass();
	}
	struct Z_Construct_UClass_UAQSQuestManagerComponent_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bAutoTrackQuest_MetaData[];
#endif
		static void NewProp_bAutoTrackQuest_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bAutoTrackQuest;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bTeamQuests_MetaData[];
#endif
		static void NewProp_bTeamQuests_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bTeamQuests;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_QuestsDB_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_QuestsDB;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnQuestStarted_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnQuestStarted;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnQuestEnded_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnQuestEnded;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnObjectiveStarted_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnObjectiveStarted;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnObjectiveCompleted_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnObjectiveCompleted;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnObjectiveUpdated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnObjectiveUpdated;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnTrackedQuestUpdated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnTrackedQuestUpdated;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnInProgressQuestsUpdate_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnInProgressQuestsUpdate;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnCompletedQuestsUpdate_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnCompletedQuestsUpdate;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnFailedQuestsUpdate_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnFailedQuestsUpdate;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnTrackedQuestChanged_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnTrackedQuestChanged;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CompletedQuests_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CompletedQuests_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_CompletedQuests;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_FailedQuests_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FailedQuests_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_FailedQuests;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_InProgressQuests_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_InProgressQuests_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_InProgressQuests;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TrackedQuest_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_TrackedQuest;
		static const UECodeGen_Private::FStructPropertyParams NewProp_CompletedQuestsTags_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CompletedQuestsTags_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_CompletedQuestsTags;
		static const UECodeGen_Private::FStructPropertyParams NewProp_FailedQuestsTags_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FailedQuestsTags_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_FailedQuestsTags;
		static const UECodeGen_Private::FStructPropertyParams NewProp_InProgressQuestsRecords_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_InProgressQuestsRecords_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_InProgressQuestsRecords;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TrackedQuestTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_TrackedQuestTag;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSQuestManagerComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAQSQuestManagerComponent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_ClientDispatchObjectiveUpdate, "ClientDispatchObjectiveUpdate" }, // 1418976262
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_ClientsDispatchObjectiveUpdate, "ClientsDispatchObjectiveUpdate" }, // 3730381130
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteBranchedObjective, "CompleteBranchedObjective" }, // 3785770366
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_CompleteObjective, "CompleteObjective" }, // 3174239107
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_DoesQuestHaveInProgressObjective, "DoesQuestHaveInProgressObjective" }, // 3594160345
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTag, "GetAllTargetsWithTag" }, // 4025300586
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetAllTargetsWithTags, "GetAllTargetsWithTags" }, // 2850546513
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuests, "GetCompletedQuests" }, // 952423402
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetCompletedQuestsTag, "GetCompletedQuestsTag" }, // 22297603
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuest, "GetCurrentlyTrackedQuest" }, // 2657981254
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectives, "GetCurrentlyTrackedQuestObjectives" }, // 2123320268
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargetActors, "GetCurrentlyTrackedQuestObjectivesTargetActors" }, // 1701470296
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestObjectivesTargets, "GetCurrentlyTrackedQuestObjectivesTargets" }, // 3583984546
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetCurrentlyTrackedQuestTag, "GetCurrentlyTrackedQuestTag" }, // 241753006
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuests, "GetFailedQuests" }, // 3962676258
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetFailedQuestsTag, "GetFailedQuestsTag" }, // 746035238
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuests, "GetInProgressQuests" }, // 1954100831
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsInfo, "GetInProgressQuestsInfo" }, // 639940148
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetInProgressQuestsRecords, "GetInProgressQuestsRecords" }, // 1188958247
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestFromDB, "GetQuestFromDB" }, // 2370909676
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_GetQuestObjectiveFromDB, "GetQuestObjectiveFromDB" }, // 1000958810
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveCompleted, "HandleObjectiveCompleted" }, // 79280706
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveStarted, "HandleObjectiveStarted" }, // 4103044938
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_HandleObjectiveUpdated, "HandleObjectiveUpdated" }, // 205720837
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_HandleQuestCompleted, "HandleQuestCompleted" }, // 4024780402
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_IsObjectiveInProgress, "IsObjectiveInProgress" }, // 372065234
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgress, "IsQuestInProgress" }, // 3240704973
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_IsQuestInProgressByTag, "IsQuestInProgressByTag" }, // 259791921
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentLoaded, "OnComponentLoaded" }, // 4271217547
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_OnComponentSaved, "OnComponentSaved" }, // 3616456880
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_CompletedQuestsTags, "OnRep_CompletedQuestsTags" }, // 2857932419
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_FailedQuestsTags, "OnRep_FailedQuestsTags" }, // 3800144966
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_InProgressQuestsRecords, "OnRep_InProgressQuestsRecords" }, // 2427676106
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_OnRep_TrackedQuest, "OnRep_TrackedQuest" }, // 97070608
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteBranchedObjective, "ServerCompleteBranchedObjective" }, // 1119614222
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_ServerCompleteObjective, "ServerCompleteObjective" }, // 2552316393
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_ServerDispatchObjectiveUpdate, "ServerDispatchObjectiveUpdate" }, // 139991269
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_ServerStartQuest, "ServerStartQuest" }, // 1678951085
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_StartQuest, "StartQuest" }, // 154296246
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuest, "TrackInProgressQuest" }, // 639139062
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_TrackInProgressQuestByTag, "TrackInProgressQuestByTag" }, // 2983872541
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressObjectiveInfo, "TryGetInProgressObjectiveInfo" }, // 2339285811
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetInProgressQuestInfo, "TryGetInProgressQuestInfo" }, // 3429511456
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_TryGetTargetActorsForInProegressObjective, "TryGetTargetActorsForInProegressObjective" }, // 171615089
		{ &Z_Construct_UFunction_UAQSQuestManagerComponent_UntrackCurrentQuest, "UntrackCurrentQuest" }, // 3998479857
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "ATS" },
		{ "IncludePath", "AQSQuestManagerComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bAutoTrackQuest_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*When a quest starts, if no quests are tracked, automatically\n    sets the new quest as the tracked one*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "When a quest starts, if no quests are tracked, automatically\n    sets the new quest as the tracked one" },
	};
#endif
	void Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bAutoTrackQuest_SetBit(void* Obj)
	{
		((UAQSQuestManagerComponent*)Obj)->bAutoTrackQuest = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bAutoTrackQuest = { "bAutoTrackQuest", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UAQSQuestManagerComponent), &Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bAutoTrackQuest_SetBit, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bAutoTrackQuest_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bAutoTrackQuest_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bTeamQuests_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*BETA: if this bool is set to true, quests can be completed by anyone\n    of the players in the game. Please notice that in this case this component\n    should be placed in GAMESTATE*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "BETA: if this bool is set to true, quests can be completed by anyone\n    of the players in the game. Please notice that in this case this component\n    should be placed in GAMESTATE" },
	};
#endif
	void Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bTeamQuests_SetBit(void* Obj)
	{
		((UAQSQuestManagerComponent*)Obj)->bTeamQuests = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bTeamQuests = { "bTeamQuests", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UAQSQuestManagerComponent), &Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bTeamQuests_SetBit, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bTeamQuests_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bTeamQuests_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_QuestsDB_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*The Database of quests*/" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
		{ "ToolTip", "The Database of quests" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_QuestsDB = { "QuestsDB", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, QuestsDB), Z_Construct_UClass_UDataTable_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_QuestsDB_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_QuestsDB_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnQuestStarted_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnQuestStarted = { "OnQuestStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, OnQuestStarted), Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnQuestStarted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnQuestStarted_MetaData)) }; // 204254532
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnQuestEnded_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnQuestEnded = { "OnQuestEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, OnQuestEnded), Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnQuestEnded_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnQuestEnded_MetaData)) }; // 2636886037
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveStarted_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveStarted = { "OnObjectiveStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, OnObjectiveStarted), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveStarted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveStarted_MetaData)) }; // 1010453382
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveCompleted_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveCompleted = { "OnObjectiveCompleted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, OnObjectiveCompleted), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveCompleted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveCompleted_MetaData)) }; // 1010453382
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveUpdated_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveUpdated = { "OnObjectiveUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, OnObjectiveUpdated), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveUpdated_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveUpdated_MetaData)) }; // 1499132415
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnTrackedQuestUpdated_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnTrackedQuestUpdated = { "OnTrackedQuestUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, OnTrackedQuestUpdated), Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnTrackedQuestUpdated_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnTrackedQuestUpdated_MetaData)) }; // 1051205427
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnInProgressQuestsUpdate_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnInProgressQuestsUpdate = { "OnInProgressQuestsUpdate", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, OnInProgressQuestsUpdate), Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnInProgressQuestsUpdate_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnInProgressQuestsUpdate_MetaData)) }; // 1051205427
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnCompletedQuestsUpdate_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnCompletedQuestsUpdate = { "OnCompletedQuestsUpdate", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, OnCompletedQuestsUpdate), Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnCompletedQuestsUpdate_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnCompletedQuestsUpdate_MetaData)) }; // 1382071132
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnFailedQuestsUpdate_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnFailedQuestsUpdate = { "OnFailedQuestsUpdate", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, OnFailedQuestsUpdate), Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnFailedQuestsUpdate_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnFailedQuestsUpdate_MetaData)) }; // 1582716247
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnTrackedQuestChanged_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnTrackedQuestChanged = { "OnTrackedQuestChanged", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, OnTrackedQuestChanged), Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnTrackedQuestChanged_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnTrackedQuestChanged_MetaData)) }; // 562746366
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuests_Inner = { "CompletedQuests", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuests_MetaData[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuests = { "CompletedQuests", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, CompletedQuests), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuests_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuests_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuests_Inner = { "FailedQuests", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuests_MetaData[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuests = { "FailedQuests", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, FailedQuests), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuests_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuests_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuests_Inner = { "InProgressQuests", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuests_MetaData[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuests = { "InProgressQuests", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, InProgressQuests), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuests_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuests_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_TrackedQuest_MetaData[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_TrackedQuest = { "TrackedQuest", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, TrackedQuest), Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_TrackedQuest_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_TrackedQuest_MetaData)) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuestsTags_Inner = { "CompletedQuestsTags", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuestsTags_MetaData[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuestsTags = { "CompletedQuestsTags", "OnRep_CompletedQuestsTags", (EPropertyFlags)0x0040000101000020, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, CompletedQuestsTags), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuestsTags_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuestsTags_MetaData)) }; // 1225434376
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuestsTags_Inner = { "FailedQuestsTags", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuestsTags_MetaData[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuestsTags = { "FailedQuestsTags", "OnRep_FailedQuestsTags", (EPropertyFlags)0x0040000101000020, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, FailedQuestsTags), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuestsTags_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuestsTags_MetaData)) }; // 1225434376
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuestsRecords_Inner = { "InProgressQuestsRecords", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FAQSQuestRecord, METADATA_PARAMS(nullptr, 0) }; // 1564336377
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuestsRecords_MetaData[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuestsRecords = { "InProgressQuestsRecords", "OnRep_InProgressQuestsRecords", (EPropertyFlags)0x0040000101000020, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, InProgressQuestsRecords), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuestsRecords_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuestsRecords_MetaData)) }; // 1564336377
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_TrackedQuestTag_MetaData[] = {
		{ "ModuleRelativePath", "Public/AQSQuestManagerComponent.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_TrackedQuestTag = { "TrackedQuestTag", "OnRep_TrackedQuest", (EPropertyFlags)0x0040000101000020, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuestManagerComponent, TrackedQuestTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_TrackedQuestTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_TrackedQuestTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAQSQuestManagerComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bAutoTrackQuest,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_bTeamQuests,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_QuestsDB,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnQuestStarted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnQuestEnded,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveStarted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveCompleted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnObjectiveUpdated,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnTrackedQuestUpdated,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnInProgressQuestsUpdate,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnCompletedQuestsUpdate,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnFailedQuestsUpdate,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_OnTrackedQuestChanged,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuests_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuests,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuests_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuests,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuests_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuests,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_TrackedQuest,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuestsTags_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_CompletedQuestsTags,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuestsTags_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_FailedQuestsTags,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuestsRecords_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_InProgressQuestsRecords,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuestManagerComponent_Statics::NewProp_TrackedQuestTag,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSQuestManagerComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSQuestManagerComponent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSQuestManagerComponent_Statics::ClassParams = {
		&UAQSQuestManagerComponent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAQSQuestManagerComponent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuestManagerComponent_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSQuestManagerComponent()
	{
		if (!Z_Registration_Info_UClass_UAQSQuestManagerComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSQuestManagerComponent.OuterSingleton, Z_Construct_UClass_UAQSQuestManagerComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSQuestManagerComponent.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSQuestManagerComponent>()
	{
		return UAQSQuestManagerComponent::StaticClass();
	}

	void UAQSQuestManagerComponent::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
	{
		static const FName Name_CompletedQuestsTags(TEXT("CompletedQuestsTags"));
		static const FName Name_FailedQuestsTags(TEXT("FailedQuestsTags"));
		static const FName Name_InProgressQuestsRecords(TEXT("InProgressQuestsRecords"));
		static const FName Name_TrackedQuestTag(TEXT("TrackedQuestTag"));

		const bool bIsValid = true
			&& Name_CompletedQuestsTags == ClassReps[(int32)ENetFields_Private::CompletedQuestsTags].Property->GetFName()
			&& Name_FailedQuestsTags == ClassReps[(int32)ENetFields_Private::FailedQuestsTags].Property->GetFName()
			&& Name_InProgressQuestsRecords == ClassReps[(int32)ENetFields_Private::InProgressQuestsRecords].Property->GetFName()
			&& Name_TrackedQuestTag == ClassReps[(int32)ENetFields_Private::TrackedQuestTag].Property->GetFName();

		checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in UAQSQuestManagerComponent"));
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSQuestManagerComponent);
	UAQSQuestManagerComponent::~UAQSQuestManagerComponent() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSQuestManagerComponent, UAQSQuestManagerComponent::StaticClass, TEXT("UAQSQuestManagerComponent"), &Z_Registration_Info_UClass_UAQSQuestManagerComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSQuestManagerComponent), 2836955446U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_119990680(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
