// Fill out your copyright notice in the Description page of Project Settings.


#include "GameField.h"
#include "Kismet/GameplayStatics.h"
#include "IMaterialBakingAdapter.h"
#include "Chess_GameMode.h"


// Sets default values
AGameField::AGameField()
{
	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = false;

	// size of the field (8x8)
	Size = 8;
	// tile dimension
	TileSize = 120;
	// tile padding dimension
	CellPadding = 20;

}

void AGameField::OnConstruction(const FTransform& Transform)
{
	Super::OnConstruction(Transform);
	//normalized tilepadding
	NormalizedCellPadding = FMath::RoundToDouble(((TileSize + CellPadding) / TileSize) * 100) / 100;
}

// Called when the game starts or when spawned
void AGameField::BeginPlay()
{
	Super::BeginPlay();
	GenerateField();
}

void AGameField::GenerateField()
{

	for (int32 x = 0; x < Size; x++)
	{
		for (int32 y = 0; y < Size; y++)
		{

			FVector Location = AGameField::GetRelativeLocationByXYPosition(x, y);
			ATile* Obj;

			if ((x + y) % 2 == 0)
			{
				Obj = GetWorld()->SpawnActor<ATile>(TileClass1, Location, FRotator::ZeroRotator);

			}
			else 
			{
				Obj = GetWorld()->SpawnActor<ATile>(TileClass2, Location, FRotator::ZeroRotator);
			}
			const float TileScale = TileSize / 100;
			Obj->SetActorScale3D(FVector(TileScale, TileScale, 0.2));
			Obj->SetGridPosition(x, y);
			TileArray.Add(Obj);
			TileMap.Add(FVector2D(x, y), Obj);

			GenerateChessPieces(x, y);

		}
	}
}

