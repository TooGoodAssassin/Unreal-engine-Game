// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "ACFMusicComponent.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class USoundCue;
enum class EBattleState : uint8;
#ifdef MUSICMANAGER_ACFMusicComponent_generated_h
#error "ACFMusicComponent.generated.h already included, missing '#pragma once' in ACFMusicComponent.h"
#endif
#define MUSICMANAGER_ACFMusicComponent_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execHandleStateChanged); \
	DECLARE_FUNCTION(execGetCurrntlyPlayingMusic); \
	DECLARE_FUNCTION(execGetMusicCueByState); \
	DECLARE_FUNCTION(execPlayMusicCueByState); \
	DECLARE_FUNCTION(execSetMusicCueByState);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execHandleStateChanged); \
	DECLARE_FUNCTION(execGetCurrntlyPlayingMusic); \
	DECLARE_FUNCTION(execGetMusicCueByState); \
	DECLARE_FUNCTION(execPlayMusicCueByState); \
	DECLARE_FUNCTION(execSetMusicCueByState);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUACFMusicComponent(); \
	friend struct Z_Construct_UClass_UACFMusicComponent_Statics; \
public: \
	DECLARE_CLASS(UACFMusicComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MusicManager"), NO_API) \
	DECLARE_SERIALIZER(UACFMusicComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_INCLASS \
private: \
	static void StaticRegisterNativesUACFMusicComponent(); \
	friend struct Z_Construct_UClass_UACFMusicComponent_Statics; \
public: \
	DECLARE_CLASS(UACFMusicComponent, UActorComponent, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/MusicManager"), NO_API) \
	DECLARE_SERIALIZER(UACFMusicComponent)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UACFMusicComponent(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UACFMusicComponent) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UACFMusicComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UACFMusicComponent); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UACFMusicComponent(UACFMusicComponent&&); \
	NO_API UACFMusicComponent(const UACFMusicComponent&); \
public: \
	NO_API virtual ~UACFMusicComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UACFMusicComponent(UACFMusicComponent&&); \
	NO_API UACFMusicComponent(const UACFMusicComponent&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UACFMusicComponent); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UACFMusicComponent); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UACFMusicComponent) \
	NO_API virtual ~UACFMusicComponent();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_11_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h_14_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> MUSICMANAGER_API UClass* StaticClass<class UACFMusicComponent>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_MusicManager_Public_ACFMusicComponent_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
