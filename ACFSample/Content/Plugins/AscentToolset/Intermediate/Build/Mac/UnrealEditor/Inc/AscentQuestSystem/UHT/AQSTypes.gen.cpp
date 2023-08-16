// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentQuestSystem/Public/AQSTypes.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAQSTypes() {}
// Cross Module References
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSQuest_NoRegister();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSTypes();
	ASCENTQUESTSYSTEM_API UClass* Z_Construct_UClass_UAQSTypes_NoRegister();
	ASCENTQUESTSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FAQSObjectiveInfo();
	ASCENTQUESTSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FAQSObjectiveRecord();
	ASCENTQUESTSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FAQSQuestData();
	ASCENTQUESTSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FAQSQuestInfo();
	ASCENTQUESTSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FAQSQuestRecord();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	ENGINE_API UClass* Z_Construct_UClass_UTexture2D_NoRegister();
	ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FTableRowBase();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentQuestSystem();
// End Cross Module References

static_assert(std::is_polymorphic<FAQSQuestData>() == std::is_polymorphic<FTableRowBase>(), "USTRUCT FAQSQuestData cannot be polymorphic unless super FTableRowBase is polymorphic");

	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AQSQuestData;
class UScriptStruct* FAQSQuestData::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AQSQuestData.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AQSQuestData.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAQSQuestData, (UObject*)Z_Construct_UPackage__Script_AscentQuestSystem(), TEXT("AQSQuestData"));
	}
	return Z_Registration_Info_UScriptStruct_AQSQuestData.OuterSingleton;
}
template<> ASCENTQUESTSYSTEM_API UScriptStruct* StaticStruct<FAQSQuestData>()
{
	return FAQSQuestData::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FAQSQuestData_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Quest_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Quest;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestData_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n *\n */" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FAQSQuestData_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAQSQuestData>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestData_Statics::NewProp_Quest_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FAQSQuestData_Statics::NewProp_Quest = { "Quest", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSQuestData, Quest), Z_Construct_UClass_UAQSQuest_NoRegister, METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestData_Statics::NewProp_Quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestData_Statics::NewProp_Quest_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAQSQuestData_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSQuestData_Statics::NewProp_Quest,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAQSQuestData_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
		Z_Construct_UScriptStruct_FTableRowBase,
		&NewStructOps,
		"AQSQuestData",
		sizeof(FAQSQuestData),
		alignof(FAQSQuestData),
		Z_Construct_UScriptStruct_FAQSQuestData_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestData_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestData_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestData_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FAQSQuestData()
	{
		if (!Z_Registration_Info_UScriptStruct_AQSQuestData.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AQSQuestData.InnerSingleton, Z_Construct_UScriptStruct_FAQSQuestData_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_AQSQuestData.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AQSObjectiveRecord;
class UScriptStruct* FAQSObjectiveRecord::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AQSObjectiveRecord.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AQSObjectiveRecord.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAQSObjectiveRecord, (UObject*)Z_Construct_UPackage__Script_AscentQuestSystem(), TEXT("AQSObjectiveRecord"));
	}
	return Z_Registration_Info_UScriptStruct_AQSObjectiveRecord.OuterSingleton;
}
template<> ASCENTQUESTSYSTEM_API UScriptStruct* StaticStruct<FAQSObjectiveRecord>()
{
	return FAQSObjectiveRecord::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Objective_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Objective;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CurrentRepetitions_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentRepetitions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAQSObjectiveRecord>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewProp_Objective_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewProp_Objective = { "Objective", nullptr, (EPropertyFlags)0x0010000001000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSObjectiveRecord, Objective), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewProp_Objective_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewProp_Objective_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewProp_CurrentRepetitions_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewProp_CurrentRepetitions = { "CurrentRepetitions", nullptr, (EPropertyFlags)0x0010000001000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSObjectiveRecord, CurrentRepetitions), METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewProp_CurrentRepetitions_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewProp_CurrentRepetitions_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewProp_Objective,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewProp_CurrentRepetitions,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
		nullptr,
		&NewStructOps,
		"AQSObjectiveRecord",
		sizeof(FAQSObjectiveRecord),
		alignof(FAQSObjectiveRecord),
		Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FAQSObjectiveRecord()
	{
		if (!Z_Registration_Info_UScriptStruct_AQSObjectiveRecord.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AQSObjectiveRecord.InnerSingleton, Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_AQSObjectiveRecord.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AQSQuestRecord;
class UScriptStruct* FAQSQuestRecord::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AQSQuestRecord.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AQSQuestRecord.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAQSQuestRecord, (UObject*)Z_Construct_UPackage__Script_AscentQuestSystem(), TEXT("AQSQuestRecord"));
	}
	return Z_Registration_Info_UScriptStruct_AQSQuestRecord.OuterSingleton;
}
template<> ASCENTQUESTSYSTEM_API UScriptStruct* StaticStruct<FAQSQuestRecord>()
{
	return FAQSQuestRecord::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FAQSQuestRecord_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Quest_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Quest;
		static const UECodeGen_Private::FStructPropertyParams NewProp_Objectives_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Objectives_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Objectives;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAQSQuestRecord>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Quest_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Quest = { "Quest", nullptr, (EPropertyFlags)0x0010000001000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSQuestRecord, Quest), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Quest_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Quest_MetaData)) }; // 1225434376
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Objectives_Inner = { "Objectives", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FAQSObjectiveRecord, METADATA_PARAMS(nullptr, 0) }; // 3810707696
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Objectives_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Objectives = { "Objectives", nullptr, (EPropertyFlags)0x0010000001000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSQuestRecord, Objectives), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Objectives_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Objectives_MetaData)) }; // 3810707696
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Quest,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Objectives_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewProp_Objectives,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
		nullptr,
		&NewStructOps,
		"AQSQuestRecord",
		sizeof(FAQSQuestRecord),
		alignof(FAQSQuestRecord),
		Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FAQSQuestRecord()
	{
		if (!Z_Registration_Info_UScriptStruct_AQSQuestRecord.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AQSQuestRecord.InnerSingleton, Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_AQSQuestRecord.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AQSObjectiveInfo;
class UScriptStruct* FAQSObjectiveInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AQSObjectiveInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AQSObjectiveInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAQSObjectiveInfo, (UObject*)Z_Construct_UPackage__Script_AscentQuestSystem(), TEXT("AQSObjectiveInfo"));
	}
	return Z_Registration_Info_UScriptStruct_AQSObjectiveInfo.OuterSingleton;
}
template<> ASCENTQUESTSYSTEM_API UScriptStruct* StaticStruct<FAQSObjectiveInfo>()
{
	return FAQSObjectiveInfo::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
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
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CurrentRepetitions_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_CurrentRepetitions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TotalRepetitions_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_TotalRepetitions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAQSObjectiveInfo>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveTag_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveTag = { "ObjectiveTag", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSObjectiveInfo, ObjectiveTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveName_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveName = { "ObjectiveName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSObjectiveInfo, ObjectiveName), METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveName_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveName_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveDescription_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveDescription = { "ObjectiveDescription", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSObjectiveInfo, ObjectiveDescription), METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveDescription_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveDescription_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_CurrentRepetitions_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_CurrentRepetitions = { "CurrentRepetitions", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSObjectiveInfo, CurrentRepetitions), METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_CurrentRepetitions_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_CurrentRepetitions_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_TotalRepetitions_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_TotalRepetitions = { "TotalRepetitions", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSObjectiveInfo, TotalRepetitions), METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_TotalRepetitions_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_TotalRepetitions_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_ObjectiveDescription,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_CurrentRepetitions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewProp_TotalRepetitions,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
		nullptr,
		&NewStructOps,
		"AQSObjectiveInfo",
		sizeof(FAQSObjectiveInfo),
		alignof(FAQSObjectiveInfo),
		Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FAQSObjectiveInfo()
	{
		if (!Z_Registration_Info_UScriptStruct_AQSObjectiveInfo.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AQSObjectiveInfo.InnerSingleton, Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_AQSObjectiveInfo.InnerSingleton;
	}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_AQSQuestInfo;
class UScriptStruct* FAQSQuestInfo::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_AQSQuestInfo.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_AQSQuestInfo.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FAQSQuestInfo, (UObject*)Z_Construct_UPackage__Script_AscentQuestSystem(), TEXT("AQSQuestInfo"));
	}
	return Z_Registration_Info_UScriptStruct_AQSQuestInfo.OuterSingleton;
}
template<> ASCENTQUESTSYSTEM_API UScriptStruct* StaticStruct<FAQSQuestInfo>()
{
	return FAQSQuestInfo::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FAQSQuestInfo_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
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
		static const UECodeGen_Private::FStructPropertyParams NewProp_Objectives_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Objectives_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Objectives;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::Struct_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FAQSQuestInfo>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestTag_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Unique Tag for this quest, is a good practice to use a root GameplayTag for this, and\n    child tags for objectives*/" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
		{ "ToolTip", "Unique Tag for this quest, is a good practice to use a root GameplayTag for this, and\n    child tags for objectives" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestTag = { "QuestTag", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSQuestInfo, QuestTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestName_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*Name for this quest, can be used for UI*/" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
		{ "ToolTip", "Name for this quest, can be used for UI" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestName = { "QuestName", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSQuestInfo, QuestName), METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestName_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestName_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestDescription_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*A description for this objective, can be used for UI*/" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
		{ "ToolTip", "A description for this objective, can be used for UI" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestDescription = { "QuestDescription", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSQuestInfo, QuestDescription), METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestDescription_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestDescription_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestIcon_MetaData[] = {
		{ "Category", "AQS" },
		{ "Comment", "/*An icon for this objective, can be used for UI*/" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
		{ "ToolTip", "An icon for this objective, can be used for UI" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestIcon = { "QuestIcon", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSQuestInfo, QuestIcon), Z_Construct_UClass_UTexture2D_NoRegister, METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestIcon_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestIcon_MetaData)) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_Objectives_Inner = { "Objectives", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FAQSObjectiveRecord, METADATA_PARAMS(nullptr, 0) }; // 3810707696
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_Objectives_MetaData[] = {
		{ "Category", "AQS" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_Objectives = { "Objectives", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FAQSQuestInfo, Objectives), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_Objectives_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_Objectives_MetaData)) }; // 3810707696
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestDescription,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_QuestIcon,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_Objectives_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewProp_Objectives,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
		nullptr,
		&NewStructOps,
		"AQSQuestInfo",
		sizeof(FAQSQuestInfo),
		alignof(FAQSQuestInfo),
		Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000001),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FAQSQuestInfo()
	{
		if (!Z_Registration_Info_UScriptStruct_AQSQuestInfo.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_AQSQuestInfo.InnerSingleton, Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_AQSQuestInfo.InnerSingleton;
	}
	void UAQSTypes::StaticRegisterNativesUAQSTypes()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAQSTypes);
	UClass* Z_Construct_UClass_UAQSTypes_NoRegister()
	{
		return UAQSTypes::StaticClass();
	}
	struct Z_Construct_UClass_UAQSTypes_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAQSTypes_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentQuestSystem,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAQSTypes_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "AQSTypes.h" },
		{ "ModuleRelativePath", "Public/AQSTypes.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAQSTypes_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAQSTypes>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAQSTypes_Statics::ClassParams = {
		&UAQSTypes::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAQSTypes_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAQSTypes_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAQSTypes()
	{
		if (!Z_Registration_Info_UClass_UAQSTypes.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAQSTypes.OuterSingleton, Z_Construct_UClass_UAQSTypes_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAQSTypes.OuterSingleton;
	}
	template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<UAQSTypes>()
	{
		return UAQSTypes::StaticClass();
	}
	UAQSTypes::UAQSTypes(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAQSTypes);
	UAQSTypes::~UAQSTypes() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSTypes_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSTypes_h_Statics::ScriptStructInfo[] = {
		{ FAQSQuestData::StaticStruct, Z_Construct_UScriptStruct_FAQSQuestData_Statics::NewStructOps, TEXT("AQSQuestData"), &Z_Registration_Info_UScriptStruct_AQSQuestData, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAQSQuestData), 2367158175U) },
		{ FAQSObjectiveRecord::StaticStruct, Z_Construct_UScriptStruct_FAQSObjectiveRecord_Statics::NewStructOps, TEXT("AQSObjectiveRecord"), &Z_Registration_Info_UScriptStruct_AQSObjectiveRecord, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAQSObjectiveRecord), 3810707696U) },
		{ FAQSQuestRecord::StaticStruct, Z_Construct_UScriptStruct_FAQSQuestRecord_Statics::NewStructOps, TEXT("AQSQuestRecord"), &Z_Registration_Info_UScriptStruct_AQSQuestRecord, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAQSQuestRecord), 1564336377U) },
		{ FAQSObjectiveInfo::StaticStruct, Z_Construct_UScriptStruct_FAQSObjectiveInfo_Statics::NewStructOps, TEXT("AQSObjectiveInfo"), &Z_Registration_Info_UScriptStruct_AQSObjectiveInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAQSObjectiveInfo), 3694706077U) },
		{ FAQSQuestInfo::StaticStruct, Z_Construct_UScriptStruct_FAQSQuestInfo_Statics::NewStructOps, TEXT("AQSQuestInfo"), &Z_Registration_Info_UScriptStruct_AQSQuestInfo, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FAQSQuestInfo), 685279489U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSTypes_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAQSTypes, UAQSTypes::StaticClass, TEXT("UAQSTypes"), &Z_Registration_Info_UClass_UAQSTypes, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAQSTypes), 2910949994U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSTypes_h_3772798901(TEXT("/Script/AscentQuestSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSTypes_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSTypes_h_Statics::ClassInfo),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSTypes_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSTypes_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
