// Fill out your copyright notice in the Description page of Project Settings.

#include "ChessPiece.h"

// Sets default values
AChessPiece::AChessPiece()
{

    // Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
    PrimaryActorTick.bCanEverTick = true;


}

TArray<FVector2D> AChessPiece::GetValidMoves()
{
    return TArray<FVector2D>();
}


FVector2D AChessPiece::GetPiecePosition()
{
   // return TileSize*NormalizedCellPadding*position;
    return position;
}

bool AChessPiece::GetMOvedState()
{
    return Moved;
}

void AChessPiece::setPosition(FVector2D posi1)
{
    position=posi1;
}

void AChessPiece::setMoved(bool moved)
{

    Moved = moved;
}

bool AChessPiece::IsPositionEmpty(FVector2D pos)
{
    TArray<FVector2D>temp;
    AChess_GameMode* GameMode = Cast<AChess_GameMode>(GetWorld()->GetAuthGameMode());
    if (GameMode->GField->PieceMap.Contains(pos)) 
    {
        return false;
    }
    
    return true;
}

bool AChessPiece::IsOpponentPiece(FVector2D piecepos)
{
    AChess_GameMode* GameMode = Cast<AChess_GameMode>(GetWorld()->GetAuthGameMode());
    if (GameMode->GField->PieceMap.Contains(piecepos)) {
        if (GameMode->GField->PieceMap.FindRef(piecepos)->color != color) {
            return true;
        }
    }
    return false;
}

void AChessPiece::creamosse(TArray<FVector2D> mosse)
{
    AChess_GameMode* GameMode = Cast<AChess_GameMode>(GetWorld()->GetAuthGameMode());
    GameMode->GField->SuggestedMoves(mosse);
}

void AChessPiece::distruggimosse()
{
    AChess_GameMode* GameMode = Cast<AChess_GameMode>(GetWorld()->GetAuthGameMode());
    GameMode->GField->DestroySuggestedMoves();
}

void AChessPiece::move2(FVector2D posi, AChessPiece* CPiece)
{

    if (listamoves.Contains(posi)) 
    {
        AChess_GameMode* GameMode = Cast<AChess_GameMode>(GetWorld()->GetAuthGameMode());

        if (GameMode->GField->PieceMap.Contains(posi) && GameMode->GField->PieceMap.FindRef(posi)->color != this->color) 
        {
            AChessPiece* DestPiece = GameMode->GField->PieceMap.FindRef(posi);
           
            
            GameMode->GField->PieceArray.Remove(DestPiece);
            DestPiece->Destroy();
            
            if (DestPiece->kingColour == EKingColour::WhiteKing)
            {
                GameMode->IsGameOver = true;
                GameMode->Players[1]->OnWin();
            }
            if (DestPiece->kingColour == EKingColour::BlackKing)
            {
                GameMode->IsGameOver = true;
                GameMode->Players[0]->OnWin();
            }
            
           
            GameMode->GField->PieceMap.Remove(CPiece->position);


            this->SetActorRelativeLocation(FVector(128*posi.X, 128*posi.Y, 1.0f));
            this->setPosition(posi);
            GameMode->GField->PieceMap.Add(posi, CPiece);

            GameMode->TurnNextPlayer();
        }
        else
        {
            GameMode->GField->PieceMap.Remove(CPiece->position);

            //segna che la pedina è stata effettivamente mossa (come flag per la prima mossa dei pedoni)
            this->Moved = true;

            this->SetActorRelativeLocation(FVector(128*posi.X, 128*posi.Y, 1.0f));
            this->setPosition(posi);

            GameMode->GField->PieceMap.Add(posi, CPiece);

            GameMode->TurnNextPlayer();

        }

    }

}




inline bool AChessPiece::IsValidPosition(const FVector2D Position) const
{
    return 0 <= Position[0] && Position[0] < Size && 0 <= Position[1] && Position[1] < Size;
}


// Called when the game starts or when spawned
void AChessPiece::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
//void AChessPiece::Tick(float DeltaTime)
//{
//	Super::Tick(DeltaTime);

//}

