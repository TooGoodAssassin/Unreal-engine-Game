// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ACFCraftingComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AACFItem;
class APawn;
class UACFCurrencyComponent;
class UACFEquipmentComponent;
class UACFItemsManagerComponent;
struct FACFCraftingRecipe;
struct FBaseItem;
struct FInventoryItem;
struct FItemDescriptor;
#ifdef CRAFTINGSYSTEM_ACFCraftingComponent_generated_h
#error "ACFCraftingComponent.generated.h already included, missing '#pragma once' in ACFCraftingComponent.h"
#endif
#define CRAFTINGSYSTEM_ACFCraftingComponent_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execTryGetItemDescriptorByClass); \
	DECLARE_FUNCTION(execTryGetItemDescriptor); \
	DECLARE_FUNCTION(execAddRecipe); \
	DECLARE_FUNCTION(execAddNewRecipe); \
	DECLARE_FUNCTION(execTryGetCraftableRecipeForItem); \
	DECLARE_FUNCTION(execGetCraftableRecipes); \
	DECLARE_FUNCTION(execGetItemsManager); \
	DECLARE_FUNCTION(execGetVendorPriceMultiplierOnSell); \
	DECLARE_FUNCTION(execGetVendorPriceMultiplierOnBuy); \
	DECLARE_FUNCTION(execGetVendorCurrencyComp); \
	DECLARE_FUNCTION(execGetVendorCurrency); \
	DECLARE_FUNCTION(execGetAllPawnUpgradableItems); \
	DECLARE_FUNCTION(execGetPawnCurrencyComponent); \
	DECLARE_FUNCTION(execGetPawnInventory); \
	DECLARE_FUNCTION(execGetPawnEquipment); \
	DECLARE_FUNCTION(execGetPawnCurrency); \
	DECLARE_FUNCTION(execUpgradeItem); \
	DECLARE_FUNCTION(execCraftItem); \
	DECLARE_FUNCTION(execSellItemsToVendor); \
	DECLARE_FUNCTION(execBuyItems); \
	DECLARE_FUNCTION(execCanPawnUpgradeItem); \
	DECLARE_FUNCTION(execCanPawnSellItemFromHisInventory); \
	DECLARE_FUNCTION(execCanPawnCraftItem); \
	DECLARE_FUNCTION(execCanPawnBuyItems);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execTryGetItemDescriptorByClass); \
	DECLARE_FUNCTION(execTryGetItemDescriptor); \
	DECLARE_FUNCTION(execAddRecipe); \
	DECLARE_FUNCTION(execAddNewRecipe); \
	DECLARE_FUNCTION(execTryGetCraftableRecipeForItem); \
	DECLARE_FUNCTION(execGetCraftableRecipes); \
	DECLARE_FUNCTION(execGetItemsManager); \
	DECLARE_FUNCTION(execGetVendorPriceMultiplierOnSell); \
	DECLARE_FUNCTION(execGetVendorPriceMultiplierOnBuy); \
	DECLARE_FUNCTION(execGetVendorCurrencyComp); \
	DECLARE_FUNCTION(execGetVendorCurrency); \
	DECLARE_FUNCTION(execGetAllPawnUpgradableItems); \
	DECLARE_FUNCTION(execGetPawnCurrencyComponent); \
	DECLARE_FUNCTION(execGetPawnInventory); \
	DECLARE_FUNCTION(execGetPawnEquipment); \
	DECLARE_FUNCTION(execGetPawnCurrency); \
	DECLARE_FUNCTION(execUpgradeItem); \
	DECLARE_FUNCTION(execCraftItem); \
	DECLARE_FUNCTION(execSellItemsToVendor); \
	DECLARE_FUNCTION(execBuyItems); \
	DECLARE_FUNCTION(execCanPawnUpgradeItem); \
	DECLARE_FUNCTION(execCanPawnSellItemFromHisInventory); \
	DECLARE_FUNCTION(execCanPawnCraftItem); \
	DECLARE_FUNCTION(execCanPawnBuyItems);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUACFCraftingComponent(); \
	friend struct Z_Construct_UClass_UACFCraftingComponent_Statics; \
public: \
	DECLARE_CLASS(UACFCraftingComponent, UACFStorageComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/CraftingSystem"), NO_API) \
	DECLARE_SERIALIZER(UACFCraftingComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_INCLASS \
private: \
	static void StaticRegisterNativesUACFCraftingComponent(); \
	friend struct Z_Construct_UClass_UACFCraftingComponent_Statics; \
public: \
	DECLARE_CLASS(UACFCraftingComponent, UACFStorageComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/CraftingSystem"), NO_API) \
	DECLARE_SERIALIZER(UACFCraftingComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UACFCraftingComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UACFCraftingComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UACFCraftingComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UACFCraftingComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UACFCraftingComponent(UACFCraftingComponent&&); \
	NO_API UACFCraftingComponent(const UACFCraftingComponent&); \
public: \
	NO_API virtual ~UACFCraftingComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UACFCraftingComponent(UACFCraftingComponent&&); \
	NO_API UACFCraftingComponent(const UACFCraftingComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UACFCraftingComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UACFCraftingComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UACFCraftingComponent) \
	NO_API virtual ~UACFCraftingComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_14_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h_17_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CRAFTINGSYSTEM_API UClass* StaticClass<class UACFCraftingComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFCraftingComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
