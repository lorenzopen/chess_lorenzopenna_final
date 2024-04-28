// Fill out your copyright notice in the Description page of Project Settings.


#include "MyKing.h"

AMyKing::AMyKing()
{
	KingStaticMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMeshComponent"));

    Scene = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
    // every actor has a RootComponent that defines the transform in the World
    SetRootComponent(Scene);
    KingStaticMeshComponent->SetupAttachment(Scene);

}

TArray<FVector2D> AMyKing::GetValidMoves()
{
    TArray<FVector2D> ValidMoves;

    FVector2D Currpos = GetPiecePosition();

    // Definisci gli offset relativi per i movimenti verticali e orizzontali e diagonali
    const TArray<FVector2D> KingDirections =
    {
        FVector2D(1.0f, 1.0f), FVector2D(-1.0f, 1.0f), FVector2D(1.0f, -1.0f), FVector2D(-1.0f, -1.0f),
        FVector2D(1.0f, 0.0f), FVector2D(-1.0f, 0.0f), FVector2D(0.0f, 1.0f), FVector2D(0.0f, -1.0f)

    };


    // Per ogni direzione possibile del re

    for (FVector2D Offset : KingDirections)
    {
        FVector2D NewPosition = Currpos;

        // Avanza nella direzione
        NewPosition = NewPosition + Offset;

        // Verifica se la nuova posizione è vuota o contiene un pezzo avversario
        if (IsValidPosition(NewPosition))
            //&& IsPositionEmpty(NewPosition) || IsOpponentPiece(NewPosition))
        {
            if (IsPositionEmpty(NewPosition))
            {
                // Aggiungi la nuova posizione come mossa valida
                ValidMoves.Add(NewPosition);
            }
            // Se c'è un pezzo avversario, interrompi il movimento in questa direzione
            if (IsOpponentPiece(NewPosition))
            {
                ValidMoves.Add(NewPosition);
            }
        }
    }
    listamoves = ValidMoves;
    return ValidMoves;
}

