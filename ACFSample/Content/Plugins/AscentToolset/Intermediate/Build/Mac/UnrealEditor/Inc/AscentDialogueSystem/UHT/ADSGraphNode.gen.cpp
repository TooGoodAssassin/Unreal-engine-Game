// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentDialogueSystem/Public/Graph/ADSGraphNode.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeADSGraphNode() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSAction_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphNode();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialoguePartecipantComponent_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSGraphNode();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSGraphNode_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UAnimMontage_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UAudioComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_USoundCue_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentDialogueSystem();
// End Cross Module References
	DEFINE_FUNCTION(UADSGraphNode::execGetDialogueText)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FText*)Z_Param__Result=P_THIS->GetDialogueText();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSGraphNode::execCanBeActivated)
	{
		P_GET_OBJECT(APlayerController,Z_Param_inController);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->CanBeActivated(Z_Param_inController);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSGraphNode::execIsLocalPlayerPartecipant)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsLocalPlayerPartecipant();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSGraphNode::execGetSoundToPlay)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(USoundCue**)Z_Param__Result=P_THIS->GetSoundToPlay();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSGraphNode::execGetDialogueParticipant)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UADSDialoguePartecipantComponent**)Z_Param__Result=P_THIS->GetDialogueParticipant();
		P_NATIVE_END;
	}
	void UADSGraphNode::StaticRegisterNativesUADSGraphNode()
	{
		UClass* Class = UADSGraphNode::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "CanBeActivated", &UADSGraphNode::execCanBeActivated },
			{ "GetDialogueParticipant", &UADSGraphNode::execGetDialogueParticipant },
			{ "GetDialogueText", &UADSGraphNode::execGetDialogueText },
			{ "GetSoundToPlay", &UADSGraphNode::execGetSoundToPlay },
			{ "IsLocalPlayerPartecipant", &UADSGraphNode::execIsLocalPlayerPartecipant },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics
	{
		struct ADSGraphNode_eventCanBeActivated_Parms
		{
			APlayerController* inController;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_inController;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::NewProp_inController = { "inController", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSGraphNode_eventCanBeActivated_Parms, inController), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ADSGraphNode_eventCanBeActivated_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ADSGraphNode_eventCanBeActivated_Parms), &Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::NewProp_inController,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSGraphNode, nullptr, "CanBeActivated", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::ADSGraphNode_eventCanBeActivated_Parms), Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSGraphNode_CanBeActivated()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSGraphNode_CanBeActivated_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics
	{
		struct ADSGraphNode_eventGetDialogueParticipant_Parms
		{
			UADSDialoguePartecipantComponent* ReturnValue;
		};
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSGraphNode_eventGetDialogueParticipant_Parms, ReturnValue), Z_Construct_UClass_UADSDialoguePartecipantComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSGraphNode, nullptr, "GetDialogueParticipant", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::ADSGraphNode_eventGetDialogueParticipant_Parms), Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics
	{
		struct ADSGraphNode_eventGetDialogueText_Parms
		{
			FText ReturnValue;
		};
		static const UECodeGen_Private::FTextPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSGraphNode_eventGetDialogueText_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSGraphNode, nullptr, "GetDialogueText", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::ADSGraphNode_eventGetDialogueText_Parms), Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSGraphNode_GetDialogueText()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSGraphNode_GetDialogueText_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics
	{
		struct ADSGraphNode_eventGetSoundToPlay_Parms
		{
			USoundCue* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSGraphNode_eventGetSoundToPlay_Parms, ReturnValue), Z_Construct_UClass_USoundCue_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSGraphNode, nullptr, "GetSoundToPlay", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::ADSGraphNode_eventGetSoundToPlay_Parms), Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics
	{
		struct ADSGraphNode_eventIsLocalPlayerPartecipant_Parms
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
	void Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ADSGraphNode_eventIsLocalPlayerPartecipant_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ADSGraphNode_eventIsLocalPlayerPartecipant_Parms), &Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSGraphNode, nullptr, "IsLocalPlayerPartecipant", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::ADSGraphNode_eventIsLocalPlayerPartecipant_Parms), Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UADSGraphNode);
	UClass* Z_Construct_UClass_UADSGraphNode_NoRegister()
	{
		return UADSGraphNode::StaticClass();
	}
	struct Z_Construct_UClass_UADSGraphNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PartecipantTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_PartecipantTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivationActions_Inner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ActivationActions_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivationActions_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ActivationActions;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SoundToPlay_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_SoundToPlay;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Animation_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Animation;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[];
