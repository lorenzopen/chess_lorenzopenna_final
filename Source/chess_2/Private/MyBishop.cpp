// Fill out your copyright notice in the Description page of Project Settings.


#include "MyBishop.h"

AMyBishop::AMyBishop()
{
	BishopStaticMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMeshComponent"));

    Scene = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
    // every actor has a RootComponent that defines the transform in the World
    SetRootComponent(Scene);
    BishopStaticMeshComponent->SetupAttachment(Scene);

}

TArray<FVector2D> AMyBishop::GetValidMoves()
{
    TArray<FVector2D> ValidMoves;

    // Determina la direzione di avanzamento del pedone in base al suo colore
    float Direction = color == EPieceColor::White ? -1.0f : 1.0f;
    //    FVector2D Currpos = this->GetPiecePosition();
    FVector2D Currpos = GetPiecePosition();

    // Definisci gli offset relativi per i movimenti verticali e orizzontali
    const TArray<FVector2D> BishopDirections =
    {
        FVector2D(1.0f, 1.0f), FVector2D(-1.0f, 1.0f), FVector2D(1.0f, -1.0f), FVector2D(-1.0f, -1.0f)
    };


    // Per ogni direzione possibile della torre

    for (FVector2D Offset : BishopDirections)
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

