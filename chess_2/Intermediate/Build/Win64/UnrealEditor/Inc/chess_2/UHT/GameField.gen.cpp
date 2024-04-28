// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "chess_2/Public/GameField.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeGameField() {}
// Cross Module References
	CHESS_2_API UClass* Z_Construct_UClass_AChessPiece_NoRegister();
	CHESS_2_API UClass* Z_Construct_UClass_AGameField();
	CHESS_2_API UClass* Z_Construct_UClass_AGameField_NoRegister();
	CHESS_2_API UClass* Z_Construct_UClass_AMyBishop_NoRegister();
	CHESS_2_API UClass* Z_Construct_UClass_AMyKing_NoRegister();
	CHESS_2_API UClass* Z_Construct_UClass_AMyKnight_NoRegister();
	CHESS_2_API UClass* Z_Construct_UClass_AMyPawn_NoRegister();
	CHESS_2_API UClass* Z_Construct_UClass_AMyQueen_NoRegister();
	CHESS_2_API UClass* Z_Construct_UClass_AMyRook_NoRegister();
	CHESS_2_API UClass* Z_Construct_UClass_ATile_NoRegister();
	CHESS_2_API UFunction* Z_Construct_UDelegateFunction_chess_2_OnReset__DelegateSignature();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	COREUOBJECT_API UScriptStruct* Z_Construct_UScriptStruct_FVector2D();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_chess_2();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_chess_2_OnReset__DelegateSignature_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_chess_2_OnReset__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "Comment", "// macro declaration for a dynamic multicast delegate\n" },
		{ "ModuleRelativePath", "Public/GameField.h" },
		{ "ToolTip", "macro declaration for a dynamic multicast delegate" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_chess_2_OnReset__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UPackage__Script_chess_2, nullptr, "OnReset__DelegateSignature", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_chess_2_OnReset__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_chess_2_OnReset__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_chess_2_OnReset__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UDelegateFunction_chess_2_OnReset__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
void FOnReset_DelegateWrapper(const FMulticastScriptDelegate& OnReset)
{
	OnReset.ProcessMulticastDelegate<UObject>(NULL);
}
	void AGameField::StaticRegisterNativesAGameField()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AGameField);
	UClass* Z_Construct_UClass_AGameField_NoRegister()
	{
		return AGameField::StaticClass();
	}
	struct Z_Construct_UClass_AGameField_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_TileArray_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TileArray_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_TileArray;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_TileArray2_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TileArray2_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_TileArray2;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_PieceArray_Inner;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PieceArray_MetaData[];
#endif
		static const UECodeGen_Private::FArrayPropertyParams NewProp_PieceArray;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_TileMap_ValueProp;
		static const UECodeGen_Private::FStructPropertyParams NewProp_TileMap_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TileMap_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_TileMap;
		static const UECodeGen_Private::FObjectPropertyParams NewProp_PieceMap_ValueProp;
		static const UECodeGen_Private::FStructPropertyParams NewProp_PieceMap_Key_KeyProp;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_PieceMap_MetaData[];
#endif
		static const UECodeGen_Private::FMapPropertyParams NewProp_PieceMap;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_NormalizedCellPadding_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_NormalizedCellPadding;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Size_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_Size;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TileClass1_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_TileClass1;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TileClass2_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_TileClass2;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TileClassPossibleMoves_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_TileClassPossibleMoves;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WhitePawn_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_WhitePawn;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BlackPawn_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_BlackPawn;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WhiteKing_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_WhiteKing;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BlackKing_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_BlackKing;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WhiteQueen_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_WhiteQueen;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BlackQueen_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_BlackQueen;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WhiteBishop_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_WhiteBishop;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BlackBishop_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_BlackBishop;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WhiteKnight_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_WhiteKnight;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BlackKnight_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_BlackKnight;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_WhiteRook_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_WhiteRook;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_BlackRook_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_BlackRook;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_CellPadding_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_CellPadding;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_TileSize_MetaData[];
