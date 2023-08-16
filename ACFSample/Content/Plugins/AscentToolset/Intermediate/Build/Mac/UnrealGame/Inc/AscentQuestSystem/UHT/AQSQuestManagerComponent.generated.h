// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AQSQuestManagerComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class UAQSQuest;
class UAQSQuestObjective;
class UAQSQuestTargetComponent;
enum class EQuestUpdateType : uint8;
struct FAQSObjectiveInfo;
struct FAQSQuestInfo;
struct FAQSQuestRecord;
struct FGameplayTag;
#ifdef ASCENTQUESTSYSTEM_AQSQuestManagerComponent_generated_h
#error "AQSQuestManagerComponent.generated.h already included, missing '#pragma once' in AQSQuestManagerComponent.h"
#endif
#define ASCENTQUESTSYSTEM_AQSQuestManagerComponent_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_18_DELEGATE \
ASCENTQUESTSYSTEM_API void FOnInProgressQuestsUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnInProgressQuestsUpdate);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_19_DELEGATE \
ASCENTQUESTSYSTEM_API void FOnCompletedQuestsUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnCompletedQuestsUpdate);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_20_DELEGATE \
ASCENTQUESTSYSTEM_API void FOnFailedQuestsUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnFailedQuestsUpdate);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_21_DELEGATE \
ASCENTQUESTSYSTEM_API void FOnTrackedQuestUpdate_DelegateWrapper(const FMulticastScriptDelegate& OnTrackedQuestUpdate);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_RPC_WRAPPERS \
	virtual void ClientsDispatchObjectiveUpdate_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag, EQuestUpdateType updateType); \
	virtual void ClientDispatchObjectiveUpdate_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag, EQuestUpdateType updateType); \
	virtual void ServerDispatchObjectiveUpdate_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag, EQuestUpdateType updateType); \
	virtual void ServerStartQuest_Implementation(FGameplayTag const& questTag); \
	virtual void ServerCompleteBranchedObjective_Implementation(FGameplayTag const& objectiveToComplete, TArray<FName> const& optionalTransitionFilters); \
	virtual void ServerCompleteObjective_Implementation(FGameplayTag const& objectiveToComplete); \
	virtual void OnComponentLoaded_Implementation(); \
	virtual void OnComponentSaved_Implementation(); \
 \
	DECLARE_FUNCTION(execHandleObjectiveUpdated); \
	DECLARE_FUNCTION(execHandleObjectiveCompleted); \
	DECLARE_FUNCTION(execHandleObjectiveStarted); \
	DECLARE_FUNCTION(execHandleQuestCompleted); \
	DECLARE_FUNCTION(execOnRep_CompletedQuestsTags); \
	DECLARE_FUNCTION(execOnRep_FailedQuestsTags); \
	DECLARE_FUNCTION(execOnRep_InProgressQuestsRecords); \
	DECLARE_FUNCTION(execOnRep_TrackedQuest); \
	DECLARE_FUNCTION(execClientsDispatchObjectiveUpdate); \
	DECLARE_FUNCTION(execClientDispatchObjectiveUpdate); \
	DECLARE_FUNCTION(execGetAllTargetsWithTags); \
	DECLARE_FUNCTION(execGetAllTargetsWithTag); \
	DECLARE_FUNCTION(execGetCurrentlyTrackedQuestTag); \
	DECLARE_FUNCTION(execGetFailedQuestsTag); \
	DECLARE_FUNCTION(execGetCompletedQuestsTag); \
	DECLARE_FUNCTION(execGetInProgressQuestsRecords); \
	DECLARE_FUNCTION(execGetInProgressQuestsInfo); \
	DECLARE_FUNCTION(execIsQuestInProgressByTag); \
	DECLARE_FUNCTION(execDoesQuestHaveInProgressObjective); \
	DECLARE_FUNCTION(execTryGetTargetActorsForInProegressObjective); \
	DECLARE_FUNCTION(execTryGetInProgressQuestInfo); \
	DECLARE_FUNCTION(execTryGetInProgressObjectiveInfo); \
	DECLARE_FUNCTION(execGetQuestObjectiveFromDB); \
	DECLARE_FUNCTION(execGetQuestFromDB); \
	DECLARE_FUNCTION(execIsObjectiveInProgress); \
	DECLARE_FUNCTION(execGetCurrentlyTrackedQuestObjectivesTargetActors); \
	DECLARE_FUNCTION(execGetCurrentlyTrackedQuestObjectivesTargets); \
	DECLARE_FUNCTION(execGetCurrentlyTrackedQuestObjectives); \
	DECLARE_FUNCTION(execGetCurrentlyTrackedQuest); \
	DECLARE_FUNCTION(execGetFailedQuests); \
	DECLARE_FUNCTION(execGetCompletedQuests); \
	DECLARE_FUNCTION(execGetInProgressQuests); \
	DECLARE_FUNCTION(execIsQuestInProgress); \
	DECLARE_FUNCTION(execUntrackCurrentQuest); \
	DECLARE_FUNCTION(execTrackInProgressQuest); \
	DECLARE_FUNCTION(execTrackInProgressQuestByTag); \
	DECLARE_FUNCTION(execCompleteBranchedObjective); \
	DECLARE_FUNCTION(execCompleteObjective); \
	DECLARE_FUNCTION(execStartQuest); \
	DECLARE_FUNCTION(execServerDispatchObjectiveUpdate); \
	DECLARE_FUNCTION(execServerStartQuest); \
	DECLARE_FUNCTION(execServerCompleteBranchedObjective); \
	DECLARE_FUNCTION(execServerCompleteObjective); \
	DECLARE_FUNCTION(execOnComponentLoaded); \
	DECLARE_FUNCTION(execOnComponentSaved);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void ClientsDispatchObjectiveUpdate_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag, EQuestUpdateType updateType); \
	virtual void ClientDispatchObjectiveUpdate_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag, EQuestUpdateType updateType); \
	virtual void ServerDispatchObjectiveUpdate_Implementation(FGameplayTag const& objectiveTag, FGameplayTag const& questTag, EQuestUpdateType updateType); \
	virtual void ServerStartQuest_Implementation(FGameplayTag const& questTag); \
	virtual void ServerCompleteBranchedObjective_Implementation(FGameplayTag const& objectiveToComplete, TArray<FName> const& optionalTransitionFilters); \
	virtual void ServerCompleteObjective_Implementation(FGameplayTag const& objectiveToComplete); \
	virtual void OnComponentLoaded_Implementation(); \
	virtual void OnComponentSaved_Implementation(); \
 \
	DECLARE_FUNCTION(execHandleObjectiveUpdated); \
	DECLARE_FUNCTION(execHandleObjectiveCompleted); \
	DECLARE_FUNCTION(execHandleObjectiveStarted); \
	DECLARE_FUNCTION(execHandleQuestCompleted); \
	DECLARE_FUNCTION(execOnRep_CompletedQuestsTags); \
	DECLARE_FUNCTION(execOnRep_FailedQuestsTags); \
	DECLARE_FUNCTION(execOnRep_InProgressQuestsRecords); \
	DECLARE_FUNCTION(execOnRep_TrackedQuest); \
	DECLARE_FUNCTION(execClientsDispatchObjectiveUpdate); \
	DECLARE_FUNCTION(execClientDispatchObjectiveUpdate); \
	DECLARE_FUNCTION(execGetAllTargetsWithTags); \
	DECLARE_FUNCTION(execGetAllTargetsWithTag); \
	DECLARE_FUNCTION(execGetCurrentlyTrackedQuestTag); \
	DECLARE_FUNCTION(execGetFailedQuestsTag); \
	DECLARE_FUNCTION(execGetCompletedQuestsTag); \
	DECLARE_FUNCTION(execGetInProgressQuestsRecords); \
	DECLARE_FUNCTION(execGetInProgressQuestsInfo); \
	DECLARE_FUNCTION(execIsQuestInProgressByTag); \
	DECLARE_FUNCTION(execDoesQuestHaveInProgressObjective); \
	DECLARE_FUNCTION(execTryGetTargetActorsForInProegressObjective); \
	DECLARE_FUNCTION(execTryGetInProgressQuestInfo); \
	DECLARE_FUNCTION(execTryGetInProgressObjectiveInfo); \
	DECLARE_FUNCTION(execGetQuestObjectiveFromDB); \
	DECLARE_FUNCTION(execGetQuestFromDB); \
	DECLARE_FUNCTION(execIsObjectiveInProgress); \
	DECLARE_FUNCTION(execGetCurrentlyTrackedQuestObjectivesTargetActors); \
	DECLARE_FUNCTION(execGetCurrentlyTrackedQuestObjectivesTargets); \
	DECLARE_FUNCTION(execGetCurrentlyTrackedQuestObjectives); \
	DECLARE_FUNCTION(execGetCurrentlyTrackedQuest); \
	DECLARE_FUNCTION(execGetFailedQuests); \
	DECLARE_FUNCTION(execGetCompletedQuests); \
	DECLARE_FUNCTION(execGetInProgressQuests); \
	DECLARE_FUNCTION(execIsQuestInProgress); \
	DECLARE_FUNCTION(execUntrackCurrentQuest); \
	DECLARE_FUNCTION(execTrackInProgressQuest); \
	DECLARE_FUNCTION(execTrackInProgressQuestByTag); \
	DECLARE_FUNCTION(execCompleteBranchedObjective); \
	DECLARE_FUNCTION(execCompleteObjective); \
	DECLARE_FUNCTION(execStartQuest); \
	DECLARE_FUNCTION(execServerDispatchObjectiveUpdate); \
	DECLARE_FUNCTION(execServerStartQuest); \
	DECLARE_FUNCTION(execServerCompleteBranchedObjective); \
	DECLARE_FUNCTION(execServerCompleteObjective); \
	DECLARE_FUNCTION(execOnComponentLoaded); \
	DECLARE_FUNCTION(execOnComponentSaved);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_CALLBACK_WRAPPERS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAQSQuestManagerComponent(); \
	friend struct Z_Construct_UClass_UAQSQuestManagerComponent_Statics; \
