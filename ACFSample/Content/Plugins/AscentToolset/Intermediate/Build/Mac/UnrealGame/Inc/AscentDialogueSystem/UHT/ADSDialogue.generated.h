// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Graph/ADSDialogue.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class APlayerController;
class UADSDialogueNode;
class UADSDialoguePartecipantComponent;
class UADSDialogueResponseNode;
class UADSGraphNode;
class UAGSGraphNode;
struct FGameplayTag;
#ifdef ASCENTDIALOGUESYSTEM_ADSDialogue_generated_h
#error "ADSDialogue.generated.h already included, missing '#pragma once' in ADSDialogue.h"
#endif
#define ASCENTDIALOGUESYSTEM_ADSDialogue_generated_h

#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_11_DELEGATE \
ASCENTDIALOGUESYSTEM_API void FOnDialogueStarted_DelegateWrapper(const FMulticastScriptDelegate& OnDialogueStarted);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_12_DELEGATE \
ASCENTDIALOGUESYSTEM_API void FOnDialogueEnded_DelegateWrapper(const FMulticastScriptDelegate& OnDialogueEnded);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_13_DELEGATE \
ASCENTDIALOGUESYSTEM_API void FOnDialogueNodeActivated_DelegateWrapper(const FMulticastScriptDelegate& OnDialogueNodeActivated, UADSGraphNode* node);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_SPARSE_DATA
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetCurrentNode); \
	DECLARE_FUNCTION(execFindPartecipant); \
	DECLARE_FUNCTION(execIsDialogueStarted); \
	DECLARE_FUNCTION(execHasPartecipant); \
	DECLARE_FUNCTION(execMoveToNextNode); \
	DECLARE_FUNCTION(execGetAllButtonAnswersForCurrentNode); \
	DECLARE_FUNCTION(execStartDialogue);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetCurrentNode); \
	DECLARE_FUNCTION(execFindPartecipant); \
	DECLARE_FUNCTION(execIsDialogueStarted); \
	DECLARE_FUNCTION(execHasPartecipant); \
	DECLARE_FUNCTION(execMoveToNextNode); \
	DECLARE_FUNCTION(execGetAllButtonAnswersForCurrentNode); \
	DECLARE_FUNCTION(execStartDialogue);


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_ACCESSORS
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUADSDialogue(); \
	friend struct Z_Construct_UClass_UADSDialogue_Statics; \
public: \
	DECLARE_CLASS(UADSDialogue, UAGSGraph, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AscentDialogueSystem"), NO_API) \
	DECLARE_SERIALIZER(UADSDialogue)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_INCLASS \
private: \
	static void StaticRegisterNativesUADSDialogue(); \
	friend struct Z_Construct_UClass_UADSDialogue_Statics; \
public: \
	DECLARE_CLASS(UADSDialogue, UAGSGraph, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/AscentDialogueSystem"), NO_API) \
	DECLARE_SERIALIZER(UADSDialogue)


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UADSDialogue(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UADSDialogue) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UADSDialogue); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UADSDialogue); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UADSDialogue(UADSDialogue&&); \
	NO_API UADSDialogue(const UADSDialogue&); \
public: \
	NO_API virtual ~UADSDialogue();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UADSDialogue(UADSDialogue&&); \
	NO_API UADSDialogue(const UADSDialogue&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UADSDialogue); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UADSDialogue); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(UADSDialogue) \
	NO_API virtual ~UADSDialogue();


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_15_PROLOG
#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_RPC_WRAPPERS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_INCLASS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_SPARSE_DATA \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_ACCESSORS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_INCLASS_NO_PURE_DECLS \
	FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h_18_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ASCENTDIALOGUESYSTEM_API UClass* StaticClass<class UADSDialogue>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentDialogueSystem_Public_Graph_ADSDialogue_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
