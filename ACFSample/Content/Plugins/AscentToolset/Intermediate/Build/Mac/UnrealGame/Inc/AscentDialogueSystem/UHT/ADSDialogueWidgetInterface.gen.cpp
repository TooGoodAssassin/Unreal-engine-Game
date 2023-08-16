// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentDialogueSystem/Public/ADSDialogueWidgetInterface.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeADSDialogueWidgetInterface() {}
// Cross Module References
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogue_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueWidgetInterface();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueWidgetInterface_NoRegister();
	COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
	UPackage* Z_Construct_UPackage__Script_AscentDialogueSystem();
// End Cross Module References
	DEFINE_FUNCTION(IADSDialogueWidgetInterface::execSetupWithDialogue)
	{
		P_GET_OBJECT(UADSDialogue,Z_Param_dialogueToPlay);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetupWithDialogue_Implementation(Z_Param_dialogueToPlay);
		P_NATIVE_END;
	}
	struct ADSDialogueWidgetInterface_eventSetupWithDialogue_Parms
	{
		UADSDialogue* dialogueToPlay;
	};
	void IADSDialogueWidgetInterface::SetupWithDialogue(UADSDialogue* dialogueToPlay)
	{
		check(0 && "Do not directly call Event functions in Interfaces. Call Execute_SetupWithDialogue instead.");
	}
	void UADSDialogueWidgetInterface::StaticRegisterNativesUADSDialogueWidgetInterface()
	{
		UClass* Class = UADSDialogueWidgetInterface::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "SetupWithDialogue", &IADSDialogueWidgetInterface::execSetupWithDialogue },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics
	{
		static const UECodeGen_Private::FObjectPropertyParams NewProp_dialogueToPlay;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics::NewProp_dialogueToPlay = { "dialogueToPlay", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogueWidgetInterface_eventSetupWithDialogue_Parms, dialogueToPlay), Z_Construct_UClass_UADSDialogue_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics::NewProp_dialogueToPlay,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialogueWidgetInterface.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogueWidgetInterface, nullptr, "SetupWithDialogue", nullptr, nullptr, sizeof(ADSDialogueWidgetInterface_eventSetupWithDialogue_Parms), Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x0C020C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UADSDialogueWidgetInterface);
	UClass* Z_Construct_UClass_UADSDialogueWidgetInterface_NoRegister()
	{
		return UADSDialogueWidgetInterface::StaticClass();
	}
	struct Z_Construct_UClass_UADSDialogueWidgetInterface_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UADSDialogueWidgetInterface_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UInterface,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentDialogueSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UADSDialogueWidgetInterface_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UADSDialogueWidgetInterface_SetupWithDialogue, "SetupWithDialogue" }, // 3739701264
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogueWidgetInterface_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/ADSDialogueWidgetInterface.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UADSDialogueWidgetInterface_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IADSDialogueWidgetInterface>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UADSDialogueWidgetInterface_Statics::ClassParams = {
		&UADSDialogueWidgetInterface::StaticClass,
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
		0x000040A1u,
		METADATA_PARAMS(Z_Construct_UClass_UADSDialogueWidgetInterface_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogueWidgetInterface_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UADSDialogueWidgetInterface()
	{
		if (!Z_Registration_Info_UClass_UADSDialogueWidgetInterface.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UADSDialogueWidgetInterface.OuterSingleton, Z_Construct_UClass_UADSDialogueWidgetInterface_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UADSDialogueWidgetInterface.OuterSingleton;
	}
	template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<UADSDialogueWidgetInterface>()
	{
		return UADSDialogueWidgetInterface::StaticClass();
	}
	UADSDialogueWidgetInterface::UADSDialogueWidgetInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UADSDialogueWidgetInterface);
	UADSDialogueWidgetInterface::~UADSDialogueWidgetInterface() {}
	static FName NAME_UADSDialogueWidgetInterface_SetupWithDialogue = FName(TEXT("SetupWithDialogue"));
	void IADSDialogueWidgetInterface::Execute_SetupWithDialogue(UObject* O, UADSDialogue* dialogueToPlay)
	{
		check(O != NULL);
		check(O->GetClass()->ImplementsInterface(UADSDialogueWidgetInterface::StaticClass()));
		ADSDialogueWidgetInterface_eventSetupWithDialogue_Parms Parms;
		UFunction* const Func = O->FindFunction(NAME_UADSDialogueWidgetInterface_SetupWithDialogue);
		if (Func)
		{
			Parms.dialogueToPlay=dialogueToPlay;
			O->ProcessEvent(Func, &Parms);
		}
		else if (auto I = (IADSDialogueWidgetInterface*)(O->GetNativeInterfaceAddress(UADSDialogueWidgetInterface::StaticClass())))
		{
			I->SetupWithDialogue_Implementation(dialogueToPlay);
		}
	}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialogueWidgetInterface_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialogueWidgetInterface_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UADSDialogueWidgetInterface, UADSDialogueWidgetInterface::StaticClass, TEXT("UADSDialogueWidgetInterface"), &Z_Registration_Info_UClass_UADSDialogueWidgetInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UADSDialogueWidgetInterface), 3917467222U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialogueWidgetInterface_h_1295355301(TEXT("/Script/AscentDialogueSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialogueWidgetInterface_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialogueWidgetInterface_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
