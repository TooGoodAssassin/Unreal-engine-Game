// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CraftingSystem/Public/ACFCurrencyComponent.h"
#include "GameplayTagContainer.h"
#include "UObject/CoreNet.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeACFCurrencyComponent() {}
// Cross Module References
	CRAFTINGSYSTEM_API UClass* Z_Construct_UClass_UACFCurrencyComponent();
	CRAFTINGSYSTEM_API UClass* Z_Construct_UClass_UACFCurrencyComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UActorComponent();
	GAMEPLAYTAGS_API UScriptStruct* Z_Construct_UScriptStruct_FGameplayTag();
	UPackage* Z_Construct_UPackage__Script_CraftingSystem();
// End Cross Module References
	DEFINE_FUNCTION(UACFCurrencyComponent::execHandleStatReachedZero)
	{
		P_GET_STRUCT(FGameplayTag,Z_Param_stat);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleStatReachedZero(Z_Param_stat);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCurrencyComponent::execGetCurrentCurrencyAmount)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(float*)Z_Param__Result=P_THIS->GetCurrentCurrencyAmount();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCurrencyComponent::execHasEnoughCurrency)
	{
		P_GET_PROPERTY(FFloatProperty,Z_Param_amount);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->HasEnoughCurrency(Z_Param_amount);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCurrencyComponent::execRemoveCurrency)
	{
		P_GET_PROPERTY(FFloatProperty,Z_Param_amount);
		P_FINISH;
		P_NATIVE_BEGIN;
		if (!P_THIS->RemoveCurrency_Validate(Z_Param_amount))
		{
			RPC_ValidateFailed(TEXT("RemoveCurrency_Validate"));
			return;
		}
		P_THIS->RemoveCurrency_Implementation(Z_Param_amount);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCurrencyComponent::execAddCurrency)
	{
		P_GET_PROPERTY(FFloatProperty,Z_Param_amount);
		P_FINISH;
		P_NATIVE_BEGIN;
		if (!P_THIS->AddCurrency_Validate(Z_Param_amount))
		{
			RPC_ValidateFailed(TEXT("AddCurrency_Validate"));
			return;
		}
		P_THIS->AddCurrency_Implementation(Z_Param_amount);
		P_NATIVE_END;
	}
	struct ACFCurrencyComponent_eventAddCurrency_Parms
	{
		float amount;
	};
	struct ACFCurrencyComponent_eventRemoveCurrency_Parms
	{
		float amount;
	};
	static FName NAME_UACFCurrencyComponent_AddCurrency = FName(TEXT("AddCurrency"));
	void UACFCurrencyComponent::AddCurrency(float amount)
	{
		ACFCurrencyComponent_eventAddCurrency_Parms Parms;
		Parms.amount=amount;
		ProcessEvent(FindFunctionChecked(NAME_UACFCurrencyComponent_AddCurrency),&Parms);
	}
	static FName NAME_UACFCurrencyComponent_RemoveCurrency = FName(TEXT("RemoveCurrency"));
	void UACFCurrencyComponent::RemoveCurrency(float amount)
	{
		ACFCurrencyComponent_eventRemoveCurrency_Parms Parms;
		Parms.amount=amount;
		ProcessEvent(FindFunctionChecked(NAME_UACFCurrencyComponent_RemoveCurrency),&Parms);
	}
	void UACFCurrencyComponent::StaticRegisterNativesUACFCurrencyComponent()
	{
		UClass* Class = UACFCurrencyComponent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "AddCurrency", &UACFCurrencyComponent::execAddCurrency },
			{ "GetCurrentCurrencyAmount", &UACFCurrencyComponent::execGetCurrentCurrencyAmount },
			{ "HandleStatReachedZero", &UACFCurrencyComponent::execHandleStatReachedZero },
			{ "HasEnoughCurrency", &UACFCurrencyComponent::execHasEnoughCurrency },
			{ "RemoveCurrency", &UACFCurrencyComponent::execRemoveCurrency },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics
	{
		static const UECodeGen_Private::FFloatPropertyParams NewProp_amount;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics::NewProp_amount = { "amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCurrencyComponent_eventAddCurrency_Parms, amount), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics::NewProp_amount,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/ACFCurrencyComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCurrencyComponent, nullptr, "AddCurrency", nullptr, nullptr, sizeof(ACFCurrencyComponent_eventAddCurrency_Parms), Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x84220CC0, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics
	{
		struct ACFCurrencyComponent_eventGetCurrentCurrencyAmount_Parms
		{
			float ReturnValue;
		};
		static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCurrencyComponent_eventGetCurrentCurrencyAmount_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/ACFCurrencyComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCurrencyComponent, nullptr, "GetCurrentCurrencyAmount", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::ACFCurrencyComponent_eventGetCurrentCurrencyAmount_Parms), Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics
	{
		struct ACFCurrencyComponent_eventHandleStatReachedZero_Parms
		{
			FGameplayTag stat;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_stat;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::NewProp_stat = { "stat", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCurrencyComponent_eventHandleStatReachedZero_Parms, stat), Z_Construct_UScriptStruct_FGameplayTag, METADATA_PARAMS(nullptr, 0) }; // 1225434376
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::NewProp_stat,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/ACFCurrencyComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCurrencyComponent, nullptr, "HandleStatReachedZero", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::ACFCurrencyComponent_eventHandleStatReachedZero_Parms), Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00040401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics
	{
		struct ACFCurrencyComponent_eventHasEnoughCurrency_Parms
		{
			float amount;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FFloatPropertyParams NewProp_amount;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::NewProp_amount = { "amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCurrencyComponent_eventHasEnoughCurrency_Parms, amount), METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ACFCurrencyComponent_eventHasEnoughCurrency_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ACFCurrencyComponent_eventHasEnoughCurrency_Parms), &Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::NewProp_amount,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/ACFCurrencyComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCurrencyComponent, nullptr, "HasEnoughCurrency", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::ACFCurrencyComponent_eventHasEnoughCurrency_Parms), Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics
	{
		static const UECodeGen_Private::FFloatPropertyParams NewProp_amount;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics::NewProp_amount = { "amount", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCurrencyComponent_eventRemoveCurrency_Parms, amount), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics::NewProp_amount,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/ACFCurrencyComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCurrencyComponent, nullptr, "RemoveCurrency", nullptr, nullptr, sizeof(ACFCurrencyComponent_eventRemoveCurrency_Parms), Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x84220CC0, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UACFCurrencyComponent);
	UClass* Z_Construct_UClass_UACFCurrencyComponent_NoRegister()
	{
		return UACFCurrencyComponent::StaticClass();
	}
	struct Z_Construct_UClass_UACFCurrencyComponent_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CurrencyAmount_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_CurrencyAmount;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bDropCurrencyToPlayerKillerOnOwnerDeath_MetaData[];
#endif
		static void NewProp_bDropCurrencyToPlayerKillerOnOwnerDeath_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bDropCurrencyToPlayerKillerOnOwnerDeath;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UACFCurrencyComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UActorComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_CraftingSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UACFCurrencyComponent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UACFCurrencyComponent_AddCurrency, "AddCurrency" }, // 2774729726
		{ &Z_Construct_UFunction_UACFCurrencyComponent_GetCurrentCurrencyAmount, "GetCurrentCurrencyAmount" }, // 814182879
		{ &Z_Construct_UFunction_UACFCurrencyComponent_HandleStatReachedZero, "HandleStatReachedZero" }, // 2603779108
		{ &Z_Construct_UFunction_UACFCurrencyComponent_HasEnoughCurrency, "HasEnoughCurrency" }, // 3982138812
		{ &Z_Construct_UFunction_UACFCurrencyComponent_RemoveCurrency, "RemoveCurrency" }, // 256034164
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UACFCurrencyComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "ACF" },
		{ "IncludePath", "ACFCurrencyComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/ACFCurrencyComponent.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_CurrencyAmount_MetaData[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/ACFCurrencyComponent.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_CurrencyAmount = { "CurrencyAmount", nullptr, (EPropertyFlags)0x0020080001010021, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UACFCurrencyComponent, CurrencyAmount), METADATA_PARAMS(Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_CurrencyAmount_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_CurrencyAmount_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_bDropCurrencyToPlayerKillerOnOwnerDeath_MetaData[] = {
		{ "Category", "ACF" },
		{ "Comment", "/*If set to true, if the entity owner is killed by a Player controlled character,\n\x09""all the currency will be added to that controller*/" },
		{ "ModuleRelativePath", "Public/ACFCurrencyComponent.h" },
		{ "ToolTip", "If set to true, if the entity owner is killed by a Player controlled character,\n       all the currency will be added to that controller" },
	};
#endif
	void Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_bDropCurrencyToPlayerKillerOnOwnerDeath_SetBit(void* Obj)
	{
		((UACFCurrencyComponent*)Obj)->bDropCurrencyToPlayerKillerOnOwnerDeath = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_bDropCurrencyToPlayerKillerOnOwnerDeath = { "bDropCurrencyToPlayerKillerOnOwnerDeath", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UACFCurrencyComponent), &Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_bDropCurrencyToPlayerKillerOnOwnerDeath_SetBit, METADATA_PARAMS(Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_bDropCurrencyToPlayerKillerOnOwnerDeath_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_bDropCurrencyToPlayerKillerOnOwnerDeath_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UACFCurrencyComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_CurrencyAmount,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UACFCurrencyComponent_Statics::NewProp_bDropCurrencyToPlayerKillerOnOwnerDeath,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UACFCurrencyComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UACFCurrencyComponent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UACFCurrencyComponent_Statics::ClassParams = {
		&UACFCurrencyComponent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UACFCurrencyComponent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UACFCurrencyComponent_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(Z_Construct_UClass_UACFCurrencyComponent_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UACFCurrencyComponent_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UACFCurrencyComponent()
	{
		if (!Z_Registration_Info_UClass_UACFCurrencyComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UACFCurrencyComponent.OuterSingleton, Z_Construct_UClass_UACFCurrencyComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UACFCurrencyComponent.OuterSingleton;
	}
	template<> CRAFTINGSYSTEM_API UClass* StaticClass<UACFCurrencyComponent>()
	{
		return UACFCurrencyComponent::StaticClass();
	}

	void UACFCurrencyComponent::ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const
	{
		static const FName Name_CurrencyAmount(TEXT("CurrencyAmount"));

		const bool bIsValid = true
			&& Name_CurrencyAmount == ClassReps[(int32)ENetFields_Private::CurrencyAmount].Property->GetFName();

		checkf(bIsValid, TEXT("UHT Generated Rep Indices do not match runtime populated Rep Indices for properties in UACFCurrencyComponent"));
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UACFCurrencyComponent);
	UACFCurrencyComponent::~UACFCurrencyComponent() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCurrencyComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCurrencyComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UACFCurrencyComponent, UACFCurrencyComponent::StaticClass, TEXT("UACFCurrencyComponent"), &Z_Registration_Info_UClass_UACFCurrencyComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UACFCurrencyComponent), 4149149478U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCurrencyComponent_h_2822072865(TEXT("/Script/CraftingSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCurrencyComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCurrencyComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
