// Fill out your copyright notice in the Description page of Project Settings.

#include "MyPawn.h"
#include "Engine/StaticMesh.h"

AMyPawn::AMyPawn()
{

	PawnStaticMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMeshComponent"));

    Scene = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
    // every actor has a RootComponent that defines the transform in the World
    SetRootComponent(Scene);
    PawnStaticMeshComponent->SetupAttachment(Scene);


}


TArray<FVector2D> AMyPawn::GetValidMoves()
{
    TArray<FVector2D> ValidMoves;

    // Determina la direzione di avanzamento del pedone in base al suo colore
    float Direction = color == EPieceColor::White ? -1.0f : 1.0f;

    FVector2D Currpos = GetPiecePosition();

    // Calcola le mosse valide per il pedone
    // Il pedone può muoversi in avanti di una casella se non c'è nessuna pedina davanti a lui
    FVector2D ForwardOffset = Direction * FVector2D(0.0f, 1.0f);
    FVector2D ForwardPosition = Currpos + ForwardOffset;
    
    if (IsValidPosition(ForwardPosition))
    {
        if (IsPositionEmpty(ForwardPosition))
        {
            ValidMoves.Add(ForwardPosition);

            // Se è il primo turno del pedone, può muoversi avanti di due caselle
            FVector2D DoubleForwardPosition = Currpos + 2.0f * ForwardOffset;
            if (IsPositionEmpty(DoubleForwardPosition) && Moved == false)
            {
                ValidMoves.Add(DoubleForwardPosition);
            }
        }
    }
    // Il pedone può muoversi diagonalmente per catturare pedine avversarie
    FVector2D LeftDiagonalOffset = Direction * FVector2D(-1.0f, 1.0f) ;
    FVector2D RightDiagonalOffset = Direction * FVector2D(1.0f, 1.0f) ;
    FVector2D LeftDiagonalPosition = Currpos + LeftDiagonalOffset;
    FVector2D RightDiagonalPosition = Currpos + RightDiagonalOffset;

    if (IsValidPosition(LeftDiagonalPosition))
    {
        // Verifica se ci sono pedine avversarie da catturare nelle posizioni diagonali
        if (IsOpponentPiece(LeftDiagonalPosition))
        {
            ValidMoves.Add(LeftDiagonalPosition);
        }
    }

    if (IsValidPosition(LeftDiagonalPosition))
    {
        if (IsOpponentPiece(RightDiagonalPosition))
        {
            ValidMoves.Add(RightDiagonalPosition);
        }
    }
    listamoves=ValidMoves;

    return ValidMoves;
}
    