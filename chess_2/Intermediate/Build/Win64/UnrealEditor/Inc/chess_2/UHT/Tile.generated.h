// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

// IWYU pragma: private, include "Tile.h"
#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
#ifdef CHESS_2_Tile_generated_h
#error "Tile.generated.h already included, missing '#pragma once' in Tile.h"
#endif
#define CHESS_2_Tile_generated_h

#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_SPARSE_DATA
#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_RPC_WRAPPERS
#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_RPC_WRAPPERS_NO_PURE_DECLS
#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_ACCESSORS
#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesATile(); \
	friend struct Z_Construct_UClass_ATile_Statics; \
public: \
	DECLARE_CLASS(ATile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/chess_2"), NO_API) \
	DECLARE_SERIALIZER(ATile)


#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_INCLASS \
private: \
	static void StaticRegisterNativesATile(); \
	friend struct Z_Construct_UClass_ATile_Statics; \
public: \
	DECLARE_CLASS(ATile, AActor, COMPILED_IN_FLAGS(0 | CLASS_Config), CASTCLASS_None, TEXT("/Script/chess_2"), NO_API) \
	DECLARE_SERIALIZER(ATile)


#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API ATile(const FObjectInitializer& ObjectInitializer); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(ATile) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATile); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ATile(ATile&&); \
	NO_API ATile(const ATile&); \
public: \
	NO_API virtual ~ATile();


#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_ENHANCED_CONSTRUCTORS \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API ATile(ATile&&); \
	NO_API ATile(const ATile&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, ATile); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(ATile); \
	DEFINE_DEFAULT_CONSTRUCTOR_CALL(ATile) \
	NO_API virtual ~ATile();


#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_16_PROLOG
#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_SPARSE_DATA \
	FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_RPC_WRAPPERS \
	FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_ACCESSORS \
	FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_INCLASS \
	FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_SPARSE_DATA \
	FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_RPC_WRAPPERS_NO_PURE_DECLS \
	FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_ACCESSORS \
	FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_INCLASS_NO_PURE_DECLS \
	FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h_19_ENHANCED_CONSTRUCTORS \
private: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> CHESS_2_API UClass* StaticClass<class ATile>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID FID_Users_loren_Documents_Unreal_Projects_chess_2_Source_chess_2_Public_Tile_h


#define FOREACH_ENUM_ETILESTATUS(op) \
	op(ETileStatus::EMPTY) \
	op(ETileStatus::OCCUPIED) 

enum class ETileStatus : uint8;
template<> struct TIsUEnumClass<ETileStatus> { enum { Value = true }; };
template<> CHESS_2_API UEnum* StaticEnum<ETileStatus>();

PRAGMA_ENABLE_DEPRECATION_WARNINGS
