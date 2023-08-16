// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Graph/AQSQuest.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UAQSObjectiveNode;
class UAQSQuestObjective;
class UTexture2D;
struct FGameplayTag;
#ifdef ASCENTQUESTSYSTEM_AQSQuest_generated_h
#error "AQSQuest.generated.h already included, missing '#pragma once' in AQSQuest.h"
#endif
#define ASCENTQUESTSYSTEM_AQSQuest_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_14_DELEGATE \
ASCENTQUESTSYSTEM_API void FOnQuestStarted_DelegateWrapper(const FMulticastScriptDelegate& OnQuestStarted, FGameplayTag const& quest);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_15_DELEGATE \
ASCENTQUESTSYSTEM_API void FOnQuestEnded_DelegateWrapper(const FMulticastScriptDelegate& OnQuestEnded, FGameplayTag const& quest, bool bSuccessful);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_16_DELEGATE \
ASCENTQUESTSYSTEM_API void FOnQuestUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnQuestUpdated, FGameplayTag const& quest);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetObjectiveByTag); \
	DECLARE_FUNCTION(execGetAllActiveObjectives); \
	DECLARE_FUNCTION(execGetObjectiveNode); \
	DECLARE_FUNCTION(execGetActiveObjective); \
	DECLARE_FUNCTION(execHasActiveObjective); \
	DECLARE_FUNCTION(execGetQuestIcon); \
	DECLARE_FUNCTION(execGetQuestDescription); \
	DECLARE_FUNCTION(execGetQuestName); \
	DECLARE_FUNCTION(execGetQuestTag); \
	DECLARE_FUNCTION(execIsCurrentTrackedQuest);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetObjectiveByTag); \
	DECLARE_FUNCTION(execGetAllActiveObjectives); \
	DECLARE_FUNCTION(execGetObjectiveNode); \
	DECLARE_FUNCTION(execGetActiveObjective); \
	DECLARE_FUNCTION(execHasActiveObjective); \
	DECLARE_FUNCTION(execGetQuestIcon); \
	DECLARE_FUNCTION(execGetQuestDescription); \
	DECLARE_FUNCTION(execGetQuestName); \
	DECLARE_FUNCTION(execGetQuestTag); \
	DECLARE_FUNCTION(execIsCurrentTrackedQuest);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAQSQuest(); \
	friend struct Z_Construct_UClass_UAQSQuest_Statics; \
public: \
	DECLARE_CLASS(UAQSQuest, UAGSGraph, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AscentQuestSystem"), NO_API) \
	DECLARE_SERIALIZER(UAQSQuest)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_INCLASS \
private: \
	static void StaticRegisterNativesUAQSQuest(); \
	friend struct Z_Construct_UClass_UAQSQuest_Statics; \
public: \
	DECLARE_CLASS(UAQSQuest, UAGSGraph, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AscentQuestSystem"), NO_API) \
	DECLARE_SERIALIZER(UAQSQuest)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAQSQuest(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAQSQuest) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAQSQuest); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAQSQuest); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAQSQuest(UAQSQuest&&); \
	NO_API UAQSQuest(const UAQSQuest&); \
public: \
	NO_API virtual ~UAQSQuest();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAQSQuest(UAQSQuest&&); \
	NO_API UAQSQuest(const UAQSQuest&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAQSQuest); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAQSQuest); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UAQSQuest) \
	NO_API virtual ~UAQSQuest();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_20_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h_23_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<class UAQSQuest>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSQuest_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
