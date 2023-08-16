// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "AscentGraphSystemRuntime/Public/AGSGraphNode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAGSGraphNode() {}
// Cross Module References
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraph_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphEdge_NoRegister();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphNode();
	AGSGRAPHRUNTIME_API UClass* Z_Construct_UClass_UAGSGraphNode_NoRegister();
	AGSGRAPHRUNTIME_API UEnum* Z_Construct_UEnum_AGSGraphRuntime_ENodeState();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	UPackage* Z_Construct_UPackage__Script_AGSGraphRuntime();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_ENodeState;
	static UEnum* ENodeState_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_ENodeState.OuterSingleton)
		{
			Z_Registration_Info_UEnum_ENodeState.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_AGSGraphRuntime_ENodeState, (UObject*)Z_Construct_UPackage__Script_AGSGraphRuntime(), TEXT("ENodeState"));
		}
		return Z_Registration_Info_UEnum_ENodeState.OuterSingleton;
	}
	template<> AGSGRAPHRUNTIME_API UEnum* StaticEnum<ENodeState>()
	{
		return ENodeState_StaticEnum();
	}
	struct Z_Construct_UEnum_AGSGraphRuntime_ENodeState_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_AGSGraphRuntime_ENodeState_Statics::Enumerators[] = {
		{ "ENodeState::Enabled", (int64)ENodeState::Enabled },
		{ "ENodeState::Disabled", (int64)ENodeState::Disabled },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_AGSGraphRuntime_ENodeState_Statics::Enum_MetaDataParams[] = {
		{ "Disabled.Comment", "/** Node is disabled. */" },
		{ "Disabled.Name", "ENodeState::Disabled" },
		{ "Disabled.ToolTip", "Node is disabled." },
		{ "Enabled.Comment", "/** Node is enabled. */" },
		{ "Enabled.Name", "ENodeState::Enabled" },
		{ "Enabled.ToolTip", "Node is enabled." },
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_AGSGraphRuntime_ENodeState_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_AGSGraphRuntime,
		nullptr,
		"ENodeState",
		"ENodeState",
		Z_Construct_UEnum_AGSGraphRuntime_ENodeState_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_AGSGraphRuntime_ENodeState_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_AGSGraphRuntime_ENodeState_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_AGSGraphRuntime_ENodeState_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_AGSGraphRuntime_ENodeState()
	{
		if (!Z_Registration_Info_UEnum_ENodeState.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_ENodeState.InnerSingleton, Z_Construct_UEnum_AGSGraphRuntime_ENodeState_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_ENodeState.InnerSingleton;
	}
	DEFINE_FUNCTION(UAGSGraphNode::execGetDescription)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FText*)Z_Param__Result=P_THIS->GetDescription_Implementation();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAGSGraphNode::execGetGraph)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAGSGraph**)Z_Param__Result=P_THIS->GetGraph();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAGSGraphNode::execIsLeafNode)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(bool*)Z_Param__Result=P_THIS->IsLeafNode();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UAGSGraphNode::execGetEdge)
	{
		P_GET_OBJECT(UAGSGraphNode,Z_Param_ChildNode);
		P_FINISH;
		P_NATIVE_BEGIN;
		*(UAGSGraphEdge**)Z_Param__Result=P_THIS->GetEdge(Z_Param_ChildNode);
		P_NATIVE_END;
	}
	struct AGSGraphNode_eventGetDescription_Parms
	{
		FText ReturnValue;
	};
	static FName NAME_UAGSGraphNode_GetDescription = FName(TEXT("GetDescription"));
	FText UAGSGraphNode::GetDescription() const
	{
		AGSGraphNode_eventGetDescription_Parms Parms;
		const_cast<UAGSGraphNode*>(this)->ProcessEvent(FindFunctionChecked(NAME_UAGSGraphNode_GetDescription),&Parms);
		return Parms.ReturnValue;
	}
	void UAGSGraphNode::StaticRegisterNativesUAGSGraphNode()
	{
		UClass* Class = UAGSGraphNode::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "GetDescription", &UAGSGraphNode::execGetDescription },
			{ "GetEdge", &UAGSGraphNode::execGetEdge },
			{ "GetGraph", &UAGSGraphNode::execGetGraph },
			{ "IsLeafNode", &UAGSGraphNode::execIsLeafNode },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics
	{
		static const UECodeGen_Private::FTextPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraphNode_eventGetDescription_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGS" },
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraphNode, nullptr, "GetDescription", nullptr, nullptr, sizeof(AGSGraphNode_eventGetDescription_Parms), Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x5C020C00, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraphNode_GetDescription()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraphNode_GetDescription_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics
	{
		struct AGSGraphNode_eventGetEdge_Parms
		{
			UAGSGraphNode* ChildNode;
			UAGSGraphEdge* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ChildNode;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::NewProp_ChildNode = { "ChildNode", nullptr, (EPropertyFlags)0x0010000000000080, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraphNode_eventGetEdge_Parms, ChildNode), Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraphNode_eventGetEdge_Parms, ReturnValue), Z_Construct_UClass_UAGSGraphEdge_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::NewProp_ChildNode,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGS" },
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraphNode, nullptr, "GetEdge", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::AGSGraphNode_eventGetEdge_Parms), Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraphNode_GetEdge()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraphNode_GetEdge_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics
	{
		struct AGSGraphNode_eventGetGraph_Parms
		{
			UAGSGraph* ReturnValue;
		};
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ReturnValue;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGSGraphNode_eventGetGraph_Parms, ReturnValue), Z_Construct_UClass_UAGSGraph_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGS" },
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraphNode, nullptr, "GetGraph", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::AGSGraphNode_eventGetGraph_Parms), Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraphNode_GetGraph()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraphNode_GetGraph_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics
	{
		struct AGSGraphNode_eventIsLeafNode_Parms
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
	void Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::NewProp_ReturnValue_SetBit(void* Obj)
	{
		((AGSGraphNode_eventIsLeafNode_Parms*)Obj)->ReturnValue = 1;
	}
	const UECodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UECodeGen_Private::EPropertyGenFlags::Bool | UECodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, sizeof(bool), sizeof(AGSGraphNode_eventIsLeafNode_Parms), &Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::NewProp_ReturnValue_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::Function_MetaDataParams[] = {
		{ "Category", "AGS" },
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UAGSGraphNode, nullptr, "IsLeafNode", nullptr, nullptr, sizeof(Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::AGSGraphNode_eventIsLeafNode_Parms), Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UAGSGraphNode_IsLeafNode()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_UAGSGraphNode_IsLeafNode_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UAGSGraphNode);
	UClass* Z_Construct_UClass_UAGSGraphNode_NoRegister()
	{
		return UAGSGraphNode::StaticClass();
	}
	struct Z_Construct_UClass_UAGSGraphNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FBytePropertyParams NewProp_NodeState_Underlying;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NodeState_MetaData[];
#endif
		static const UECodeGen_Private::FEnumPropertyParams NewProp_NodeState;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Graph_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Graph;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ParentNodes_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ParentNodes_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ParentNodes;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_ChildrenNodes_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_ChildrenNodes_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_ChildrenNodes;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Edges_ValueProp;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Edges_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Edges_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_Edges;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UAGSGraphNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_AGSGraphRuntime,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UAGSGraphNode_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UAGSGraphNode_GetDescription, "GetDescription" }, // 765008811
		{ &Z_Construct_UFunction_UAGSGraphNode_GetEdge, "GetEdge" }, // 3738403532
		{ &Z_Construct_UFunction_UAGSGraphNode_GetGraph, "GetGraph" }, // 1298838635
		{ &Z_Construct_UFunction_UAGSGraphNode_IsLeafNode, "IsLeafNode" }, // 2016636866
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraphNode_Statics::Class_MetaDataParams[] = {
		{ "BlueprintType", "true" },
		{ "IncludePath", "AGSGraphNode.h" },
		{ "IsBlueprintBase", "true" },
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FBytePropertyParams Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_NodeState_Underlying = { "UnderlyingType", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Byte, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, nullptr, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_NodeState_MetaData[] = {
		{ "Category", "AGS" },
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FEnumPropertyParams Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_NodeState = { "NodeState", nullptr, (EPropertyFlags)0x0020080000000014, UECodeGen_Private::EPropertyGenFlags::Enum, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraphNode, NodeState), Z_Construct_UEnum_AGSGraphRuntime_ENodeState, METADATA_PARAMS(Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_NodeState_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_NodeState_MetaData)) }; // 3529624353
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Graph_MetaData[] = {
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Graph = { "Graph", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraphNode, Graph), Z_Construct_UClass_UAGSGraph_NoRegister, METADATA_PARAMS(Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Graph_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Graph_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ParentNodes_Inner = { "ParentNodes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ParentNodes_MetaData[] = {
		{ "Category", "AGS" },
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ParentNodes = { "ParentNodes", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraphNode, ParentNodes), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ParentNodes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ParentNodes_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ChildrenNodes_Inner = { "ChildrenNodes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ChildrenNodes_MetaData[] = {
		{ "Category", "AGS" },
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ChildrenNodes = { "ChildrenNodes", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraphNode, ChildrenNodes), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ChildrenNodes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ChildrenNodes_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Edges_ValueProp = { "Edges", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 1, Z_Construct_UClass_UAGSGraphEdge_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Edges_Key_KeyProp = { "Edges_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UAGSGraphNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Edges_MetaData[] = {
		{ "Category", "AGS" },
		{ "ModuleRelativePath", "Public/AGSGraphNode.h" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Edges = { "Edges", nullptr, (EPropertyFlags)0x0010000000000014, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UAGSGraphNode, Edges), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Edges_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Edges_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UAGSGraphNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_NodeState_Underlying,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_NodeState,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Graph,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ParentNodes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ParentNodes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ChildrenNodes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_ChildrenNodes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Edges_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Edges_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UAGSGraphNode_Statics::NewProp_Edges,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UAGSGraphNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UAGSGraphNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UAGSGraphNode_Statics::ClassParams = {
		&UAGSGraphNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UAGSGraphNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphNode_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UAGSGraphNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UAGSGraphNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UAGSGraphNode()
	{
		if (!Z_Registration_Info_UClass_UAGSGraphNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UAGSGraphNode.OuterSingleton, Z_Construct_UClass_UAGSGraphNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UAGSGraphNode.OuterSingleton;
	}
	template<> AGSGRAPHRUNTIME_API UClass* StaticClass<UAGSGraphNode>()
	{
		return UAGSGraphNode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UAGSGraphNode);
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphNode_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphNode_h_Statics::EnumInfo[] = {
		{ ENodeState_StaticEnum, TEXT("ENodeState"), &Z_Registration_Info_UEnum_ENodeState, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3529624353U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphNode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UAGSGraphNode, UAGSGraphNode::StaticClass, TEXT("UAGSGraphNode"), &Z_Registration_Info_UClass_UAGSGraphNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UAGSGraphNode), 1530513813U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphNode_h_2697984467(TEXT("/Script/AGSGraphRuntime"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphNode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphNode_h_Statics::ClassInfo),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphNode_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_AscentToolset_Source_AscentGraphSystemRuntime_Public_AGSGraphNode_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
