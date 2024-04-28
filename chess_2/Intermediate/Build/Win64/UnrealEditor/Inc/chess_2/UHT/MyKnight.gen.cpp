// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "chess_2/Public/MyKnight.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMyKnight() {}
// Cross Module References
	CHESS_2_API UClass* Z_Construct_UClass_AChessPiece();
	CHESS_2_API UClass* Z_Construct_UClass_AMyKnight();
	CHESS_2_API UClass* Z_Construct_UClass_AMyKnight_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_USceneComponent_NoRegister();
	ENGINE_API UClass* Z_Construct_UClass_UStaticMeshComponent_NoRegister();
	UPackage* Z_Construct_UPackage__Script_chess_2();
// End Cross Module References
	void AMyKnight::StaticRegisterNativesAMyKnight()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(AMyKnight);
	UClass* Z_Construct_UClass_AMyKnight_NoRegister()
	{
		return AMyKnight::StaticClass();
	}
	struct Z_Construct_UClass_AMyKnight_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_KnightStaticMeshComponent_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_KnightStaticMeshComponent;
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam NewProp_Scene_MetaData[];
#endif
		static const UECodeGen_Private::FObjectPropertyParams NewProp_Scene;
		static const UECodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMyKnight_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AChessPiece,
		(UObject* (*)())Z_Construct_UPackage__Script_chess_2,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyKnight_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "MyKnight.h" },
		{ "ModuleRelativePath", "Public/MyKnight.h" },
	};
#endif
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyKnight_Statics::NewProp_KnightStaticMeshComponent_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MyKnight.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMyKnight_Statics::NewProp_KnightStaticMeshComponent = { "KnightStaticMeshComponent", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AMyKnight, KnightStaticMeshComponent), Z_Construct_UClass_UStaticMeshComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AMyKnight_Statics::NewProp_KnightStaticMeshComponent_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMyKnight_Statics::NewProp_KnightStaticMeshComponent_MetaData)) };
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMyKnight_Statics::NewProp_Scene_MetaData[] = {
		{ "Category", "Components" },
		{ "EditInline", "true" },
		{ "ModuleRelativePath", "Public/MyKnight.h" },
	};
#endif
	const UECodeGen_Private::FObjectPropertyParams Z_Construct_UClass_AMyKnight_Statics::NewProp_Scene = { "Scene", nullptr, (EPropertyFlags)0x00100000000a001d, UECodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, nullptr, nullptr, STRUCT_OFFSET(AMyKnight, Scene), Z_Construct_UClass_USceneComponent_NoRegister, METADATA_PARAMS(Z_Construct_UClass_AMyKnight_Statics::NewProp_Scene_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_AMyKnight_Statics::NewProp_Scene_MetaData)) };
	const UECodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_AMyKnight_Statics::PropPointers[] = {
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMyKnight_Statics::NewProp_KnightStaticMeshComponent,
		(const UECodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_AMyKnight_Statics::NewProp_Scene,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMyKnight_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMyKnight>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_AMyKnight_Statics::ClassParams = {
		&AMyKnight::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		Z_Construct_UClass_AMyKnight_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		UE_ARRAY_COUNT(Z_Construct_UClass_AMyKnight_Statics::PropPointers),
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_AMyKnight_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMyKnight_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMyKnight()
	{
		if (!Z_Registration_Info_UClass_AMyKnight.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_AMyKnight.OuterSingleton, Z_Construct_UClass_AMyKnight_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_AMyKnight.OuterSingleton;
	}
	template<> CHESS_2_API UClass* StaticClass<AMyKnight>()
	{
		return AMyKnight::StaticClass();
	}
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMyKnight);
	AMyKnight::~AMyKnight() {}
	struct Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_MyKnight_h_Statics
	{
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_MyKnight_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_AMyKnight, AMyKnight::StaticClass, TEXT("AMyKnight"), &Z_Registration_Info_UClass_AMyKnight, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(AMyKnight), 3647064124U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_MyKnight_h_1295423256(TEXT("/Script/chess_2"),
		Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_MyKnight_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_MyKnight_h_Statics::ClassInfo),
		nullptr, 0,
		nullptr, 0);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
