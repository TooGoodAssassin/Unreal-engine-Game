// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "DungeonArchitectRuntime/Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeCellFlowLib() {}
// Cross Module References
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FGuid();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FIntPoint();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FLinearColor();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDAFlowCellGraph();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDAFlowCellGraph_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDAFlowCellLeafNode();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDAFlowCellLeafNode_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDAFlowCellLeafNodeGrid();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UDAFlowCellLeafNodeGrid_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UClass* Z_Construct_UClass_UFlowExecCloneableState_NoRegister();
	DUNGEONARCHITECTRUNTIME_API UScriptStruct* Z_Construct_UScriptStruct_FDAFlowCellGroupNode();
	UPackage* Z_Construct_UPackage__Script_DungeonArchitectRuntime();
// End Cross Module References
	void UDAFlowCellLeafNode::StaticRegisterNativesUDAFlowCellLeafNode()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UDAFlowCellLeafNode);
	UClass* Z_Construct_UClass_UDAFlowCellLeafNode_NoRegister()
	{
		return UDAFlowCellLeafNode::StaticClass();
	}
	struct Z_Construct_UClass_UDAFlowCellLeafNode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CellId_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_CellId;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UDAFlowCellLeafNode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectRuntime,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDAFlowCellLeafNode_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDAFlowCellLeafNode_Statics::NewProp_CellId_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UClass_UDAFlowCellLeafNode_Statics::NewProp_CellId = { "CellId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UDAFlowCellLeafNode, CellId), METADATA_PARAMS(Z_Construct_UClass_UDAFlowCellLeafNode_Statics::NewProp_CellId_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellLeafNode_Statics::NewProp_CellId_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDAFlowCellLeafNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDAFlowCellLeafNode_Statics::NewProp_CellId,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UDAFlowCellLeafNode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDAFlowCellLeafNode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UDAFlowCellLeafNode_Statics::ClassParams = {
		&UDAFlowCellLeafNode::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UDAFlowCellLeafNode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellLeafNode_Statics::PropPointers),
		0,
		0x001000A1u,
		METADATA_PARAMS(Z_Construct_UClass_UDAFlowCellLeafNode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellLeafNode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UDAFlowCellLeafNode()
	{
		if (!Z_Registration_Info_UClass_UDAFlowCellLeafNode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDAFlowCellLeafNode.OuterSingleton, Z_Construct_UClass_UDAFlowCellLeafNode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UDAFlowCellLeafNode.OuterSingleton;
	}
	template<> DUNGEONARCHITECTRUNTIME_API UClass* StaticClass<UDAFlowCellLeafNode>()
	{
		return UDAFlowCellLeafNode::StaticClass();
	}
	UDAFlowCellLeafNode::UDAFlowCellLeafNode(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UDAFlowCellLeafNode);
	UDAFlowCellLeafNode::~UDAFlowCellLeafNode() {}
	void UDAFlowCellLeafNodeGrid::StaticRegisterNativesUDAFlowCellLeafNodeGrid()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UDAFlowCellLeafNodeGrid);
	UClass* Z_Construct_UClass_UDAFlowCellLeafNodeGrid_NoRegister()
	{
		return UDAFlowCellLeafNodeGrid::StaticClass();
	}
	struct Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Location_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Location;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Size_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_Size;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UDAFlowCellLeafNode,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectRuntime,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::NewProp_Location_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::NewProp_Location = { "Location", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UDAFlowCellLeafNodeGrid, Location), Z_Construct_UScriptStruct_FIntPoint, METADATA_PARAMS(Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::NewProp_Location_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::NewProp_Location_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::NewProp_Size_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::NewProp_Size = { "Size", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UDAFlowCellLeafNodeGrid, Size), Z_Construct_UScriptStruct_FIntPoint, METADATA_PARAMS(Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::NewProp_Size_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::NewProp_Size_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::NewProp_Location,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::NewProp_Size,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDAFlowCellLeafNodeGrid>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::ClassParams = {
		&UDAFlowCellLeafNodeGrid::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::PropPointers),
		0,
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UDAFlowCellLeafNodeGrid()
	{
		if (!Z_Registration_Info_UClass_UDAFlowCellLeafNodeGrid.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDAFlowCellLeafNodeGrid.OuterSingleton, Z_Construct_UClass_UDAFlowCellLeafNodeGrid_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UDAFlowCellLeafNodeGrid.OuterSingleton;
	}
	template<> DUNGEONARCHITECTRUNTIME_API UClass* StaticClass<UDAFlowCellLeafNodeGrid>()
	{
		return UDAFlowCellLeafNodeGrid::StaticClass();
	}
	UDAFlowCellLeafNodeGrid::UDAFlowCellLeafNodeGrid(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UDAFlowCellLeafNodeGrid);
	UDAFlowCellLeafNodeGrid::~UDAFlowCellLeafNodeGrid() {}
	static FStructRegistrationInfo Z_Registration_Info_UScriptStruct_DAFlowCellGroupNode;
class UScriptStruct* FDAFlowCellGroupNode::StaticStruct()
{
	if (!Z_Registration_Info_UScriptStruct_DAFlowCellGroupNode.OuterSingleton)
	{
		Z_Registration_Info_UScriptStruct_DAFlowCellGroupNode.OuterSingleton = GetStaticStruct(Z_Construct_UScriptStruct_FDAFlowCellGroupNode, (UObject*)Z_Construct_UPackage__Script_DungeonArchitectRuntime(), TEXT("DAFlowCellGroupNode"));
	}
	return Z_Registration_Info_UScriptStruct_DAFlowCellGroupNode.OuterSingleton;
}
template<> DUNGEONARCHITECTRUNTIME_API UScriptStruct* StaticStruct<FDAFlowCellGroupNode>()
{
	return FDAFlowCellGroupNode::StaticStruct();
}
	struct Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Struct_MetaDataParams[];
#endif
		static void* NewStructOps();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GroupId_MetaData[];
#endif
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_GroupId;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LayoutNodeID_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_LayoutNodeID;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GroupColor_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_GroupColor;
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_LeafNodes_ElementProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LeafNodes_MetaData[];
#endif
		static const UECodeGen_Private::FSetPropertyParams NewProp_LeafNodes;
		static const UECodeGen_Private::FUnsizedIntPropertyParams NewProp_Connections_ElementProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Connections_MetaData[];
#endif
		static const UECodeGen_Private::FSetPropertyParams NewProp_Connections;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PreviewLocation_MetaData[];
#endif
		static const UECodeGen_Private::FStructPropertyParams NewProp_PreviewLocation;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FStructParams ReturnStructParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::Struct_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	void* Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewStructOps()
	{
		return (UScriptStruct::ICppStructOps*)new UScriptStruct::TCppStructOps<FDAFlowCellGroupNode>();
	}
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_GroupId_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_GroupId = { "GroupId", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FDAFlowCellGroupNode, GroupId), METADATA_PARAMS(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_GroupId_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_GroupId_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LayoutNodeID_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LayoutNodeID = { "LayoutNodeID", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FDAFlowCellGroupNode, LayoutNodeID), Z_Construct_UScriptStruct_FGuid, METADATA_PARAMS(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LayoutNodeID_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LayoutNodeID_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_GroupColor_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_GroupColor = { "GroupColor", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FDAFlowCellGroupNode, GroupColor), Z_Construct_UScriptStruct_FLinearColor, METADATA_PARAMS(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_GroupColor_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_GroupColor_MetaData)) };
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LeafNodes_ElementProp = { "LeafNodes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LeafNodes_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FSetPropertyParams Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LeafNodes = { "LeafNodes", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Set, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FDAFlowCellGroupNode, LeafNodes), METADATA_PARAMS(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LeafNodes_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LeafNodes_MetaData)) };
	const UECodeGen_Private::FUnsizedIntPropertyParams Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_Connections_ElementProp = { "Connections", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_Connections_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FSetPropertyParams Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_Connections = { "Connections", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Set, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FDAFlowCellGroupNode, Connections), METADATA_PARAMS(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_Connections_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_Connections_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_PreviewLocation_MetaData[] = {
		{ "Comment", "// Connections to the other groups\n" },
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
		{ "ToolTip", "Connections to the other groups" },
	};
#endif
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_PreviewLocation = { "PreviewLocation", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(FDAFlowCellGroupNode, PreviewLocation), Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_PreviewLocation_MetaData, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_PreviewLocation_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_GroupId,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LayoutNodeID,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_GroupColor,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LeafNodes_ElementProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_LeafNodes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_Connections_ElementProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_Connections,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewProp_PreviewLocation,
	};
	const UECodeGen_Private::FStructParams Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::ReturnStructParams = {
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectRuntime,
		nullptr,
		&NewStructOps,
		"DAFlowCellGroupNode",
		sizeof(FDAFlowCellGroupNode),
		alignof(FDAFlowCellGroupNode),
		Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::PropPointers,
		UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::PropPointers),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EStructFlags(0x00000201),
		METADATA_PARAMS(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::Struct_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::Struct_MetaDataParams))
	};
	UScriptStruct* Z_Construct_UScriptStruct_FDAFlowCellGroupNode()
	{
		if (!Z_Registration_Info_UScriptStruct_DAFlowCellGroupNode.InnerSingleton)
		{
			UECodeGen_Private::ConstructUScriptStruct(Z_Registration_Info_UScriptStruct_DAFlowCellGroupNode.InnerSingleton, Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::ReturnStructParams);
		}
		return Z_Registration_Info_UScriptStruct_DAFlowCellGroupNode.InnerSingleton;
	}
	void UDAFlowCellGraph::StaticRegisterNativesUDAFlowCellGraph()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UDAFlowCellGraph);
	UClass* Z_Construct_UClass_UDAFlowCellGraph_NoRegister()
	{
		return UDAFlowCellGraph::StaticClass();
	}
	struct Z_Construct_UClass_UDAFlowCellGraph_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_LeafNodes_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_LeafNodes_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_LeafNodes;
		static const UECodeGen_Private::FStructPropertyParams NewProp_GroupNodes_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GroupNodes_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_GroupNodes;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UDAFlowCellGraph_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UObject,
		(UObject* (*)())Z_Construct_UPackage__Script_DungeonArchitectRuntime,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDAFlowCellGraph_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_LeafNodes_Inner = { "LeafNodes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_UDAFlowCellLeafNode_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_LeafNodes_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_LeafNodes = { "LeafNodes", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UDAFlowCellGraph, LeafNodes), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_LeafNodes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_LeafNodes_MetaData)) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_GroupNodes_Inner = { "GroupNodes", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FDAFlowCellGroupNode, METADATA_PARAMS(nullptr, 0) }; // 784233060
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_GroupNodes_MetaData[] = {
		{ "ModuleRelativePath", "Public/Frameworks/FlowImpl/CellFlow/Common/CellFlowLib.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_GroupNodes = { "GroupNodes", nullptr, (EPropertyFlags)0x0010000000000000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(UDAFlowCellGraph, GroupNodes), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_GroupNodes_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_GroupNodes_MetaData)) }; // 784233060
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UDAFlowCellGraph_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_LeafNodes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_LeafNodes,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_GroupNodes_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UDAFlowCellGraph_Statics::NewProp_GroupNodes,
	};
		const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_UDAFlowCellGraph_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_UFlowExecCloneableState_NoRegister, (int32)VTABLE_OFFSET(UDAFlowCellGraph, IFlowExecCloneableState), false },  // 147651041
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UDAFlowCellGraph_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UDAFlowCellGraph>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UDAFlowCellGraph_Statics::ClassParams = {
		&UDAFlowCellGraph::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_UDAFlowCellGraph_Statics::PropPointers,
		InterfaceParams,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellGraph_Statics::PropPointers),
		UE_ARRAY_COUNT(InterfaceParams),
		0x001000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UDAFlowCellGraph_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UDAFlowCellGraph_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UDAFlowCellGraph()
	{
		if (!Z_Registration_Info_UClass_UDAFlowCellGraph.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UDAFlowCellGraph.OuterSingleton, Z_Construct_UClass_UDAFlowCellGraph_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UDAFlowCellGraph.OuterSingleton;
	}
	template<> DUNGEONARCHITECTRUNTIME_API UClass* StaticClass<UDAFlowCellGraph>()
	{
		return UDAFlowCellGraph::StaticClass();
	}
	UDAFlowCellGraph::UDAFlowCellGraph(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UDAFlowCellGraph);
	UDAFlowCellGraph::~UDAFlowCellGraph() {}
	struct Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_Common_CellFlowLib_h_Statics
	{
		static const FStructRegisterCompiledInInfo ScriptStructInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FStructRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_Common_CellFlowLib_h_Statics::ScriptStructInfo[] = {
		{ FDAFlowCellGroupNode::StaticStruct, Z_Construct_UScriptStruct_FDAFlowCellGroupNode_Statics::NewStructOps, TEXT("DAFlowCellGroupNode"), &Z_Registration_Info_UScriptStruct_DAFlowCellGroupNode, CONSTRUCT_RELOAD_VERSION_INFO(FStructReloadVersionInfo, sizeof(FDAFlowCellGroupNode), 784233060U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_Common_CellFlowLib_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UDAFlowCellLeafNode, UDAFlowCellLeafNode::StaticClass, TEXT("UDAFlowCellLeafNode"), &Z_Registration_Info_UClass_UDAFlowCellLeafNode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDAFlowCellLeafNode), 1755960170U) },
		{ Z_Construct_UClass_UDAFlowCellLeafNodeGrid, UDAFlowCellLeafNodeGrid::StaticClass, TEXT("UDAFlowCellLeafNodeGrid"), &Z_Registration_Info_UClass_UDAFlowCellLeafNodeGrid, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDAFlowCellLeafNodeGrid), 3764839484U) },
		{ Z_Construct_UClass_UDAFlowCellGraph, UDAFlowCellGraph::StaticClass, TEXT("UDAFlowCellGraph"), &Z_Registration_Info_UClass_UDAFlowCellGraph, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UDAFlowCellGraph), 1726734365U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_Common_CellFlowLib_h_2130686118(TEXT("/Script/DungeonArchitectRuntime"),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_Common_CellFlowLib_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_Common_CellFlowLib_h_Statics::ClassInfo),
		Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_Common_CellFlowLib_h_Statics::ScriptStructInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Build_U5M_Marketplace_Mac_Sync_LocalBuilds_PluginTemp_HostProject_Plugins_DungeonArchitect_Source_DungeonArchitectRuntime_Public_Frameworks_FlowImpl_CellFlow_Common_CellFlowLib_h_Statics::ScriptStructInfo),
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
