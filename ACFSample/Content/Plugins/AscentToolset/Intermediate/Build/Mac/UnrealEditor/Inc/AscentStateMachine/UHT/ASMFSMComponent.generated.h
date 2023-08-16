// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ASMFSMComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UASMBaseFSMState;
struct FGameplayTag;
#ifdef ASCENTSTATEMACHINE_ASMFSMComponent_generated_h
#error "ASMFSMComponent.generated.h already included, missing '#pragma once' in ASMFSMComponent.h"
#endif
#define ASCENTSTATEMACHINE_ASMFSMComponent_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_RPC_WRAPPERS \
	virtual bool Internal_SynchedTriggerTransition_Validate(FGameplayTag const& ); \
	virtual void Internal_SynchedTriggerTransition_Implementation(FGameplayTag const& transition); \
	virtual bool Internal_SynchedStop_Validate(); \
	virtual void Internal_SynchedStop_Implementation(); \
	virtual bool Internal_SynchedStart_Validate(); \
	virtual void Internal_SynchedStart_Implementation(); \
	virtual bool ClientTriggerTransition_Validate(FGameplayTag const& ); \
	virtual void ClientTriggerTransition_Implementation(FGameplayTag const& transition); \
	virtual bool SynchedTriggerTransition_Validate(FGameplayTag const& ); \
	virtual void SynchedTriggerTransition_Implementation(FGameplayTag const& transition); \
	virtual bool SynchedStopFSM_Validate(); \
	virtual void SynchedStopFSM_Implementation(); \
	virtual bool SynchedStartFSM_Validate(); \
	virtual void SynchedStartFSM_Implementation(); \
 \
	DECLARE_FUNCTION(execInternal_SynchedTriggerTransition); \
	DECLARE_FUNCTION(execInternal_SynchedStop); \
	DECLARE_FUNCTION(execInternal_SynchedStart); \
	DECLARE_FUNCTION(execSetFsmTickEnabled); \
	DECLARE_FUNCTION(execIsFsmTicking); \
	DECLARE_FUNCTION(execIsFSMActive); \
	DECLARE_FUNCTION(execGetCurrentState); \
	DECLARE_FUNCTION(execGetCurrentStateName); \
	DECLARE_FUNCTION(execClientTriggerTransition); \
	DECLARE_FUNCTION(execTriggerTransition); \
	DECLARE_FUNCTION(execStopFSM); \
	DECLARE_FUNCTION(execSynchedTriggerTransition); \
	DECLARE_FUNCTION(execSynchedStopFSM); \
	DECLARE_FUNCTION(execSynchedStartFSM); \
	DECLARE_FUNCTION(execStartFSM);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual bool Internal_SynchedTriggerTransition_Validate(FGameplayTag const& ); \
	virtual void Internal_SynchedTriggerTransition_Implementation(FGameplayTag const& transition); \
	virtual bool Internal_SynchedStop_Validate(); \
	virtual void Internal_SynchedStop_Implementation(); \
	virtual bool Internal_SynchedStart_Validate(); \
	virtual void Internal_SynchedStart_Implementation(); \
	virtual bool ClientTriggerTransition_Validate(FGameplayTag const& ); \
	virtual void ClientTriggerTransition_Implementation(FGameplayTag const& transition); \
	virtual bool SynchedTriggerTransition_Validate(FGameplayTag const& ); \
	virtual void SynchedTriggerTransition_Implementation(FGameplayTag const& transition); \
	virtual bool SynchedStopFSM_Validate(); \
	virtual void SynchedStopFSM_Implementation(); \
	virtual bool SynchedStartFSM_Validate(); \
	virtual void SynchedStartFSM_Implementation(); \
 \
	DECLARE_FUNCTION(execInternal_SynchedTriggerTransition); \
	DECLARE_FUNCTION(execInternal_SynchedStop); \
	DECLARE_FUNCTION(execInternal_SynchedStart); \
	DECLARE_FUNCTION(execSetFsmTickEnabled); \
	DECLARE_FUNCTION(execIsFsmTicking); \
	DECLARE_FUNCTION(execIsFSMActive); \
	DECLARE_FUNCTION(execGetCurrentState); \
	DECLARE_FUNCTION(execGetCurrentStateName); \
	DECLARE_FUNCTION(execClientTriggerTransition); \
	DECLARE_FUNCTION(execTriggerTransition); \
	DECLARE_FUNCTION(execStopFSM); \
	DECLARE_FUNCTION(execSynchedTriggerTransition); \
	DECLARE_FUNCTION(execSynchedStopFSM); \
	DECLARE_FUNCTION(execSynchedStartFSM); \
	DECLARE_FUNCTION(execStartFSM);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_CALLBACK_WRAPPERS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUASMFSMComponent(); \
	friend struct Z_Construct_UClass_UASMFSMComponent_Statics; \
public: \
	DECLARE_CLASS(UASMFSMComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/AscentStateMachine"), NO_API) \
	DECLARE_SERIALIZER(UASMFSMComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_INCLASS \
private: \
	static void StaticRegisterNativesUASMFSMComponent(); \
	friend struct Z_Construct_UClass_UASMFSMComponent_Statics; \
public: \
	DECLARE_CLASS(UASMFSMComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/AscentStateMachine"), NO_API) \
	DECLARE_SERIALIZER(UASMFSMComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UASMFSMComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UASMFSMComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UASMFSMComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UASMFSMComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UASMFSMComponent(UASMFSMComponent&&); \
	NO_API UASMFSMComponent(const UASMFSMComponent&); \
public: \
	NO_API virtual ~UASMFSMComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UASMFSMComponent(UASMFSMComponent&&); \
	NO_API UASMFSMComponent(const UASMFSMComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UASMFSMComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UASMFSMComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UASMFSMComponent) \
	NO_API virtual ~UASMFSMComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_12_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h_15_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ASCENTSTATEMACHINE_API UClass* StaticClass<class UASMFSMComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMFSMComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
