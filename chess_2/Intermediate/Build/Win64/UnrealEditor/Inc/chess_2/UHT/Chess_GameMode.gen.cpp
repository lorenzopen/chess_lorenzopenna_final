// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "chess_2/Public/Chess_GameMode.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeChess_GameMode() {}
// Cross Module References
	CHESS_2_API UClass* Z_Construct_UClass_AChess_GameMode();
	CHESS_2_API UClass* Z_Construct_UClass_AChess_GameMode_NoRegister();
	CHESS_2_API UClass* Z_Construct_UClass_AGameField_NoRegister();
	COREUOBJECT_API UClass* Z_Construct_UClass_UClass();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_chess_2();
// End Cross Module References
	void AChess_GameMode::StaticRegisterNativesAChess_GameMode()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AChess_GameMode);
	UClass* Z_Construct_UClass_AChess_GameMode_NoRegister()
	{
		return AChess_GameMode::StaticClass();
	}
	struct Z_Construct_UClass_AChess_GameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GameFieldClass_MetaData[];
#endif
		static const UECodeGen_Private::FClassPropertyParams NewProp_GameFieldClass;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_FieldSize_MetaData[];
#endif
		static const UECodeGen_Private::FIntPropertyParams NewProp_FieldSize;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_GField_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_GField;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AChess_GameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_chess_2,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AChess_GameMode_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering HLOD WorldPartition DataLayers Transformation" },
		{ "IncludePath", "Chess_GameMode.h" },
		{ "ModuleRelativePath", "Public/Chess_GameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AChess_GameMode_Statics::NewProp_GameFieldClass_MetaData[] = {
		{ "Category", "Chess_GameMode" },
		{ "Comment", "// TSubclassOf is a template class that provides UClass type safety.\n" },
		{ "ModuleRelativePath", "Public/Chess_GameMode.h" },
		{ "ToolTip", "TSubclassOf is a template class that provides UClass type safety." },
	};
#endif
	const UECodeGen_Private::FClassPropertyParams Z_Construct_UClass_AChess_GameMode_Statics::NewProp_GameFieldClass = { "GameFieldClass", nullptr, (EPropertyFlags)0x0014000000010001, UECodeGen_Private::EPropertyGenFlags::Class, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AChess_GameMode, GameFieldClass), Z_Construct_UClass_UClass, Z_Construct_UClass_AGameField_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AChess_GameMode_Statics::NewProp_GameFieldClass_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AChess_GameMode_Statics::NewProp_GameFieldClass_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AChess_GameMode_Statics::NewProp_FieldSize_MetaData[] = {
		{ "Category", "Chess_GameMode" },
		{ "Comment", "// field size\n" },
		{ "ModuleRelativePath", "Public/Chess_GameMode.h" },
		{ "ToolTip", "field size" },
	};
#endif
	const UECodeGen_Private::FIntPropertyParams Z_Construct_UClass_AChess_GameMode_Statics::NewProp_FieldSize = { "FieldSize", nullptr, (EPropertyFlags)0x0010000000000015, UECodeGen_Private::EPropertyGenFlags::Int, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AChess_GameMode, FieldSize), METADATA_PARAMS(Z_Construct_UClass_AChess_GameMode_Statics::NewProp_FieldSize_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AChess_GameMode_Statics::NewProp_FieldSize_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AChess_GameMode_Statics::NewProp_GField_MetaData[] = {
		{ "Category", "Chess_GameMode" },
		{ "Comment", "// reference to a GameField object\n" },
		{ "ModuleRelativePath", "Public/Chess_GameMode.h" },
		{ "ToolTip", "reference to a GameField object" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AChess_GameMode_Statics::NewProp_GField = { "GField", nullptr, (EPropertyFlags)0x0010000000020001, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AChess_GameMode, GField), Z_Construct_UClass_AGameField_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AChess_GameMode_Statics::NewProp_GField_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AChess_GameMode_Statics::NewProp_GField_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AChess_GameMode_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AChess_GameMode_Statics::NewProp_GameFieldClass,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AChess_GameMode_Statics::NewProp_FieldSize,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AChess_GameMode_Statics::NewProp_GField,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AChess_GameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AChess_GameMode>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AChess_GameMode_Statics::ClassParams = {
		&AChess_GameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AChess_GameMode_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AChess_GameMode_Statics::PropPointers),
		0,
		0x009002ACu,
		METADATA_PARAMS(Z_Construct_UClass_AChess_GameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AChess_GameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AChess_GameMode()
	{
		if (!Z_Registration_Info_UClass_AChess_GameMode.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AChess_GameMode.OuterSingleton, Z_Construct_UClass_AChess_GameMode_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AChess_GameMode.OuterSingleton;
	}
	template<> CHESS_2_API UClass* StaticClass<AChess_GameMode>()
	{
		return AChess_GameMode::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AChess_GameMode);
	AChess_GameMode::~AChess_GameMode() {}
	struct Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_GameMode_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_GameMode_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AChess_GameMode, AChess_GameMode::StaticClass, TEXT("AChess_GameMode"), &Z_Registration_Info_UClass_AChess_GameMode, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AChess_GameMode), 4201232958U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_GameMode_h_1912078642(TEXT("/Script/chess_2"),
		Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_GameMode_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_GameMode_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
