// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentDialogueSystem/Public/Graph/ADSDialogue.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeADSDialogue() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraph();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphNode_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogue();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogue_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueNode_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialoguePartecipantComponent_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogueResponseNode_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSGraphNode_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSStartDialogueNode_NoRegister();
	ASCENTDIALOGUESYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature();
	ASCENTDIALOGUESYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature();
	ASCENTDIALOGUESYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature();
	ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentDialogueSystem();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentDialogueSystem, nullptr, "OnDialogueStarted__DelegateSignature", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnDialogueStarted_DelegateWrapper(const FMulticastScriptDelegate& OnDialogueStarted)
{
	OnDialogueStarted.ProcessMulticastDelegate<UObject>(NULL);
}
	struct Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentDialogueSystem, nullptr, "OnDialogueEnded__DelegateSignature", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnDialogueEnded_DelegateWrapper(const FMulticastScriptDelegate& OnDialogueEnded)
{
	OnDialogueEnded.ProcessMulticastDelegate<UObject>(NULL);
}
	struct Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics
	{
		struct _Script_AscentDialogueSystem_eventOnDialogueNodeActivated_Parms
		{
			UADSGraphNode* node;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_node;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::NewProp_node = { "node", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(_Script_AscentDialogueSystem_eventOnDialogueNodeActivated_Parms, node), Z_Construct_UClass_UADSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::NewProp_node,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_AscentDialogueSystem, nullptr, "OnDialogueNodeActivated__DelegateSignature", nullptr, nullptr, sizeof(Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::_Script_AscentDialogueSystem_eventOnDialogueNodeActivated_Parms), Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnDialogueNodeActivated_DelegateWrapper(const FMulticastScriptDelegate& OnDialogueNodeActivated, UADSGraphNode* node)
{
	struct _Script_AscentDialogueSystem_eventOnDialogueNodeActivated_Parms
	{
		UADSGraphNode* node;
	};
	_Script_AscentDialogueSystem_eventOnDialogueNodeActivated_Parms Parms;
	Parms.node=node;
	OnDialogueNodeActivated.ProcessMulticastDelegate<UObject>(&Parms);
}
	DEFINE_FUNCTION(UADSDialogue::execGetCurrentNode)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UADSGraphNode**)Z_Param__Result=P_THIS->GetCurrentNode();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialogue::execFindPartecipant)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_partecipantTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UADSDialoguePartecipantComponent**)Z_Param__Result=P_THIS->FindPartecipant(Z_Param_partecipantTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialogue::execIsDialogueStarted)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsDialogueStarted();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialogue::execHasPartecipant)
	{
		P_GET_STRUCT_REF(FGameplayTag,Z_Param_Out_partecipantTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->HasPartecipant(Z_Param_Out_partecipantTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialogue::execMoveToNextNode)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UADSDialogueNode**)Z_Param__Result=P_THIS->MoveToNextNode();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialogue::execGetAllButtonAnswersForCurrentNode)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UADSDialogueResponseNode*>*)Z_Param__Result=P_THIS->GetAllButtonAnswersForCurrentNode();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialogue::execStartDialogue)
	{
		P_GET_OBJECT(APlayerController,Z_Param_inController);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAGSGraphNode**)Z_Param__Result=P_THIS->StartDialogue(Z_Param_inController);
		P_NATIVE_END;
	}
	void UADSDialogue::StaticRegisterNativesUADSDialogue()
	{
		UClass* Class = UADSDialogue::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "FindPartecipant", &UADSDialogue::execFindPartecipant },
			{ "GetAllButtonAnswersForCurrentNode", &UADSDialogue::execGetAllButtonAnswersForCurrentNode },
			{ "GetCurrentNode", &UADSDialogue::execGetCurrentNode },
			{ "HasPartecipant", &UADSDialogue::execHasPartecipant },
			{ "IsDialogueStarted", &UADSDialogue::execIsDialogueStarted },
			{ "MoveToNextNode", &UADSDialogue::execMoveToNextNode },
			{ "StartDialogue", &UADSDialogue::execStartDialogue },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics
	{
		struct ADSDialogue_eventFindPartecipant_Parms
		{
			FGameplayTag partecipantTag;
			UADSDialoguePartecipantComponent* ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_partecipantTag;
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
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::NewProp_partecipantTag = { "partecipantTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogue_eventFindPartecipant_Parms, partecipantTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogue_eventFindPartecipant_Parms, ReturnValue), Z_Construct_UClass_UADSDialoguePartecipantComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::NewProp_partecipantTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogue, nullptr, "FindPartecipant", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::ADSDialogue_eventFindPartecipant_Parms), Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogue_FindPartecipant()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogue_FindPartecipant_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics
	{
		struct ADSDialogue_eventGetAllButtonAnswersForCurrentNode_Parms
		{
			TArray<UADSDialogueResponseNode*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UADSDialogueResponseNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogue_eventGetAllButtonAnswersForCurrentNode_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogue, nullptr, "GetAllButtonAnswersForCurrentNode", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::ADSDialogue_eventGetAllButtonAnswersForCurrentNode_Parms), Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics
	{
		struct ADSDialogue_eventGetCurrentNode_Parms
		{
			UADSGraphNode* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogue_eventGetCurrentNode_Parms, ReturnValue), Z_Construct_UClass_UADSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogue, nullptr, "GetCurrentNode", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::ADSDialogue_eventGetCurrentNode_Parms), Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogue_GetCurrentNode()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogue_GetCurrentNode_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics
	{
		struct ADSDialogue_eventHasPartecipant_Parms
		{
			FGameplayTag partecipantTag;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_partecipantTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_partecipantTag;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::NewProp_partecipantTag_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::NewProp_partecipantTag = { "partecipantTag", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogue_eventHasPartecipant_Parms, partecipantTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::NewProp_partecipantTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::NewProp_partecipantTag_MetaData)) }; // 1225434376
	void Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ADSDialogue_eventHasPartecipant_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ADSDialogue_eventHasPartecipant_Parms), &Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::NewProp_partecipantTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogue, nullptr, "HasPartecipant", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::ADSDialogue_eventHasPartecipant_Parms), Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogue_HasPartecipant()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogue_HasPartecipant_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics
	{
		struct ADSDialogue_eventIsDialogueStarted_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ADSDialogue_eventIsDialogueStarted_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ADSDialogue_eventIsDialogueStarted_Parms), &Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogue, nullptr, "IsDialogueStarted", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::ADSDialogue_eventIsDialogueStarted_Parms), Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogue_IsDialogueStarted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogue_IsDialogueStarted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics
	{
		struct ADSDialogue_eventMoveToNextNode_Parms
		{
			UADSDialogueNode* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogue_eventMoveToNextNode_Parms, ReturnValue), Z_Construct_UClass_UADSDialogueNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogue, nullptr, "MoveToNextNode", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::ADSDialogue_eventMoveToNextNode_Parms), Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogue_MoveToNextNode()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogue_MoveToNextNode_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics
	{
		struct ADSDialogue_eventStartDialogue_Parms
		{
			APlayerController* inController;
			UAGSGraphNode* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_inController;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::NewProp_inController = { "inController", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogue_eventStartDialogue_Parms, inController), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialogue_eventStartDialogue_Parms, ReturnValue), Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::NewProp_inController,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialogue, nullptr, "StartDialogue", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::ADSDialogue_eventStartDialogue_Parms), Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialogue_StartDialogue()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialogue_StartDialogue_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UADSDialogue);
	UClass* Z_Construct_UClass_UADSDialogue_NoRegister()
	{
		return UADSDialogue::StaticClass();
	}
	struct Z_Construct_UClass_UADSDialogue_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnDialogueStarted_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDialogueStarted;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnDialogueEnded_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDialogueEnded;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_OnDialogueNodeActivated_MetaData[];
