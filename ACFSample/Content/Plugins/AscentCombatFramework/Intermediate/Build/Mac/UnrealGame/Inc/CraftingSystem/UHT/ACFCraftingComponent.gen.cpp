// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "CraftingSystem/Public/ACFCraftingComponent.h"
#include "Components/ACFEquipmentComponent.h"
#include "Items/ACFItem.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeACFCraftingComponent() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	CRAFTINGSYSTEM_API UClass* Z_Construct_UClass_UACFCraftingComponent();
	CRAFTINGSYSTEM_API UClass* Z_Construct_UClass_UACFCraftingComponent_NoRegister();
	CRAFTINGSYSTEM_API UClass* Z_Construct_UClass_UACFCurrencyComponent_NoRegister();
	CRAFTINGSYSTEM_API UClass* Z_Construct_UClass_UACFItemsManagerComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_APawn_NoRegister();
	INVENTORYSYSTEM_API UClass* Z_Construct_UClass_AACFItem_NoRegister();
	INVENTORYSYSTEM_API UClass* Z_Construct_UClass_UACFEquipmentComponent_NoRegister();
	INVENTORYSYSTEM_API UClass* Z_Construct_UClass_UACFStorageComponent();
	INVENTORYSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FACFCraftingRecipe();
	INVENTORYSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FBaseItem();
	INVENTORYSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FInventoryItem();
	INVENTORYSYSTEM_API UScriptStruct* Z_Construct_UScriptStruct_FItemDescriptor();
	UPackage* Z_Construct_UPackage__Script_CraftingSystem();
