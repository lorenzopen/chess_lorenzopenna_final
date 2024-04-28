// Fill out your copyright notice in the Description page of Project Settings.


#include "Chess_GameMode.h"
#include "Chess_PlayerController.h"
#include "Chess_HumanPlayer.h"
#include "Chess_RandomPlayer.h"
//#include "ChessPiece.h"
//#include "TTT_MinimaxPlayer.h"
#include "EngineUtils.h"



AChess_GameMode::AChess_GameMode()
{
	PlayerControllerClass = AChess_PlayerController::StaticClass();
	DefaultPawnClass = AChess_HumanPlayer::StaticClass();
	FieldSize = 8;
}


void AChess_GameMode::BeginPlay()
{
	Super::BeginPlay();

	IsGameOver = false;

	auto* HumanPlayer = GetWorld()->SpawnActor<AChess_HumanPlayer>(FVector(), FRotator());

	if (GameFieldClass != nullptr)
	{
		GField = GetWorld()->SpawnActor<AGameField>(GameFieldClass);
		GField->Size = FieldSize;
	}
	else
	{
		UE_LOG(LogTemp, Error, TEXT("Game Field is null"));
	}

	float CameraPosX = ((GField->TileSize * (FieldSize + ((FieldSize - 1) * GField->NormalizedCellPadding) - (FieldSize - 1))) / 2) - (GField->TileSize / 2);
	FVector CameraPos(CameraPosX, CameraPosX, 1500.0f);
	//Ruotato la camera per allineare con gli assi
	HumanPlayer->SetActorLocationAndRotation(CameraPos, FRotationMatrix::MakeFromXZ(FVector(0, 0, -1),FVector(0,-1,0)).Rotator());

	// Human player = 0
	Players.Add(HumanPlayer);
	// Random Player
	auto* AI = GetWorld()->SpawnActor<AChess_RandomPlayer>(FVector(), FRotator());

	// AI player = 1
	Players.Add(AI);
	this->ChoosePlayerAndStartGame();
}

void AChess_GameMode::ChoosePlayerAndStartGame()
{
	CurrentPlayer = 0;
	for (int32 i = 0; i < Players.Num(); i++)
	{
		Players[i]->PlayerNumber = i;
		Players[i]->Colour = i == CurrentPlayer ? EPlayerColour::WHITEPLayer : EPlayerColour::BLACKPlayer;
	}
	Players[CurrentPlayer]->OnTurn();
} 


TArray<FVector2D> AChess_GameMode::GetValidMoves()
{
	return TArray<FVector2D>();
}

int32 AChess_GameMode::GetNextPlayer(int32 Player)
{
	Player++;
	if (!Players.IsValidIndex(Player))
	{
		Player = 0;
	}
	return Player;
}

void AChess_GameMode::TurnNextPlayer()
{
	if (IsGameOver == false)
	{
		CurrentPlayer = GetNextPlayer(CurrentPlayer);
		Players[CurrentPlayer]->OnTurn();
	}
}
