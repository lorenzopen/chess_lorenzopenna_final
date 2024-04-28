// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ChessPiece.h"
#include "MyQueen.generated.h"

/**
 * 
 */
UCLASS()
class CHESS_2_API AMyQueen : public AChessPiece
{
	GENERATED_BODY()


public:
	AMyQueen();

	TArray<FVector2D> GetValidMoves() override;


	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	UStaticMeshComponent* QueenStaticMeshComponent;

	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Components")
	USceneComponent* Scene;

	//virtual  TArray<ATile*> Moves(FVector2D Position) override;

};
