// Fill out your copyright notice in the Description page of Project Settings.


#include "Chess_RandomPlayer.h"

// Sets default values
AChess_RandomPlayer::AChess_RandomPlayer()
{
 	// Set this pawn to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	GameInstance = Cast<UChess_GameInstance>(UGameplayStatics::GetGameInstance(GetWorld()));

}

// Called when the game starts or when spawned
void AChess_RandomPlayer::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AChess_RandomPlayer::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AChess_RandomPlayer::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

void AChess_RandomPlayer::OnTurn()
{
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Red, TEXT("AI (Random) Turn"));
	GameInstance->SetTurnMessage(TEXT("AI (Random) Turn"));

	FTimerHandle TimerHandle;

	GetWorld()->GetTimerManager().SetTimer(TimerHandle, [&]()
		{
			TArray<AChessPiece*> BlackPieces;
			AChess_GameMode* GameMode = (AChess_GameMode*)(GetWorld()->GetAuthGameMode());
			//add every black piece in an array 
			for (auto& CurrCPiece : GameMode->GField->GetChessPieceArray())
			{

				if (CurrCPiece->color == EPieceColor::Black)
				{
					BlackPieces.Add(CurrCPiece);

				}
				
			}
			//pick random black chesspiece and move to a random selected location (tra quelle possibili)
			if (BlackPieces.Num() > 0)
			{
				do
				{
					int32 RandIdx = FMath::Rand() % BlackPieces.Num();
					FVector RandomChosenPieceLocation = BlackPieces[RandIdx]->GetActorLocation();
					tempPiece = BlackPieces[RandIdx];

					validMoves = tempPiece->GetValidMoves();
					if (validMoves.Num() != 0)
					{
						int32 RandIdxMove = FMath::Rand() % validMoves.Num();
						FVector2D RandomPosition = validMoves[RandIdxMove];
						tempPiece->move2(RandomPosition, tempPiece);
						BlackPieces.Empty();
						break;
					}
				} while (validMoves.Num() == 0);

			}
			
		}, 2, false);
}

void AChess_RandomPlayer::OnWin()
{
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Blue, TEXT("Random WIN"));
	GameInstance->SetTurnMessage(TEXT("Random Win"));
}
