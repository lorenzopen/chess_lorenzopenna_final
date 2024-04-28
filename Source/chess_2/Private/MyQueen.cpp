// Fill out your copyright notice in the Description page of Project Settings.


#include "MyQueen.h"

AMyQueen::AMyQueen()
{
	QueenStaticMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMeshComponent"));

    Scene = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
    // every actor has a RootComponent that defines the transform in the World
    SetRootComponent(Scene);
    QueenStaticMeshComponent->SetupAttachment(Scene);


}
TArray<FVector2D> AMyQueen::GetValidMoves()
{
    TArray<FVector2D> ValidMoves;

    FVector2D Currpos = GetPiecePosition();

    // Definisci gli offset relativi per i movimenti verticali e orizzontali e diagonali
    const TArray<FVector2D> QueenDirections =
    {
        FVector2D(1.0f, 1.0f), FVector2D(-1.0f, 1.0f), FVector2D(1.0f, -1.0f), FVector2D(-1.0f, -1.0f),
        FVector2D(1.0f, 0.0f), FVector2D(-1.0f, 0.0f), FVector2D(0.0f, 1.0f), FVector2D(0.0f, -1.0f)

    };


    // Per ogni direzione possibile della regina

    for (FVector2D Offset : QueenDirections)
    {
        FVector2D NewPosition = Currpos;

        // Avanza nella direzione
        NewPosition = NewPosition + Offset;

        // Verifica se la nuova posizione è vuota o contiene un pezzo avversario
        while (IsValidPosition(NewPosition) && IsPositionEmpty(NewPosition) || IsOpponentPiece(NewPosition))
        {
            if (IsPositionEmpty(NewPosition))
            {
                // Aggiungi la nuova posizione come mossa valida
                ValidMoves.Add(NewPosition);
                NewPosition = NewPosition + Offset;                
            }
            // Se c'è un pezzo avversario, interrompi il movimento in questa direzione
            if (IsOpponentPiece(NewPosition))
            {
                ValidMoves.Add(NewPosition);
                break;
            }
        }

    }
    listamoves = ValidMoves;
    return ValidMoves;
}

