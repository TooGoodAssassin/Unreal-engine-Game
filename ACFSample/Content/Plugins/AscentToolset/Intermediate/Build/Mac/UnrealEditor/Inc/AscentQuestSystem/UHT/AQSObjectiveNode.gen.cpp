// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/Graph/AQSObjectiveNode.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSObjectiveNode() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSCondition_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSBaseNode();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSObjectiveNode();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSObjectiveNode_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestObjective_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister();
	ASCENTQUESTSYSTEM_API UEnum* Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics
	{
		struct _Script_AscentQuestSystem_eventOnObjectiveUpdated_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::NewProp_objective_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::NewProp_objective = { "objective", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(_Script_AscentQuestSystem_eventOnObjectiveUpdated_Parms, objective), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::NewProp_objective_MetaData, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::NewProp_objective_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::NewProp_quest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(_Script_AscentQuestSystem_eventOnObjectiveUpdated_Parms, quest), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::NewProp_quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::NewProp_quest_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::NewProp_objective,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::NewProp_quest,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem, nullptr, "OnObjectiveUpdated__DelegateSignature", nullptr, nullptr, sizeof(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::_Script_AscentQuestSystem_eventOnObjectiveUpdated_Parms), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnObjectiveUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnObjectiveUpdated, FGameplayTag const& objective, FGameplayTag const& quest)
{
	struct _Script_AscentQuestSystem_eventOnObjectiveUpdated_Parms
	{
		FGameplayTag objective;
		FGameplayTag quest;
	};
	_Script_AscentQuestSystem_eventOnObjectiveUpdated_Parms Parms;
	Parms.objective=objective;
	Parms.quest=quest;
	OnObjectiveUpdated.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics
	{
		struct _Script_AscentQuestSystem_eventOnObjectiveStarted_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::NewProp_objective_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::NewProp_objective = { "objective", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(_Script_AscentQuestSystem_eventOnObjectiveStarted_Parms, objective), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::NewProp_objective_MetaData, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::NewProp_objective_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::NewProp_quest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(_Script_AscentQuestSystem_eventOnObjectiveStarted_Parms, quest), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::NewProp_quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::NewProp_quest_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::NewProp_objective,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::NewProp_quest,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem, nullptr, "OnObjectiveStarted__DelegateSignature", nullptr, nullptr, sizeof(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::_Script_AscentQuestSystem_eventOnObjectiveStarted_Parms), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnObjectiveStarted_DelegateWrapper(const FMulticastScriptDelegate& OnObjectiveStarted, FGameplayTag const& objective, FGameplayTag const& quest)
{
	struct _Script_AscentQuestSystem_eventOnObjectiveStarted_Parms
	{
		FGameplayTag objective;
		FGameplayTag quest;
	};
	_Script_AscentQuestSystem_eventOnObjectiveStarted_Parms Parms;
	Parms.objective=objective;
	Parms.quest=quest;
	OnObjectiveStarted.ProcessMulticastDelegate<UObject>(&Parms);
}
	struct Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics
	{
		struct _Script_AscentQuestSystem_eventOnObjectiveCompleted_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::NewProp_objective_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::NewProp_objective = { "objective", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(_Script_AscentQuestSystem_eventOnObjectiveCompleted_Parms, objective), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::NewProp_objective_MetaData, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::NewProp_objective_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::NewProp_quest_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::NewProp_quest = { "quest", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(_Script_AscentQuestSystem_eventOnObjectiveCompleted_Parms, quest), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::NewProp_quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::NewProp_quest_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::NewProp_objective,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::NewProp_quest,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem, nullptr, "OnObjectiveCompleted__DelegateSignature", nullptr, nullptr, sizeof(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::_Script_AscentQuestSystem_eventOnObjectiveCompleted_Parms), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnObjectiveCompleted_DelegateWrapper(const FMulticastScriptDelegate& OnObjectiveCompleted, FGameplayTag const& objective, FGameplayTag const& quest)
{
	struct _Script_AscentQuestSystem_eventOnObjectiveCompleted_Parms
	{
		FGameplayTag objective;
		FGameplayTag quest;
	};
	_Script_AscentQuestSystem_eventOnObjectiveCompleted_Parms Parms;
	Parms.objective=objective;
	Parms.quest=quest;
	OnObjectiveCompleted.ProcessMulticastDelegate<UObject>(&Parms);
}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EQuestUpdateType;
	static UEnum* EQuestUpdateType_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EQuestUpdateType.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EQuestUpdateType.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType, (UObject*)Z_Construct_UPackage__Script_AscentQuestSystem(), TEXT("EQuestUpdateType"));
		}
		return Z_Registration_Info_UEnum_EQuestUpdateType.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UEnum* StaticEnum<EQuestUpdateType>()
	{
		return EQuestUpdateType_StaticEnum();
	}
	struct Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType_Statics::Enumerators[] = {
		{ "EQuestUpdateType::EStarted", (int64)EQuestUpdateType::EStarted },
		{ "EQuestUpdateType::EUpdated", (int64)EQuestUpdateType::EUpdated },
		{ "EQuestUpdateType::ECompleted", (int64)EQuestUpdateType::ECompleted },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType_Statics::Enum_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n * \n */" },
		{ "ECompleted.Comment", "/**\n * \n */" },
		{ "ECompleted.DisplayName", "Objective Completed" },
		{ "ECompleted.Name", "EQuestUpdateType::ECompleted" },
		{ "EStarted.Comment", "/**\n * \n */" },
		{ "EStarted.DisplayName", "Objective Started" },
		{ "EStarted.Name", "EQuestUpdateType::EStarted" },
		{ "EUpdated.Comment", "/**\n * \n */" },
		{ "EUpdated.DisplayName", "Objective Updated" },
		{ "EUpdated.Name", "EQuestUpdateType::EUpdated" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_AscentQuestSystem,
		nullptr,
		"EQuestUpdateType",
		"EQuestUpdateType",
		Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType()
	{
		if (!Z_Registration_Info_UEnum_EQuestUpdateType.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EQuestUpdateType.InnerSingleton, Z_Construct_UEnum_AscentQuestSystem_EQuestUpdateType_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EQuestUpdateType.InnerSingleton;
	}
	DEFINE_FUNCTION(UAQSObjectiveNode::execGetQuestObjective)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAQSQuestObjective**)Z_Param__Result=P_THIS->GetQuestObjective();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSObjectiveNode::execIsObjectiveCompleted)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsObjectiveCompleted();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSObjectiveNode::execGetObjectiveTag)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FGameplayTag*)Z_Param__Result=P_THIS->GetObjectiveTag();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSObjectiveNode::execIsTracked)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsTracked();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSObjectiveNode::execGetQuestRepetitions)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetQuestRepetitions();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSObjectiveNode::execGetCurrentRepetitions)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetCurrentRepetitions();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAQSObjectiveNode::execGetObjectiveTargets)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAQSQuestTargetComponent*>*)Z_Param__Result=P_THIS->GetObjectiveTargets();
		P_NATIVE_END;
	}
	void UAQSObjectiveNode::StaticRegisterNativesUAQSObjectiveNode()
	{
		UClass* Class = UAQSObjectiveNode::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetCurrentRepetitions", &UAQSObjectiveNode::execGetCurrentRepetitions },
			{ "GetObjectiveTag", &UAQSObjectiveNode::execGetObjectiveTag },
			{ "GetObjectiveTargets", &UAQSObjectiveNode::execGetObjectiveTargets },
			{ "GetQuestObjective", &UAQSObjectiveNode::execGetQuestObjective },
			{ "GetQuestRepetitions", &UAQSObjectiveNode::execGetQuestRepetitions },
			{ "IsObjectiveCompleted", &UAQSObjectiveNode::execIsObjectiveCompleted },
			{ "IsTracked", &UAQSObjectiveNode::execIsTracked },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics
	{
		struct AQSObjectiveNode_eventGetCurrentRepetitions_Parms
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
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSObjectiveNode_eventGetCurrentRepetitions_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSObjectiveNode, nullptr, "GetCurrentRepetitions", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::AQSObjectiveNode_eventGetCurrentRepetitions_Parms), Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics
	{
		struct AQSObjectiveNode_eventGetObjectiveTag_Parms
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
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSObjectiveNode_eventGetObjectiveTag_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSObjectiveNode, nullptr, "GetObjectiveTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::AQSObjectiveNode_eventGetObjectiveTag_Parms), Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics
	{
		struct AQSObjectiveNode_eventGetObjectiveTargets_Parms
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
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAQSQuestTargetComponent_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010008000000588, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSObjectiveNode_eventGetObjectiveTargets_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSObjectiveNode, nullptr, "GetObjectiveTargets", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::AQSObjectiveNode_eventGetObjectiveTargets_Parms), Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics
	{
		struct AQSObjectiveNode_eventGetQuestObjective_Parms
		{
			UAQSQuestObjective* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSObjectiveNode_eventGetQuestObjective_Parms, ReturnValue), Z_Construct_UClass_UAQSQuestObjective_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSObjectiveNode, nullptr, "GetQuestObjective", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::AQSObjectiveNode_eventGetQuestObjective_Parms), Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics
	{
		struct AQSObjectiveNode_eventGetQuestRepetitions_Parms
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
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AQSObjectiveNode_eventGetQuestRepetitions_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSObjectiveNode, nullptr, "GetQuestRepetitions", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::AQSObjectiveNode_eventGetQuestRepetitions_Parms), Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics
	{
		struct AQSObjectiveNode_eventIsObjectiveCompleted_Parms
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
	void Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSObjectiveNode_eventIsObjectiveCompleted_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSObjectiveNode_eventIsObjectiveCompleted_Parms), &Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSObjectiveNode, nullptr, "IsObjectiveCompleted", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::AQSObjectiveNode_eventIsObjectiveCompleted_Parms), Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics
	{
		struct AQSObjectiveNode_eventIsTracked_Parms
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
	void Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AQSObjectiveNode_eventIsTracked_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AQSObjectiveNode_eventIsTracked_Parms), &Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::Function_MetaDataParams[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAQSObjectiveNode, nullptr, "IsTracked", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::AQSObjectiveNode_eventIsTracked_Parms), Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAQSObjectiveNode_IsTracked()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAQSObjectiveNode_IsTracked_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSObjectiveNode);
	UClass* Z_Construct_UClass_UAQSObjectiveNode_NoRegister()
	{
		return UAQSObjectiveNode::StaticClass();
	}
	struct Z_Construct_UClass_UAQSObjectiveNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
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
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Objective_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_Objective;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CompleteConditions_Inner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_CompleteConditions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CompleteConditions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_CompleteConditions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Repetitions_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Repetitions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSObjectiveNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAQSBaseNode,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAQSObjectiveNode_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAQSObjectiveNode_GetCurrentRepetitions, "GetCurrentRepetitions" }, // 1318548673
		{ &Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTag, "GetObjectiveTag" }, // 2187903602
		{ &Z_Construct_UFunction_UAQSObjectiveNode_GetObjectiveTargets, "GetObjectiveTargets" }, // 1743003916
		{ &Z_Construct_UFunction_UAQSObjectiveNode_GetQuestObjective, "GetQuestObjective" }, // 431272382
		{ &Z_Construct_UFunction_UAQSObjectiveNode_GetQuestRepetitions, "GetQuestRepetitions" }, // 2076736160
		{ &Z_Construct_UFunction_UAQSObjectiveNode_IsObjectiveCompleted, "IsObjectiveCompleted" }, // 3981114592
		{ &Z_Construct_UFunction_UAQSObjectiveNode_IsTracked, "IsTracked" }, // 3495127278
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSObjectiveNode_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Graph/AQSObjectiveNode.h" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveStarted_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveStarted = { "OnObjectiveStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSObjectiveNode, OnObjectiveStarted), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveStarted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveStarted_MetaData)) }; // 1010453382
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveCompleted_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveCompleted = { "OnObjectiveCompleted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSObjectiveNode, OnObjectiveCompleted), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveCompleted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveCompleted_MetaData)) }; // 3150020818
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveUpdated_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Called every one of the  objectives is updated*/" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
		{ "ToolTip", "Called every one of the  objectives is updated" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveUpdated = { "OnObjectiveUpdated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSObjectiveNode, OnObjectiveUpdated), Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveUpdated_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveUpdated_MetaData)) }; // 1499132415
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_Objective_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*A set of condition that must be verified to complete this objective*/" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
		{ "ToolTip", "A set of condition that must be verified to complete this objective" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_Objective = { "Objective", nullptr, (EPropertyFlags)0x0026080000090009, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSObjectiveNode, Objective), Z_Construct_UClass_UAQSQuestObjective_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_Objective_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_Objective_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_CompleteConditions_Inner_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*A set of condition that must be verified to complete this objective*/" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
		{ "ToolTip", "A set of condition that must be verified to complete this objective" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_CompleteConditions_Inner = { "CompleteConditions", nullptr, (EPropertyFlags)0x0002000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSCondition_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_CompleteConditions_Inner_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_CompleteConditions_Inner_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_CompleteConditions_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*A set of condition that must be verified to complete this objective*/" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
		{ "ToolTip", "A set of condition that must be verified to complete this objective" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_CompleteConditions = { "CompleteConditions", nullptr, (EPropertyFlags)0x0020088000010009, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSObjectiveNode, CompleteConditions), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_CompleteConditions_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_CompleteConditions_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_Repetitions_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*How many time CompleteObjective must be called with\n\x09this tag to complete this objective*/" },
		{ "ModuleRelativePath", "Public/Graph/AQSObjectiveNode.h" },
		{ "ToolTip", "How many time CompleteObjective must be called with\n       this tag to complete this objective" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_Repetitions = { "Repetitions", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAQSObjectiveNode, Repetitions), METADATA_PARAMS(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_Repetitions_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_Repetitions_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAQSObjectiveNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveStarted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveCompleted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_OnObjectiveUpdated,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_Objective,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_CompleteConditions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_CompleteConditions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAQSObjectiveNode_Statics::NewProp_Repetitions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSObjectiveNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSObjectiveNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSObjectiveNode_Statics::ClassParams = {
		&UAQSObjectiveNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAQSObjectiveNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAQSObjectiveNode_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSObjectiveNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSObjectiveNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSObjectiveNode()
	{
		if (!Z_Registration_Info_UClass_UAQSObjectiveNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSObjectiveNode.OuterSingleton, Z_Construct_UClass_UAQSObjectiveNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSObjectiveNode.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSObjectiveNode>()
	{
		return UAQSObjectiveNode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSObjectiveNode);
	UAQSObjectiveNode::~UAQSObjectiveNode() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_Statics::EnumInfo[] = {
		{ EQuestUpdateType_StaticEnum, TEXT("EQuestUpdateType"), &Z_Registration_Info_UEnum_EQuestUpdateType, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4248400160U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSObjectiveNode, UAQSObjectiveNode::StaticClass, TEXT("UAQSObjectiveNode"), &Z_Registration_Info_UClass_UAQSObjectiveNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSObjectiveNode), 441570222U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_1792149530(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_Statics::ClassInfo),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
