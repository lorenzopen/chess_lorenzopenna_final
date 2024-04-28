// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ChessPiece.h"
#include "MyPawn.generated.h"

/**
 * 
 */
UCLASS()
class CHESS_2_API AMyPawn : public AChessPiece
{
	GENERATED_BODY()

public:

	AMyPawn();
	
	TArray<FVector2D> GetValidMoves() override;


	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* PawnStaticMeshComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	USceneComponent* Scene;
		
};
