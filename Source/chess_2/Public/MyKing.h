// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ChessPiece.h"
#include "MyKing.generated.h"

/**
 * 
 */
UCLASS()
class CHESS_2_API AMyKing : public AChessPiece
{
	GENERATED_BODY()

public:
	AMyKing();

	TArray<FVector2D> GetValidMoves() override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* KingStaticMeshComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	USceneComponent* Scene;

	
};

