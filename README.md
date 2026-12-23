# 3D Chess — Unreal Engine 5 (C++)

A 3D Chess game implemented from scratch in C++ with Unreal Engine 5 (`chess_2.uproject`, Unreal Engine 5.2), featuring procedural board generation, polymorphic chess piece logic, legal-move highlighting, and turn-based gameplay against an automated opponent.

## Features

- **Full Chess Piece Movement:** Rule-based legal move generation for all six chess piece types (King, Queen, Rook, Bishop, Knight, and Pawn), including first-move state tracking and capture detection.
- **Turn Management & Opponent Architecture:** Turn-based game loop orchestrated by `AChess_GameMode` over a shared `IChess_PlayerInterface`, supporting a human player (`AChess_HumanPlayer`) against a random AI opponent (`AChess_RandomPlayer`).
- **Interactive 3D Board & Move Highlighting:** Procedurally generated `8x8` chessboard (`AGameField`) built from `ATile` actors, with Enhanced Input click selection (`AChess_PlayerController`) and dynamic valid-move tile highlights (`TileClassPossibleMoves`).
- **Blueprint-Ready HUD Integration:** Turn status messages exposed to Blueprints via `UChess_GameInstance`.

## C++ Architecture

All gameplay systems live under `Source/chess_2/`:

| Class | Base / Interface | Responsibility |
| --- | --- | --- |
| `AChess_GameMode` | `AGameModeBase` | Spawns `AGameField`, manages the player list (`TArray<IChess_PlayerInterface*>`), initializes the match (`ChoosePlayerAndStartGame`), advances turns (`TurnNextPlayer`), and tracks game-over state. |
| `UChess_GameInstance` | `UGameInstance` | Stores and exposes the current turn message (`GetTurnMessage` / `SetTurnMessage`) to Blueprints/UI. |
| `AChess_PlayerController` | `APlayerController` | Binds mouse click input using Unreal's Enhanced Input (`UInputMappingContext`, `UInputAction`) and forwards grid clicks to the human player. |
| `IChess_PlayerInterface` | `UInterface` | Common player interface defining player number, `EPlayerColour`, `OnTurn()`, and `OnWin()`. |
| `AChess_HumanPlayer` | `APawn`, `IChess_PlayerInterface` | Player-controlled pawn with attached `UCameraComponent` and mouse-click piece selection / move execution. |
| `AChess_RandomPlayer` | `APawn`, `IChess_PlayerInterface` | Automated opponent that evaluates available pieces and executes valid moves on its turn. |
| `AGameField` | `AActor` | Procedurally builds the `8x8` board (`TileArray`, `TileMap`), spawns all White and Black pieces (`PieceArray`, `PieceMap`), maps grid `(x, y)` coordinates to 3D world locations, and spawns/clears suggested-move highlights. |
| `ATile` | `AActor` | Individual board square storing grid position, occupancy status (`ETileStatus::EMPTY` / `OCCUPIED`), owner ID, and static mesh. |
| `AChessPiece` | `AActor` | Base piece class holding grid position, `EPieceColor`, `EKingColour`, moved state, board helpers (`IsPositionEmpty`, `IsOpponentPiece`, `IsValidPosition`), move execution, and virtual `GetValidMoves()`. |
| `AMyKing`, `AMyQueen`, `AMyRook`, `AMyBishop`, `AMyKnight`, `AMyPawn` | `AChessPiece` | Polymorphic piece subclasses overriding `GetValidMoves()` with each piece's movement and capture rules. |

## Project Structure

```text
chess_lorenzopenna_final/
├── Config/                 # Unreal Engine project and input configuration
├── Content/                # Blueprints, 3D piece/tile assets, materials, and levels
├── Source/
│   └── chess_2/
│       ├── Public/         # C++ headers (GameMode, Field, Tile, Players, ChessPiece & subclasses)
│       └── Private/        # C++ implementations
└── chess_2.uproject        # Unreal Engine 5.2 project descriptor
```

## How to Build & Run

### Prerequisites

- **Unreal Engine 5.2** (or a compatible Unreal Engine 5.x installation)
- **C++ Toolchain:** Visual Studio 2022 with the *Game development with C++* workload (Windows) or Xcode (macOS)

### Steps

1. Clone the repository:
   ```bash
   git clone https://github.com/lorenzopen/chess_lorenzopenna_final.git
   ```
2. Right-click `chess_2.uproject` and select **Generate Visual Studio project files** (or **Services -> Generate Xcode Project** on macOS), then build the `chess_2` Editor target — or open `chess_2.uproject` directly in Unreal Engine and allow the editor to compile the C++ module on startup.
3. Open the main level in the Unreal Editor and click **Play** to start a match against the automated opponent.
