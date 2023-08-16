// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAscentQuestSystem_init() {}
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature();
	ASCENTQUESTSYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_AscentQuestSystem;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_AscentQuestSystem()
	{
		if (!Z_Registration_Info_UPackage__Script_AscentQuestSystem.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentQuestSystem_OnCompletedQuestsUpdate__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentQuestSystem_OnFailedQuestsUpdate__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentQuestSystem_OnInProgressQuestsUpdate__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveCompleted__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveStarted__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentQuestSystem_OnObjectiveUpdated__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestEnded__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestStarted__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentQuestSystem_OnQuestUpdated__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentQuestSystem_OnTrackedQuestUpdate__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/AscentQuestSystem",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x0B01933E,
				0xCD5A7001,
				METADATA_PARAMS(nullptr, 0)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_AscentQuestSystem.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_AscentQuestSystem.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_AscentQuestSystem(Z_Construct_UPackage__Script_AscentQuestSystem, TEXT("/Script/AscentQuestSystem"), Z_Registration_Info_UPackage__Script_AscentQuestSystem, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x0B01933E, 0xCD5A7001));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
