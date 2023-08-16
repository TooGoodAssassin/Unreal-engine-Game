// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAscentDialogueSystem_init() {}
	ASCENTDIALOGUESYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature();
	ASCENTDIALOGUESYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature();
	ASCENTDIALOGUESYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature();
	static FPackageRegistrationInfo Z_Registration_Info_UPackage__Script_AscentDialogueSystem;
	FORCENOINLINE UPackage* Z_Construct_UPackage__Script_AscentDialogueSystem()
	{
		if (!Z_Registration_Info_UPackage__Script_AscentDialogueSystem.OuterSingleton)
		{
			static UObject* (*const SingletonFuncArray[])() = {
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature,
				(UObject* (*)())Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature,
			};
			static const UECodeGen_Private::FPackageParams PackageParams = {
				"/Script/AscentDialogueSystem",
				SingletonFuncArray,
				UE_ARRAY_COUNT(SingletonFuncArray),
				PKG_CompiledIn | 0x00000000,
				0x113552BE,
				0x28C115E7,
				METADATA_PARAMS(nullptr, 0)
			};
			UECodeGen_Private::ConstructUPackage(Z_Registration_Info_UPackage__Script_AscentDialogueSystem.OuterSingleton, PackageParams);
		}
		return Z_Registration_Info_UPackage__Script_AscentDialogueSystem.OuterSingleton;
	}
	static FRegisterCompiledInInfo Z_CompiledInDeferPackage_UPackage__Script_AscentDialogueSystem(Z_Construct_UPackage__Script_AscentDialogueSystem, TEXT("/Script/AscentDialogueSystem"), Z_Registration_Info_UPackage__Script_AscentDialogueSystem, CONSTRUCT_RELOAD_VERSION_INFO(FPackageReloadVersionInfo, 0x113552BE, 0x28C115E7));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
