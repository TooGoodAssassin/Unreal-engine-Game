// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "AQSQuestObjective.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class APlayerController;
class UAQSQuestTargetComponent;
class UWorld;
struct FGameplayTag;
#ifdef ASCENTQUESTSYSTEM_AQSQuestObjective_generated_h
#error "AQSQuestObjective.generated.h already included, missing '#pragma once' in AQSQuestObjective.h"
#endif
#define ASCENTQUESTSYSTEM_AQSQuestObjective_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_RPC_WRAPPERS \
	virtual void OnObjectiveUpdated_Implementation(); \
	virtual void OnObjectiveCompleted_Implementation(); \
	virtual void OnObjectiveStarted_Implementation(); \
 \
	DECLARE_FUNCTION(execOnObjectiveUpdated); \
	DECLARE_FUNCTION(execOnObjectiveCompleted); \
	DECLARE_FUNCTION(execOnObjectiveStarted); \
	DECLARE_FUNCTION(execIsTracked); \
	DECLARE_FUNCTION(execIsObjectiveCompleted); \
	DECLARE_FUNCTION(execGetRepetitions); \
	DECLARE_FUNCTION(execGetCurrentRepetitions); \
	DECLARE_FUNCTION(execGetWorldContextObject); \
	DECLARE_FUNCTION(execGetLocalPlayerController); \
	DECLARE_FUNCTION(execGetDescription); \
	DECLARE_FUNCTION(execGetObjectiveName); \
	DECLARE_FUNCTION(execGetObjectiveTag); \
	DECLARE_FUNCTION(execGetObjectiveTargets); \
	DECLARE_FUNCTION(execGetObjectiveTargetsActors);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execOnObjectiveUpdated); \
	DECLARE_FUNCTION(execOnObjectiveCompleted); \
	DECLARE_FUNCTION(execOnObjectiveStarted); \
	DECLARE_FUNCTION(execIsTracked); \
	DECLARE_FUNCTION(execIsObjectiveCompleted); \
	DECLARE_FUNCTION(execGetRepetitions); \
	DECLARE_FUNCTION(execGetCurrentRepetitions); \
	DECLARE_FUNCTION(execGetWorldContextObject); \
	DECLARE_FUNCTION(execGetLocalPlayerController); \
	DECLARE_FUNCTION(execGetDescription); \
	DECLARE_FUNCTION(execGetObjectiveName); \
	DECLARE_FUNCTION(execGetObjectiveTag); \
	DECLARE_FUNCTION(execGetObjectiveTargets); \
	DECLARE_FUNCTION(execGetObjectiveTargetsActors);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_CALLBACK_WRAPPERS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUAQSQuestObjective(); \
	friend struct Z_Construct_UClass_UAQSQuestObjective_Statics; \
public: \
	DECLARE_CLASS(UAQSQuestObjective, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AscentQuestSystem"), NO_API) \
	DECLARE_SERIALIZER(UAQSQuestObjective)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_INCLASS \
private: \
	static void StaticRegisterNativesUAQSQuestObjective(); \
	friend struct Z_Construct_UClass_UAQSQuestObjective_Statics; \
public: \
	DECLARE_CLASS(UAQSQuestObjective, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AscentQuestSystem"), NO_API) \
	DECLARE_SERIALIZER(UAQSQuestObjective)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UAQSQuestObjective(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UAQSQuestObjective) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAQSQuestObjective); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAQSQuestObjective); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAQSQuestObjective(UAQSQuestObjective&&); \
	NO_API UAQSQuestObjective(const UAQSQuestObjective&); \
public: \
	NO_API virtual ~UAQSQuestObjective();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UAQSQuestObjective(UAQSQuestObjective&&); \
	NO_API UAQSQuestObjective(const UAQSQuestObjective&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UAQSQuestObjective); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UAQSQuestObjective); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UAQSQuestObjective) \
	NO_API virtual ~UAQSQuestObjective();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_20_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h_22_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ASCENTQUESTSYSTEM_API UClass* StaticClass<class UAQSQuestObjective>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentQuestSystem_Public_AQSQuestObjective_h


#define FOREACH_ENUM_ETARGETREFERENCETYPE(op) \
	op(ETargetReferenceType::ESoftRef) \
	op(ETargetReferenceType::ETag) 

enum class ETargetReferenceType : uint8;
template<> struct TIsUEnumClass<ETargetReferenceType> { enum { Value = true }; };
template<> ASCENTQUESTSYSTEM_API UEnum* StaticEnum<ETargetReferenceType>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
