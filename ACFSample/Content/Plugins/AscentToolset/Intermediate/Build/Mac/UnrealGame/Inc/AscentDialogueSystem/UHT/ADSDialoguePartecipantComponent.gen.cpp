// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentDialogueSystem/Public/ADSDialoguePartecipantComponent.h"
#include "GameplayTagContainer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeADSDialoguePartecipantComponent() {}
// Cross Module References
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialogue_NoRegister();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialoguePartecipantComponent();
	ASCENTDIALOGUESYSTEM_API UClass* Z_Construct_UClass_UADSDialoguePartecipantComponent_NoRegister();
	ASCENTDIALOGUESYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature();
	ASCENTDIALOGUESYSTEM_API UFunction* Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature();
	ENGINE_API UClass* Z_Construct_UClass_UAnimMontage_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_USceneComponent();
	ENGINE_API UClass* Z_Construct_UClass_USkeletalMeshComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UTexture2D_NoRegister();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_AscentDialogueSystem();
// End Cross Module References
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execHandleDialogueEnded)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleDialogueEnded();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execHandleDialogueStarted)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleDialogueStarted();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execOnDialogueEndedEvent)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnDialogueEndedEvent_Implementation();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execOnDialogueStartedEvent)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnDialogueStartedEvent_Implementation();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execPlayAnimationOnCharacterOwner)
	{
		P_GET_OBJECT(UAnimMontage,Z_Param_animationTag);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->PlayAnimationOnCharacterOwner(Z_Param_animationTag);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execSetParticipantSkeletalMesh)
	{
		P_GET_OBJECT(USkeletalMeshComponent,Z_Param_mesh);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetParticipantSkeletalMesh(Z_Param_mesh);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execChangeParticipantName)
	{
		P_GET_PROPERTY_REF(FNameProperty,Z_Param_Out_newName);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ChangeParticipantName(Z_Param_Out_newName);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execChangeParticipantIcon)
	{
		P_GET_OBJECT(UTexture2D,Z_Param_icon);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ChangeParticipantIcon(Z_Param_icon);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execGetOwnerMesh)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(USkeletalMeshComponent**)Z_Param__Result=P_THIS->GetOwnerMesh();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execGetVoiceSpawningSocketName)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FName*)Z_Param__Result=P_THIS->GetVoiceSpawningSocketName();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execGetParticipantIcon)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UTexture2D**)Z_Param__Result=P_THIS->GetParticipantIcon();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execGetParticipantTag)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FGameplayTag*)Z_Param__Result=P_THIS->GetParticipantTag();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execGetParticipantName)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FName*)Z_Param__Result=P_THIS->GetParticipantName();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UADSDialoguePartecipantComponent::execTryStartDialogue)
	{
		P_GET_PROPERTY(FIntProperty,Z_Param_dialogueIndex);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TryStartDialogue(Z_Param_dialogueIndex);
		P_NATIVE_END;
	}
	static FName NAME_UADSDialoguePartecipantComponent_OnDialogueEndedEvent = FName(TEXT("OnDialogueEndedEvent"));
	void UADSDialoguePartecipantComponent::OnDialogueEndedEvent()
	{
		ProcessEvent(FindFunctionChecked(NAME_UADSDialoguePartecipantComponent_OnDialogueEndedEvent),NULL);
	}
	static FName NAME_UADSDialoguePartecipantComponent_OnDialogueStartedEvent = FName(TEXT("OnDialogueStartedEvent"));
	void UADSDialoguePartecipantComponent::OnDialogueStartedEvent()
	{
		ProcessEvent(FindFunctionChecked(NAME_UADSDialoguePartecipantComponent_OnDialogueStartedEvent),NULL);
	}
	void UADSDialoguePartecipantComponent::StaticRegisterNativesUADSDialoguePartecipantComponent()
	{
		UClass* Class = UADSDialoguePartecipantComponent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ChangeParticipantIcon", &UADSDialoguePartecipantComponent::execChangeParticipantIcon },
			{ "ChangeParticipantName", &UADSDialoguePartecipantComponent::execChangeParticipantName },
			{ "GetOwnerMesh", &UADSDialoguePartecipantComponent::execGetOwnerMesh },
			{ "GetParticipantIcon", &UADSDialoguePartecipantComponent::execGetParticipantIcon },
			{ "GetParticipantName", &UADSDialoguePartecipantComponent::execGetParticipantName },
			{ "GetParticipantTag", &UADSDialoguePartecipantComponent::execGetParticipantTag },
			{ "GetVoiceSpawningSocketName", &UADSDialoguePartecipantComponent::execGetVoiceSpawningSocketName },
			{ "HandleDialogueEnded", &UADSDialoguePartecipantComponent::execHandleDialogueEnded },
			{ "HandleDialogueStarted", &UADSDialoguePartecipantComponent::execHandleDialogueStarted },
			{ "OnDialogueEndedEvent", &UADSDialoguePartecipantComponent::execOnDialogueEndedEvent },
			{ "OnDialogueStartedEvent", &UADSDialoguePartecipantComponent::execOnDialogueStartedEvent },
			{ "PlayAnimationOnCharacterOwner", &UADSDialoguePartecipantComponent::execPlayAnimationOnCharacterOwner },
			{ "SetParticipantSkeletalMesh", &UADSDialoguePartecipantComponent::execSetParticipantSkeletalMesh },
			{ "TryStartDialogue", &UADSDialoguePartecipantComponent::execTryStartDialogue },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics
	{
		struct ADSDialoguePartecipantComponent_eventChangeParticipantIcon_Parms
		{
			UTexture2D* icon;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_icon;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::NewProp_icon = { "icon", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialoguePartecipantComponent_eventChangeParticipantIcon_Parms, icon), Z_Construct_UClass_UTexture2D_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::NewProp_icon,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "ChangeParticipantIcon", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::ADSDialoguePartecipantComponent_eventChangeParticipantIcon_Parms), Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics
	{
		struct ADSDialoguePartecipantComponent_eventChangeParticipantName_Parms
		{
			FName newName;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_newName_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_newName;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::NewProp_newName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::NewProp_newName = { "newName", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialoguePartecipantComponent_eventChangeParticipantName_Parms, newName), METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::NewProp_newName_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::NewProp_newName_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::NewProp_newName,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "ChangeParticipantName", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::ADSDialoguePartecipantComponent_eventChangeParticipantName_Parms), Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics
	{
		struct ADSDialoguePartecipantComponent_eventGetOwnerMesh_Parms
		{
			USkeletalMeshComponent* ReturnValue;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialoguePartecipantComponent_eventGetOwnerMesh_Parms, ReturnValue), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "GetOwnerMesh", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::ADSDialoguePartecipantComponent_eventGetOwnerMesh_Parms), Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics
	{
		struct ADSDialoguePartecipantComponent_eventGetParticipantIcon_Parms
		{
			UTexture2D* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialoguePartecipantComponent_eventGetParticipantIcon_Parms, ReturnValue), Z_Construct_UClass_UTexture2D_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "GetParticipantIcon", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::ADSDialoguePartecipantComponent_eventGetParticipantIcon_Parms), Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics
	{
		struct ADSDialoguePartecipantComponent_eventGetParticipantName_Parms
		{
			FName ReturnValue;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialoguePartecipantComponent_eventGetParticipantName_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "GetParticipantName", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::ADSDialoguePartecipantComponent_eventGetParticipantName_Parms), Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics
	{
		struct ADSDialoguePartecipantComponent_eventGetParticipantTag_Parms
		{
			FGameplayTag ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialoguePartecipantComponent_eventGetParticipantTag_Parms, ReturnValue), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "GetParticipantTag", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::ADSDialoguePartecipantComponent_eventGetParticipantTag_Parms), Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics
	{
		struct ADSDialoguePartecipantComponent_eventGetVoiceSpawningSocketName_Parms
		{
			FName ReturnValue;
		};
		static const UECodeGen_Private::FNamePropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialoguePartecipantComponent_eventGetVoiceSpawningSocketName_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "GetVoiceSpawningSocketName", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::ADSDialoguePartecipantComponent_eventGetVoiceSpawningSocketName_Parms), Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueEnded_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueEnded_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueEnded_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "HandleDialogueEnded", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueEnded_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueEnded_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueEnded()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueEnded_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueStarted_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueStarted_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueStarted_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "HandleDialogueStarted", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueStarted_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueStarted_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueStarted()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueStarted_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueEndedEvent_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueEndedEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueEndedEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "OnDialogueEndedEvent", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueEndedEvent_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueEndedEvent_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueEndedEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueEndedEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueStartedEvent_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueStartedEvent_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueStartedEvent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "OnDialogueStartedEvent", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x08080C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueStartedEvent_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueStartedEvent_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueStartedEvent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueStartedEvent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics
	{
		struct ADSDialoguePartecipantComponent_eventPlayAnimationOnCharacterOwner_Parms
		{
			UAnimMontage* animationTag;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_animationTag;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::NewProp_animationTag = { "animationTag", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialoguePartecipantComponent_eventPlayAnimationOnCharacterOwner_Parms, animationTag), Z_Construct_UClass_UAnimMontage_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::NewProp_animationTag,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "PlayAnimationOnCharacterOwner", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::ADSDialoguePartecipantComponent_eventPlayAnimationOnCharacterOwner_Parms), Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics
	{
		struct ADSDialoguePartecipantComponent_eventSetParticipantSkeletalMesh_Parms
		{
			USkeletalMeshComponent* mesh;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_mesh_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_mesh;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::NewProp_mesh_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::NewProp_mesh = { "mesh", nullptr, (EPropertyFlags)0x0010000000080080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialoguePartecipantComponent_eventSetParticipantSkeletalMesh_Parms, mesh), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::NewProp_mesh_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::NewProp_mesh_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::NewProp_mesh,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "SetParticipantSkeletalMesh", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::ADSDialoguePartecipantComponent_eventSetParticipantSkeletalMesh_Parms), Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics
	{
		struct ADSDialoguePartecipantComponent_eventTryStartDialogue_Parms
		{
			int32 dialogueIndex;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FIntPropertyParams NewProp_dialogueIndex;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::NewProp_dialogueIndex = { "dialogueIndex", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ADSDialoguePartecipantComponent_eventTryStartDialogue_Parms, dialogueIndex), METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ADSDialoguePartecipantComponent_eventTryStartDialogue_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ADSDialoguePartecipantComponent_eventTryStartDialogue_Parms), &Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::NewProp_dialogueIndex,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::Function_MetaDataParams[] = {
		{ "Category", "ADS" },
		{ "CPP_Default_dialogueIndex", "0" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UADSDialoguePartecipantComponent, nullptr, "TryStartDialogue", nullptr, nullptr, sizeof(Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::ADSDialoguePartecipantComponent_eventTryStartDialogue_Parms), Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UADSDialoguePartecipantComponent);
	UClass* Z_Construct_UClass_UADSDialoguePartecipantComponent_NoRegister()
	{
		return UADSDialoguePartecipantComponent::StaticClass();
	}
	struct Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics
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
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Dialogues_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Dialogues_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Dialogues;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PartecipantName_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_PartecipantName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PartecipantTag_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_PartecipantTag;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PartecipantIcon_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_PartecipantIcon;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_VoiceSpawningSocketName_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_VoiceSpawningSocketName;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_skeletalMesh_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_skeletalMesh;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_USceneComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_AscentDialogueSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantIcon, "ChangeParticipantIcon" }, // 4148200456
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_ChangeParticipantName, "ChangeParticipantName" }, // 3416577709
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetOwnerMesh, "GetOwnerMesh" }, // 4085167972
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantIcon, "GetParticipantIcon" }, // 4012619466
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantName, "GetParticipantName" }, // 1998444075
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetParticipantTag, "GetParticipantTag" }, // 779156021
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_GetVoiceSpawningSocketName, "GetVoiceSpawningSocketName" }, // 3399812172
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueEnded, "HandleDialogueEnded" }, // 1418730968
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_HandleDialogueStarted, "HandleDialogueStarted" }, // 2932672294
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueEndedEvent, "OnDialogueEndedEvent" }, // 4122467184
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_OnDialogueStartedEvent, "OnDialogueStartedEvent" }, // 1869926514
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_PlayAnimationOnCharacterOwner, "PlayAnimationOnCharacterOwner" }, // 152708349
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_SetParticipantSkeletalMesh, "SetParticipantSkeletalMesh" }, // 1085719481
		{ &Z_Construct_UFunction_UADSDialoguePartecipantComponent_TryStartDialogue, "TryStartDialogue" }, // 2942530037
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "ATS" },
		{ "HideCategories", "Trigger PhysicsVolume" },
		{ "IncludePath", "ADSDialoguePartecipantComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_OnDialogueStarted_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_OnDialogueStarted = { "OnDialogueStarted", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialoguePartecipantComponent, OnDialogueStarted), Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueStarted__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_OnDialogueStarted_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_OnDialogueStarted_MetaData)) }; // 3228679397
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_OnDialogueEnded_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_OnDialogueEnded = { "OnDialogueEnded", nullptr, (EPropertyFlags)0x0010000010080000, UECodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialoguePartecipantComponent, OnDialogueEnded), Z_Construct_UDelegateFunction_AscentDialogueSystem_OnDialogueEnded__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_OnDialogueEnded_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_OnDialogueEnded_MetaData)) }; // 3018200691
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_Dialogues_Inner = { "Dialogues", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UADSDialogue_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_Dialogues_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_Dialogues = { "Dialogues", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialoguePartecipantComponent, Dialogues), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_Dialogues_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_Dialogues_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantName_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantName = { "PartecipantName", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialoguePartecipantComponent, PartecipantName), METADATA_PARAMS(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantName_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantName_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantTag_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantTag = { "PartecipantTag", nullptr, (EPropertyFlags)0x0020080000000015, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialoguePartecipantComponent, PartecipantTag), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantTag_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantTag_MetaData)) }; // 1225434376
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantIcon_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantIcon = { "PartecipantIcon", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialoguePartecipantComponent, PartecipantIcon), Z_Construct_UClass_UTexture2D_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantIcon_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantIcon_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_VoiceSpawningSocketName_MetaData[] = {
		{ "Category", "ADS" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_VoiceSpawningSocketName = { "VoiceSpawningSocketName", nullptr, (EPropertyFlags)0x0020080000010015, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialoguePartecipantComponent, VoiceSpawningSocketName), METADATA_PARAMS(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_VoiceSpawningSocketName_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_VoiceSpawningSocketName_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_skeletalMesh_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/ADSDialoguePartecipantComponent.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_skeletalMesh = { "skeletalMesh", nullptr, (EPropertyFlags)0x0020080000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UADSDialoguePartecipantComponent, skeletalMesh), Z_Construct_UClass_USkeletalMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_skeletalMesh_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_skeletalMesh_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_OnDialogueStarted,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_OnDialogueEnded,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_Dialogues_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_Dialogues,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantTag,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_PartecipantIcon,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_VoiceSpawningSocketName,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::NewProp_skeletalMesh,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UADSDialoguePartecipantComponent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::ClassParams = {
		&UADSDialoguePartecipantComponent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UADSDialoguePartecipantComponent()
	{
		if (!Z_Registration_Info_UClass_UADSDialoguePartecipantComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UADSDialoguePartecipantComponent.OuterSingleton, Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UADSDialoguePartecipantComponent.OuterSingleton;
	}
	template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<UADSDialoguePartecipantComponent>()
	{
		return UADSDialoguePartecipantComponent::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UADSDialoguePartecipantComponent);
	UADSDialoguePartecipantComponent::~UADSDialoguePartecipantComponent() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UADSDialoguePartecipantComponent, UADSDialoguePartecipantComponent::StaticClass, TEXT("UADSDialoguePartecipantComponent"), &Z_Registration_Info_UClass_UADSDialoguePartecipantComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UADSDialoguePartecipantComponent), 2200100278U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_1866128193(TEXT("/Script/AscentDialogueSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