#endif
		static const UECodeGen_Private::FTextPropertyParams NewProp_Text;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_controller_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_controller;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_partecipant_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_partecipant;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_audioPlayer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_audioPlayer;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UADSGraphNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UAGSGraphNode,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentDialogueSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UADSGraphNode_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UADSGraphNode_CanBeActivated, "CanBeActivated" }, // 2514477290
		{ &Z_Construct_UFunction_UADSGraphNode_GetDialogueParticipant, "GetDialogueParticipant" }, // 1985165110
		{ &Z_Construct_UFunction_UADSGraphNode_GetDialogueText, "GetDialogueText" }, // 1426195651
		{ &Z_Construct_UFunction_UADSGraphNode_GetSoundToPlay, "GetSoundToPlay" }, // 3671648706
		{ &Z_Construct_UFunction_UADSGraphNode_IsLocalPlayerPartecipant, "IsLocalPlayerPartecipant" }, // 2982808624
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphNode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Graph/ADSGraphNode.h" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphNode_Statics::NewProp_PartecipantTag_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UADSGraphNode_Statics::NewProp_PartecipantTag = { "PartecipantTag", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSGraphNode, PartecipantTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_PartecipantTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_PartecipantTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphNode_Statics::NewProp_ActivationActions_Inner_MetaData[] = {
		{ "Category", "ADS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSGraphNode_Statics::NewProp_ActivationActions_Inner = { "ActivationActions", nullptr, (EPropertyFlags)0x0002000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSAction_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_ActivationActions_Inner_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_ActivationActions_Inner_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphNode_Statics::NewProp_ActivationActions_MetaData[] = {
		{ "Category", "ADS" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UADSGraphNode_Statics::NewProp_ActivationActions = { "ActivationActions", nullptr, (EPropertyFlags)0x002008800000001d, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSGraphNode, ActivationActions), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_ActivationActions_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_ActivationActions_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphNode_Statics::NewProp_SoundToPlay_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSGraphNode_Statics::NewProp_SoundToPlay = { "SoundToPlay", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSGraphNode, SoundToPlay), Z_Construct_UClass_USoundCue_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_SoundToPlay_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_SoundToPlay_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphNode_Statics::NewProp_Animation_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSGraphNode_Statics::NewProp_Animation = { "Animation", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSGraphNode, Animation), Z_Construct_UClass_UAnimMontage_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_Animation_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_Animation_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphNode_Statics::NewProp_Text_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UClass_UADSGraphNode_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSGraphNode, Text), METADATA_PARAMS(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_Text_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_Text_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphNode_Statics::NewProp_controller_MetaData[] = {
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSGraphNode_Statics::NewProp_controller = { "controller", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSGraphNode, controller), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_controller_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_controller_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphNode_Statics::NewProp_partecipant_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSGraphNode_Statics::NewProp_partecipant = { "partecipant", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSGraphNode, partecipant), Z_Construct_UClass_UADSDialoguePartecipantComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_partecipant_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_partecipant_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSGraphNode_Statics::NewProp_audioPlayer_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Graph/ADSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSGraphNode_Statics::NewProp_audioPlayer = { "audioPlayer", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSGraphNode, audioPlayer), Z_Construct_UClass_UAudioComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_audioPlayer_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::NewProp_audioPlayer_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UADSGraphNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphNode_Statics::NewProp_PartecipantTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphNode_Statics::NewProp_ActivationActions_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphNode_Statics::NewProp_ActivationActions,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphNode_Statics::NewProp_SoundToPlay,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphNode_Statics::NewProp_Animation,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphNode_Statics::NewProp_Text,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphNode_Statics::NewProp_controller,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphNode_Statics::NewProp_partecipant,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSGraphNode_Statics::NewProp_audioPlayer,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UADSGraphNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UADSGraphNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UADSGraphNode_Statics::ClassParams = {
		&UADSGraphNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UADSGraphNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::PropPointers),
		0,
		0x009000A1u,
		METADATA_PARAMS(Z_Construct_UClass_UADSGraphNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UADSGraphNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UADSGraphNode()
	{
		if (!Z_Registration_Info_UClass_UADSGraphNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UADSGraphNode.OuterSingleton, Z_Construct_UClass_UADSGraphNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UADSGraphNode.OuterSingleton;
	}
	template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<UADSGraphNode>()
	{
		return UADSGraphNode::StaticClass();
	}
	UADSGraphNode::UADSGraphNode() {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UADSGraphNode);
	UADSGraphNode::~UADSGraphNode() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSGraphNode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSGraphNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UADSGraphNode, UADSGraphNode::StaticClass, TEXT("UADSGraphNode"), &Z_Registration_Info_UClass_UADSGraphNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UADSGraphNode), 4001211350U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSGraphNode_h_2584124524(TEXT("/Script/AscentDialogueSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSGraphNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSGraphNode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
