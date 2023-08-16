// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ACFItemsManagerComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APawn;
class UACFCraftingComponent;
struct FACFCraftingRecipe;
struct FACFItemGenerationRule;
struct FBaseItem;
struct FInventoryItem;
struct FItemGenerationSlot;
#ifdef CRAFTINGSYSTEM_ACFItemsManagerComponent_generated_h
#error "ACFItemsManagerComponent.generated.h already included, missing '#pragma once' in ACFItemsManagerComponent.h"
#endif
#define CRAFTINGSYSTEM_ACFItemsManagerComponent_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_RPC_WRAPPERS \
	virtual bool UpgradeItem_Validate(FInventoryItem const& , APawn* , UACFCraftingComponent* ); \
	virtual void UpgradeItem_Implementation(FInventoryItem const& itemToUpgrade, APawn* instigator, UACFCraftingComponent* craftingComp); \
	virtual bool CraftItem_Validate(FACFCraftingRecipe const& , APawn* , UACFCraftingComponent* ); \
	virtual void CraftItem_Implementation(FACFCraftingRecipe const& ItemToCraft, APawn* instigator, UACFCraftingComponent* craftingComp); \
	virtual bool SellItemsToVendor_Validate(FInventoryItem const& , APawn* , int32 , UACFCraftingComponent* ); \
	virtual void SellItemsToVendor_Implementation(FInventoryItem const& itemTobeSold, APawn* instigator, int32 count, UACFCraftingComponent* craftingComp); \
	virtual bool BuyItems_Validate(FBaseItem const& , APawn* , UACFCraftingComponent* ); \
	virtual void BuyItems_Implementation(FBaseItem const& item, APawn* instigator, UACFCraftingComponent* craftingComp); \
 \
	DECLARE_FUNCTION(execUpgradeItem); \
	DECLARE_FUNCTION(execCraftItem); \
	DECLARE_FUNCTION(execSellItemsToVendor); \
	DECLARE_FUNCTION(execBuyItems); \
	DECLARE_FUNCTION(execTryGetRecipe); \
	DECLARE_FUNCTION(execDoesSlotMatchesRule); \
	DECLARE_FUNCTION(execGenerateItemFromRule); \
	DECLARE_FUNCTION(execGenerateItemsFromRules);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual bool UpgradeItem_Validate(FInventoryItem const& , APawn* , UACFCraftingComponent* ); \
	virtual void UpgradeItem_Implementation(FInventoryItem const& itemToUpgrade, APawn* instigator, UACFCraftingComponent* craftingComp); \
	virtual bool CraftItem_Validate(FACFCraftingRecipe const& , APawn* , UACFCraftingComponent* ); \
	virtual void CraftItem_Implementation(FACFCraftingRecipe const& ItemToCraft, APawn* instigator, UACFCraftingComponent* craftingComp); \
	virtual bool SellItemsToVendor_Validate(FInventoryItem const& , APawn* , int32 , UACFCraftingComponent* ); \
	virtual void SellItemsToVendor_Implementation(FInventoryItem const& itemTobeSold, APawn* instigator, int32 count, UACFCraftingComponent* craftingComp); \
	virtual bool BuyItems_Validate(FBaseItem const& , APawn* , UACFCraftingComponent* ); \
	virtual void BuyItems_Implementation(FBaseItem const& item, APawn* instigator, UACFCraftingComponent* craftingComp); \
 \
	DECLARE_FUNCTION(execUpgradeItem); \
	DECLARE_FUNCTION(execCraftItem); \
	DECLARE_FUNCTION(execSellItemsToVendor); \
	DECLARE_FUNCTION(execBuyItems); \
	DECLARE_FUNCTION(execTryGetRecipe); \
	DECLARE_FUNCTION(execDoesSlotMatchesRule); \
	DECLARE_FUNCTION(execGenerateItemFromRule); \
	DECLARE_FUNCTION(execGenerateItemsFromRules);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_CALLBACK_WRAPPERS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUACFItemsManagerComponent(); \
	friend struct Z_Construct_UClass_UACFItemsManagerComponent_Statics; \
public: \
	DECLARE_CLASS(UACFItemsManagerComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/CraftingSystem"), NO_API) \
	DECLARE_SERIALIZER(UACFItemsManagerComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUACFItemsManagerComponent(); \
	friend struct Z_Construct_UClass_UACFItemsManagerComponent_Statics; \
public: \
	DECLARE_CLASS(UACFItemsManagerComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/CraftingSystem"), NO_API) \
	DECLARE_SERIALIZER(UACFItemsManagerComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UACFItemsManagerComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UACFItemsManagerComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UACFItemsManagerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UACFItemsManagerComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UACFItemsManagerComponent(UACFItemsManagerComponent&&); \
	NO_API UACFItemsManagerComponent(const UACFItemsManagerComponent&); \
public: \
	NO_API virtual ~UACFItemsManagerComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UACFItemsManagerComponent(UACFItemsManagerComponent&&); \
	NO_API UACFItemsManagerComponent(const UACFItemsManagerComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UACFItemsManagerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UACFItemsManagerComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UACFItemsManagerComponent) \
	NO_API virtual ~UACFItemsManagerComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_15_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CRAFTINGSYSTEM_API UClass* StaticClass<class UACFItemsManagerComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_CraftingSystem_Public_ACFItemsManagerComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