void AGameField::GenerateChessPieces(int32 x,int32 y)
{
	if (y == 6)
	{
		//WhitePawn
		AMyPawn* NewPawn = GetWorld()->SpawnActor<AMyPawn>(WhitePawn, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		NewPawn->setPosition(FVector2D(x, y));
		NewPawn->color = EPieceColor::White;
		NewPawn->Moved = false;
		NewPawn->kingColour = EKingColour::notking;

		PieceArray.Add(NewPawn);
		PieceMap.Add(FVector2D(x, y), NewPawn);
	}
	if (y == 1)
	{
		//BlackPawn
		AMyPawn* NewPawn = GetWorld()->SpawnActor<AMyPawn>(BlackPawn, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		NewPawn->setPosition(FVector2D(x, y));
		NewPawn->color = EPieceColor::Black;
		NewPawn->Moved = false;
		NewPawn->kingColour = EKingColour::notking;

		PieceArray.Add(NewPawn);
		PieceMap.Add(FVector2D(x, y), NewPawn);
	}
	if (x == 0 && y == 7 || x == 7 && y == 7)
	{
		//white rook
		AMyRook* NewRook = GetWorld()->SpawnActor<AMyRook>(WhiteRook, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		NewRook->setPosition(FVector2D(x, y));
		NewRook->color = EPieceColor::White;
		NewRook->Moved = false;
		NewRook->kingColour = EKingColour::notking;

		PieceArray.Add(NewRook);
		PieceMap.Add(FVector2D(x, y), NewRook);
	}
	if (x == 0 && y == 0 || x == 7 && y == 0)
	{
		//black rook
		AMyRook* NewRook = GetWorld()->SpawnActor<AMyRook>(BlackRook, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		NewRook->setPosition(FVector2D(x, y));
		NewRook->color = EPieceColor::Black;
		NewRook->Moved = false;
		NewRook->kingColour = EKingColour::notking;

		PieceArray.Add(NewRook);
		PieceMap.Add(FVector2D(x, y), NewRook);
	}
	if (x == 1 && y == 7 || x == 6 && y == 7)
	{
		//white knight
		AMyKnight* NewKnight = GetWorld()->SpawnActor<AMyKnight>(WhiteKnight, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		AChessPiece* SetOwner(0);
		NewKnight->setPosition(FVector2D(x, y));
		NewKnight->color = EPieceColor::White;
		NewKnight->Moved = false;
		NewKnight->kingColour = EKingColour::notking;

		PieceArray.Add(NewKnight);
		PieceMap.Add(FVector2D(x, y), NewKnight);
	}
	if (x == 1 && y == 0 || x == 6 && y == 0)
	{
		//black knight
		AMyKnight* NewKnight = GetWorld()->SpawnActor<AMyKnight>(BlackKnight, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		NewKnight->setPosition(FVector2D(x, y));
		NewKnight->color = EPieceColor::Black;
		NewKnight->Moved = false;
		NewKnight->kingColour = EKingColour::notking;

		PieceArray.Add(NewKnight);
		PieceMap.Add(FVector2D(x, y), NewKnight);
	}

	if (x == 2 && y == 7 || x == 5 && y == 7)
	{
		//white bishop
		AMyBishop* NewBishop = GetWorld()->SpawnActor<AMyBishop>(WhiteBishop, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		NewBishop->setPosition(FVector2D(x, y));
		NewBishop->color = EPieceColor::White;
		NewBishop->Moved = false;
		NewBishop->kingColour = EKingColour::notking;

		PieceArray.Add(NewBishop);
		PieceMap.Add(FVector2D(x, y), NewBishop);
	}

	if (x == 2 && y == 0 || x == 5 && y == 0)
	{
		//black bishop
		AMyBishop* NewBishop = GetWorld()->SpawnActor<AMyBishop>(BlackBishop, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		NewBishop->setPosition(FVector2D(x, y));
		NewBishop->color = EPieceColor::Black;
		NewBishop->Moved = false;
		NewBishop->kingColour = EKingColour::notking;

		PieceArray.Add(NewBishop);
		PieceMap.Add(FVector2D(x, y), NewBishop);
	}

	if (x == 3 && y == 7)
	{
		//white queen
		AMyQueen* NewQueenW = GetWorld()->SpawnActor<AMyQueen>(WhiteQueen, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		NewQueenW->setPosition(FVector2D(x, y));
		NewQueenW->color = EPieceColor::White;
		NewQueenW->Moved = false;
		NewQueenW->kingColour = EKingColour::notking;

		PieceArray.Add(NewQueenW);
		PieceMap.Add(FVector2D(x, y), NewQueenW);
	}

	if (x == 3 && y == 0)
	{
		//black queen
		AMyQueen* NewQueenB = GetWorld()->SpawnActor<AMyQueen>(BlackQueen, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		NewQueenB->setPosition(FVector2D(x, y));
		NewQueenB->color = EPieceColor::Black;
		NewQueenB->Moved = false;
		NewQueenB->kingColour = EKingColour::notking;

		PieceArray.Add(NewQueenB);
		PieceMap.Add(FVector2D(x, y), NewQueenB);
	}

	if (x == 4 && y == 7)
	{
		//white king
		AMyKing* NewKingW = GetWorld()->SpawnActor<AMyKing>(WhiteKing, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		NewKingW->setPosition(FVector2D(x, y));
		NewKingW->color = EPieceColor::White;
		NewKingW->Moved = false;
		NewKingW->kingColour = EKingColour::WhiteKing;

		PieceArray.Add(NewKingW);
		PieceMap.Add(FVector2D(x, y), NewKingW);
	}

	if (x == 4 && y == 0)
	{
		//black king
		AMyKing* NewKingB = GetWorld()->SpawnActor<AMyKing>(BlackKing, GetRelativeLocationByXYPosition(x, y), FRotator::ZeroRotator);
		//AChessPiece* SetOwner(1);
		NewKingB->setPosition(FVector2D(x, y));
		NewKingB->color = EPieceColor::Black;
		NewKingB->Moved = false;
		NewKingB->kingColour = EKingColour::BlackKing;

		PieceArray.Add(NewKingB);
		PieceMap.Add(FVector2D(x, y), NewKingB);
		
	}

}

FVector2D AGameField::GetPosition(const FHitResult& Hit)
{
	return Cast<ATile>(Hit.GetActor())->GetGridPosition();
}

TArray<ATile*>& AGameField::GetTileArray()
{
	return TileArray;
}

TArray<AChessPiece*>& AGameField::GetChessPieceArray()
{
	return PieceArray;
}

FVector AGameField::GetRelativeLocationByXYPosition(const int32 InX, const int32 InY) const
{
	return TileSize * NormalizedCellPadding * FVector(InX, InY, 0);
}

FVector2D AGameField::GetXYPositionByRelativeLocation(const FVector& Location) const
{
	const double x = Location[0] / (TileSize * NormalizedCellPadding);
	const double y = Location[1] / (TileSize * NormalizedCellPadding);
	return FVector2D(x, y);
}






// Called every frame
//void AGameField::Tick(float DeltaTime)
//{
//	Super::Tick(DeltaTime);

//}


void AGameField::SuggestedMoves(TArray<FVector2D> mosse) 
{

	for (auto& Elem : mosse) 
	{
		int32 x = Elem.X;
		int32 y = Elem.Y;
		FVector Location = AGameField::GetRelativeLocationByXYPosition(x, y);
		ATile* Obj;
		Obj = GetWorld()->SpawnActor<ATile>(TileClassPossibleMoves, Location, FRotator::ZeroRotator);
		const float TileScale = TileSize / 100;
		Obj->SetActorScale3D(FVector(TileScale, TileScale, 0.3));
		Obj->SetGridPosition(x,y);
		TileArray2.Add(Obj);
	}


}

void AGameField::DestroySuggestedMoves()
{
	for (ATile* Obj : TileArray2)
	{
		Obj->Destroy();	
	}
	TileArray2.Empty();
}
