// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentStateMachine/Public/ASMBaseFSMState.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeASMBaseFSMState() {}
// Cross Module References
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMBaseFSMState();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMBaseFSMState_NoRegister();
	ASCENTSTATEMACHINE_API UClass* Z_Construct_UClass_UASMStateMachine_NoRegister();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	ENGINE_API UClass* Z_Construct_UClass_AActor_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UWorld_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentStateMachine();
// End Cross Module References
	DEFINE_FUNCTION(UASMBaseFSMState::execGetWorldContextObject)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UWorld**)Z_Param__Result=P_THIS->GetWorldContextObject();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UASMBaseFSMState::execGetFSM)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UASMStateMachine**)Z_Param__Result=P_THIS->GetFSM();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UASMBaseFSMState::execGetLocalPlayerController)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(APlayerController**)Z_Param__Result=P_THIS->GetLocalPlayerController();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UASMBaseFSMState::execOnTransition)
	{
		P_GET_OBJECT(UASMBaseFSMState,Z_Param_previousState);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnTransition_Implementation(Z_Param_previousState);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UASMBaseFSMState::execOnUpdate)
	{
		P_GET_PROPERTY(FFloatProperty,Z_Param_deltaTime);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnUpdate_Implementation(Z_Param_deltaTime);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UASMBaseFSMState::execOnExit)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnExit_Implementation();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UASMBaseFSMState::execOnEnter)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnEnter_Implementation();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UASMBaseFSMState::execTriggerTransition)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_transition);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TriggerTransition(Z_Param_Out_transition);
		P_NATIVE_END;
	}
	struct ASMBaseFSMState_eventOnTransition_Parms
	{
		const UASMBaseFSMState* previousState;
	};
	struct ASMBaseFSMState_eventOnUpdate_Parms
	{
		float deltaTime;
	};
	static FName NAME_UASMBaseFSMState_OnEnter = FName(TEXT("OnEnter"));
	void UASMBaseFSMState::OnEnter()
	{
		ProcessEvent(FindFunctionChecked(NAME_UASMBaseFSMState_OnEnter),NULL);
	}
	static FName NAME_UASMBaseFSMState_OnExit = FName(TEXT("OnExit"));
	void UASMBaseFSMState::OnExit()
	{
		ProcessEvent(FindFunctionChecked(NAME_UASMBaseFSMState_OnExit),NULL);
	}
	static FName NAME_UASMBaseFSMState_OnTransition = FName(TEXT("OnTransition"));
	void UASMBaseFSMState::OnTransition(const UASMBaseFSMState* previousState)
	{
		ASMBaseFSMState_eventOnTransition_Parms Parms;
		Parms.previousState=previousState;
		ProcessEvent(FindFunctionChecked(NAME_UASMBaseFSMState_OnTransition),&Parms);
	}
	static FName NAME_UASMBaseFSMState_OnUpdate = FName(TEXT("OnUpdate"));
	void UASMBaseFSMState::OnUpdate(float deltaTime)
	{
		ASMBaseFSMState_eventOnUpdate_Parms Parms;
		Parms.deltaTime=deltaTime;
		ProcessEvent(FindFunctionChecked(NAME_UASMBaseFSMState_OnUpdate),&Parms);
	}
	void UASMBaseFSMState::StaticRegisterNativesUASMBaseFSMState()
	{
		UClass* Class = UASMBaseFSMState::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetFSM", &UASMBaseFSMState::execGetFSM },
			{ "GetLocalPlayerController", &UASMBaseFSMState::execGetLocalPlayerController },
			{ "GetWorldContextObject", &UASMBaseFSMState::execGetWorldContextObject },
			{ "OnEnter", &UASMBaseFSMState::execOnEnter },
			{ "OnExit", &UASMBaseFSMState::execOnExit },
			{ "OnTransition", &UASMBaseFSMState::execOnTransition },
			{ "OnUpdate", &UASMBaseFSMState::execOnUpdate },
			{ "TriggerTransition", &UASMBaseFSMState::execTriggerTransition },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics
	{
		struct ASMBaseFSMState_eventGetFSM_Parms
		{
			UASMStateMachine* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMBaseFSMState_eventGetFSM_Parms, ReturnValue), Z_Construct_UClass_UASMStateMachine_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMBaseFSMState, nullptr, "GetFSM", nullptr, nullptr, sizeof(Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::ASMBaseFSMState_eventGetFSM_Parms), Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54080401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMBaseFSMState_GetFSM()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMBaseFSMState_GetFSM_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics
	{
		struct ASMBaseFSMState_eventGetLocalPlayerController_Parms
		{
			APlayerController* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMBaseFSMState_eventGetLocalPlayerController_Parms, ReturnValue), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMBaseFSMState, nullptr, "GetLocalPlayerController", nullptr, nullptr, sizeof(Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::ASMBaseFSMState_eventGetLocalPlayerController_Parms), Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54080401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics
	{
		struct ASMBaseFSMState_eventGetWorldContextObject_Parms
		{
			UWorld* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMBaseFSMState_eventGetWorldContextObject_Parms, ReturnValue), Z_Construct_UClass_UWorld_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMBaseFSMState, nullptr, "GetWorldContextObject", nullptr, nullptr, sizeof(Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::ASMBaseFSMState_eventGetWorldContextObject_Parms), Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54080401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UASMBaseFSMState_OnEnter_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMBaseFSMState_OnEnter_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMBaseFSMState_OnEnter_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMBaseFSMState, nullptr, "OnEnter", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMBaseFSMState_OnEnter_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_OnEnter_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMBaseFSMState_OnEnter()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMBaseFSMState_OnEnter_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UASMBaseFSMState_OnExit_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMBaseFSMState_OnExit_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMBaseFSMState_OnExit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMBaseFSMState, nullptr, "OnExit", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMBaseFSMState_OnExit_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_OnExit_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMBaseFSMState_OnExit()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMBaseFSMState_OnExit_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_previousState_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_previousState;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::NewProp_previousState_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::NewProp_previousState = { "previousState", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMBaseFSMState_eventOnTransition_Parms, previousState), Z_Construct_UClass_UASMBaseFSMState_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::NewProp_previousState_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::NewProp_previousState_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::NewProp_previousState,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMBaseFSMState, nullptr, "OnTransition", nullptr, nullptr, sizeof(ASMBaseFSMState_eventOnTransition_Parms), Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMBaseFSMState_OnTransition()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMBaseFSMState_OnTransition_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics
	{
		static const UECodeGen_Private::FFloatPropertyParams NewProp_deltaTime;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics::NewProp_deltaTime = { "deltaTime", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMBaseFSMState_eventOnUpdate_Parms, deltaTime), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics::NewProp_deltaTime,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMBaseFSMState, nullptr, "OnUpdate", nullptr, nullptr, sizeof(ASMBaseFSMState_eventOnUpdate_Parms), Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMBaseFSMState_OnUpdate()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMBaseFSMState_OnUpdate_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics
	{
		struct ASMBaseFSMState_eventTriggerTransition_Parms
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::NewProp_transition_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::NewProp_transition = { "transition", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ASMBaseFSMState_eventTriggerTransition_Parms, transition), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::NewProp_transition_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::NewProp_transition_MetaData)) }; // 1225434376
	void Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ASMBaseFSMState_eventTriggerTransition_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ASMBaseFSMState_eventTriggerTransition_Parms), &Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::NewProp_transition,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::Function_MetaDataParams[] = {
		{ "Category", "ASM" },
		{ "Comment", "/*Triggers the provided transition , returns whether the transition is successful*/" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
		{ "ToolTip", "Triggers the provided transition , returns whether the transition is successful" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UASMBaseFSMState, nullptr, "TriggerTransition", nullptr, nullptr, sizeof(Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::ASMBaseFSMState_eventTriggerTransition_Parms), Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UASMBaseFSMState);
	UClass* Z_Construct_UClass_UASMBaseFSMState_NoRegister()
	{
		return UASMBaseFSMState::StaticClass();
	}
	struct Z_Construct_UClass_UASMBaseFSMState_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LocalController_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_LocalController;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FSM_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_FSM;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_actorOwner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_actorOwner;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UASMBaseFSMState_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentStateMachine,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UASMBaseFSMState_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UASMBaseFSMState_GetFSM, "GetFSM" }, // 2778466174
		{ &Z_Construct_UFunction_UASMBaseFSMState_GetLocalPlayerController, "GetLocalPlayerController" }, // 3485030081
		{ &Z_Construct_UFunction_UASMBaseFSMState_GetWorldContextObject, "GetWorldContextObject" }, // 1838653868
		{ &Z_Construct_UFunction_UASMBaseFSMState_OnEnter, "OnEnter" }, // 3827877706
		{ &Z_Construct_UFunction_UASMBaseFSMState_OnExit, "OnExit" }, // 3649342162
		{ &Z_Construct_UFunction_UASMBaseFSMState_OnTransition, "OnTransition" }, // 815034462
		{ &Z_Construct_UFunction_UASMBaseFSMState_OnUpdate, "OnUpdate" }, // 1429387631
		{ &Z_Construct_UFunction_UASMBaseFSMState_TriggerTransition, "TriggerTransition" }, // 3849043246
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMBaseFSMState_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "Comment", "/**\n *\n */" },
		{ "IncludePath", "ASMBaseFSMState.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_LocalController_MetaData[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_LocalController = { "LocalController", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMBaseFSMState, LocalController), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_LocalController_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_LocalController_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_FSM_MetaData[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_FSM = { "FSM", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMBaseFSMState, FSM), Z_Construct_UClass_UASMStateMachine_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_FSM_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_FSM_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_actorOwner_MetaData[] = {
		{ "Category", "ASM" },
		{ "ModuleRelativePath", "Public/ASMBaseFSMState.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_actorOwner = { "actorOwner", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UASMBaseFSMState, actorOwner), Z_Construct_UClass_AActor_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_actorOwner_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_actorOwner_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UASMBaseFSMState_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_LocalController,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_FSM,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UASMBaseFSMState_Statics::NewProp_actorOwner,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UASMBaseFSMState_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UASMBaseFSMState>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UASMBaseFSMState_Statics::ClassParams = {
		&UASMBaseFSMState::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UASMBaseFSMState_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UASMBaseFSMState_Statics::PropPointers),
		0,
		0x001010A0u,
		METADATA_PARAMS(Z_Construct_UClass_UASMBaseFSMState_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UASMBaseFSMState_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UASMBaseFSMState()
	{
		if (!Z_Registration_Info_UClass_UASMBaseFSMState.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UASMBaseFSMState.OuterSingleton, Z_Construct_UClass_UASMBaseFSMState_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UASMBaseFSMState.OuterSingleton;
	}
	template<> ASCENTSTATEMACHINE_API UClass* StaticClass<UASMBaseFSMState>()
	{
		return UASMBaseFSMState::StaticClass();
	}
	UASMBaseFSMState::UASMBaseFSMState(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UASMBaseFSMState);
	UASMBaseFSMState::~UASMBaseFSMState() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UASMBaseFSMState, UASMBaseFSMState::StaticClass, TEXT("UASMBaseFSMState"), &Z_Registration_Info_UClass_UASMBaseFSMState, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UASMBaseFSMState), 354262468U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_4183537204(TEXT("/Script/AscentStateMachine"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