public: \
	DECLARE_CLASS(UAQSQuestManagerComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/AscentQuestSystem"), NO_API) \
	DECLARE_SERIALIZER(UAQSQuestManagerComponent) \
	NO_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		CompletedQuestsTags=NETFIELD_REP_START, \
		FailedQuestsTags, \
		InProgressQuestsRecords, \
		TrackedQuestTag, \
		NETFIELD_REP_END=TrackedQuestTag	}; \
	NO_API virtual void ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const override;


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_INCLASS \
private: \
	static void StaticRegisterNativesUAQSQuestManagerComponent(); \
	friend struct Z_Construct_UClass_UAQSQuestManagerComponent_Statics; \
public: \
	DECLARE_CLASS(UAQSQuestManagerComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/AscentQuestSystem"), NO_API) \
	DECLARE_SERIALIZER(UAQSQuestManagerComponent) \
	NO_API void GetLifetimeReplicatedProps(TArray<FLifetimeProperty>& OutLifetimeProps) const override; \
	enum class ENetFields_Private : uint16 \
	{ \
		NETFIELD_REP_START=(uint16)((int32)Super::ENetFields_Private::NETFIELD_REP_END + (int32)1), \
		CompletedQuestsTags=NETFIELD_REP_START, \
		FailedQuestsTags, \
		InProgressQuestsRecords, \
		TrackedQuestTag, \
		NETFIELD_REP_END=TrackedQuestTag	}; \
	NO_API virtual void ValidateGeneratedRepEnums(const TArray<struct FRepRecord>& ClassReps) const override;


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAQSQuestManagerComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAQSQuestManagerComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAQSQuestManagerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAQSQuestManagerComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAQSQuestManagerComponent(UAQSQuestManagerComponent&&); \
	NO_API UAQSQuestManagerComponent(const UAQSQuestManagerComponent&); \
public: \
	NO_API virtual ~UAQSQuestManagerComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAQSQuestManagerComponent(UAQSQuestManagerComponent&&); \
	NO_API UAQSQuestManagerComponent(const UAQSQuestManagerComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAQSQuestManagerComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAQSQuestManagerComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UAQSQuestManagerComponent) \
	NO_API virtual ~UAQSQuestManagerComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_23_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h_25_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<class UAQSQuestManagerComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestManagerComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
