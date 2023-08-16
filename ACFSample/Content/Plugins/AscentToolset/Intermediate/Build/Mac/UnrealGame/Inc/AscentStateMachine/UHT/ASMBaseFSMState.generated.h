// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ASMBaseFSMState.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APlayerController;
class UASMBaseFSMState;
class UASMStateMachine;
class UWorld;
struct FGameplayTag;
#ifdef ASCENTSTATEMACHINE_ASMBaseFSMState_generated_h
#error "ASMBaseFSMState.generated.h already included, missing '#pragma once' in ASMBaseFSMState.h"
#endif
#define ASCENTSTATEMACHINE_ASMBaseFSMState_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_RPC_WRAPPERS \
	virtual void OnTransition_Implementation(const UASMBaseFSMState* previousState); \
	virtual void OnUpdate_Implementation(float deltaTime); \
	virtual void OnExit_Implementation(); \
	virtual void OnEnter_Implementation(); \
 \
	DECLARE_FUNCTION(execGetWorldContextObject); \
	DECLARE_FUNCTION(execGetFSM); \
	DECLARE_FUNCTION(execGetLocalPlayerController); \
	DECLARE_FUNCTION(execOnTransition); \
	DECLARE_FUNCTION(execOnUpdate); \
	DECLARE_FUNCTION(execOnExit); \
	DECLARE_FUNCTION(execOnEnter); \
	DECLARE_FUNCTION(execTriggerTransition);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetWorldContextObject); \
	DECLARE_FUNCTION(execGetFSM); \
	DECLARE_FUNCTION(execGetLocalPlayerController); \
	DECLARE_FUNCTION(execOnTransition); \
	DECLARE_FUNCTION(execOnUpdate); \
	DECLARE_FUNCTION(execOnExit); \
	DECLARE_FUNCTION(execOnEnter); \
	DECLARE_FUNCTION(execTriggerTransition);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_CALLBACK_WRAPPERS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUASMBaseFSMState(); \
	friend struct Z_Construct_UClass_UASMBaseFSMState_Statics; \
public: \
	DECLARE_CLASS(UASMBaseFSMState, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AscentStateMachine"), NO_API) \
	DECLARE_SERIALIZER(UASMBaseFSMState)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUASMBaseFSMState(); \
	friend struct Z_Construct_UClass_UASMBaseFSMState_Statics; \
public: \
	DECLARE_CLASS(UASMBaseFSMState, UObject, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AscentStateMachine"), NO_API) \
	DECLARE_SERIALIZER(UASMBaseFSMState)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UASMBaseFSMState(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UASMBaseFSMState) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UASMBaseFSMState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UASMBaseFSMState); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UASMBaseFSMState(UASMBaseFSMState&&); \
	NO_API UASMBaseFSMState(const UASMBaseFSMState&); \
public: \
	NO_API virtual ~UASMBaseFSMState();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UASMBaseFSMState(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UASMBaseFSMState(UASMBaseFSMState&&); \
	NO_API UASMBaseFSMState(const UASMBaseFSMState&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UASMBaseFSMState); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UASMBaseFSMState); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UASMBaseFSMState) \
	NO_API virtual ~UASMBaseFSMState();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_16_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ASCENTSTATEMACHINE_API UClass* StaticClass<class UASMBaseFSMState>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentStateMachine_Public_ASMBaseFSMState_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
