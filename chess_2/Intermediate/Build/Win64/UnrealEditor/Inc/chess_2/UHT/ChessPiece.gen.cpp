// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "chess_2/Public/ChessPiece.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeChessPiece() {}
// Cross Module References
	CHESS_2_API UClass* Z_Construct_UClass_AChessPiece();
	CHESS_2_API UClass* Z_Construct_UClass_AChessPiece_NoRegister();
	CHESS_2_API UEnum* Z_Construct_UEnum_chess_2_EKingColour();
	CHESS_2_API UEnum* Z_Construct_UEnum_chess_2_EPieceColor();
	ENGINE_API UClass* Z_Construct_UClass_AActor();
	UPackage* Z_Construct_UPackage__Script_chess_2();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EKingColour;
	static UEnum* EKingColour_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EKingColour.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EKingColour.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_chess_2_EKingColour, (UObject*)Z_Construct_UPackage__Script_chess_2(), TEXT("EKingColour"));
		}
		return Z_Registration_Info_UEnum_EKingColour.OuterSingleton;
	}
	template<> CHESS_2_API UEnum* StaticEnum<EKingColour>()
	{
		return EKingColour_StaticEnum();
	}
	struct Z_Construct_UEnum_chess_2_EKingColour_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_chess_2_EKingColour_Statics::Enumerators[] = {
		{ "EKingColour::BlackKing", (int64)EKingColour::BlackKing },
		{ "EKingColour::WhiteKing", (int64)EKingColour::WhiteKing },
		{ "EKingColour::notking", (int64)EKingColour::notking },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_chess_2_EKingColour_Statics::Enum_MetaDataParams[] = {
		{ "BlackKing.Name", "EKingColour::BlackKing" },
		{ "ModuleRelativePath", "Public/ChessPiece.h" },
		{ "notking.Name", "EKingColour::notking" },
		{ "WhiteKing.Name", "EKingColour::WhiteKing" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_chess_2_EKingColour_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_chess_2,
		nullptr,
		"EKingColour",
		"EKingColour",
		Z_Construct_UEnum_chess_2_EKingColour_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_chess_2_EKingColour_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_chess_2_EKingColour_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_chess_2_EKingColour_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_chess_2_EKingColour()
	{
		if (!Z_Registration_Info_UEnum_EKingColour.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EKingColour.InnerSingleton, Z_Construct_UEnum_chess_2_EKingColour_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EKingColour.InnerSingleton;
	}
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EPieceColor;
	static UEnum* EPieceColor_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EPieceColor.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EPieceColor.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_chess_2_EPieceColor, (UObject*)Z_Construct_UPackage__Script_chess_2(), TEXT("EPieceColor"));
		}
		return Z_Registration_Info_UEnum_EPieceColor.OuterSingleton;
	}
	template<> CHESS_2_API UEnum* StaticEnum<EPieceColor>()
	{
		return EPieceColor_StaticEnum();
	}
	struct Z_Construct_UEnum_chess_2_EPieceColor_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_chess_2_EPieceColor_Statics::Enumerators[] = {
		{ "EPieceColor::Black", (int64)EPieceColor::Black },
		{ "EPieceColor::White", (int64)EPieceColor::White },
		{ "EPieceColor::none", (int64)EPieceColor::none },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_chess_2_EPieceColor_Statics::Enum_MetaDataParams[] = {
		{ "Black.Name", "EPieceColor::Black" },
		{ "ModuleRelativePath", "Public/ChessPiece.h" },
		{ "none.Name", "EPieceColor::none" },
		{ "White.Name", "EPieceColor::White" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_chess_2_EPieceColor_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_chess_2,
		nullptr,
		"EPieceColor",
		"EPieceColor",
		Z_Construct_UEnum_chess_2_EPieceColor_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_chess_2_EPieceColor_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_chess_2_EPieceColor_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_chess_2_EPieceColor_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_chess_2_EPieceColor()
	{
		if (!Z_Registration_Info_UEnum_EPieceColor.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EPieceColor.InnerSingleton, Z_Construct_UEnum_chess_2_EPieceColor_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EPieceColor.InnerSingleton;
	}
	void AChessPiece::StaticRegisterNativesAChessPiece()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AChessPiece);
	UClass* Z_Construct_UClass_AChessPiece_NoRegister()
	{
		return AChessPiece::StaticClass();
	}
	struct Z_Construct_UClass_AChessPiece_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AChessPiece_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AActor,
		(UObject* (*)())Z_Construct_UPackage__Script_chess_2,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AChessPiece_Statics::Class_MetaDataParams[] = {
		{ "IncludePath", "ChessPiece.h" },
		{ "ModuleRelativePath", "Public/ChessPiece.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AChessPiece_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AChessPiece>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AChessPiece_Statics::ClassParams = {
		&AChessPiece::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AChessPiece_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AChessPiece_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AChessPiece()
	{
		if (!Z_Registration_Info_UClass_AChessPiece.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AChessPiece.OuterSingleton, Z_Construct_UClass_AChessPiece_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AChessPiece.OuterSingleton;
	}
	template<> CHESS_2_API UClass* StaticClass<AChessPiece>()
	{
		return AChessPiece::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AChessPiece);
	AChessPiece::~AChessPiece() {}
	struct Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_ChessPiece_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_ChessPiece_h_Statics::EnumInfo[] = {
		{ EKingColour_StaticEnum, TEXT("EKingColour"), &Z_Registration_Info_UEnum_EKingColour, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 3449234333U) },
		{ EPieceColor_StaticEnum, TEXT("EPieceColor"), &Z_Registration_Info_UEnum_EPieceColor, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 899844058U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_ChessPiece_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AChessPiece, AChessPiece::StaticClass, TEXT("AChessPiece"), &Z_Registration_Info_UClass_AChessPiece, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AChessPiece), 280711378U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_ChessPiece_h_4174880891(TEXT("/Script/chess_2"),
		Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_ChessPiece_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_ChessPiece_h_Statics::ClassInfo),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_ChessPiece_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_ChessPiece_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
