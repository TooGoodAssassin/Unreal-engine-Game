// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentStateMachine/Public/Graph/ASMTransition.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeASMTransition() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSCondition_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphEdge();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMTransition();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMTransition_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentStateMachine();
// End Cross Module References
	void UASMTransition::StaticRegisterNativesUASMTransition()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UASMTransition);
	UClass* Z_Construct_UClass_UASMTransition_NoRegister()
	{
		return UASMTransition::StaticClass();
	}
	struct Z_Construct_UClass_UASMTransition_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TransitionTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_TransitionTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivationConditions_Inner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ActivationConditions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivationConditions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ActivationConditions;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UASMTransition_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAGSGraphEdge,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentStateMachine,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMTransition_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/ASMTransition.h" },
		{ "ModuleRelativePath", "Public/Graph/ASMTransition.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMTransition_Statics::NewProp_TransitionTag_MetaData[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/Graph/ASMTransition.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UASMTransition_Statics::NewProp_TransitionTag = { "TransitionTag", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMTransition, TransitionTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UClass_UASMTransition_Statics::NewProp_TransitionTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMTransition_Statics::NewProp_TransitionTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMTransition_Statics::NewProp_ActivationConditions_Inner_MetaData[] = {
		{ "Category", "ASM" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ASMTransition.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UASMTransition_Statics::NewProp_ActivationConditions_Inner = { "ActivationConditions", nullptr, (EPropertyFlags)0x0002000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSCondition_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UASMTransition_Statics::NewProp_ActivationConditions_Inner_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMTransition_Statics::NewProp_ActivationConditions_Inner_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMTransition_Statics::NewProp_ActivationConditions_MetaData[] = {
		{ "Category", "ASM" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ASMTransition.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UASMTransition_Statics::NewProp_ActivationConditions = { "ActivationConditions", nullptr, (EPropertyFlags)0x0020088000010009, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMTransition, ActivationConditions), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UASMTransition_Statics::NewProp_ActivationConditions_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMTransition_Statics::NewProp_ActivationConditions_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UASMTransition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMTransition_Statics::NewProp_TransitionTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMTransition_Statics::NewProp_ActivationConditions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMTransition_Statics::NewProp_ActivationConditions,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UASMTransition_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UASMTransition>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UASMTransition_Statics::ClassParams = {
		&UASMTransition::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UASMTransition_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UASMTransition_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UASMTransition_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UASMTransition_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UASMTransition()
	{
		if (!Z_Registration_Info_UClass_UASMTransition.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UASMTransition.OuterSingleton, Z_Construct_UClass_UASMTransition_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UASMTransition.OuterSingleton;
	}
	template<> ASCENTSTATEMACHINE_API UClass* StaticClass<UASMTransition>()
	{
		return UASMTransition::StaticClass();
	}
	UASMTransition::UASMTransition() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UASMTransition);
	UASMTransition::~UASMTransition() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMTransition_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMTransition_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UASMTransition, UASMTransition::StaticClass, TEXT("UASMTransition"), &Z_Registration_Info_UClass_UASMTransition, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UASMTransition), 1102062879U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMTransition_h_258918661(TEXT("/Script/AscentStateMachine"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMTransition_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMTransition_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
