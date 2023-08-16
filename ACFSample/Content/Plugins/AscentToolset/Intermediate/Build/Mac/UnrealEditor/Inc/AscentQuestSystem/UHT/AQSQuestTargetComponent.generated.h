// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AQSQuestTargetComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
struct FGameplayTag;
#ifdef ASCENTQUESTSYSTEM_AQSQuestTargetComponent_generated_h
#error "AQSQuestTargetComponent.generated.h already included, missing '#pragma once' in AQSQuestTargetComponent.h"
#endif
#define ASCENTQUESTSYSTEM_AQSQuestTargetComponent_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_RPC_WRAPPERS \
	virtual void OnObjectiveUpdated_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag); \
	virtual void OnObjectiveCompleted_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag); \
	virtual void OnObjectiveStarted_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag); \
 \
	DECLARE_FUNCTION(execOnObjectiveUpdated); \
	DECLARE_FUNCTION(execOnObjectiveCompleted); \
	DECLARE_FUNCTION(execOnObjectiveStarted); \
	DECLARE_FUNCTION(execIsCurrentlyTargetOfObjective); \
	DECLARE_FUNCTION(execGetTargetTag); \
	DECLARE_FUNCTION(execCompleteBranchedObjective); \
	DECLARE_FUNCTION(execCompleteObjective);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void OnObjectiveUpdated_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag); \
	virtual void OnObjectiveCompleted_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag); \
	virtual void OnObjectiveStarted_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag); \
 \
	DECLARE_FUNCTION(execOnObjectiveUpdated); \
	DECLARE_FUNCTION(execOnObjectiveCompleted); \
	DECLARE_FUNCTION(execOnObjectiveStarted); \
	DECLARE_FUNCTION(execIsCurrentlyTargetOfObjective); \
	DECLARE_FUNCTION(execGetTargetTag); \
	DECLARE_FUNCTION(execCompleteBranchedObjective); \
	DECLARE_FUNCTION(execCompleteObjective);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_CALLBACK_WRAPPERS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAQSQuestTargetComponent(); \
	friend struct Z_Construct_UClass_UAQSQuestTargetComponent_Statics; \
public: \
	DECLARE_CLASS(UAQSQuestTargetComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/AscentQuestSystem"), NO_API) \
	DECLARE_SERIALIZER(UAQSQuestTargetComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUAQSQuestTargetComponent(); \
	friend struct Z_Construct_UClass_UAQSQuestTargetComponent_Statics; \
public: \
	DECLARE_CLASS(UAQSQuestTargetComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/AscentQuestSystem"), NO_API) \
	DECLARE_SERIALIZER(UAQSQuestTargetComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAQSQuestTargetComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAQSQuestTargetComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAQSQuestTargetComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAQSQuestTargetComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAQSQuestTargetComponent(UAQSQuestTargetComponent&&); \
	NO_API UAQSQuestTargetComponent(const UAQSQuestTargetComponent&); \
public: \
	NO_API virtual ~UAQSQuestTargetComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAQSQuestTargetComponent(UAQSQuestTargetComponent&&); \
	NO_API UAQSQuestTargetComponent(const UAQSQuestTargetComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAQSQuestTargetComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAQSQuestTargetComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UAQSQuestTargetComponent) \
	NO_API virtual ~UAQSQuestTargetComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_15_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<class UAQSQuestTargetComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestTargetComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
