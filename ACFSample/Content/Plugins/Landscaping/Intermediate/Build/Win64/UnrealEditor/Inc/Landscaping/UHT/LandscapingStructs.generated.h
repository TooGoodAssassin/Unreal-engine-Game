// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "LandscapingStructs.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef LANDSCAPING_LandscapingStructs_generated_h
#error "LandscapingStructs.generated.h already included, missing '#pragma once' in LandscapingStructs.h"
#endif
#define LANDSCAPING_LandscapingStructs_generated_h

#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_45_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FExtents_Statics; \
	LANDSCAPING_API static class UScriptStruct* StaticStruct();


template<> LANDSCAPING_API UScriptStruct* StaticStruct<struct FExtents>();

#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_188_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FDataLoadResult_Statics; \
	LANDSCAPING_API static class UScriptStruct* StaticStruct();


template<> LANDSCAPING_API UScriptStruct* StaticStruct<struct FDataLoadResult>();

#define FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h_200_GENERATED_BODY \
	friend struct Z_Construct_UScriptStruct_FVectorData_Statics; \
	LANDSCAPING_API static class UScriptStruct* StaticStruct(); \
	typedef FTableRowBase Super;


template<> LANDSCAPING_API UScriptStruct* StaticStruct<struct FVectorData>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_build_U5M_Marketplace_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_Landscaping_Source_Landscaping_Private_LandscapingStructs_h


#define FOREACH_ENUM_ELANDSCAPINGPROJECTIONMODE(op) \
	op(ELandscapingProjectionMode::AutoReprojectToUTM) \
	op(ELandscapingProjectionMode::UseSourceCRS) \
	op(ELandscapingProjectionMode::CustomCRS) 

enum class ELandscapingProjectionMode : uint8;
template<> struct TIsUEnumClass<ELandscapingProjectionMode> { enum { Value = true }; };
template<> LANDSCAPING_API UEnum* StaticEnum<ELandscapingProjectionMode>();

#define FOREACH_ENUM_ELANDSCAPINGRESAMPLEALGORITHM(op) \
	op(ELandscapingResampleAlgorithm::ResampleAlgNearestNeighbour) \
	op(ELandscapingResampleAlgorithm::ResampleAlgBilinear) \
	op(ELandscapingResampleAlgorithm::ResampleAlgCubic) \
	op(ELandscapingResampleAlgorithm::ResampleAlgCubicSpline) \
	op(ELandscapingResampleAlgorithm::ResampleAlgLanczos) \
	op(ELandscapingResampleAlgorithm::ResampleAlgAverage) \
	op(ELandscapingResampleAlgorithm::ResampleAlgMode) \
	op(ELandscapingResampleAlgorithm::ResampleAlgMax) \
	op(ELandscapingResampleAlgorithm::ResampleAlgMin) \
	op(ELandscapingResampleAlgorithm::ResampleAlgMed) \
	op(ELandscapingResampleAlgorithm::ResampleAlgQ1) \
	op(ELandscapingResampleAlgorithm::ResampleAlgQ3) \
	op(ELandscapingResampleAlgorithm::ResampleAlgSum) \
	op(ELandscapingResampleAlgorithm::ResampleAlgRMS) 

enum class ELandscapingResampleAlgorithm : uint8;
template<> struct TIsUEnumClass<ELandscapingResampleAlgorithm> { enum { Value = true }; };
template<> LANDSCAPING_API UEnum* StaticEnum<ELandscapingResampleAlgorithm>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
