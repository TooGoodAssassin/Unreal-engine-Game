// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Items/ACFProjectile.h"
#include "../../Source/Runtime/Engine/Classes/Engine/HitResult.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeACFProjectile() {}
// Cross Module References
	COLLISIONSMANAGER_API UClass* Z_Construct_UClass_UACMCollisionManagerComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_APawn_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UProjectileMovementComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_USphereComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMesh_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
	ENGINE_API UScriptStruct* Z_Construct_UScriptStruct_FHitResult();
	INVENTORYSYSTEM_API UClass* Z_Construct_UClass_AACFEquippableItem();
	INVENTORYSYSTEM_API UClass* Z_Construct_UClass_AACFProjectile();
	INVENTORYSYSTEM_API UClass* Z_Construct_UClass_AACFProjectile_NoRegister();
	UPackage* Z_Construct_UPackage__Script_InventorySystem();
// End Cross Module References
	DEFINE_FUNCTION(AACFProjectile::execHandleAttackHit)
	{
		P_GET_STRUCT_REF(FHitResult,Z_Param_Out_HitResult);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->HandleAttackHit(Z_Param_Out_HitResult);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(AACFProjectile::execActivateDamage)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ActivateDamage();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(AACFProjectile::execSetupProjectile)
	{
		P_GET_OBJECT(APawn,Z_Param_inOwner);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->SetupProjectile(Z_Param_inOwner);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(AACFProjectile::execGetDropOnDeathPercentage)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(float*)Z_Param__Result=P_THIS->GetDropOnDeathPercentage();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(AACFProjectile::execShouldBeDroppedOnDeath)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->ShouldBeDroppedOnDeath();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(AACFProjectile::execGetCollisionComp)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UACMCollisionManagerComponent**)Z_Param__Result=P_THIS->GetCollisionComp();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(AACFProjectile::execGetStaticMesh)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UStaticMesh**)Z_Param__Result=P_THIS->GetStaticMesh();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(AACFProjectile::execGetProjectileMovementComp)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UProjectileMovementComponent**)Z_Param__Result=P_THIS->GetProjectileMovementComp();
		P_NATIVE_END;
	}
	void AACFProjectile::StaticRegisterNativesAACFProjectile()
	{
		UClass* Class = AACFProjectile::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ActivateDamage", &AACFProjectile::execActivateDamage },
			{ "GetCollisionComp", &AACFProjectile::execGetCollisionComp },
			{ "GetDropOnDeathPercentage", &AACFProjectile::execGetDropOnDeathPercentage },
			{ "GetProjectileMovementComp", &AACFProjectile::execGetProjectileMovementComp },
			{ "GetStaticMesh", &AACFProjectile::execGetStaticMesh },
			{ "HandleAttackHit", &AACFProjectile::execHandleAttackHit },
			{ "SetupProjectile", &AACFProjectile::execSetupProjectile },
			{ "ShouldBeDroppedOnDeath", &AACFProjectile::execShouldBeDroppedOnDeath },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_AACFProjectile_ActivateDamage_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_ActivateDamage_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AACFProjectile_ActivateDamage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AACFProjectile, nullptr, "ActivateDamage", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_ActivateDamage_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_ActivateDamage_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AACFProjectile_ActivateDamage()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AACFProjectile_ActivateDamage_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics
	{
		struct ACFProjectile_eventGetCollisionComp_Parms
		{
			UACMCollisionManagerComponent* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFProjectile_eventGetCollisionComp_Parms, ReturnValue), Z_Construct_UClass_UACMCollisionManagerComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AACFProjectile, nullptr, "GetCollisionComp", nullptr, nullptr, sizeof(Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::ACFProjectile_eventGetCollisionComp_Parms), Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AACFProjectile_GetCollisionComp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AACFProjectile_GetCollisionComp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics
	{
		struct ACFProjectile_eventGetDropOnDeathPercentage_Parms
		{
			float ReturnValue;
		};
		static const UECodeGen_Private::FFloatPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFProjectile_eventGetDropOnDeathPercentage_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AACFProjectile, nullptr, "GetDropOnDeathPercentage", nullptr, nullptr, sizeof(Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::ACFProjectile_eventGetDropOnDeathPercentage_Parms), Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics
	{
		struct ACFProjectile_eventGetProjectileMovementComp_Parms
		{
			UProjectileMovementComponent* ReturnValue;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "EditInline", "true" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000080588, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFProjectile_eventGetProjectileMovementComp_Parms, ReturnValue), Z_Construct_UClass_UProjectileMovementComponent_NoRegister, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AACFProjectile, nullptr, "GetProjectileMovementComp", nullptr, nullptr, sizeof(Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::ACFProjectile_eventGetProjectileMovementComp_Parms), Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics
	{
		struct ACFProjectile_eventGetStaticMesh_Parms
		{
			UStaticMesh* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFProjectile_eventGetStaticMesh_Parms, ReturnValue), Z_Construct_UClass_UStaticMesh_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AACFProjectile, nullptr, "GetStaticMesh", nullptr, nullptr, sizeof(Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::ACFProjectile_eventGetStaticMesh_Parms), Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x14020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AACFProjectile_GetStaticMesh()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AACFProjectile_GetStaticMesh_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics
	{
		struct ACFProjectile_eventHandleAttackHit_Parms
		{
			FHitResult HitResult;
		};
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_HitResult_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_HitResult;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::NewProp_HitResult_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::NewProp_HitResult = { "HitResult", nullptr, (EPropertyFlags)0x0010008008000182, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFProjectile_eventHandleAttackHit_Parms, HitResult), Z_Construct_UScriptStruct_FHitResult, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::NewProp_HitResult_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::NewProp_HitResult_MetaData)) }; // 1287526515
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::NewProp_HitResult,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AACFProjectile, nullptr, "HandleAttackHit", nullptr, nullptr, sizeof(Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::ACFProjectile_eventHandleAttackHit_Parms), Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00440401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AACFProjectile_HandleAttackHit()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AACFProjectile_HandleAttackHit_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics
	{
		struct ACFProjectile_eventSetupProjectile_Parms
		{
			APawn* inOwner;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_inOwner;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::NewProp_inOwner = { "inOwner", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(ACFProjectile_eventSetupProjectile_Parms, inOwner), Z_Construct_UClass_APawn_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::NewProp_inOwner,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AACFProjectile, nullptr, "SetupProjectile", nullptr, nullptr, sizeof(Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::ACFProjectile_eventSetupProjectile_Parms), Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AACFProjectile_SetupProjectile()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AACFProjectile_SetupProjectile_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics
	{
		struct ACFProjectile_eventShouldBeDroppedOnDeath_Parms
		{
			bool ReturnValue;
		};
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((ACFProjectile_eventShouldBeDroppedOnDeath_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(ACFProjectile_eventShouldBeDroppedOnDeath_Parms), &Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::Function_MetaDataParams[] = {
		{ "Category", "ACF" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AACFProjectile, nullptr, "ShouldBeDroppedOnDeath", nullptr, nullptr, sizeof(Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::ACFProjectile_eventShouldBeDroppedOnDeath_Parms), Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AACFProjectile);
	UClass* Z_Construct_UClass_AACFProjectile_NoRegister()
	{
		return AACFProjectile::StaticClass();
	}
	struct Z_Construct_UClass_AACFProjectile_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_SphereComp_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_SphereComp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_MeshComp_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_MeshComp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileMovementComp_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_ProjectileMovementComp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CollisionComp_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPtrPropertyParams NewProp_CollisionComp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ProjectileLifespan_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_ProjectileLifespan;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bAttachOnHit_MetaData[];
#endif
		static void NewProp_bAttachOnHit_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bAttachOnHit;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PenetrationLevel_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_PenetrationLevel;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AttachedLifespan_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_AttachedLifespan;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bDroppableWhenAttached_MetaData[];
#endif
		static void NewProp_bDroppableWhenAttached_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bDroppableWhenAttached;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_DropRatePercentage_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_DropRatePercentage;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AACFProjectile_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AACFEquippableItem,
		(UObject* (*)())Z_Construct_UPackage__Script_InventorySystem,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_AACFProjectile_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_AACFProjectile_ActivateDamage, "ActivateDamage" }, // 3076136808
		{ &Z_Construct_UFunction_AACFProjectile_GetCollisionComp, "GetCollisionComp" }, // 885147569
		{ &Z_Construct_UFunction_AACFProjectile_GetDropOnDeathPercentage, "GetDropOnDeathPercentage" }, // 3604186802
		{ &Z_Construct_UFunction_AACFProjectile_GetProjectileMovementComp, "GetProjectileMovementComp" }, // 1755684713
		{ &Z_Construct_UFunction_AACFProjectile_GetStaticMesh, "GetStaticMesh" }, // 2795001151
		{ &Z_Construct_UFunction_AACFProjectile_HandleAttackHit, "HandleAttackHit" }, // 2058104921
		{ &Z_Construct_UFunction_AACFProjectile_SetupProjectile, "SetupProjectile" }, // 1549976428
		{ &Z_Construct_UFunction_AACFProjectile_ShouldBeDroppedOnDeath, "ShouldBeDroppedOnDeath" }, // 1587549921
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Items/ACFProjectile.h" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::NewProp_SphereComp_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_AACFProjectile_Statics::NewProp_SphereComp = { "SphereComp", nullptr, (EPropertyFlags)0x00240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AACFProjectile, SphereComp), Z_Construct_UClass_USphereComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::NewProp_SphereComp_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::NewProp_SphereComp_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::NewProp_MeshComp_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_AACFProjectile_Statics::NewProp_MeshComp = { "MeshComp", nullptr, (EPropertyFlags)0x00240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AACFProjectile, MeshComp), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::NewProp_MeshComp_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::NewProp_MeshComp_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::NewProp_ProjectileMovementComp_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_AACFProjectile_Statics::NewProp_ProjectileMovementComp = { "ProjectileMovementComp", nullptr, (EPropertyFlags)0x00240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AACFProjectile, ProjectileMovementComp), Z_Construct_UClass_UProjectileMovementComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::NewProp_ProjectileMovementComp_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::NewProp_ProjectileMovementComp_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::NewProp_CollisionComp_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FObjectPtrPropertyParams Z_Construct_UClass_AACFProjectile_Statics::NewProp_CollisionComp = { "CollisionComp", nullptr, (EPropertyFlags)0x00240800000a001d, UECodeGen_Private::EPropertyGenFlags::Object | UECodeGen_Private::EPropertyGenFlags::ObjectPtr, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AACFProjectile, CollisionComp), Z_Construct_UClass_UACMCollisionManagerComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::NewProp_CollisionComp_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::NewProp_CollisionComp_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::NewProp_ProjectileLifespan_MetaData[] = {
		{ "Category", "ACF | Projectile" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AACFProjectile_Statics::NewProp_ProjectileLifespan = { "ProjectileLifespan", nullptr, (EPropertyFlags)0x0020080000010005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AACFProjectile, ProjectileLifespan), METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::NewProp_ProjectileLifespan_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::NewProp_ProjectileLifespan_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::NewProp_bAttachOnHit_MetaData[] = {
		{ "Category", "ACF | Projectile" },
		{ "Comment", "/* If this projectile must remain attached to the body of the character hit*/" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
		{ "ToolTip", "If this projectile must remain attached to the body of the character hit" },
	};
#endif
	void Z_Construct_UClass_AACFProjectile_Statics::NewProp_bAttachOnHit_SetBit(void* Obj)
	{
		((AACFProjectile*)Obj)->bAttachOnHit = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AACFProjectile_Statics::NewProp_bAttachOnHit = { "bAttachOnHit", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AACFProjectile), &Z_Construct_UClass_AACFProjectile_Statics::NewProp_bAttachOnHit_SetBit, METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::NewProp_bAttachOnHit_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::NewProp_bAttachOnHit_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::NewProp_PenetrationLevel_MetaData[] = {
		{ "Category", "ACF | Projectile" },
		{ "Comment", "/* How deep this projectile must penetrate  the body of the character hit*/" },
		{ "EditCondition", "bAttachOnHit" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
		{ "ToolTip", "How deep this projectile must penetrate  the body of the character hit" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AACFProjectile_Statics::NewProp_PenetrationLevel = { "PenetrationLevel", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AACFProjectile, PenetrationLevel), METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::NewProp_PenetrationLevel_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::NewProp_PenetrationLevel_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::NewProp_AttachedLifespan_MetaData[] = {
		{ "Category", "ACF | Projectile" },
		{ "EditCondition", "bAttachOnHit" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AACFProjectile_Statics::NewProp_AttachedLifespan = { "AttachedLifespan", nullptr, (EPropertyFlags)0x0020080000010005, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AACFProjectile, AttachedLifespan), METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::NewProp_AttachedLifespan_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::NewProp_AttachedLifespan_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::NewProp_bDroppableWhenAttached_MetaData[] = {
		{ "Category", "ACF | Projectile" },
		{ "Comment", "/* If this is set to true when this projectile is attached to an acfcharacter and\n    this character dies, the projectile can be dropped as world item*/" },
		{ "EditCondition", "bAttachOnHit" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
		{ "ToolTip", "If this is set to true when this projectile is attached to an acfcharacter and\n   this character dies, the projectile can be dropped as world item" },
	};
#endif
	void Z_Construct_UClass_AACFProjectile_Statics::NewProp_bDroppableWhenAttached_SetBit(void* Obj)
	{
		((AACFProjectile*)Obj)->bDroppableWhenAttached = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_AACFProjectile_Statics::NewProp_bDroppableWhenAttached = { "bDroppableWhenAttached", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AACFProjectile), &Z_Construct_UClass_AACFProjectile_Statics::NewProp_bDroppableWhenAttached_SetBit, METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::NewProp_bDroppableWhenAttached_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::NewProp_bDroppableWhenAttached_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AACFProjectile_Statics::NewProp_DropRatePercentage_MetaData[] = {
		{ "Category", "ACF | Projectile" },
		{ "Comment", "/* When attached to an adversary, the chance that this item will be dropped when it dies*/" },
		{ "EditCondition", "bAttachOnHit" },
		{ "ModuleRelativePath", "Public/Items/ACFProjectile.h" },
		{ "ToolTip", "When attached to an adversary, the chance that this item will be dropped when it dies" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AACFProjectile_Statics::NewProp_DropRatePercentage = { "DropRatePercentage", nullptr, (EPropertyFlags)0x0020080000010001, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AACFProjectile, DropRatePercentage), METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::NewProp_DropRatePercentage_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::NewProp_DropRatePercentage_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AACFProjectile_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AACFProjectile_Statics::NewProp_SphereComp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AACFProjectile_Statics::NewProp_MeshComp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AACFProjectile_Statics::NewProp_ProjectileMovementComp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AACFProjectile_Statics::NewProp_CollisionComp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AACFProjectile_Statics::NewProp_ProjectileLifespan,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AACFProjectile_Statics::NewProp_bAttachOnHit,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AACFProjectile_Statics::NewProp_PenetrationLevel,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AACFProjectile_Statics::NewProp_AttachedLifespan,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AACFProjectile_Statics::NewProp_bDroppableWhenAttached,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AACFProjectile_Statics::NewProp_DropRatePercentage,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AACFProjectile_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AACFProjectile>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AACFProjectile_Statics::ClassParams = {
		&AACFProjectile::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_AACFProjectile_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AACFProjectile_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AACFProjectile_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AACFProjectile()
	{
		if (!Z_Registration_Info_UClass_AACFProjectile.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AACFProjectile.OuterSingleton, Z_Construct_UClass_AACFProjectile_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AACFProjectile.OuterSingleton;
	}
	template<> INVENTORYSYSTEM_API UClass* StaticClass<AACFProjectile>()
	{
		return AACFProjectile::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AACFProjectile);
	AACFProjectile::~AACFProjectile() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_InventorySystem_Public_Items_ACFProjectile_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_InventorySystem_Public_Items_ACFProjectile_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AACFProjectile, AACFProjectile::StaticClass, TEXT("AACFProjectile"), &Z_Registration_Info_UClass_AACFProjectile, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AACFProjectile), 1497398850U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_InventorySystem_Public_Items_ACFProjectile_h_43945337(TEXT("/Script/InventorySystem"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_InventorySystem_Public_Items_ACFProjectile_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentCombatFramework_Source_InventorySystem_Public_Items_ACFProjectile_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
