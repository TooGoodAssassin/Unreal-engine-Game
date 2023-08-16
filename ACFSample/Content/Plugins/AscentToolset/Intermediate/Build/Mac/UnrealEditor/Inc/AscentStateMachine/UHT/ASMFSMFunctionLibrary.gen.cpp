// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentStateMachine/Public/ASMFSMFunctionLibrary.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeASMFSMFunctionLibrary() {}
// Cross Module References
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMFSMFunctionLibrary();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMFSMFunctionLibrary_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UBlueprintFunctionLibrary();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentStateMachine();
// End Cross Module References
	DEFINE_FUNCTION(UASMFSMFunctionLibrary::execClientTriggerTransition)
	{
		P_GET_OBJECT(AActor,Z_Param_fsmOwner);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_transition);
		P_FINISH;
		P_NATIVE_BEGIN;
		UASMFSMFunctionLibrary::ClientTriggerTransition(Z_Param_fsmOwner,Z_Param_Out_transition);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UASMFSMFunctionLibrary::execTriggerTransition)
	{
		P_GET_OBJECT(AActor,Z_Param_fsmOwner);
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_transition);
		P_FINISH;
		P_NATIVE_BEGIN;
		UASMFSMFunctionLibrary::TriggerTransition(Z_Param_fsmOwner,Z_Param_Out_transition);
		P_NATIVE_END;
	}
	void UASMFSMFunctionLibrary::StaticRegisterNativesUASMFSMFunctionLibrary()
	{
		UClass* Class = UASMFSMFunctionLibrary::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ClientTriggerTransition", &UASMFSMFunctionLibrary::execClientTriggerTransition },
			{ "TriggerTransition", &UASMFSMFunctionLibrary::execTriggerTransition },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics
	{
		struct ASMFSMFunctionLibrary_eventClientTriggerTransition_Parms
		{
			const AActor* fsmOwner;
			FGameplayTag transition;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_fsmOwner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_fsmOwner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_transition_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_transition;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::NewProp_fsmOwner_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::NewProp_fsmOwner = { "fsmOwner", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMFSMFunctionLibrary_eventClientTriggerTransition_Parms, fsmOwner), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::NewProp_fsmOwner_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::NewProp_fsmOwner_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::NewProp_transition_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::NewProp_transition = { "transition", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMFSMFunctionLibrary_eventClientTriggerTransition_Parms, transition), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::NewProp_transition_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::NewProp_transition_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::NewProp_fsmOwner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::NewProp_transition,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMFSMFunctionLibrary.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMFSMFunctionLibrary, nullptr, "ClientTriggerTransition", nullptr, nullptr, sizeof(Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::ASMFSMFunctionLibrary_eventClientTriggerTransition_Parms), Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics
	{
		struct ASMFSMFunctionLibrary_eventTriggerTransition_Parms
		{
			const AActor* fsmOwner;
			FGameplayTag transition;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_fsmOwner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_fsmOwner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_transition_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_transition;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::NewProp_fsmOwner_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::NewProp_fsmOwner = { "fsmOwner", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMFSMFunctionLibrary_eventTriggerTransition_Parms, fsmOwner), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::NewProp_fsmOwner_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::NewProp_fsmOwner_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::NewProp_transition_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::NewProp_transition = { "transition", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMFSMFunctionLibrary_eventTriggerTransition_Parms, transition), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::NewProp_transition_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::NewProp_transition_MetaData)) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::NewProp_fsmOwner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::NewProp_transition,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMFSMFunctionLibrary.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMFSMFunctionLibrary, nullptr, "TriggerTransition", nullptr, nullptr, sizeof(Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::ASMFSMFunctionLibrary_eventTriggerTransition_Parms), Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04422401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UASMFSMFunctionLibrary);
	UClass* Z_Construct_UClass_UASMFSMFunctionLibrary_NoRegister()
	{
		return UASMFSMFunctionLibrary::StaticClass();
	}
	struct Z_Construct_UClass_UASMFSMFunctionLibrary_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UASMFSMFunctionLibrary_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UBlueprintFunctionLibrary,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentStateMachine,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UASMFSMFunctionLibrary_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UASMFSMFunctionLibrary_ClientTriggerTransition, "ClientTriggerTransition" }, // 3320208332
		{ &Z_Construct_UFunction_UASMFSMFunctionLibrary_TriggerTransition, "TriggerTransition" }, // 471951727
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMFSMFunctionLibrary_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "ASMFSMFunctionLibrary.h" },
		{ "ModuleRelativePath", "Public/ASMFSMFunctionLibrary.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UASMFSMFunctionLibrary_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UASMFSMFunctionLibrary>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UASMFSMFunctionLibrary_Statics::ClassParams = {
		&UASMFSMFunctionLibrary::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_UASMFSMFunctionLibrary_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UASMFSMFunctionLibrary_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UASMFSMFunctionLibrary()
	{
		if (!Z_Registration_Info_UClass_UASMFSMFunctionLibrary.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UASMFSMFunctionLibrary.OuterSingleton, Z_Construct_UClass_UASMFSMFunctionLibrary_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UASMFSMFunctionLibrary.OuterSingleton;
	}
	template<> ASCENTSTATEMACHINE_API UClass* StaticClass<UASMFSMFunctionLibrary>()
	{
		return UASMFSMFunctionLibrary::StaticClass();
	}
	UASMFSMFunctionLibrary::UASMFSMFunctionLibrary(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UASMFSMFunctionLibrary);
	UASMFSMFunctionLibrary::~UASMFSMFunctionLibrary() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMFunctionLibrary_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMFunctionLibrary_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UASMFSMFunctionLibrary, UASMFSMFunctionLibrary::StaticClass, TEXT("UASMFSMFunctionLibrary"), &Z_Registration_Info_UClass_UASMFSMFunctionLibrary, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UASMFSMFunctionLibrary), 3643948547U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMFunctionLibrary_h_2924104133(TEXT("/Script/AscentStateMachine"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMFunctionLibrary_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMFunctionLibrary_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
