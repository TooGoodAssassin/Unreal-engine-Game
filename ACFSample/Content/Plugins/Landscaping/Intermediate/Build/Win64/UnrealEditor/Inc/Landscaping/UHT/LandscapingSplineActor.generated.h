// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "LandscapingSplineActor.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class AActor;
class USplineComponent;
#ifdef LANDSCAPING_LandscapingSplineActor_generated_h
#error "LandscapingSplineActor.generated.h already included, missing '#pragma once' in LandscapingSplineActor.h"
#endif
#define LANDSCAPING_LandscapingSplineActor_generated_h

#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_17_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FSplineMeshDetails_Statics; \
	static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


template<> LANDSCAPING_API UScriptStruct* StaticStruct<struct FSplineMeshDetails>();

#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_SPARSE_DATA
#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execPostSplineUpdate); \
	DECLARE_FUNCTION(execSetEditorOnly); \
	DECLARE_FUNCTION(execSetNewActorLabel); \
	DECLARE_FUNCTION(execToggleCollisionEnabled); \
	DECLARE_FUNCTION(execSnapToFloor); \
	DECLARE_FUNCTION(execConstructSpline);


#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execPostSplineUpdate); \
	DECLARE_FUNCTION(execSetEditorOnly); \
	DECLARE_FUNCTION(execSetNewActorLabel); \
	DECLARE_FUNCTION(execToggleCollisionEnabled); \
	DECLARE_FUNCTION(execSnapToFloor); \
	DECLARE_FUNCTION(execConstructSpline);


#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_ACCESSORS
#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_CALLBACK_WRAPPERS
#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesALandscapingSplineActor(); \
	friend struct Z_Construct_UClass_ALandscapingSplineActor_Statics; \
public: \
	DECLARE_CLASS(ALandscapingSplineActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Landscaping"), NO_API) \
	DECLARE_SERIALIZER(ALandscapingSplineActor) \
	virtual UObject* _getUObject() const override { return const_cast<ALandscapingSplineActor*>(this); }


#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_INCLASS \
private: \
	static void StaticRegisterNativesALandscapingSplineActor(); \
	friend struct Z_Construct_UClass_ALandscapingSplineActor_Statics; \
public: \
	DECLARE_CLASS(ALandscapingSplineActor, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/Landscaping"), NO_API) \
	DECLARE_SERIALIZER(ALandscapingSplineActor) \
	virtual UObject* _getUObject() const override { return const_cast<ALandscapingSplineActor*>(this); }


#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ALandscapingSplineActor(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ALandscapingSplineActor) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALandscapingSplineActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALandscapingSplineActor); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ALandscapingSplineActor(ALandscapingSplineActor&&); \
	NO_API ALandscapingSplineActor(const ALandscapingSplineActor&); \
public: \
	NO_API virtual ~ALandscapingSplineActor();


#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ALandscapingSplineActor(ALandscapingSplineActor&&); \
	NO_API ALandscapingSplineActor(const ALandscapingSplineActor&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ALandscapingSplineActor); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ALandscapingSplineActor); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ALandscapingSplineActor) \
	NO_API virtual ~ALandscapingSplineActor();


#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_30_PROLOG
#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_SPARSE_DATA \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_RPC_WRAPPERS \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_ACCESSORS \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_CALLBACK_WRAPPERS \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_INCLASS \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_SPARSE_DATA \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_ACCESSORS \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_CALLBACK_WRAPPERS \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_INCLASS_NO_PURE_DECLS \
	FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h_33_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> LANDSCAPING_API UClass* StaticClass<class ALandscapingSplineActor>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Public_LandscapingSplineActor_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
