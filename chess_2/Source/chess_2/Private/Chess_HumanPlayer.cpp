// Fill out your copyright notice in the Description page of Project Settings.


#include "Chess_HumanPlayer.h"
#include "GameField.h"
#include "Chess_GameMode.h"
#include "Components/InputComponent.h"
#include "EnhancedInputComponent.h"
#include "EnhancedInputSubsystems.h"

// Sets default values

AChess_HumanPlayer::AChess_HumanPlayer()
{
	// Set this pawn to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;
	// Set this pawn to be controlled by the lowest-numbered player
	AutoPossessPlayer = EAutoReceiveInput::Player0;
	// create a camera component
	Camera = CreateDefaultSubobject<UCameraComponent>(TEXT("Camera"));
	//set the camera as RootComponent
	SetRootComponent(Camera);
	// get the game instance reference
	GameInstance = Cast<UChess_GameInstance>(UGameplayStatics::GetGameInstance(GetWorld()));
	// default init values
	PlayerNumber = -1;
	Colour = EPlayerColour::WHITEPLayer;
}

// Called when the game starts or when spawned
void AChess_HumanPlayer::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AChess_HumanPlayer::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

// Called to bind functionality to input
void AChess_HumanPlayer::SetupPlayerInputComponent(UInputComponent* PlayerInputComponent)
{
	Super::SetupPlayerInputComponent(PlayerInputComponent);

}

void AChess_HumanPlayer::OnTurn()
{
	IsMyTurn = true;
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Blue, TEXT("Your Turn"));
	GameInstance->SetTurnMessage(TEXT("Human Turn"));
}

void AChess_HumanPlayer::OnWin()
{
	GEngine->AddOnScreenDebugMessage(-1, 5.f, FColor::Blue, TEXT("You WIN"));
	GameInstance->SetTurnMessage(TEXT("Human Win"));
}

void AChess_HumanPlayer::OnClick()
{
	//Structure containing information about one hit of a trace, such as point of impact and surface normal at that point
	FHitResult Hit = FHitResult(ForceInit);
	// GetHitResultUnderCursor function sends a ray from the mouse position and gives the corresponding hit results
	GetWorld()->GetFirstPlayerController()->GetHitResultUnderCursor(ECollisionChannel::ECC_Pawn, true, Hit);

	if (Hit.bBlockingHit && IsMyTurn)
	{
		// gestione per click su pezzi differenti o su tile vuota
		if (AChessPiece* CurrCPiece = Cast<AChessPiece>(Hit.GetActor()))
		{
			//controllo se è stato selezionata una pedina in precedenza diversa, e in tal caso rimuove le mosse possibili
			if (tempPiece != nullptr && tempPiece != CurrCPiece )
			{
				tempPiece->distruggimosse();

			}
			//controllo se pezzo selezionato è bianco e creazione mosse suggerite
			if (CurrCPiece->color == EPieceColor::White)
			{
				

				FVector CurrentPosition = CurrCPiece->GetActorLocation();
				validMoves = CurrCPiece->GetValidMoves();
				CurrCPiece->creamosse(validMoves);
				
				tempPiece = CurrCPiece;
			
			}
			

		}

		if (ATile* currtile = Cast<ATile>(Hit.GetActor()))
		{
		
			if (tempPiece != nullptr) {
				if (tempPiece->listamoves.Contains(currtile->GetGridPosition()))
				{

					FVector2D posi = currtile->GetGridPosition();
					tempPiece->distruggimosse();

					tempPiece->move2(posi, tempPiece);
					tempPiece = nullptr;

					IsMyTurn = false;

				}
			}
		}
		

	}
}
