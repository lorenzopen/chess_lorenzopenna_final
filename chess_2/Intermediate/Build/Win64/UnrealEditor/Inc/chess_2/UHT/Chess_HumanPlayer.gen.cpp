// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "chess_2/Public/Chess_HumanPlayer.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeChess_HumanPlayer() {}
// Cross Module References
	CHESS_2_API UClass* Z_Construct_UClass_AChess_HumanPlayer();
	CHESS_2_API UClass* Z_Construct_UClass_AChess_HumanPlayer_NoRegister();
	CHESS_2_API UClass* Z_Construct_UClass_UChess_PlayerInterface_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_APawn();
	UPackage* Z_Construct_UPackage__Script_chess_2();
// End Cross Module References
	DEFINE_FUNCTION(AChess_HumanPlayer::execOnClick)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->OnClick();
		P_NATIVE_END;
	}
	void AChess_HumanPlayer::StaticRegisterNativesAChess_HumanPlayer()
	{
		UClass* Class = AChess_HumanPlayer::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "OnClick", &AChess_HumanPlayer::execOnClick },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_AChess_HumanPlayer_OnClick_Statics
	{
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UECodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_AChess_HumanPlayer_OnClick_Statics::Function_MetaDataParams[] = {
		{ "Comment", "// called on left mouse click (binding)\n" },
		{ "ModuleRelativePath", "Public/Chess_HumanPlayer.h" },
		{ "ToolTip", "called on left mouse click (binding)" },
	};
#endif
	const UECodeGen_Private::FFunctionParams Z_Construct_UFunction_AChess_HumanPlayer_OnClick_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_AChess_HumanPlayer, nullptr, "OnClick", nullptr, nullptr, 0, nullptr, 0, RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_AChess_HumanPlayer_OnClick_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_AChess_HumanPlayer_OnClick_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_AChess_HumanPlayer_OnClick()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UECodeGen_Private::ConstructUFunction(&ReturnFunction, Z_Construct_UFunction_AChess_HumanPlayer_OnClick_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AChess_HumanPlayer);
	UClass* Z_Construct_UClass_AChess_HumanPlayer_NoRegister()
	{
		return AChess_HumanPlayer::StaticClass();
	}
	struct Z_Construct_UClass_AChess_HumanPlayer_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const UECodeGen_Private::FImplementedInterfaceParams InterfaceParams[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AChess_HumanPlayer_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_APawn,
		(UObject* (*)())Z_Construct_UPackage__Script_chess_2,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_AChess_HumanPlayer_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_AChess_HumanPlayer_OnClick, "OnClick" }, // 505499596
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AChess_HumanPlayer_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Navigation" },
		{ "IncludePath", "Chess_HumanPlayer.h" },
		{ "ModuleRelativePath", "Public/Chess_HumanPlayer.h" },
	};
#endif
		const UECodeGen_Private::FImplementedInterfaceParams Z_Construct_UClass_AChess_HumanPlayer_Statics::InterfaceParams[] = {
			{ Z_Construct_UClass_UChess_PlayerInterface_NoRegister, (int32)VTABLE_OFFSET(AChess_HumanPlayer, IChess_PlayerInterface), false },  // 2685540770
		};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AChess_HumanPlayer_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AChess_HumanPlayer>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AChess_HumanPlayer_Statics::ClassParams = {
		&AChess_HumanPlayer::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		nullptr,
		InterfaceParams,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		0,
		UE_ARRAY_COUNT(InterfaceParams),
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AChess_HumanPlayer_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AChess_HumanPlayer_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AChess_HumanPlayer()
	{
		if (!Z_Registration_Info_UClass_AChess_HumanPlayer.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AChess_HumanPlayer.OuterSingleton, Z_Construct_UClass_AChess_HumanPlayer_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AChess_HumanPlayer.OuterSingleton;
	}
	template<> CHESS_2_API UClass* StaticClass<AChess_HumanPlayer>()
	{
		return AChess_HumanPlayer::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AChess_HumanPlayer);
	AChess_HumanPlayer::~AChess_HumanPlayer() {}
	struct Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_HumanPlayer_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_HumanPlayer_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AChess_HumanPlayer, AChess_HumanPlayer::StaticClass, TEXT("AChess_HumanPlayer"), &Z_Registration_Info_UClass_AChess_HumanPlayer, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AChess_HumanPlayer), 1865454490U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_HumanPlayer_h_2031514588(TEXT("/Script/chess_2"),
		Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_HumanPlayer_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_HumanPlayer_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