// End Cross Module References
	DEFINE_FUNCTION(UACFCraftingComponent::execTryGetItemDescriptorByClass)
	{
		P_GET_OBJECT_REF_NO_PTR(TSubclassOf<AACFItem> ,Z_Param_Out_ItemClass);
		P_GET_STRUCT_REF(FItemDescriptor,Z_Param_Out_outItemDescriptor);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TryGetItemDescriptorByClass(Z_Param_Out_ItemClass,Z_Param_Out_outItemDescriptor);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execTryGetItemDescriptor)
	{
		P_GET_STRUCT_REF(FBaseItem,Z_Param_Out_item);
		P_GET_STRUCT_REF(FItemDescriptor,Z_Param_Out_outItemDescriptor);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TryGetItemDescriptor(Z_Param_Out_item,Z_Param_Out_outItemDescriptor);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execAddRecipe)
	{
		P_GET_PROPERTY_REF(FNameProperty,Z_Param_Out_recipeKey);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->AddRecipe(Z_Param_Out_recipeKey);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execAddNewRecipe)
	{
		P_GET_STRUCT_REF(FACFCraftingRecipe,Z_Param_Out_recipe);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->AddNewRecipe(Z_Param_Out_recipe);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execTryGetCraftableRecipeForItem)
	{
		P_GET_STRUCT_REF(FBaseItem,Z_Param_Out_recipe);
		P_GET_STRUCT_REF(FACFCraftingRecipe,Z_Param_Out_outRecipe);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->TryGetCraftableRecipeForItem(Z_Param_Out_recipe,Z_Param_Out_outRecipe);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetCraftableRecipes)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<FACFCraftingRecipe>*)Z_Param__Result=P_THIS->GetCraftableRecipes();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetItemsManager)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UACFItemsManagerComponent**)Z_Param__Result=P_THIS->GetItemsManager();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetVendorPriceMultiplierOnSell)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(float*)Z_Param__Result=P_THIS->GetVendorPriceMultiplierOnSell();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetVendorPriceMultiplierOnBuy)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(float*)Z_Param__Result=P_THIS->GetVendorPriceMultiplierOnBuy();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetVendorCurrencyComp)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UACFCurrencyComponent**)Z_Param__Result=P_THIS->GetVendorCurrencyComp();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetVendorCurrency)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(float*)Z_Param__Result=P_THIS->GetVendorCurrency();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetAllPawnUpgradableItems)
	{
		P_GET_OBJECT(APawn,Z_Param_pawn);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<FInventoryItem>*)Z_Param__Result=P_THIS->GetAllPawnUpgradableItems(Z_Param_pawn);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetPawnCurrencyComponent)
	{
		P_GET_OBJECT(APawn,Z_Param_pawn);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UACFCurrencyComponent**)Z_Param__Result=P_THIS->GetPawnCurrencyComponent(Z_Param_pawn);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetPawnInventory)
	{
		P_GET_OBJECT(APawn,Z_Param_pawn);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<FInventoryItem>*)Z_Param__Result=P_THIS->GetPawnInventory(Z_Param_pawn);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetPawnEquipment)
	{
		P_GET_OBJECT(APawn,Z_Param_pawn);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UACFEquipmentComponent**)Z_Param__Result=P_THIS->GetPawnEquipment(Z_Param_pawn);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execGetPawnCurrency)
	{
		P_GET_OBJECT(APawn,Z_Param_pawn);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(float*)Z_Param__Result=P_THIS->GetPawnCurrency(Z_Param_pawn);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execUpgradeItem)
	{
		P_GET_STRUCT_REF(FInventoryItem,Z_Param_Out_itemToUpgrade);
		P_GET_OBJECT(APawn,Z_Param_instigator);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->UpgradeItem(Z_Param_Out_itemToUpgrade,Z_Param_instigator);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execCraftItem)
	{
		P_GET_STRUCT_REF(FACFCraftingRecipe,Z_Param_Out_ItemToCraft);
		P_GET_OBJECT(APawn,Z_Param_instigator);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->CraftItem(Z_Param_Out_ItemToCraft,Z_Param_instigator);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execSellItemsToVendor)
	{
		P_GET_STRUCT_REF(FInventoryItem,Z_Param_Out_itemTobeSold);
		P_GET_OBJECT(APawn,Z_Param_instigator);
		P_GET_PROPERTY(FIntProperty,Z_Param_count);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SellItemsToVendor(Z_Param_Out_itemTobeSold,Z_Param_instigator,Z_Param_count);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execBuyItems)
	{
		P_GET_STRUCT_REF(FBaseItem,Z_Param_Out_item);
		P_GET_OBJECT(APawn,Z_Param_instigator);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->BuyItems(Z_Param_Out_item,Z_Param_instigator);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execCanPawnUpgradeItem)
	{
		P_GET_STRUCT_REF(FInventoryItem,Z_Param_Out_itemToUpgrade);
		P_GET_OBJECT(APawn,Z_Param_pawnOwner);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->CanPawnUpgradeItem(Z_Param_Out_itemToUpgrade,Z_Param_pawnOwner);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execCanPawnSellItemFromHisInventory)
	{
		P_GET_STRUCT_REF(FInventoryItem,Z_Param_Out_itemTobeSold);
		P_GET_OBJECT(APawn,Z_Param_seller);
		P_GET_PROPERTY(FIntProperty,Z_Param_count);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->CanPawnSellItemFromHisInventory(Z_Param_Out_itemTobeSold,Z_Param_seller,Z_Param_count);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execCanPawnCraftItem)
	{
		P_GET_STRUCT_REF(FACFCraftingRecipe,Z_Param_Out_itemToCraft);
		P_GET_OBJECT(APawn,Z_Param_buyer);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->CanPawnCraftItem(Z_Param_Out_itemToCraft,Z_Param_buyer);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UACFCraftingComponent::execCanPawnBuyItems)
	{
		P_GET_STRUCT_REF(FBaseItem,Z_Param_Out_itemsToBuy);
		P_GET_OBJECT(APawn,Z_Param_buyer);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->CanPawnBuyItems(Z_Param_Out_itemsToBuy,Z_Param_buyer);
		P_NATIVE_END;
	}
	void UACFCraftingComponent::StaticRegisterNativesUACFCraftingComponent()
	{
		UClass* Class = UACFCraftingComponent::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "AddNewRecipe", &UACFCraftingComponent::execAddNewRecipe },
			{ "AddRecipe", &UACFCraftingComponent::execAddRecipe },
			{ "BuyItems", &UACFCraftingComponent::execBuyItems },
			{ "CanPawnBuyItems", &UACFCraftingComponent::execCanPawnBuyItems },
			{ "CanPawnCraftItem", &UACFCraftingComponent::execCanPawnCraftItem },
			{ "CanPawnSellItemFromHisInventory", &UACFCraftingComponent::execCanPawnSellItemFromHisInventory },
			{ "CanPawnUpgradeItem", &UACFCraftingComponent::execCanPawnUpgradeItem },
			{ "CraftItem", &UACFCraftingComponent::execCraftItem },
			{ "GetAllPawnUpgradableItems", &UACFCraftingComponent::execGetAllPawnUpgradableItems },
			{ "GetCraftableRecipes", &UACFCraftingComponent::execGetCraftableRecipes },
			{ "GetItemsManager", &UACFCraftingComponent::execGetItemsManager },
			{ "GetPawnCurrency", &UACFCraftingComponent::execGetPawnCurrency },
			{ "GetPawnCurrencyComponent", &UACFCraftingComponent::execGetPawnCurrencyComponent },
			{ "GetPawnEquipment", &UACFCraftingComponent::execGetPawnEquipment },
			{ "GetPawnInventory", &UACFCraftingComponent::execGetPawnInventory },
			{ "GetVendorCurrency", &UACFCraftingComponent::execGetVendorCurrency },
			{ "GetVendorCurrencyComp", &UACFCraftingComponent::execGetVendorCurrencyComp },
			{ "GetVendorPriceMultiplierOnBuy", &UACFCraftingComponent::execGetVendorPriceMultiplierOnBuy },
			{ "GetVendorPriceMultiplierOnSell", &UACFCraftingComponent::execGetVendorPriceMultiplierOnSell },
			{ "SellItemsToVendor", &UACFCraftingComponent::execSellItemsToVendor },
			{ "TryGetCraftableRecipeForItem", &UACFCraftingComponent::execTryGetCraftableRecipeForItem },
			{ "TryGetItemDescriptor", &UACFCraftingComponent::execTryGetItemDescriptor },
			{ "TryGetItemDescriptorByClass", &UACFCraftingComponent::execTryGetItemDescriptorByClass },
			{ "UpgradeItem", &UACFCraftingComponent::execUpgradeItem },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics
	{
		struct ACFCraftingComponent_eventAddNewRecipe_Parms
		{
			FACFCraftingRecipe recipe;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_recipe_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_recipe;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::NewProp_recipe_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::NewProp_recipe = { "recipe", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventAddNewRecipe_Parms, recipe), Z_Construct_UScriptStruct_FACFCraftingRecipe, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::NewProp_recipe_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::NewProp_recipe_MetaData)) }; // 2932092504
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::NewProp_recipe,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Setters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "AddNewRecipe", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::ACFCraftingComponent_eventAddNewRecipe_Parms), Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics
	{
		struct ACFCraftingComponent_eventAddRecipe_Parms
		{
			FName recipeKey;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_recipeKey_MetaData[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_recipeKey;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::NewProp_recipeKey_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::NewProp_recipeKey = { "recipeKey", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventAddRecipe_Parms, recipeKey), METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::NewProp_recipeKey_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::NewProp_recipeKey_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::NewProp_recipeKey,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Setters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "AddRecipe", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::ACFCraftingComponent_eventAddRecipe_Parms), Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_AddRecipe()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_AddRecipe_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics
	{
		struct ACFCraftingComponent_eventBuyItems_Parms
		{
			FBaseItem item;
			APawn* instigator;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_item_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_item;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_instigator;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::NewProp_item_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::NewProp_item = { "item", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventBuyItems_Parms, item), Z_Construct_UScriptStruct_FBaseItem, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::NewProp_item_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::NewProp_item_MetaData)) }; // 3720152927
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::NewProp_instigator = { "instigator", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventBuyItems_Parms, instigator), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::NewProp_item,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::NewProp_instigator,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Vendor" },
		{ "Comment", "/*------------------- SERVER SIDE -----------------------------------*/" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
		{ "ToolTip", "------------------- SERVER SIDE -----------------------------------" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "BuyItems", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::ACFCraftingComponent_eventBuyItems_Parms), Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_BuyItems()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_BuyItems_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics
	{
		struct ACFCraftingComponent_eventCanPawnBuyItems_Parms
		{
			FBaseItem itemsToBuy;
			const APawn* buyer;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_itemsToBuy_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_itemsToBuy;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_buyer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_buyer;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_itemsToBuy_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_itemsToBuy = { "itemsToBuy", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCanPawnBuyItems_Parms, itemsToBuy), Z_Construct_UScriptStruct_FBaseItem, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_itemsToBuy_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_itemsToBuy_MetaData)) }; // 3720152927
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_buyer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_buyer = { "buyer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCanPawnBuyItems_Parms, buyer), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_buyer_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_buyer_MetaData)) };
	void Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ACFCraftingComponent_eventCanPawnBuyItems_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ACFCraftingComponent_eventCanPawnBuyItems_Parms), &Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_itemsToBuy,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_buyer,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Checks" },
		{ "Comment", "/*------------------- CHECKS -----------------------------------*/" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
		{ "ToolTip", "------------------- CHECKS -----------------------------------" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "CanPawnBuyItems", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::ACFCraftingComponent_eventCanPawnBuyItems_Parms), Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics
	{
		struct ACFCraftingComponent_eventCanPawnCraftItem_Parms
		{
			FACFCraftingRecipe itemToCraft;
			const APawn* buyer;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_itemToCraft_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_itemToCraft;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_buyer_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_buyer;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_itemToCraft_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_itemToCraft = { "itemToCraft", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCanPawnCraftItem_Parms, itemToCraft), Z_Construct_UScriptStruct_FACFCraftingRecipe, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_itemToCraft_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_itemToCraft_MetaData)) }; // 2932092504
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_buyer_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_buyer = { "buyer", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCanPawnCraftItem_Parms, buyer), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_buyer_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_buyer_MetaData)) };
	void Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ACFCraftingComponent_eventCanPawnCraftItem_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ACFCraftingComponent_eventCanPawnCraftItem_Parms), &Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_itemToCraft,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_buyer,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Checks" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "CanPawnCraftItem", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::ACFCraftingComponent_eventCanPawnCraftItem_Parms), Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics
	{
		struct ACFCraftingComponent_eventCanPawnSellItemFromHisInventory_Parms
		{
			FInventoryItem itemTobeSold;
			const APawn* seller;
			int32 count;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_itemTobeSold_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_itemTobeSold;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_seller_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_seller;
		static const UECodeGen_Private::FIntPropertyParams NewProp_count;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_itemTobeSold_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_itemTobeSold = { "itemTobeSold", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCanPawnSellItemFromHisInventory_Parms, itemTobeSold), Z_Construct_UScriptStruct_FInventoryItem, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_itemTobeSold_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_itemTobeSold_MetaData)) }; // 2028959770
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_seller_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_seller = { "seller", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCanPawnSellItemFromHisInventory_Parms, seller), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_seller_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_seller_MetaData)) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_count = { "count", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCanPawnSellItemFromHisInventory_Parms, count), METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ACFCraftingComponent_eventCanPawnSellItemFromHisInventory_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ACFCraftingComponent_eventCanPawnSellItemFromHisInventory_Parms), &Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_itemTobeSold,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_seller,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_count,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Checks" },
		{ "CPP_Default_count", "1" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "CanPawnSellItemFromHisInventory", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::ACFCraftingComponent_eventCanPawnSellItemFromHisInventory_Parms), Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics
	{
		struct ACFCraftingComponent_eventCanPawnUpgradeItem_Parms
		{
			FInventoryItem itemToUpgrade;
			const APawn* pawnOwner;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_itemToUpgrade_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_itemToUpgrade;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_pawnOwner_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_pawnOwner;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_itemToUpgrade_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_itemToUpgrade = { "itemToUpgrade", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCanPawnUpgradeItem_Parms, itemToUpgrade), Z_Construct_UScriptStruct_FInventoryItem, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_itemToUpgrade_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_itemToUpgrade_MetaData)) }; // 2028959770
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_pawnOwner_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_pawnOwner = { "pawnOwner", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCanPawnUpgradeItem_Parms, pawnOwner), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_pawnOwner_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_pawnOwner_MetaData)) };
	void Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ACFCraftingComponent_eventCanPawnUpgradeItem_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ACFCraftingComponent_eventCanPawnUpgradeItem_Parms), &Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_itemToUpgrade,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_pawnOwner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Checks" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "CanPawnUpgradeItem", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::ACFCraftingComponent_eventCanPawnUpgradeItem_Parms), Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics
	{
		struct ACFCraftingComponent_eventCraftItem_Parms
		{
			FACFCraftingRecipe ItemToCraft;
			APawn* instigator;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ItemToCraft_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_ItemToCraft;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_instigator;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::NewProp_ItemToCraft_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::NewProp_ItemToCraft = { "ItemToCraft", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCraftItem_Parms, ItemToCraft), Z_Construct_UScriptStruct_FACFCraftingRecipe, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::NewProp_ItemToCraft_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::NewProp_ItemToCraft_MetaData)) }; // 2932092504
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::NewProp_instigator = { "instigator", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventCraftItem_Parms, instigator), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::NewProp_ItemToCraft,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::NewProp_instigator,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Crafting" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "CraftItem", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::ACFCraftingComponent_eventCraftItem_Parms), Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_CraftItem()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_CraftItem_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics
	{
		struct ACFCraftingComponent_eventGetAllPawnUpgradableItems_Parms
		{
			const APawn* pawn;
			TArray<FInventoryItem> ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_pawn_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_pawn;
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::NewProp_pawn_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::NewProp_pawn = { "pawn", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetAllPawnUpgradableItems_Parms, pawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::NewProp_pawn_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::NewProp_pawn_MetaData)) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FInventoryItem, METADATA_PARAMS(nullptr, 0) }; // 2028959770
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetAllPawnUpgradableItems_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) }; // 2028959770
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::NewProp_pawn,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetAllPawnUpgradableItems", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::ACFCraftingComponent_eventGetAllPawnUpgradableItems_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics
	{
		struct ACFCraftingComponent_eventGetCraftableRecipes_Parms
		{
			TArray<FACFCraftingRecipe> ReturnValue;
		};
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FACFCraftingRecipe, METADATA_PARAMS(nullptr, 0) }; // 2932092504
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetCraftableRecipes_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) }; // 2932092504
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetCraftableRecipes", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::ACFCraftingComponent_eventGetCraftableRecipes_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics
	{
		struct ACFCraftingComponent_eventGetItemsManager_Parms
		{
			UACFItemsManagerComponent* ReturnValue;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetItemsManager_Parms, ReturnValue), Z_Construct_UClass_UACFItemsManagerComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetItemsManager", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::ACFCraftingComponent_eventGetItemsManager_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics
	{
		struct ACFCraftingComponent_eventGetPawnCurrency_Parms
		{
			const APawn* pawn;
			float ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_pawn_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_pawn;
		static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::NewProp_pawn_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::NewProp_pawn = { "pawn", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetPawnCurrency_Parms, pawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::NewProp_pawn_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::NewProp_pawn_MetaData)) };
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetPawnCurrency_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::NewProp_pawn,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "Comment", "/*-------------------PLAYER STUFF-----------------------------------*/" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
		{ "ToolTip", "-------------------PLAYER STUFF-----------------------------------" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetPawnCurrency", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::ACFCraftingComponent_eventGetPawnCurrency_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics
	{
		struct ACFCraftingComponent_eventGetPawnCurrencyComponent_Parms
		{
			const APawn* pawn;
			UACFCurrencyComponent* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_pawn_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_pawn;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::NewProp_pawn_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::NewProp_pawn = { "pawn", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetPawnCurrencyComponent_Parms, pawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::NewProp_pawn_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::NewProp_pawn_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetPawnCurrencyComponent_Parms, ReturnValue), Z_Construct_UClass_UACFCurrencyComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::NewProp_pawn,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetPawnCurrencyComponent", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::ACFCraftingComponent_eventGetPawnCurrencyComponent_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics
	{
		struct ACFCraftingComponent_eventGetPawnEquipment_Parms
		{
			const APawn* pawn;
			UACFEquipmentComponent* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_pawn_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_pawn;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::NewProp_pawn_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::NewProp_pawn = { "pawn", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetPawnEquipment_Parms, pawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::NewProp_pawn_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::NewProp_pawn_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetPawnEquipment_Parms, ReturnValue), Z_Construct_UClass_UACFEquipmentComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::NewProp_pawn,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetPawnEquipment", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::ACFCraftingComponent_eventGetPawnEquipment_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics
	{
		struct ACFCraftingComponent_eventGetPawnInventory_Parms
		{
			const APawn* pawn;
			TArray<FInventoryItem> ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_pawn_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_pawn;
		static const UECodeGen_Private::FStructPropertyParams NewProp_ReturnValue_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::NewProp_pawn_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::NewProp_pawn = { "pawn", nullptr, (EPropertyFlags)0x0010000000000082, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetPawnInventory_Parms, pawn), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::NewProp_pawn_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::NewProp_pawn_MetaData)) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FInventoryItem, METADATA_PARAMS(nullptr, 0) }; // 2028959770
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetPawnInventory_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) }; // 2028959770
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::NewProp_pawn,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetPawnInventory", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::ACFCraftingComponent_eventGetPawnInventory_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics
	{
		struct ACFCraftingComponent_eventGetVendorCurrency_Parms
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
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetVendorCurrency_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetVendorCurrency", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::ACFCraftingComponent_eventGetVendorCurrency_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics
	{
		struct ACFCraftingComponent_eventGetVendorCurrencyComp_Parms
		{
			UACFCurrencyComponent* ReturnValue;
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
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetVendorCurrencyComp_Parms, ReturnValue), Z_Construct_UClass_UACFCurrencyComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetVendorCurrencyComp", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::ACFCraftingComponent_eventGetVendorCurrencyComp_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics
	{
		struct ACFCraftingComponent_eventGetVendorPriceMultiplierOnBuy_Parms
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
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetVendorPriceMultiplierOnBuy_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetVendorPriceMultiplierOnBuy", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::ACFCraftingComponent_eventGetVendorPriceMultiplierOnBuy_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics
	{
		struct ACFCraftingComponent_eventGetVendorPriceMultiplierOnSell_Parms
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
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventGetVendorPriceMultiplierOnSell_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "GetVendorPriceMultiplierOnSell", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::ACFCraftingComponent_eventGetVendorPriceMultiplierOnSell_Parms), Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics
	{
		struct ACFCraftingComponent_eventSellItemsToVendor_Parms
		{
			FInventoryItem itemTobeSold;
			APawn* instigator;
			int32 count;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_itemTobeSold_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_itemTobeSold;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_instigator;
		static const UECodeGen_Private::FIntPropertyParams NewProp_count;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::NewProp_itemTobeSold_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::NewProp_itemTobeSold = { "itemTobeSold", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventSellItemsToVendor_Parms, itemTobeSold), Z_Construct_UScriptStruct_FInventoryItem, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::NewProp_itemTobeSold_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::NewProp_itemTobeSold_MetaData)) }; // 2028959770
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::NewProp_instigator = { "instigator", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventSellItemsToVendor_Parms, instigator), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::NewProp_count = { "count", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventSellItemsToVendor_Parms, count), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::NewProp_itemTobeSold,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::NewProp_instigator,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::NewProp_count,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Vendor" },
		{ "CPP_Default_count", "1" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "SellItemsToVendor", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::ACFCraftingComponent_eventSellItemsToVendor_Parms), Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics
	{
		struct ACFCraftingComponent_eventTryGetCraftableRecipeForItem_Parms
		{
			FBaseItem recipe;
			FACFCraftingRecipe outRecipe;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_recipe_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_recipe;
		static const UECodeGen_Private::FStructPropertyParams NewProp_outRecipe;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_recipe_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_recipe = { "recipe", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventTryGetCraftableRecipeForItem_Parms, recipe), Z_Construct_UScriptStruct_FBaseItem, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_recipe_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_recipe_MetaData)) }; // 3720152927
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_outRecipe = { "outRecipe", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventTryGetCraftableRecipeForItem_Parms, outRecipe), Z_Construct_UScriptStruct_FACFCraftingRecipe, METADATA_PARAMS(nullptr, 0) }; // 2932092504
	void Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ACFCraftingComponent_eventTryGetCraftableRecipeForItem_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ACFCraftingComponent_eventTryGetCraftableRecipeForItem_Parms), &Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_recipe,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_outRecipe,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Getters" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "TryGetCraftableRecipeForItem", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::ACFCraftingComponent_eventTryGetCraftableRecipeForItem_Parms), Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics
	{
		struct ACFCraftingComponent_eventTryGetItemDescriptor_Parms
		{
			FBaseItem item;
			FItemDescriptor outItemDescriptor;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_item_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_item;
		static const UECodeGen_Private::FStructPropertyParams NewProp_outItemDescriptor;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_item_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_item = { "item", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventTryGetItemDescriptor_Parms, item), Z_Construct_UScriptStruct_FBaseItem, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_item_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_item_MetaData)) }; // 3720152927
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_outItemDescriptor = { "outItemDescriptor", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventTryGetItemDescriptor_Parms, outItemDescriptor), Z_Construct_UScriptStruct_FItemDescriptor, METADATA_PARAMS(nullptr, 0) }; // 710248040
	void Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ACFCraftingComponent_eventTryGetItemDescriptor_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ACFCraftingComponent_eventTryGetItemDescriptor_Parms), &Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_item,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_outItemDescriptor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Library" },
		{ "Comment", "/*------------------- FUNCTION LIBRAR WRAPPERS-----------------------------------*/" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
		{ "ToolTip", "------------------- FUNCTION LIBRAR WRAPPERS-----------------------------------" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "TryGetItemDescriptor", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::ACFCraftingComponent_eventTryGetItemDescriptor_Parms), Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics
	{
		struct ACFCraftingComponent_eventTryGetItemDescriptorByClass_Parms
		{
			const TSubclassOf<AACFItem>  ItemClass;
			FItemDescriptor outItemDescriptor;
			bool ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ItemClass_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_ItemClass;
		static const UECodeGen_Private::FStructPropertyParams NewProp_outItemDescriptor;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_ItemClass_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_ItemClass = { "ItemClass", nullptr, (EPropertyFlags)0x0014000008000182, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventTryGetItemDescriptorByClass_Parms, ItemClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AACFItem_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_ItemClass_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_ItemClass_MetaData)) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_outItemDescriptor = { "outItemDescriptor", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventTryGetItemDescriptorByClass_Parms, outItemDescriptor), Z_Construct_UScriptStruct_FItemDescriptor, METADATA_PARAMS(nullptr, 0) }; // 710248040
	void Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ACFCraftingComponent_eventTryGetItemDescriptorByClass_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ACFCraftingComponent_eventTryGetItemDescriptorByClass_Parms), &Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_ItemClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_outItemDescriptor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Library" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "TryGetItemDescriptorByClass", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::ACFCraftingComponent_eventTryGetItemDescriptorByClass_Parms), Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics
	{
		struct ACFCraftingComponent_eventUpgradeItem_Parms
		{
			FInventoryItem itemToUpgrade;
			APawn* instigator;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_itemToUpgrade_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_itemToUpgrade;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_instigator;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::NewProp_itemToUpgrade_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::NewProp_itemToUpgrade = { "itemToUpgrade", nullptr, (EPropertyFlags)0x0010000008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventUpgradeItem_Parms, itemToUpgrade), Z_Construct_UScriptStruct_FInventoryItem, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::NewProp_itemToUpgrade_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::NewProp_itemToUpgrade_MetaData)) }; // 2028959770
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::NewProp_instigator = { "instigator", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFCraftingComponent_eventUpgradeItem_Parms, instigator), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::NewProp_itemToUpgrade,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::NewProp_instigator,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF | Crafting" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UACFCraftingComponent, nullptr, "UpgradeItem", nullptr, nullptr, sizeof(Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::ACFCraftingComponent_eventUpgradeItem_Parms), Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UACFCraftingComponent);
	UClass* Z_Construct_UClass_UACFCraftingComponent_NoRegister()
	{
		return UACFCraftingComponent::StaticClass();
	}
	struct Z_Construct_UClass_UACFCraftingComponent_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FNamePropertyParams NewProp_ItemsRecipes_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ItemsRecipes_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ItemsRecipes;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PriceMultiplierOnSell_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_PriceMultiplierOnSell;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PriceMultiplierOnBuy_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_PriceMultiplierOnBuy;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_sellerCurrency_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_sellerCurrency;
		static const UECodeGen_Private::FStructPropertyParams NewProp_CraftableItems_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CraftableItems_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_CraftableItems;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UACFCraftingComponent_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UACFStorageComponent,
		(UObject* (*)())Z_Construct_UPackage__Script_CraftingSystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UACFCraftingComponent_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UACFCraftingComponent_AddNewRecipe, "AddNewRecipe" }, // 3645282923
		{ &Z_Construct_UFunction_UACFCraftingComponent_AddRecipe, "AddRecipe" }, // 3911208098
		{ &Z_Construct_UFunction_UACFCraftingComponent_BuyItems, "BuyItems" }, // 1845700522
		{ &Z_Construct_UFunction_UACFCraftingComponent_CanPawnBuyItems, "CanPawnBuyItems" }, // 3314122063
		{ &Z_Construct_UFunction_UACFCraftingComponent_CanPawnCraftItem, "CanPawnCraftItem" }, // 4165522890
		{ &Z_Construct_UFunction_UACFCraftingComponent_CanPawnSellItemFromHisInventory, "CanPawnSellItemFromHisInventory" }, // 3935092451
		{ &Z_Construct_UFunction_UACFCraftingComponent_CanPawnUpgradeItem, "CanPawnUpgradeItem" }, // 2726581
		{ &Z_Construct_UFunction_UACFCraftingComponent_CraftItem, "CraftItem" }, // 2445592439
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetAllPawnUpgradableItems, "GetAllPawnUpgradableItems" }, // 1746381739
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetCraftableRecipes, "GetCraftableRecipes" }, // 2602730932
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetItemsManager, "GetItemsManager" }, // 2294367416
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrency, "GetPawnCurrency" }, // 3005527093
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetPawnCurrencyComponent, "GetPawnCurrencyComponent" }, // 1990085505
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetPawnEquipment, "GetPawnEquipment" }, // 1395443666
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetPawnInventory, "GetPawnInventory" }, // 1630580597
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrency, "GetVendorCurrency" }, // 1127244460
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetVendorCurrencyComp, "GetVendorCurrencyComp" }, // 3745004524
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnBuy, "GetVendorPriceMultiplierOnBuy" }, // 3712946305
		{ &Z_Construct_UFunction_UACFCraftingComponent_GetVendorPriceMultiplierOnSell, "GetVendorPriceMultiplierOnSell" }, // 3649784943
		{ &Z_Construct_UFunction_UACFCraftingComponent_SellItemsToVendor, "SellItemsToVendor" }, // 3648259251
		{ &Z_Construct_UFunction_UACFCraftingComponent_TryGetCraftableRecipeForItem, "TryGetCraftableRecipeForItem" }, // 706646507
		{ &Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptor, "TryGetItemDescriptor" }, // 79112346
		{ &Z_Construct_UFunction_UACFCraftingComponent_TryGetItemDescriptorByClass, "TryGetItemDescriptorByClass" }, // 2925544481
		{ &Z_Construct_UFunction_UACFCraftingComponent_UpgradeItem, "UpgradeItem" }, // 3457454400
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UACFCraftingComponent_Statics::Class_MetaDataParams[] = {
		{ "BlueprintSpawnableComponent", "" },
		{ "BlueprintType", "true" },
		{ "ClassGroupNames", "ACF" },
		{ "IncludePath", "ACFCraftingComponent.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FNamePropertyParams Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_ItemsRecipes_Inner = { "ItemsRecipes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Name, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_ItemsRecipes_MetaData[] = {
		{ "Category", "ACF" },
		{ "Comment", "/*Items this vendor can craft*/" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
		{ "ToolTip", "Items this vendor can craft" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_ItemsRecipes = { "ItemsRecipes", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UACFCraftingComponent, ItemsRecipes), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_ItemsRecipes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_ItemsRecipes_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_PriceMultiplierOnSell_MetaData[] = {
		{ "Category", "ACF" },
		{ "Comment", "/*With this set to 0 this can be used as a chest that can be gathered without removing currencies*/" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
		{ "ToolTip", "With this set to 0 this can be used as a chest that can be gathered without removing currencies" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_PriceMultiplierOnSell = { "PriceMultiplierOnSell", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UACFCraftingComponent, PriceMultiplierOnSell), METADATA_PARAMS(Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_PriceMultiplierOnSell_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_PriceMultiplierOnSell_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_PriceMultiplierOnBuy_MetaData[] = {
		{ "Category", "ACF" },
		{ "Comment", "/*The multiplier this vendor is going to apply to the item value when buying from the player*/" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
		{ "ToolTip", "The multiplier this vendor is going to apply to the item value when buying from the player" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_PriceMultiplierOnBuy = { "PriceMultiplierOnBuy", nullptr, (EPropertyFlags)0x0020080000000005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UACFCraftingComponent, PriceMultiplierOnBuy), METADATA_PARAMS(Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_PriceMultiplierOnBuy_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_PriceMultiplierOnBuy_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_sellerCurrency_MetaData[] = {
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_sellerCurrency = { "sellerCurrency", nullptr, (EPropertyFlags)0x0040000000080008, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UACFCraftingComponent, sellerCurrency), Z_Construct_UClass_UACFCurrencyComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_sellerCurrency_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_sellerCurrency_MetaData)) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_CraftableItems_Inner = { "CraftableItems", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FACFCraftingRecipe, METADATA_PARAMS(nullptr, 0) }; // 2932092504
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_CraftableItems_MetaData[] = {
		{ "ModuleRelativePath", "Public/ACFCraftingComponent.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_CraftableItems = { "CraftableItems", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UACFCraftingComponent, CraftableItems), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_CraftableItems_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_CraftableItems_MetaData)) }; // 2932092504
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UACFCraftingComponent_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_ItemsRecipes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_ItemsRecipes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_PriceMultiplierOnSell,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_PriceMultiplierOnBuy,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_sellerCurrency,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_CraftableItems_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UACFCraftingComponent_Statics::NewProp_CraftableItems,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UACFCraftingComponent_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UACFCraftingComponent>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UACFCraftingComponent_Statics::ClassParams = {
		&UACFCraftingComponent::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UACFCraftingComponent_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UACFCraftingComponent_Statics::PropPointers),
		0,
		0x00B000A4u,
		METADATA_PARAMS(Z_Construct_UClass_UACFCraftingComponent_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UACFCraftingComponent_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UACFCraftingComponent()
	{
		if (!Z_Registration_Info_UClass_UACFCraftingComponent.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UACFCraftingComponent.OuterSingleton, Z_Construct_UClass_UACFCraftingComponent_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UACFCraftingComponent.OuterSingleton;
	}
	template<> CRAFTINGSYSTEM_API UClass* StaticClass<UACFCraftingComponent>()
	{
		return UACFCraftingComponent::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UACFCraftingComponent);
	UACFCraftingComponent::~UACFCraftingComponent() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UACFCraftingComponent, UACFCraftingComponent::StaticClass, TEXT("UACFCraftingComponent"), &Z_Registration_Info_UClass_UACFCraftingComponent, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UACFCraftingComponent), 2614776552U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_1735602871(TEXT("/Script/CraftingSystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
