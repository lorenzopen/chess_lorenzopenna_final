// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ChessPiece.h"
#include "MyBishop.generated.h"

/**
 * 
 */
UCLASS()
class CHESS_2_API AMyBishop : public AChessPiece
{
	GENERATED_BODY()
	
public:
	AMyBishop();

	TArray<FVector2D> GetValidMoves() override;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* BishopStaticMeshComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	USceneComponent* Scene;
};
