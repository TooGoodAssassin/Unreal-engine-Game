// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/Graph/AQSQuest.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSQuest() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraph();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSObjectiveNode_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuest();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuest_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestObjective_NoRegister();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature();
	ENGINE_API UClass* Z_Construct_UClass_UTexture2D_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics
	{
		struct _Script_AscentQuestSystem_eventOnQuestStarted_Parms
		{
			FGameplayTag quest;
		};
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::NewProp_quest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(_Script_AscentQuestSystem_eventOnQuestStarted_Parms, quest), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::NewProp_quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::NewProp_quest_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::NewProp_quest,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem, nullptr, "OnQuestStarted__DelegateSignature", nullptr, nullptr, sizeof(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::_Script_AscentQuestSystem_eventOnQuestStarted_Parms), Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnQuestStarted_DelegateWrapper(const FMulticastScriptDelegate& OnQuestStarted, FGameplayTag const& quest)
{
	struct _Script_AscentQuestSystem_eventOnQuestStarted_Parms
	{
		FGameplayTag quest;
	};
	_Script_AscentQuestSystem_eventOnQuestStarted_Parms Parms;
	Parms.quest=quest;
	OnQuestStarted.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics
	{
		struct _Script_AscentQuestSystem_eventOnQuestEnded_Parms
		{
			FGameplayTag quest;
			bool bSuccessful;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_quest_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_quest;
		static void NewProp_bSuccessful_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bSuccessful;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::NewProp_quest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(_Script_AscentQuestSystem_eventOnQuestEnded_Parms, quest), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::NewProp_quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::NewProp_quest_MetaData)) }; // 1225434376
	void Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::NewProp_bSuccessful_SetBit(void* Obj)
	{
		((_Script_AscentQuestSystem_eventOnQuestEnded_Parms*)Obj)->bSuccessful = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::NewProp_bSuccessful = { "bSuccessful", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(_Script_AscentQuestSystem_eventOnQuestEnded_Parms), &Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::NewProp_bSuccessful_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::NewProp_quest,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::NewProp_bSuccessful,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem, nullptr, "OnQuestEnded__DelegateSignature", nullptr, nullptr, sizeof(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::_Script_AscentQuestSystem_eventOnQuestEnded_Parms), Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnQuestEnded_DelegateWrapper(const FMulticastScriptDelegate& OnQuestEnded, FGameplayTag const& quest, bool bSuccessful)
{
	struct _Script_AscentQuestSystem_eventOnQuestEnded_Parms
	{
		FGameplayTag quest;
		bool bSuccessful;
	};
	_Script_AscentQuestSystem_eventOnQuestEnded_Parms Parms;
	Parms.quest=quest;
	Parms.bSuccessful=bSuccessful ? true : false;
	OnQuestEnded.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics
	{
		struct _Script_AscentQuestSystem_eventOnQuestUpdated_Parms
		{
			FGameplayTag quest;
		};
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::NewProp_quest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(_Script_AscentQuestSystem_eventOnQuestUpdated_Parms, quest), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::NewProp_quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::NewProp_quest_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::NewProp_quest,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem, nullptr, "OnQuestUpdated__DelegateSignature", nullptr, nullptr, sizeof(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::_Script_AscentQuestSystem_eventOnQuestUpdated_Parms), Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnQuestUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnQuestUpdated, FGameplayTag const& quest)
{
	struct _Script_AscentQuestSystem_eventOnQuestUpdated_Parms
	{
		FGameplayTag quest;
	};
	_Script_AscentQuestSystem_eventOnQuestUpdated_Parms Parms;
	Parms.quest=quest;
	OnQuestUpdated.ProcessMulticastDelegate<UObject>(&Parms);
}
	DEFINE_FUNCTION(UAQSQuest::execGetObjectiveByTag)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAQSQuestObjective**)Z_Param__Result=P_THIS->GetObjectiveByTag(Z_Param_Out_objectiveTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuest::execGetAllActiveObjectives)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAQSQuestObjective*>*)Z_Param__Result=P_THIS->GetAllActiveObjectives();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuest::execGetObjectiveNode)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAQSObjectiveNode**)Z_Param__Result=P_THIS->GetObjectiveNode(Z_Param_Out_objectiveTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuest::execGetActiveObjective)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAQSObjectiveNode**)Z_Param__Result=P_THIS->GetActiveObjective(Z_Param_Out_objectiveTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuest::execHasActiveObjective)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_objectiveTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->HasActiveObjective(Z_Param_Out_objectiveTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuest::execGetQuestIcon)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTexture2D**)Z_Param__Result=P_THIS->GetQuestIcon();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuest::execGetQuestDescription)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FText*)Z_Param__Result=P_THIS->GetQuestDescription();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuest::execGetQuestName)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FText*)Z_Param__Result=P_THIS->GetQuestName();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuest::execGetQuestTag)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FGameplayTag*)Z_Param__Result=P_THIS->GetQuestTag();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSQuest::execIsCurrentTrackedQuest)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsCurrentTrackedQuest();
		P_NATIVE_END;
	}
	void UAQSQuest::StaticRegisterNativesUAQSQuest()
	{
		UClass* Class = UAQSQuest::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetActiveObjective", &UAQSQuest::execGetActiveObjective },
			{ "GetAllActiveObjectives", &UAQSQuest::execGetAllActiveObjectives },
			{ "GetObjectiveByTag", &UAQSQuest::execGetObjectiveByTag },
			{ "GetObjectiveNode", &UAQSQuest::execGetObjectiveNode },
			{ "GetQuestDescription", &UAQSQuest::execGetQuestDescription },
			{ "GetQuestIcon", &UAQSQuest::execGetQuestIcon },
			{ "GetQuestName", &UAQSQuest::execGetQuestName },
			{ "GetQuestTag", &UAQSQuest::execGetQuestTag },
			{ "HasActiveObjective", &UAQSQuest::execHasActiveObjective },
			{ "IsCurrentTrackedQuest", &UAQSQuest::execIsCurrentTrackedQuest },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics
	{
		struct AQSQuest_eventGetActiveObjective_Parms
		{
			FGameplayTag objectiveTag;
			UAQSObjectiveNode* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetActiveObjective_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetActiveObjective_Parms, ReturnValue), Z_Construct_UClass_UAQSObjectiveNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuest, nullptr, "GetActiveObjective", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::AQSQuest_eventGetActiveObjective_Parms), Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuest_GetActiveObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuest_GetActiveObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics
	{
		struct AQSQuest_eventGetAllActiveObjectives_Parms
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
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuestObjective_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetAllActiveObjectives_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuest, nullptr, "GetAllActiveObjectives", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::AQSQuest_eventGetAllActiveObjectives_Parms), Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics
	{
		struct AQSQuest_eventGetObjectiveByTag_Parms
		{
			FGameplayTag objectiveTag;
			UAQSQuestObjective* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetObjectiveByTag_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetObjectiveByTag_Parms, ReturnValue), Z_Construct_UClass_UAQSQuestObjective_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuest, nullptr, "GetObjectiveByTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::AQSQuest_eventGetObjectiveByTag_Parms), Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics
	{
		struct AQSQuest_eventGetObjectiveNode_Parms
		{
			FGameplayTag objectiveTag;
			UAQSObjectiveNode* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_objectiveTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_objectiveTag;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetObjectiveNode_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetObjectiveNode_Parms, ReturnValue), Z_Construct_UClass_UAQSObjectiveNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuest, nullptr, "GetObjectiveNode", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::AQSQuest_eventGetObjectiveNode_Parms), Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuest_GetObjectiveNode()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuest_GetObjectiveNode_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics
	{
		struct AQSQuest_eventGetQuestDescription_Parms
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
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetQuestDescription_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuest, nullptr, "GetQuestDescription", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::AQSQuest_eventGetQuestDescription_Parms), Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuest_GetQuestDescription()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuest_GetQuestDescription_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics
	{
		struct AQSQuest_eventGetQuestIcon_Parms
		{
			UTexture2D* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetQuestIcon_Parms, ReturnValue), Z_Construct_UClass_UTexture2D_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuest, nullptr, "GetQuestIcon", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::AQSQuest_eventGetQuestIcon_Parms), Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuest_GetQuestIcon()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuest_GetQuestIcon_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics
	{
		struct AQSQuest_eventGetQuestName_Parms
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
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetQuestName_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuest, nullptr, "GetQuestName", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::AQSQuest_eventGetQuestName_Parms), Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuest_GetQuestName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuest_GetQuestName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics
	{
		struct AQSQuest_eventGetQuestTag_Parms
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
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventGetQuestTag_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuest, nullptr, "GetQuestTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::AQSQuest_eventGetQuestTag_Parms), Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuest_GetQuestTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuest_GetQuestTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics
	{
		struct AQSQuest_eventHasActiveObjective_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::NewProp_objectiveTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::NewProp_objectiveTag = { "objectiveTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSQuest_eventHasActiveObjective_Parms, objectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::NewProp_objectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::NewProp_objectiveTag_MetaData)) }; // 1225434376
	void Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuest_eventHasActiveObjective_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuest_eventHasActiveObjective_Parms), &Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::NewProp_objectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuest, nullptr, "HasActiveObjective", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::AQSQuest_eventHasActiveObjective_Parms), Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuest_HasActiveObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuest_HasActiveObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics
	{
		struct AQSQuest_eventIsCurrentTrackedQuest_Parms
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
	void Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSQuest_eventIsCurrentTrackedQuest_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSQuest_eventIsCurrentTrackedQuest_Parms), &Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSQuest, nullptr, "IsCurrentTrackedQuest", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::AQSQuest_eventIsCurrentTrackedQuest_Parms), Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSQuest);
	UClass* Z_Construct_UClass_UAQSQuest_NoRegister()
	{
		return UAQSQuest::StaticClass();
	}
	struct Z_Construct_UClass_UAQSQuest_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_QuestTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_QuestTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_QuestName_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_QuestName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_QuestDescription_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_QuestDescription;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_QuestIcon_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_QuestIcon;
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
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSQuest_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAGSGraph,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAQSQuest_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAQSQuest_GetActiveObjective, "GetActiveObjective" }, // 1578404990
		{ &Z_Construct_UFunction_UAQSQuest_GetAllActiveObjectives, "GetAllActiveObjectives" }, // 2522472108
		{ &Z_Construct_UFunction_UAQSQuest_GetObjectiveByTag, "GetObjectiveByTag" }, // 1946246209
		{ &Z_Construct_UFunction_UAQSQuest_GetObjectiveNode, "GetObjectiveNode" }, // 1909703399
		{ &Z_Construct_UFunction_UAQSQuest_GetQuestDescription, "GetQuestDescription" }, // 1319665123
		{ &Z_Construct_UFunction_UAQSQuest_GetQuestIcon, "GetQuestIcon" }, // 1736587148
		{ &Z_Construct_UFunction_UAQSQuest_GetQuestName, "GetQuestName" }, // 2755343625
		{ &Z_Construct_UFunction_UAQSQuest_GetQuestTag, "GetQuestTag" }, // 3851542938
		{ &Z_Construct_UFunction_UAQSQuest_HasActiveObjective, "HasActiveObjective" }, // 2798692822
		{ &Z_Construct_UFunction_UAQSQuest_IsCurrentTrackedQuest, "IsCurrentTrackedQuest" }, // 3402080389
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuest_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Graph/AQSQuest.h" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestTag_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Unique Tag for this quest, is a good practice to use a root GameplayTag for this, and\n\x09""child tags for objectives*/" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
		{ "ToolTip", "Unique Tag for this quest, is a good practice to use a root GameplayTag for this, and\n       child tags for objectives" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestTag = { "QuestTag", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuest, QuestTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestName_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Name for this quest, can be used for UI*/" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
		{ "ToolTip", "Name for this quest, can be used for UI" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestName = { "QuestName", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuest, QuestName), METADATA_PARAMS(Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestName_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestName_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestDescription_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*A description for this objective, can be used for UI*/" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
		{ "ToolTip", "A description for this objective, can be used for UI" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestDescription = { "QuestDescription", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuest, QuestDescription), METADATA_PARAMS(Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestDescription_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestDescription_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestIcon_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*An icon for this objective, can be used for UI*/" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
		{ "ToolTip", "An icon for this objective, can be used for UI" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestIcon = { "QuestIcon", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuest, QuestIcon), Z_Construct_UClass_UTexture2D_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestIcon_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestIcon_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnQuestStarted_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnQuestStarted = { "OnQuestStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuest, OnQuestStarted), Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnQuestStarted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnQuestStarted_MetaData)) }; // 204254532
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnQuestEnded_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnQuestEnded = { "OnQuestEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuest, OnQuestEnded), Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnQuestEnded_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnQuestEnded_MetaData)) }; // 2636886037
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveStarted_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveStarted = { "OnObjectiveStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuest, OnObjectiveStarted), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveStarted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveStarted_MetaData)) }; // 1010453382
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveCompleted_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveCompleted = { "OnObjectiveCompleted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuest, OnObjectiveCompleted), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveCompleted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveCompleted_MetaData)) }; // 3150020818
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveUpdated_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Called every one of the  objectives is updated*/" },
		{ "ModuleRelativePath", "Public/Graph/AQSQuest.h" },
		{ "ToolTip", "Called every one of the  objectives is updated" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveUpdated = { "OnObjectiveUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSQuest, OnObjectiveUpdated), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveUpdated_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveUpdated_MetaData)) }; // 1499132415
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAQSQuest_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestDescription,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuest_Statics::NewProp_QuestIcon,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnQuestStarted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnQuestEnded,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveStarted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveCompleted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSQuest_Statics::NewProp_OnObjectiveUpdated,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSQuest_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSQuest>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSQuest_Statics::ClassParams = {
		&UAQSQuest::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAQSQuest_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSQuest_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSQuest_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSQuest()
	{
		if (!Z_Registration_Info_UClass_UAQSQuest.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSQuest.OuterSingleton, Z_Construct_UClass_UAQSQuest_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSQuest.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSQuest>()
	{
		return UAQSQuest::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSQuest);
	UAQSQuest::~UAQSQuest() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSQuest, UAQSQuest::StaticClass, TEXT("UAQSQuest"), &Z_Registration_Info_UClass_UAQSQuest, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSQuest), 346422117U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_3315160208(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
