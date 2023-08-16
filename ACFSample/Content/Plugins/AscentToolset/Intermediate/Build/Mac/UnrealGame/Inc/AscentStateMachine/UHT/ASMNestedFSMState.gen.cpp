// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentStateMachine/Public/ASMNestedFSMState.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeASMNestedFSMState() {}
// Cross Module References
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMBaseFSMState();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMNestedFSMState();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMNestedFSMState_NoRegister();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMStateMachine_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentStateMachine();
// End Cross Module References
	DEFINE_FUNCTION(UASMNestedFSMState::execTriggerSubFSMTransition)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_transition);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TriggerSubFSMTransition(Z_Param_Out_transition);
		P_NATIVE_END;
	}
	void UASMNestedFSMState::StaticRegisterNativesUASMNestedFSMState()
	{
		UClass* Class = UASMNestedFSMState::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "TriggerSubFSMTransition", &UASMNestedFSMState::execTriggerSubFSMTransition },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics
	{
		struct ASMNestedFSMState_eventTriggerSubFSMTransition_Parms
		{
			FGameplayTag transition;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_transition_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_transition;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::NewProp_transition_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::NewProp_transition = { "transition", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMNestedFSMState_eventTriggerSubFSMTransition_Parms, transition), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::NewProp_transition_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::NewProp_transition_MetaData)) }; // 1225434376
	void Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ASMNestedFSMState_eventTriggerSubFSMTransition_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ASMNestedFSMState_eventTriggerSubFSMTransition_Parms), &Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::NewProp_transition,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "Comment", "/*Triggers the provided transition in the SubFSM, returns whether the transition is succesful*/" },
		{ "ModuleRelativePath", "Public/ASMNestedFSMState.h" },
		{ "ToolTip", "Triggers the provided transition in the SubFSM, returns whether the transition is succesful" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMNestedFSMState, nullptr, "TriggerSubFSMTransition", nullptr, nullptr, sizeof(Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::ASMNestedFSMState_eventTriggerSubFSMTransition_Parms), Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UASMNestedFSMState);
	UClass* Z_Construct_UClass_UASMNestedFSMState_NoRegister()
	{
		return UASMNestedFSMState::StaticClass();
	}
	struct Z_Construct_UClass_UASMNestedFSMState_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SubFSM_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_SubFSM;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bCanFsmTick_MetaData[];
#endif
		static void NewProp_bCanFsmTick_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCanFsmTick;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UASMNestedFSMState_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UASMBaseFSMState,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentStateMachine,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UASMNestedFSMState_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UASMNestedFSMState_TriggerSubFSMTransition, "TriggerSubFSMTransition" }, // 2846845984
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMNestedFSMState_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "ASMNestedFSMState.h" },
		{ "ModuleRelativePath", "Public/ASMNestedFSMState.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_SubFSM_MetaData[] = {
		{ "Category", "ASM" },
		{ "Comment", "/*The actual FSM. SubFSMs are currently not replicated*/" },
		{ "ModuleRelativePath", "Public/ASMNestedFSMState.h" },
		{ "ToolTip", "The actual FSM. SubFSMs are currently not replicated" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_SubFSM = { "SubFSM", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMNestedFSMState, SubFSM), Z_Construct_UClass_UASMStateMachine_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_SubFSM_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_SubFSM_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_bCanFsmTick_MetaData[] = {
		{ "Category", "ASM" },
		{ "Comment", "/*Sets if this fsm should tick. \n\x09Please notice that SubFSMs can tick only if main fsm ticks*/" },
		{ "ModuleRelativePath", "Public/ASMNestedFSMState.h" },
		{ "ToolTip", "Sets if this fsm should tick.\n       Please notice that SubFSMs can tick only if main fsm ticks" },
	};
#endif
	void Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_bCanFsmTick_SetBit(void* Obj)
	{
		((UASMNestedFSMState*)Obj)->bCanFsmTick = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_bCanFsmTick = { "bCanFsmTick", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UASMNestedFSMState), &Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_bCanFsmTick_SetBit, METADATA_PARAMS(Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_bCanFsmTick_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_bCanFsmTick_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UASMNestedFSMState_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_SubFSM,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMNestedFSMState_Statics::NewProp_bCanFsmTick,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UASMNestedFSMState_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UASMNestedFSMState>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UASMNestedFSMState_Statics::ClassParams = {
		&UASMNestedFSMState::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UASMNestedFSMState_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UASMNestedFSMState_Statics::PropPointers),
		0,
		0x001010A0u,
		METADATA_PARAMS(Z_Construct_UClass_UASMNestedFSMState_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UASMNestedFSMState_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UASMNestedFSMState()
	{
		if (!Z_Registration_Info_UClass_UASMNestedFSMState.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UASMNestedFSMState.OuterSingleton, Z_Construct_UClass_UASMNestedFSMState_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UASMNestedFSMState.OuterSingleton;
	}
	template<> ASCENTSTATEMACHINE_API UClass* StaticClass<UASMNestedFSMState>()
	{
		return UASMNestedFSMState::StaticClass();
	}
	UASMNestedFSMState::UASMNestedFSMState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UASMNestedFSMState);
	UASMNestedFSMState::~UASMNestedFSMState() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMNestedFSMState_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMNestedFSMState_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UASMNestedFSMState, UASMNestedFSMState::StaticClass, TEXT("UASMNestedFSMState"), &Z_Registration_Info_UClass_UASMNestedFSMState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UASMNestedFSMState), 2233835056U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMNestedFSMState_h_773453169(TEXT("/Script/AscentStateMachine"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMNestedFSMState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMNestedFSMState_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
