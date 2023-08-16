// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ADSDialoguePartecipantComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UAnimMontage;
class USkeletalMeshComponent;
class UTexture2D;
struct FGameplayTag;
#ifdef ASCENTDIALOGUESYSTEM_ADSDialoguePartecipantComponent_generated_h
#error "ADSDialoguePartecipantComponent.generated.h already included, missing '#pragma once' in ADSDialoguePartecipantComponent.h"
#endif
#define ASCENTDIALOGUESYSTEM_ADSDialoguePartecipantComponent_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_RPC_WRAPPERS \
	virtual void OnDialogueEndedEvent_Implementation(); \
	virtual void OnDialogueStartedEvent_Implementation(); \
 \
	DECLARE_FUNCTION(execHandleDialogueEnded); \
	DECLARE_FUNCTION(execHandleDialogueStarted); \
	DECLARE_FUNCTION(execOnDialogueEndedEvent); \
	DECLARE_FUNCTION(execOnDialogueStartedEvent); \
	DECLARE_FUNCTION(execPlayAnimationOnCharacterOwner); \
	DECLARE_FUNCTION(execSetParticipantSkeletalMesh); \
	DECLARE_FUNCTION(execChangeParticipantName); \
	DECLARE_FUNCTION(execChangeParticipantIcon); \
	DECLARE_FUNCTION(execGetOwnerMesh); \
	DECLARE_FUNCTION(execGetVoiceSpawningSocketName); \
	DECLARE_FUNCTION(execGetParticipantIcon); \
	DECLARE_FUNCTION(execGetParticipantTag); \
	DECLARE_FUNCTION(execGetParticipantName); \
	DECLARE_FUNCTION(execTryStartDialogue);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	virtual void OnDialogueEndedEvent_Implementation(); \
	virtual void OnDialogueStartedEvent_Implementation(); \
 \
	DECLARE_FUNCTION(execHandleDialogueEnded); \
	DECLARE_FUNCTION(execHandleDialogueStarted); \
	DECLARE_FUNCTION(execOnDialogueEndedEvent); \
	DECLARE_FUNCTION(execOnDialogueStartedEvent); \
	DECLARE_FUNCTION(execPlayAnimationOnCharacterOwner); \
	DECLARE_FUNCTION(execSetParticipantSkeletalMesh); \
	DECLARE_FUNCTION(execChangeParticipantName); \
	DECLARE_FUNCTION(execChangeParticipantIcon); \
	DECLARE_FUNCTION(execGetOwnerMesh); \
	DECLARE_FUNCTION(execGetVoiceSpawningSocketName); \
	DECLARE_FUNCTION(execGetParticipantIcon); \
	DECLARE_FUNCTION(execGetParticipantTag); \
	DECLARE_FUNCTION(execGetParticipantName); \
	DECLARE_FUNCTION(execTryStartDialogue);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_CALLBACK_WRAPPERS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUADSDialoguePartecipantComponent(); \
	friend struct Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics; \
public: \
	DECLARE_CLASS(UADSDialoguePartecipantComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/AscentDialogueSystem"), NO_API) \
	DECLARE_SERIALIZER(UADSDialoguePartecipantComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUADSDialoguePartecipantComponent(); \
	friend struct Z_Construct_UClass_UADSDialoguePartecipantComponent_Statics; \
public: \
	DECLARE_CLASS(UADSDialoguePartecipantComponent, USceneComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/AscentDialogueSystem"), NO_API) \
	DECLARE_SERIALIZER(UADSDialoguePartecipantComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UADSDialoguePartecipantComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UADSDialoguePartecipantComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UADSDialoguePartecipantComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UADSDialoguePartecipantComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UADSDialoguePartecipantComponent(UADSDialoguePartecipantComponent&&); \
	NO_API UADSDialoguePartecipantComponent(const UADSDialoguePartecipantComponent&); \
public: \
	NO_API virtual ~UADSDialoguePartecipantComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UADSDialoguePartecipantComponent(UADSDialoguePartecipantComponent&&); \
	NO_API UADSDialoguePartecipantComponent(const UADSDialoguePartecipantComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UADSDialoguePartecipantComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UADSDialoguePartecipantComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UADSDialoguePartecipantComponent) \
	NO_API virtual ~UADSDialoguePartecipantComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_16_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_CALLBACK_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<class UADSDialoguePartecipantComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_ADSDialoguePartecipantComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
