// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ChessPiece.h"
#include "MyRook.generated.h"

/**
 * 
 */
UCLASS()
class CHESS_2_API AMyRook : public AChessPiece
{
	GENERATED_BODY()

public:
	AMyRook();

	TArray<FVector2D> GetValidMoves() override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* RookStaticMeshComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	USceneComponent* Scene;
};
