// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentStateMachine/Public/Graph/ASMStateMachine.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeASMStateMachine() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraph();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMStateMachine();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMStateMachine_NoRegister();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMStateNode_NoRegister();
	ASCENTSTATEMACHINE_API UEnum* Z_Construct_UEnum_AscentStateMachine_EFSMState();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AscentStateMachine();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EFSMState;
	static UEnum* EFSMState_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EFSMState.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EFSMState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_AscentStateMachine_EFSMState, (UObject*)Z_Construct_UPackage__Script_AscentStateMachine(), TEXT("EFSMState"));
		}
		return Z_Registration_Info_UEnum_EFSMState.OuterSingleton;
	}
	template<> ASCENTSTATEMACHINE_API UEnum* StaticEnum<EFSMState>()
	{
		return EFSMState_StaticEnum();
	}
	struct Z_Construct_UEnum_AscentStateMachine_EFSMState_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_AscentStateMachine_EFSMState_Statics::Enumerators[] = {
		{ "EFSMState::Started", (int64)EFSMState::Started },
		{ "EFSMState::NotStarted", (int64)EFSMState::NotStarted },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_AscentStateMachine_EFSMState_Statics::Enum_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "ModuleRelativePath", "Public/Graph/ASMStateMachine.h" },
		{ "NotStarted.Comment", "/** Node is disabled. */" },
		{ "NotStarted.Name", "EFSMState::NotStarted" },
		{ "NotStarted.ToolTip", "Node is disabled." },
		{ "Started.Comment", "/** Node is enabled. */" },
		{ "Started.Name", "EFSMState::Started" },
		{ "Started.ToolTip", "Node is enabled." },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_AscentStateMachine_EFSMState_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_AscentStateMachine,
		nullptr,
		"EFSMState",
		"EFSMState",
		Z_Construct_UEnum_AscentStateMachine_EFSMState_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_AscentStateMachine_EFSMState_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_AscentStateMachine_EFSMState_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_AscentStateMachine_EFSMState_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_AscentStateMachine_EFSMState()
	{
		if (!Z_Registration_Info_UEnum_EFSMState.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EFSMState.InnerSingleton, Z_Construct_UEnum_AscentStateMachine_EFSMState_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EFSMState.InnerSingleton;
	}
	void UASMStateMachine::StaticRegisterNativesUASMStateMachine()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UASMStateMachine);
	UClass* Z_Construct_UClass_UASMStateMachine_NoRegister()
	{
		return UASMStateMachine::StaticClass();
	}
	struct Z_Construct_UClass_UASMStateMachine_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FBytePropertyParams NewProp_Enabled_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Enabled_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_Enabled;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_fsmOwner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_fsmOwner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_currentState_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_currentState;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UASMStateMachine_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAGSGraph,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentStateMachine,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMStateMachine_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Graph/ASMStateMachine.h" },
		{ "ModuleRelativePath", "Public/Graph/ASMStateMachine.h" },
	};
#endif
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UASMStateMachine_Statics::NewProp_Enabled_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, nullptr, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMStateMachine_Statics::NewProp_Enabled_MetaData[] = {
		{ "ModuleRelativePath", "Public/Graph/ASMStateMachine.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UASMStateMachine_Statics::NewProp_Enabled = { "Enabled", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMStateMachine, Enabled), Z_Construct_UEnum_AscentStateMachine_EFSMState, METADATA_PARAMS(Z_Construct_UClass_UASMStateMachine_Statics::NewProp_Enabled_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMStateMachine_Statics::NewProp_Enabled_MetaData)) }; // 4223048949
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMStateMachine_Statics::NewProp_fsmOwner_MetaData[] = {
		{ "ModuleRelativePath", "Public/Graph/ASMStateMachine.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UASMStateMachine_Statics::NewProp_fsmOwner = { "fsmOwner", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMStateMachine, fsmOwner), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UASMStateMachine_Statics::NewProp_fsmOwner_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMStateMachine_Statics::NewProp_fsmOwner_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMStateMachine_Statics::NewProp_currentState_MetaData[] = {
		{ "ModuleRelativePath", "Public/Graph/ASMStateMachine.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UASMStateMachine_Statics::NewProp_currentState = { "currentState", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMStateMachine, currentState), Z_Construct_UClass_UASMStateNode_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UASMStateMachine_Statics::NewProp_currentState_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMStateMachine_Statics::NewProp_currentState_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UASMStateMachine_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMStateMachine_Statics::NewProp_Enabled_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMStateMachine_Statics::NewProp_Enabled,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMStateMachine_Statics::NewProp_fsmOwner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMStateMachine_Statics::NewProp_currentState,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UASMStateMachine_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UASMStateMachine>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UASMStateMachine_Statics::ClassParams = {
		&UASMStateMachine::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UASMStateMachine_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UASMStateMachine_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UASMStateMachine_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UASMStateMachine_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UASMStateMachine()
	{
		if (!Z_Registration_Info_UClass_UASMStateMachine.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UASMStateMachine.OuterSingleton, Z_Construct_UClass_UASMStateMachine_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UASMStateMachine.OuterSingleton;
	}
	template<> ASCENTSTATEMACHINE_API UClass* StaticClass<UASMStateMachine>()
	{
		return UASMStateMachine::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UASMStateMachine);
	UASMStateMachine::~UASMStateMachine() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateMachine_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateMachine_h_Statics::EnumInfo[] = {
		{ EFSMState_StaticEnum, TEXT("EFSMState"), &Z_Registration_Info_UEnum_EFSMState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 4223048949U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateMachine_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UASMStateMachine, UASMStateMachine::StaticClass, TEXT("UASMStateMachine"), &Z_Registration_Info_UClass_UASMStateMachine, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UASMStateMachine), 2294103332U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateMachine_h_3268597958(TEXT("/Script/AscentStateMachine"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateMachine_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateMachine_h_Statics::ClassInfo),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateMachine_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_Graph_ASMStateMachine_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