#endif
		static const UECodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnDialogueNodeActivated;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_partecipantsRef_ValueProp;
		static const UECodeGen_Private::FStructPropertyParams NewProp_partecipantsRef_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_partecipantsRef_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_partecipantsRef;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_currentNode_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_currentNode;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_currentDialogueStart_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_currentDialogueStart;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UADSDialogue_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAGSGraph,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentDialogueSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UADSDialogue_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UADSDialogue_FindPartecipant, "FindPartecipant" }, // 1674146200
		{ &Z_Construct_UFunction_UADSDialogue_GetAllButtonAnswersForCurrentNode, "GetAllButtonAnswersForCurrentNode" }, // 919527697
		{ &Z_Construct_UFunction_UADSDialogue_GetCurrentNode, "GetCurrentNode" }, // 4230695021
		{ &Z_Construct_UFunction_UADSDialogue_HasPartecipant, "HasPartecipant" }, // 3054287637
		{ &Z_Construct_UFunction_UADSDialogue_IsDialogueStarted, "IsDialogueStarted" }, // 576536420
		{ &Z_Construct_UFunction_UADSDialogue_MoveToNextNode, "MoveToNextNode" }, // 2220820504
		{ &Z_Construct_UFunction_UADSDialogue_StartDialogue, "StartDialogue" }, // 4155579602
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogue_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Graph/ADSDialogue.h" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueStarted_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueStarted = { "OnDialogueStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialogue, OnDialogueStarted), Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueStarted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueStarted_MetaData)) }; // 3228679397
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueEnded_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueEnded = { "OnDialogueEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialogue, OnDialogueEnded), Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueEnded_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueEnded_MetaData)) }; // 3018200691
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueNodeActivated_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueNodeActivated = { "OnDialogueNodeActivated", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialogue, OnDialogueNodeActivated), Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueNodeActivated__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueNodeActivated_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueNodeActivated_MetaData)) }; // 379127829
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSDialogue_Statics::NewProp_partecipantsRef_ValueProp = { "partecipantsRef", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 1, Z_Construct_UClass_UADSDialoguePartecipantComponent_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UADSDialogue_Statics::NewProp_partecipantsRef_Key_KeyProp = { "partecipantsRef_Key", nullptr, (EPropertyFlags)0x0000000000080008, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogue_Statics::NewProp_partecipantsRef_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UADSDialogue_Statics::NewProp_partecipantsRef = { "partecipantsRef", nullptr, (EPropertyFlags)0x0040008000000008, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialogue, partecipantsRef), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UADSDialogue_Statics::NewProp_partecipantsRef_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogue_Statics::NewProp_partecipantsRef_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogue_Statics::NewProp_currentNode_MetaData[] = {
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSDialogue_Statics::NewProp_currentNode = { "currentNode", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialogue, currentNode), Z_Construct_UClass_UADSGraphNode_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSDialogue_Statics::NewProp_currentNode_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogue_Statics::NewProp_currentNode_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialogue_Statics::NewProp_currentDialogueStart_MetaData[] = {
		{ "ModuleRelativePath", "Public/Graph/ADSDialogue.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSDialogue_Statics::NewProp_currentDialogueStart = { "currentDialogueStart", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialogue, currentDialogueStart), Z_Construct_UClass_UADSStartDialogueNode_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSDialogue_Statics::NewProp_currentDialogueStart_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogue_Statics::NewProp_currentDialogueStart_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UADSDialogue_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueStarted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueEnded,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialogue_Statics::NewProp_OnDialogueNodeActivated,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialogue_Statics::NewProp_partecipantsRef_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialogue_Statics::NewProp_partecipantsRef_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialogue_Statics::NewProp_partecipantsRef,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialogue_Statics::NewProp_currentNode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialogue_Statics::NewProp_currentDialogueStart,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UADSDialogue_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UADSDialogue>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UADSDialogue_Statics::ClassParams = {
		&UADSDialogue::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UADSDialogue_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogue_Statics::PropPointers),
		0,
		0x009000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UADSDialogue_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialogue_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UADSDialogue()
	{
		if (!Z_Registration_Info_UClass_UADSDialogue.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UADSDialogue.OuterSingleton, Z_Construct_UClass_UADSDialogue_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UADSDialogue.OuterSingleton;
	}
	template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<UADSDialogue>()
	{
		return UADSDialogue::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UADSDialogue);
	UADSDialogue::~UADSDialogue() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UADSDialogue, UADSDialogue::StaticClass, TEXT("UADSDialogue"), &Z_Registration_Info_UClass_UADSDialogue, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UADSDialogue), 2192252182U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_1665797461(TEXT("/Script/AscentDialogueSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
