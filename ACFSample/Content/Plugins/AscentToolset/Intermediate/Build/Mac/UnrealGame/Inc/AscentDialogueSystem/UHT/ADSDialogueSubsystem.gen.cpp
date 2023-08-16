// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentDialogueSystem/Public/ADSDialogueSubsystem.h"
#include "../../Source/Runtime/Engine/Classes/Engine/GameInstance.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeADSDialogueSubsystem() {}
// Cross Module References
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialoguePartecipantComponent_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueSubsystem();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueSubsystem_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UGameInstanceSubsystem();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentDialogueSystem();
// End Cross Module References
	DEFINE_FUNCTION(UADSDialogueSubsystem::execFindParticipant)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_participant);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UADSDialoguePartecipantComponent**)Z_Param__Result=P_THIS->FindParticipant(Z_Param_Out_participant);
		P_NATIVE_END;
	}
	void UADSDialogueSubsystem::StaticRegisterNativesUADSDialogueSubsystem()
	{
		UClass* Class = UADSDialogueSubsystem::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "FindParticipant", &UADSDialogueSubsystem::execFindParticipant },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics
	{
		struct ADSDialogueSubsystem_eventFindParticipant_Parms
		{
			FGameplayTag participant;
			UADSDialoguePartecipantComponent* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_participant_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_participant;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::NewProp_participant_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::NewProp_participant = { "participant", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogueSubsystem_eventFindParticipant_Parms, participant), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::NewProp_participant_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::NewProp_participant_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogueSubsystem_eventFindParticipant_Parms, ReturnValue), Z_Construct_UClass_UADSDialoguePartecipantComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::NewProp_participant,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "Comment", "/*Returns the dialogue component of the provided participant*/" },
		{ "ModuleRelativePath", "Public/ADSDialogueSubsystem.h" },
		{ "ToolTip", "Returns the dialogue component of the provided participant" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogueSubsystem, nullptr, "FindParticipant", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::ADSDialogueSubsystem_eventFindParticipant_Parms), Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UADSDialogueSubsystem);
	UClass* Z_Construct_UClass_UADSDialogueSubsystem_NoRegister()
	{
		return UADSDialogueSubsystem::StaticClass();
	}
	struct Z_Construct_UClass_UADSDialogueSubsystem_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UADSDialogueSubsystem_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UGameInstanceSubsystem,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentDialogueSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UADSDialogueSubsystem_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UADSDialogueSubsystem_FindParticipant, "FindParticipant" }, // 461300381
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogueSubsystem_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ADSDialogueSubsystem.h" },
		{ "ModuleRelativePath", "Public/ADSDialogueSubsystem.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UADSDialogueSubsystem_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UADSDialogueSubsystem>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UADSDialogueSubsystem_Statics::ClassParams = {
		&UADSDialogueSubsystem::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_UADSDialogueSubsystem_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogueSubsystem_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UADSDialogueSubsystem()
	{
		if (!Z_Registration_Info_UClass_UADSDialogueSubsystem.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UADSDialogueSubsystem.OuterSingleton, Z_Construct_UClass_UADSDialogueSubsystem_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UADSDialogueSubsystem.OuterSingleton;
	}
	template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<UADSDialogueSubsystem>()
	{
		return UADSDialogueSubsystem::StaticClass();
	}
	UADSDialogueSubsystem::UADSDialogueSubsystem() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UADSDialogueSubsystem);
	UADSDialogueSubsystem::~UADSDialogueSubsystem() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialogueSubsystem_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialogueSubsystem_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UADSDialogueSubsystem, UADSDialogueSubsystem::StaticClass, TEXT("UADSDialogueSubsystem"), &Z_Registration_Info_UClass_UADSDialogueSubsystem, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UADSDialogueSubsystem), 220771485U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialogueSubsystem_h_2753018691(TEXT("/Script/AscentDialogueSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialogueSubsystem_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialogueSubsystem_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
