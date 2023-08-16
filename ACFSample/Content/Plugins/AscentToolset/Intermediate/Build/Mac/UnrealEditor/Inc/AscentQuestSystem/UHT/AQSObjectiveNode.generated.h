// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Graph/AQSObjectiveNode.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UAQSQuestObjective;
class UAQSQuestTargetComponent;
struct FGameplayTag;
#ifdef ASCENTQUESTSYSTEM_AQSObjectiveNode_generated_h
#error "AQSObjectiveNode.generated.h already included, missing '#pragma once' in AQSObjectiveNode.h"
#endif
#define ASCENTQUESTSYSTEM_AQSObjectiveNode_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_14_DELEGATE \
ASCENTQUESTSYSTEM_API void FOnObjectiveUpdated_DelegateWrapper(const FMulticastScriptDelegate& OnObjectiveUpdated, FGameplayTag const& objective, FGameplayTag const& quest);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_15_DELEGATE \
ASCENTQUESTSYSTEM_API void FOnObjectiveStarted_DelegateWrapper(const FMulticastScriptDelegate& OnObjectiveStarted, FGameplayTag const& objective, FGameplayTag const& quest);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_16_DELEGATE \
ASCENTQUESTSYSTEM_API void FOnObjectiveCompleted_DelegateWrapper(const FMulticastScriptDelegate& OnObjectiveCompleted, FGameplayTag const& objective, FGameplayTag const& quest);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetQuestObjective); \
	DECLARE_FUNCTION(execIsObjectiveCompleted); \
	DECLARE_FUNCTION(execGetObjectiveTag); \
	DECLARE_FUNCTION(execIsTracked); \
	DECLARE_FUNCTION(execGetQuestRepetitions); \
	DECLARE_FUNCTION(execGetCurrentRepetitions); \
	DECLARE_FUNCTION(execGetObjectiveTargets);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetQuestObjective); \
	DECLARE_FUNCTION(execIsObjectiveCompleted); \
	DECLARE_FUNCTION(execGetObjectiveTag); \
	DECLARE_FUNCTION(execIsTracked); \
	DECLARE_FUNCTION(execGetQuestRepetitions); \
	DECLARE_FUNCTION(execGetCurrentRepetitions); \
	DECLARE_FUNCTION(execGetObjectiveTargets);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAQSObjectiveNode(); \
	friend struct Z_Construct_UClass_UAQSObjectiveNode_Statics; \
public: \
	DECLARE_CLASS(UAQSObjectiveNode, UAQSBaseNode, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AscentQuestSystem"), NO_API) \
	DECLARE_SERIALIZER(UAQSObjectiveNode)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_INCLASS \
private: \
	static void StaticRegisterNativesUAQSObjectiveNode(); \
	friend struct Z_Construct_UClass_UAQSObjectiveNode_Statics; \
public: \
	DECLARE_CLASS(UAQSObjectiveNode, UAQSBaseNode, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AscentQuestSystem"), NO_API) \
	DECLARE_SERIALIZER(UAQSObjectiveNode)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAQSObjectiveNode(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAQSObjectiveNode) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAQSObjectiveNode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAQSObjectiveNode); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAQSObjectiveNode(UAQSObjectiveNode&&); \
	NO_API UAQSObjectiveNode(const UAQSObjectiveNode&); \
public: \
	NO_API virtual ~UAQSObjectiveNode();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAQSObjectiveNode(UAQSObjectiveNode&&); \
	NO_API UAQSObjectiveNode(const UAQSObjectiveNode&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAQSObjectiveNode); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAQSObjectiveNode); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UAQSObjectiveNode) \
	NO_API virtual ~UAQSObjectiveNode();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_28_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h_31_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<class UAQSObjectiveNode>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_Graph_AQSObjectiveNode_h


#define FOREACH_ENUM_EQUESTUPDATETYPE(op) \
	op(EQuestUpdateType::EStarted) \
	op(EQuestUpdateType::EUpdated) \
	op(EQuestUpdateType::ECompleted) 

enum class EQuestUpdateType : uint8;
template<> struct TIsUEnumClass<EQuestUpdateType> { enum { Value = true }; };
template<> ASCENTQUESTSYSTEM_API UEnum* StaticEnum<EQuestUpdateType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
