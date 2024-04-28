// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "chess_2/Public/MyKing.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMyKing() {}
// Cross Module References
	CHESS_2_API UClass* Z_Construct_UClass_AChessPiece();
	CHESS_2_API UClass* Z_Construct_UClass_AMyKing();
	CHESS_2_API UClass* Z_Construct_UClass_AMyKing_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
	UPackage* Z_Construct_UPackage__Script_chess_2();
// End Cross Module References
	void AMyKing::StaticRegisterNativesAMyKing()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMyKing);
	UClass* Z_Construct_UClass_AMyKing_NoRegister()
	{
		return AMyKing::StaticClass();
	}
	struct Z_Construct_UClass_AMyKing_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_KingStaticMeshComponent_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_KingStaticMeshComponent;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Scene_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Scene;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMyKing_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AChessPiece,
		(UObject* (*)())Z_Construct_UPackage__Script_chess_2,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyKing_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "MyKing.h" },
		{ "ModuleRelativePath", "Public/MyKing.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyKing_Statics::NewProp_KingStaticMeshComponent_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MyKing.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMyKing_Statics::NewProp_KingStaticMeshComponent = { "KingStaticMeshComponent", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AMyKing, KingStaticMeshComponent), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AMyKing_Statics::NewProp_KingStaticMeshComponent_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMyKing_Statics::NewProp_KingStaticMeshComponent_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyKing_Statics::NewProp_Scene_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MyKing.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMyKing_Statics::NewProp_Scene = { "Scene", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AMyKing, Scene), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AMyKing_Statics::NewProp_Scene_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMyKing_Statics::NewProp_Scene_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMyKing_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMyKing_Statics::NewProp_KingStaticMeshComponent,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMyKing_Statics::NewProp_Scene,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMyKing_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMyKing>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AMyKing_Statics::ClassParams = {
		&AMyKing::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AMyKing_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AMyKing_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AMyKing_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMyKing_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMyKing()
	{
		if (!Z_Registration_Info_UClass_AMyKing.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMyKing.OuterSingleton, Z_Construct_UClass_AMyKing_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AMyKing.OuterSingleton;
	}
	template<> CHESS_2_API UClass* StaticClass<AMyKing>()
	{
		return AMyKing::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMyKing);
	AMyKing::~AMyKing() {}
	struct Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_MyKing_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_MyKing_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AMyKing, AMyKing::StaticClass, TEXT("AMyKing"), &Z_Registration_Info_UClass_AMyKing, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMyKing), 1976575304U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_MyKing_h_2375065799(TEXT("/Script/chess_2"),
		Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_MyKing_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_MyKing_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
