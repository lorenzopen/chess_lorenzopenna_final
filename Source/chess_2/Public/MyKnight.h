// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ChessPiece.h"
#include "MyKnight.generated.h"

/**
 * 
 */
UCLASS()
class CHESS_2_API AMyKnight : public AChessPiece
{
	GENERATED_BODY()

public:
	AMyKnight();

	TArray<FVector2D> GetValidMoves() override;


	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* KnightStaticMeshComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	USceneComponent* Scene;
};
