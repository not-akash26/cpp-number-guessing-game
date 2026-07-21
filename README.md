## cpp-number-guessing-game
A simple number guessing game written in C++.

## Features
* Multiple difficulty levels (Easy/Medium/Hard).
* Pseudo random number generator (PRNG).
* Robust Input Validation: Prevents invalid user inputs and prompts the user to try again   without crashing the program.
* Replay Loop: Allows the user to play again without restarting the program.

## Prerequisites
* C++17 compatible compiler (e.g., `g++`)
* Terminal / Linux environment (e.g., Ubuntu via WSL)

## How to Build and Run
1. **Clone the repository:**
```bash
   git clone https://github.com/not-akash26/cpp-number-guessing-game.git
   cd cpp-number-guessing-game
```

2. **Compile the program:**
```bash
   g++ main.cpp game.cpp PRNG.cpp -o number_guessing_game
```

3. **Run the game:**
```bash
   ./number_guessing_game
```

## Project Structure
* main.cpp - Entry point and difficulty selection.
* game.cpp - Game logic.
* PRNG.cpp / Random.h - Pseudo-random number generator utilities.

## Author
* Akash - https://github.com/not-akash26
