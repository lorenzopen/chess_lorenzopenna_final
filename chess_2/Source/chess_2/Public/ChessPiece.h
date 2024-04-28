// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

//#include "Chess_GameMode.h"
#include "Chess_PlayerInterface.h"
#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "ChessPiece.generated.h"

UENUM()
enum class EKingColour : uint8
{
		BlackKing,
		WhiteKing,
		notking
};

UENUM()
enum class EPieceColor : uint8
{
	Black,
	White,
	none
};

UCLASS()
class CHESS_2_API AChessPiece : public AActor
{
	GENERATED_BODY()
	
public:	
	
	
	// Called when the game starts or when spawned
	virtual void BeginPlay() override;

	// Sets default values for this actor's properties
	AChessPiece();

	virtual TArray<FVector2D> GetValidMoves();
	
	//returns chess piece position
	FVector2D GetPiecePosition();
	
	//return true if piece moved
	bool GetMOvedState();
	
	//set new position
	void setPosition(FVector2D posi1);
	
	void setMoved(bool moved);
	
	//check if a position in the gamefield is occupied by another piece
	bool IsPositionEmpty(FVector2D emptyPosition);
	
	//check if is an opponent chess piece
	bool IsOpponentPiece(FVector2D piecepos);
	
	//generate moves that will be shown in gamefield
	void creamosse(TArray<FVector2D> mosse);
	
	//destroy moves generated from creamosse
	void distruggimosse();
	
	//actually move the piece and update state of gamefield
	void move2(FVector2D posi, AChessPiece* CPiece);
	
	// checking if is a valid field position
	inline bool IsValidPosition(const FVector2D Position) const;

	int32 Size = 8;
	float TileSize = 120.0f;
	float CellPadding = 20.0f;

	float NormalizedCellPadding = FMath::RoundToDouble(((TileSize + CellPadding) / TileSize) * 100) / 100;

	//color of chesspiece
	EPieceColor color;
	
	FVector2D position;
	
	bool Moved;
	
	TArray<FVector2D> listamoves;
	
	EKingColour kingColour;

	// Called every frame
	//virtual void Tick(float DeltaTime) override;
	
};

