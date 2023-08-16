// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentGraphSystemRuntime/Public/AGSGraph.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAGSGraph() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraph();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraph_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphNode_NoRegister();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	ENGINE_API UClass* Z_Construct_UClass_APlayerController_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UEdGraph_NoRegister();
	UPackage* Z_Construct_UPackage__Script_AGSGraphRuntime();
// End Cross Module References
	DEFINE_FUNCTION(UAGSGraph::execGetNodesByLevel)
	{
		P_GET_PROPERTY(FIntProperty,Z_Param_Level);
		P_GET_TARRAY_REF(UAGSGraphNode*,Z_Param_Out_Nodes);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->GetNodesByLevel(Z_Param_Level,Z_Param_Out_Nodes);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAGSGraph::execGetLevelNum)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(int32*)Z_Param__Result=P_THIS->GetLevelNum();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAGSGraph::execDeactivateAllNodes)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->DeactivateAllNodes();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAGSGraph::execDeactivateNode)
	{
		P_GET_OBJECT(UAGSGraphNode,Z_Param_node);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->DeactivateNode(Z_Param_node);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAGSGraph::execActivateNode)
	{
		P_GET_OBJECT(UAGSGraphNode,Z_Param_node);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->ActivateNode(Z_Param_node);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAGSGraph::execPrint)
	{
		P_GET_UBOOL(Z_Param_ToConsole);
		P_GET_UBOOL(Z_Param_ToScreen);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->Print(Z_Param_ToConsole,Z_Param_ToScreen);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAGSGraph::execGetActiveNodes)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAGSGraphNode*>*)Z_Param__Result=P_THIS->GetActiveNodes();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAGSGraph::execGetAllNodes)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(TArray<UAGSGraphNode*>*)Z_Param__Result=P_THIS->GetAllNodes();
		P_NATIVE_END;
	}
	void UAGSGraph::StaticRegisterNativesUAGSGraph()
	{
		UClass* Class = UAGSGraph::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "ActivateNode", &UAGSGraph::execActivateNode },
			{ "DeactivateAllNodes", &UAGSGraph::execDeactivateAllNodes },
			{ "DeactivateNode", &UAGSGraph::execDeactivateNode },
			{ "GetActiveNodes", &UAGSGraph::execGetActiveNodes },
			{ "GetAllNodes", &UAGSGraph::execGetAllNodes },
			{ "GetLevelNum", &UAGSGraph::execGetLevelNum },
			{ "GetNodesByLevel", &UAGSGraph::execGetNodesByLevel },
			{ "Print", &UAGSGraph::execPrint },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics
	{
		struct AGSGraph_eventActivateNode_Parms
		{
			UAGSGraphNode* node;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_node;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::NewProp_node = { "node", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraph_eventActivateNode_Parms, node), Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AGSGraph_eventActivateNode_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AGSGraph_eventActivateNode_Parms), &Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::NewProp_node,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGSGraph" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraph, nullptr, "ActivateNode", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::AGSGraph_eventActivateNode_Parms), Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraph_ActivateNode()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraph_ActivateNode_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAGSGraph_DeactivateAllNodes_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraph_DeactivateAllNodes_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGSGraph" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraph_DeactivateAllNodes_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraph, nullptr, "DeactivateAllNodes", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraph_DeactivateAllNodes_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_DeactivateAllNodes_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraph_DeactivateAllNodes()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraph_DeactivateAllNodes_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics
	{
		struct AGSGraph_eventDeactivateNode_Parms
		{
			UAGSGraphNode* node;
			bool ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_node;
		static void NewProp_ReturnValue_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::NewProp_node = { "node", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraph_eventDeactivateNode_Parms, node), Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AGSGraph_eventDeactivateNode_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AGSGraph_eventDeactivateNode_Parms), &Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::NewProp_node,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGSGraph" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraph, nullptr, "DeactivateNode", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::AGSGraph_eventDeactivateNode_Parms), Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020400, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraph_DeactivateNode()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraph_DeactivateNode_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics
	{
		struct AGSGraph_eventGetActiveNodes_Parms
		{
			TArray<UAGSGraphNode*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000582, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraph_eventGetActiveNodes_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGSGraph" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraph, nullptr, "GetActiveNodes", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::AGSGraph_eventGetActiveNodes_Parms), Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraph_GetActiveNodes()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraph_GetActiveNodes_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics
	{
		struct AGSGraph_eventGetAllNodes_Parms
		{
			TArray<UAGSGraphNode*> ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ReturnValue_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::NewProp_ReturnValue_Inner = { "ReturnValue", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::NewProp_ReturnValue_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000582, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraph_eventGetAllNodes_Parms, ReturnValue), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::NewProp_ReturnValue_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::NewProp_ReturnValue_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::NewProp_ReturnValue_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGSGraph" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraph, nullptr, "GetAllNodes", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::AGSGraph_eventGetAllNodes_Parms), Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraph_GetAllNodes()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraph_GetAllNodes_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics
	{
		struct AGSGraph_eventGetLevelNum_Parms
		{
			int32 ReturnValue;
		};
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraph_eventGetLevelNum_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGSGraph" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraph, nullptr, "GetLevelNum", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::AGSGraph_eventGetLevelNum_Parms), Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraph_GetLevelNum()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraph_GetLevelNum_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics
	{
		struct AGSGraph_eventGetNodesByLevel_Parms
		{
			int32 Level;
			TArray<UAGSGraphNode*> Nodes;
		};
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_Level;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Nodes_Inner;
		static const UECodeGen_Private::FArrayPropertyParams NewProp_Nodes;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::NewProp_Level = { "Level", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraph_eventGetNodesByLevel_Parms, Level), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::NewProp_Nodes_Inner = { "Nodes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::NewProp_Nodes = { "Nodes", nullptr, (EPropertyFlags)0x0010000000000180, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraph_eventGetNodesByLevel_Parms, Nodes), EArrayPropertyFlags::None, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::NewProp_Level,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::NewProp_Nodes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::NewProp_Nodes,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGSGraph" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraph, nullptr, "GetNodesByLevel", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::AGSGraph_eventGetNodesByLevel_Parms), Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04420401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraph_GetNodesByLevel()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraph_GetNodesByLevel_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAGSGraph_Print_Statics
	{
		struct AGSGraph_eventPrint_Parms
		{
			bool ToConsole;
			bool ToScreen;
		};
		static void NewProp_ToConsole_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ToConsole;
		static void NewProp_ToScreen_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_ToScreen;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	void Z_Construct_UFunction_UAGSGraph_Print_Statics::NewProp_ToConsole_SetBit(void* Obj)
	{
		((AGSGraph_eventPrint_Parms*)Obj)->ToConsole = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAGSGraph_Print_Statics::NewProp_ToConsole = { "ToConsole", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AGSGraph_eventPrint_Parms), &Z_Construct_UFunction_UAGSGraph_Print_Statics::NewProp_ToConsole_SetBit, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UAGSGraph_Print_Statics::NewProp_ToScreen_SetBit(void* Obj)
	{
		((AGSGraph_eventPrint_Parms*)Obj)->ToScreen = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAGSGraph_Print_Statics::NewProp_ToScreen = { "ToScreen", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AGSGraph_eventPrint_Parms), &Z_Construct_UFunction_UAGSGraph_Print_Statics::NewProp_ToScreen_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraph_Print_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_Print_Statics::NewProp_ToConsole,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraph_Print_Statics::NewProp_ToScreen,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraph_Print_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGSGraph" },
		{ "CPP_Default_ToConsole", "true" },
		{ "CPP_Default_ToScreen", "true" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraph_Print_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraph, nullptr, "Print", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraph_Print_Statics::AGSGraph_eventPrint_Parms), Z_Construct_UFunction_UAGSGraph_Print_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_Print_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraph_Print_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraph_Print_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraph_Print()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraph_Print_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAGSGraph);
	UClass* Z_Construct_UClass_UAGSGraph_NoRegister()
	{
		return UAGSGraph::StaticClass();
	}
	struct Z_Construct_UClass_UAGSGraph_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_controller_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_controller;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_RootNodes_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_RootNodes_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_RootNodes;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_AllNodes_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_AllNodes_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_AllNodes;
#if WITH_EDITORONLY_DATA
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_EdGraph_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_EdGraph;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_bCanRenameNode_MetaData[];
#endif
		static void NewProp_bCanRenameNode_SetBit(void* Obj);
		static const UECodeGen_Private::FBoolPropertyParams NewProp_bCanRenameNode;
#endif // WITH_EDITORONLY_DATA
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ActivedNodes_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ActivedNodes_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ActivedNodes;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_EDITORONLY_DATA
#endif // WITH_EDITORONLY_DATA
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAGSGraph_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_AGSGraphRuntime,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAGSGraph_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAGSGraph_ActivateNode, "ActivateNode" }, // 1522742325
		{ &Z_Construct_UFunction_UAGSGraph_DeactivateAllNodes, "DeactivateAllNodes" }, // 957200572
		{ &Z_Construct_UFunction_UAGSGraph_DeactivateNode, "DeactivateNode" }, // 1635354149
		{ &Z_Construct_UFunction_UAGSGraph_GetActiveNodes, "GetActiveNodes" }, // 2299577516
		{ &Z_Construct_UFunction_UAGSGraph_GetAllNodes, "GetAllNodes" }, // 1338214656
		{ &Z_Construct_UFunction_UAGSGraph_GetLevelNum, "GetLevelNum" }, // 1538755442
		{ &Z_Construct_UFunction_UAGSGraph_GetNodesByLevel, "GetNodesByLevel" }, // 2330693536
		{ &Z_Construct_UFunction_UAGSGraph_Print, "Print" }, // 2863899937
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraph_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "AGSGraph.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraph_Statics::NewProp_controller_MetaData[] = {
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraph_Statics::NewProp_controller = { "controller", nullptr, (EPropertyFlags)0x0020080000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraph, controller), Z_Construct_UClass_APlayerController_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAGSGraph_Statics::NewProp_controller_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraph_Statics::NewProp_controller_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraph_Statics::NewProp_RootNodes_Inner = { "RootNodes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraph_Statics::NewProp_RootNodes_MetaData[] = {
		{ "Category", "AGSGraph" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAGSGraph_Statics::NewProp_RootNodes = { "RootNodes", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraph, RootNodes), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAGSGraph_Statics::NewProp_RootNodes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraph_Statics::NewProp_RootNodes_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraph_Statics::NewProp_AllNodes_Inner = { "AllNodes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraph_Statics::NewProp_AllNodes_MetaData[] = {
		{ "Category", "AGSGraph" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAGSGraph_Statics::NewProp_AllNodes = { "AllNodes", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraph, AllNodes), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAGSGraph_Statics::NewProp_AllNodes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraph_Statics::NewProp_AllNodes_MetaData)) };
#if WITH_EDITORONLY_DATA
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraph_Statics::NewProp_EdGraph_MetaData[] = {
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraph_Statics::NewProp_EdGraph = { "EdGraph", nullptr, (EPropertyFlags)0x0010000800000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraph, EdGraph), Z_Construct_UClass_UEdGraph_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAGSGraph_Statics::NewProp_EdGraph_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraph_Statics::NewProp_EdGraph_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraph_Statics::NewProp_bCanRenameNode_MetaData[] = {
		{ "Category", "AGSGraph_Editor" },
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	void Z_Construct_UClass_UAGSGraph_Statics::NewProp_bCanRenameNode_SetBit(void* Obj)
	{
		((UAGSGraph*)Obj)->bCanRenameNode = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UAGSGraph_Statics::NewProp_bCanRenameNode = { "bCanRenameNode", nullptr, (EPropertyFlags)0x0010000800010001, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(UAGSGraph), &Z_Construct_UClass_UAGSGraph_Statics::NewProp_bCanRenameNode_SetBit, METADATA_PARAMS(Z_Construct_UClass_UAGSGraph_Statics::NewProp_bCanRenameNode_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraph_Statics::NewProp_bCanRenameNode_MetaData)) };
#endif // WITH_EDITORONLY_DATA
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraph_Statics::NewProp_ActivedNodes_Inner = { "ActivedNodes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraph_Statics::NewProp_ActivedNodes_MetaData[] = {
		{ "ModuleRelativePath", "Public/AGSGraph.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAGSGraph_Statics::NewProp_ActivedNodes = { "ActivedNodes", nullptr, (EPropertyFlags)0x0040000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraph, ActivedNodes), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAGSGraph_Statics::NewProp_ActivedNodes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraph_Statics::NewProp_ActivedNodes_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAGSGraph_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraph_Statics::NewProp_controller,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraph_Statics::NewProp_RootNodes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraph_Statics::NewProp_RootNodes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraph_Statics::NewProp_AllNodes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraph_Statics::NewProp_AllNodes,
#if WITH_EDITORONLY_DATA
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraph_Statics::NewProp_EdGraph,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraph_Statics::NewProp_bCanRenameNode,
#endif // WITH_EDITORONLY_DATA
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraph_Statics::NewProp_ActivedNodes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraph_Statics::NewProp_ActivedNodes,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAGSGraph_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAGSGraph>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAGSGraph_Statics::ClassParams = {
		&UAGSGraph::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAGSGraph_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraph_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAGSGraph_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraph_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAGSGraph()
	{
		if (!Z_Registration_Info_UClass_UAGSGraph.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAGSGraph.OuterSingleton, Z_Construct_UClass_UAGSGraph_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAGSGraph.OuterSingleton;
	}
	template<> AGSGRAPHRUNTIME_API UClass* StaticClass<UAGSGraph>()
	{
		return UAGSGraph::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAGSGraph);
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraph_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraph_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAGSGraph, UAGSGraph::StaticClass, TEXT("UAGSGraph"), &Z_Registration_Info_UClass_UAGSGraph, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAGSGraph), 536963977U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraph_h_3255312149(TEXT("/Script/AGSGraphRuntime"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraph_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraph_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
