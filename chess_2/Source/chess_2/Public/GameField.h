// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Tile.h"
#include "ChessPiece.h"
#include "MyPawn.h"
#include "MyKing.h"
#include "MyQueen.h"
#include "MyBishop.h"
#include "MyKnight.h"
#include "MyRook.h"
#include "GameFramework/Actor.h"
#include "GameField.generated.h"

// macro declaration for a dynamic multicast delegate
 DECLARE_DYNAMIC_MULTICAST_DELEGATE(FOnReset);

UCLASS()
class CHESS_2_API AGameField : public AActor
{
	GENERATED_BODY()


public:
	// keeps track of tiles
	UPROPERTY(Transient)
	TArray<ATile*> TileArray;

	//temporary array for suggested moves
	UPROPERTY(Transient)
	TArray<ATile*> TileArray2;

	UPROPERTY(Transient)
	TArray<AChessPiece*> PieceArray;

	//given a position returns a tile
	UPROPERTY(Transient)
	TMap<FVector2D, ATile*> TileMap;
	
	//given a position returns a chesspiece
	UPROPERTY(Transient)
	TMap<FVector2D, AChessPiece*> PieceMap;


	UPROPERTY(VisibleAnywhere, BlueprintReadOnly)
	float NormalizedCellPadding;

	static const int32 NOT_ASSIGNED = -1;

	// size of field
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
	int32 Size;

	// TSubclassOf template class that provides UClass type safety
	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<ATile> TileClass1;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<ATile> TileClass2;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<ATile> TileClassPossibleMoves;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyPawn> WhitePawn;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyPawn> BlackPawn;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyKing> WhiteKing;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyKing> BlackKing;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyQueen> WhiteQueen;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyQueen> BlackQueen;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyBishop> WhiteBishop;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyBishop> BlackBishop;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyKnight> WhiteKnight;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyKnight> BlackKnight;
	
	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyRook> WhiteRook;

	UPROPERTY(EditDefaultsOnly)
	TSubclassOf<AMyRook> BlackRook;





	// tile padding dimension
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
		float CellPadding;

	// tile size
	UPROPERTY(EditAnywhere, BlueprintReadOnly)
		float TileSize;

	// Sets default values for this actor's properties
	AGameField();
	
	// Called when an instance of this class is placed (in editor) or spawned
	virtual void OnConstruction(const FTransform& Transform) override;
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;


	// generate an empty game field
	void GenerateField();

	void GenerateChessPieces(int32 x, int32 y);

	// return a (x,y) position given a hit (click) on a field tile
	FVector2D GetPosition(const FHitResult& Hit);

	// return the array of tile pointers
	TArray<ATile*>& GetTileArray();

	// return the array of Chess piece pointers
	TArray<AChessPiece*>& GetChessPieceArray();

	// return a relative position given (x,y) position
	FVector GetRelativeLocationByXYPosition(const int32 InX, const int32 InY) const;

	// return (x,y) position given a relative position
	FVector2D GetXYPositionByRelativeLocation(const FVector& Location) const;

	
	//generates suggested chess piece moves
	void SuggestedMoves(TArray<FVector2D> mosse);

	//destroy all possible moves
	void DestroySuggestedMoves();

//public:	
	// Called every frame
	//virtual void Tick(float DeltaTime) override;

};