#endif
		static const UECodeGen_Private::FFloatPropertyParams NewProp_TileSize;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AGameField_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_chess_2,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "GameField.h" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileArray_Inner = { "TileArray", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_ATile_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_TileArray_MetaData[] = {
		{ "Comment", "// keeps track of tiles\n" },
		{ "ModuleRelativePath", "Public/GameField.h" },
		{ "ToolTip", "keeps track of tiles" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileArray = { "TileArray", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, TileArray), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_TileArray_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_TileArray_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileArray2_Inner = { "TileArray2", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_ATile_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_TileArray2_MetaData[] = {
		{ "Comment", "//temporary array for suggested moves\n" },
		{ "ModuleRelativePath", "Public/GameField.h" },
		{ "ToolTip", "temporary array for suggested moves" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileArray2 = { "TileArray2", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, TileArray2), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_TileArray2_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_TileArray2_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_PieceArray_Inner = { "PieceArray", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UClass_AChessPiece_NoRegister, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_PieceArray_MetaData[] = {
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FArrayPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_PieceArray = { "PieceArray", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Array, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, PieceArray), EArrayPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_PieceArray_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_PieceArray_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileMap_ValueProp = { "TileMap", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 1, Z_Construct_UClass_ATile_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileMap_Key_KeyProp = { "TileMap_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_TileMap_MetaData[] = {
		{ "Comment", "//given a position returns a tile\n" },
		{ "ModuleRelativePath", "Public/GameField.h" },
		{ "ToolTip", "given a position returns a tile" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileMap = { "TileMap", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, TileMap), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_TileMap_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_TileMap_MetaData)) };
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_PieceMap_ValueProp = { "PieceMap", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 1, Z_Construct_UClass_AChessPiece_NoRegister, METADATA_PARAMS(nullptr, 0) };
	const UECodeGen_Private::FStructPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_PieceMap_Key_KeyProp = { "PieceMap_Key", nullptr, (EPropertyFlags)0x0000000000000000, UECodeGen_Private::EPropertyGenFlags::Struct, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, 0, Z_Construct_UScriptStruct_FVector2D, METADATA_PARAMS(nullptr, 0) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_PieceMap_MetaData[] = {
		{ "Comment", "//given a position returns a chesspiece\n" },
		{ "ModuleRelativePath", "Public/GameField.h" },
		{ "ToolTip", "given a position returns a chesspiece" },
	};
#endif
	const UECodeGen_Private::FMapPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_PieceMap = { "PieceMap", nullptr, (EPropertyFlags)0x0010000000002000, UECodeGen_Private::EPropertyGenFlags::Map, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, PieceMap), EMapPropertyFlags::None, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_PieceMap_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_PieceMap_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_NormalizedCellPadding_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_NormalizedCellPadding = { "NormalizedCellPadding", nullptr, (EPropertyFlags)0x0010000000020015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, NormalizedCellPadding), METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_NormalizedCellPadding_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_NormalizedCellPadding_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_Size_MetaData[] = {
		{ "Category", "GameField" },
		{ "Comment", "// size of field\n" },
		{ "ModuleRelativePath", "Public/GameField.h" },
		{ "ToolTip", "size of field" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_Size = { "Size", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, Size), METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_Size_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_Size_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_TileClass1_MetaData[] = {
		{ "Category", "GameField" },
		{ "Comment", "// TSubclassOf template class that provides UClass type safety\n" },
		{ "ModuleRelativePath", "Public/GameField.h" },
		{ "ToolTip", "TSubclassOf template class that provides UClass type safety" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileClass1 = { "TileClass1", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, TileClass1), Z_Construct_UClass_UClass, Z_Construct_UClass_ATile_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_TileClass1_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_TileClass1_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_TileClass2_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileClass2 = { "TileClass2", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, TileClass2), Z_Construct_UClass_UClass, Z_Construct_UClass_ATile_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_TileClass2_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_TileClass2_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_TileClassPossibleMoves_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileClassPossibleMoves = { "TileClassPossibleMoves", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, TileClassPossibleMoves), Z_Construct_UClass_UClass, Z_Construct_UClass_ATile_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_TileClassPossibleMoves_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_TileClassPossibleMoves_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_WhitePawn_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_WhitePawn = { "WhitePawn", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, WhitePawn), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyPawn_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_WhitePawn_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_WhitePawn_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_BlackPawn_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_BlackPawn = { "BlackPawn", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, BlackPawn), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyPawn_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_BlackPawn_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_BlackPawn_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_WhiteKing_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_WhiteKing = { "WhiteKing", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, WhiteKing), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyKing_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_WhiteKing_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_WhiteKing_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_BlackKing_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_BlackKing = { "BlackKing", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, BlackKing), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyKing_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_BlackKing_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_BlackKing_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_WhiteQueen_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_WhiteQueen = { "WhiteQueen", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, WhiteQueen), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyQueen_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_WhiteQueen_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_WhiteQueen_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_BlackQueen_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_BlackQueen = { "BlackQueen", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, BlackQueen), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyQueen_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_BlackQueen_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_BlackQueen_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_WhiteBishop_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_WhiteBishop = { "WhiteBishop", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, WhiteBishop), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyBishop_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_WhiteBishop_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_WhiteBishop_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_BlackBishop_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_BlackBishop = { "BlackBishop", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, BlackBishop), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyBishop_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_BlackBishop_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_BlackBishop_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_WhiteKnight_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_WhiteKnight = { "WhiteKnight", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, WhiteKnight), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyKnight_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_WhiteKnight_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_WhiteKnight_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_BlackKnight_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_BlackKnight = { "BlackKnight", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, BlackKnight), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyKnight_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_BlackKnight_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_BlackKnight_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_WhiteRook_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_WhiteRook = { "WhiteRook", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, WhiteRook), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyRook_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_WhiteRook_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_WhiteRook_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_BlackRook_MetaData[] = {
		{ "Category", "GameField" },
		{ "ModuleRelativePath", "Public/GameField.h" },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_BlackRook = { "BlackRook", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, BlackRook), Z_Construct_UClass_UClass, Z_Construct_UClass_AMyRook_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_BlackRook_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_BlackRook_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_CellPadding_MetaData[] = {
		{ "Category", "GameField" },
		{ "Comment", "// tile padding dimension\n" },
		{ "ModuleRelativePath", "Public/GameField.h" },
		{ "ToolTip", "tile padding dimension" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_CellPadding = { "CellPadding", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, CellPadding), METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_CellPadding_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_CellPadding_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AGameField_Statics::NewProp_TileSize_MetaData[] = {
		{ "Category", "GameField" },
		{ "Comment", "// tile size\n" },
		{ "ModuleRelativePath", "Public/GameField.h" },
		{ "ToolTip", "tile size" },
	};
#endif
	const UECodeGen_Private::FFloatPropertyParams Z_Construct_UClass_AGameField_Statics::NewProp_TileSize = { "TileSize", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Float, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AGameField, TileSize), METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::NewProp_TileSize_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::NewProp_TileSize_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AGameField_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileArray_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileArray,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileArray2_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileArray2,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_PieceArray_Inner,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_PieceArray,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileMap_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileMap_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileMap,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_PieceMap_ValueProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_PieceMap_Key_KeyProp,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_PieceMap,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_NormalizedCellPadding,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_Size,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileClass1,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileClass2,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileClassPossibleMoves,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_WhitePawn,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_BlackPawn,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_WhiteKing,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_BlackKing,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_WhiteQueen,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_BlackQueen,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_WhiteBishop,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_BlackBishop,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_WhiteKnight,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_BlackKnight,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_WhiteRook,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_BlackRook,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_CellPadding,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AGameField_Statics::NewProp_TileSize,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AGameField_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AGameField>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AGameField_Statics::ClassParams = {
		&AGameField::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AGameField_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AGameField_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AGameField_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AGameField()
	{
		if (!Z_Registration_Info_UClass_AGameField.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AGameField.OuterSingleton, Z_Construct_UClass_AGameField_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AGameField.OuterSingleton;
	}
	template<> CHESS_2_API UClass* StaticClass<AGameField>()
	{
		return AGameField::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AGameField);
	AGameField::~AGameField() {}
	struct Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_GameField_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_GameField_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AGameField, AGameField::StaticClass, TEXT("AGameField"), &Z_Registration_Info_UClass_AGameField, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AGameField), 1215898096U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_GameField_h_916235239(TEXT("/Script/chess_2"),
		Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_GameField_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_GameField_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
