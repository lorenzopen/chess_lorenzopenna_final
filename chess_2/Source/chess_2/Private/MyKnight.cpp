// Fill out your copyright notice in the Description page of Project Settings.


#include "MyKnight.h"

AMyKnight::AMyKnight()
{
    KnightStaticMeshComponent = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMeshComponent"));

    Scene = CreateDefaultSubobject<USceneComponent>(TEXT("Scene"));
    // every actor has a RootComponent that defines the transform in the World
    SetRootComponent(Scene);
    KnightStaticMeshComponent->SetupAttachment(Scene);

}

TArray<FVector2D> AMyKnight::GetValidMoves()
{
    TArray<FVector2D> ValidMoves;

    FVector2D Currpos = GetPiecePosition();

    // Array di offset relativi per i movimenti del cavallo
    const TArray<FVector2D> KnightOffsets =
    {
        FVector2D(1.0f, 2.0f), FVector2D(-1.0f, 2.0f), FVector2D(1.0f, -2.0f), FVector2D(-1.0f, -2.0f),
        FVector2D(2.0f, 1.0f), FVector2D(-2.0f, 1.0f), FVector2D(2.0f, -1.0f), FVector2D(-2.0f, -1.0f)
    };


    // Verifica ogni possibile movimento del cavallo
    for ( FVector2D Offset : KnightOffsets)
    {
        FVector2D NewPosition = Currpos + Offset;
        if (IsValidPosition(NewPosition))
        {
            if (IsPositionEmpty(NewPosition)||IsOpponentPiece(NewPosition))
            {
                ValidMoves.Add(NewPosition);
            }
        }
    }
    listamoves = ValidMoves;
    return ValidMoves;
}

