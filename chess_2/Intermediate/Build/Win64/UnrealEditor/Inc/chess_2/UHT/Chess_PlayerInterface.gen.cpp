// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "chess_2/Public/Chess_PlayerInterface.h"
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeChess_PlayerInterface() {}
// Cross Module References
	CHESS_2_API UClass* Z_Construct_UClass_UChess_PlayerInterface();
	CHESS_2_API UClass* Z_Construct_UClass_UChess_PlayerInterface_NoRegister();
	CHESS_2_API UEnum* Z_Construct_UEnum_chess_2_EPlayerColour();
	COREUOBJECT_API UClass* Z_Construct_UClass_UInterface();
	UPackage* Z_Construct_UPackage__Script_chess_2();
// End Cross Module References
	static FEnumRegistrationInfo Z_Registration_Info_UEnum_EPlayerColour;
	static UEnum* EPlayerColour_StaticEnum()
	{
		if (!Z_Registration_Info_UEnum_EPlayerColour.OuterSingleton)
		{
			Z_Registration_Info_UEnum_EPlayerColour.OuterSingleton = GetStaticEnum(Z_Construct_UEnum_chess_2_EPlayerColour, (UObject*)Z_Construct_UPackage__Script_chess_2(), TEXT("EPlayerColour"));
		}
		return Z_Registration_Info_UEnum_EPlayerColour.OuterSingleton;
	}
	template<> CHESS_2_API UEnum* StaticEnum<EPlayerColour>()
	{
		return EPlayerColour_StaticEnum();
	}
	struct Z_Construct_UEnum_chess_2_EPlayerColour_Statics
	{
		static const UECodeGen_Private::FEnumeratorParam Enumerators[];
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Enum_MetaDataParams[];
#endif
		static const UECodeGen_Private::FEnumParams EnumParams;
	};
	const UECodeGen_Private::FEnumeratorParam Z_Construct_UEnum_chess_2_EPlayerColour_Statics::Enumerators[] = {
		{ "EPlayerColour::WHITEPLayer", (int64)EPlayerColour::WHITEPLayer },
		{ "EPlayerColour::BLACKPlayer", (int64)EPlayerColour::BLACKPlayer },
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UEnum_chess_2_EPlayerColour_Statics::Enum_MetaDataParams[] = {
		{ "BLACKPlayer.Name", "EPlayerColour::BLACKPlayer" },
		{ "ModuleRelativePath", "Public/Chess_PlayerInterface.h" },
		{ "WHITEPLayer.Name", "EPlayerColour::WHITEPLayer" },
	};
#endif
	const UECodeGen_Private::FEnumParams Z_Construct_UEnum_chess_2_EPlayerColour_Statics::EnumParams = {
		(UObject*(*)())Z_Construct_UPackage__Script_chess_2,
		nullptr,
		"EPlayerColour",
		"EPlayerColour",
		Z_Construct_UEnum_chess_2_EPlayerColour_Statics::Enumerators,
		UE_ARRAY_COUNT(Z_Construct_UEnum_chess_2_EPlayerColour_Statics::Enumerators),
		RF_Public|RF_Transient|RF_MarkAsNative,
		EEnumFlags::None,
		(uint8)UEnum::ECppForm::EnumClass,
		METADATA_PARAMS(Z_Construct_UEnum_chess_2_EPlayerColour_Statics::Enum_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UEnum_chess_2_EPlayerColour_Statics::Enum_MetaDataParams))
	};
	UEnum* Z_Construct_UEnum_chess_2_EPlayerColour()
	{
		if (!Z_Registration_Info_UEnum_EPlayerColour.InnerSingleton)
		{
			UECodeGen_Private::ConstructUEnum(Z_Registration_Info_UEnum_EPlayerColour.InnerSingleton, Z_Construct_UEnum_chess_2_EPlayerColour_Statics::EnumParams);
		}
		return Z_Registration_Info_UEnum_EPlayerColour.InnerSingleton;
	}
	void UChess_PlayerInterface::StaticRegisterNativesUChess_PlayerInterface()
	{
	}
	IMPLEMENT_CLASS_NO_AUTO_REGISTRATION(UChess_PlayerInterface);
	UClass* Z_Construct_UClass_UChess_PlayerInterface_NoRegister()
	{
		return UChess_PlayerInterface::StaticClass();
	}
	struct Z_Construct_UClass_UChess_PlayerInterface_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UECodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UECodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UChess_PlayerInterface_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UInterface,
		(UObject* (*)())Z_Construct_UPackage__Script_chess_2,
	};
#if WITH_METADATA
	const UECodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UChess_PlayerInterface_Statics::Class_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/Chess_PlayerInterface.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_UChess_PlayerInterface_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<IChess_PlayerInterface>::IsAbstract,
	};
	const UECodeGen_Private::FClassParams Z_Construct_UClass_UChess_PlayerInterface_Statics::ClassParams = {
		&UChess_PlayerInterface::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x000840A1u,
		METADATA_PARAMS(Z_Construct_UClass_UChess_PlayerInterface_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UChess_PlayerInterface_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UChess_PlayerInterface()
	{
		if (!Z_Registration_Info_UClass_UChess_PlayerInterface.OuterSingleton)
		{
			UECodeGen_Private::ConstructUClass(Z_Registration_Info_UClass_UChess_PlayerInterface.OuterSingleton, Z_Construct_UClass_UChess_PlayerInterface_Statics::ClassParams);
		}
		return Z_Registration_Info_UClass_UChess_PlayerInterface.OuterSingleton;
	}
	template<> CHESS_2_API UClass* StaticClass<UChess_PlayerInterface>()
	{
		return UChess_PlayerInterface::StaticClass();
	}
	UChess_PlayerInterface::UChess_PlayerInterface(const FObjectInitializer& ObjectInitializer) : Super(ObjectInitializer) {}
	DEFINE_VTABLE_PTR_HELPER_CTOR(UChess_PlayerInterface);
	UChess_PlayerInterface::~UChess_PlayerInterface() {}
	struct Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_PlayerInterface_h_Statics
	{
		static const FEnumRegisterCompiledInInfo EnumInfo[];
		static const FClassRegisterCompiledInInfo ClassInfo[];
	};
	const FEnumRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_PlayerInterface_h_Statics::EnumInfo[] = {
		{ EPlayerColour_StaticEnum, TEXT("EPlayerColour"), &Z_Registration_Info_UEnum_EPlayerColour, CONSTRUCT_RELOAD_VERSION_INFO(FEnumReloadVersionInfo, 1271479229U) },
	};
	const FClassRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_PlayerInterface_h_Statics::ClassInfo[] = {
		{ Z_Construct_UClass_UChess_PlayerInterface, UChess_PlayerInterface::StaticClass, TEXT("UChess_PlayerInterface"), &Z_Registration_Info_UClass_UChess_PlayerInterface, CONSTRUCT_RELOAD_VERSION_INFO(FClassReloadVersionInfo, sizeof(UChess_PlayerInterface), 2685540770U) },
	};
	static FRegisterCompiledInInfo Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_PlayerInterface_h_2733238911(TEXT("/Script/chess_2"),
		Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_PlayerInterface_h_Statics::ClassInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_PlayerInterface_h_Statics::ClassInfo),
		nullptr, 0,
		Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_PlayerInterface_h_Statics::EnumInfo, UE_ARRAY_COUNT(Z_CompiledInDeferFile_FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Chess_PlayerInterface_h_Statics::EnumInfo));
PRAGMA_ENABLE_DEPRECATION_WARNINGS
