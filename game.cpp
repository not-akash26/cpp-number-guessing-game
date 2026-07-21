#include <iostream>
#include <string>

int randomNumber(int difficulty);

void hilo(int userGuess, int generateRandomNumber)
{
    if (userGuess < generateRandomNumber)
            std::cout << "Low";
    if (userGuess > generateRandomNumber)
            std::cout << "High";
    if (userGuess == generateRandomNumber)
            std::cout << "Correct!!";

    std::cout << '\n';
}

void game(int difficulty)
{
    int maxRange {};
    std::string difficultyName {};

    switch(difficulty)
    {
    case 1:
        maxRange = 50;
        difficultyName = "Easy";
        break;
    case 2:
        maxRange = 100;
        difficultyName = "Medium";
        break;
    case 3:
        maxRange = 200;
        difficultyName = "Hard";
        break;
    }

    int generateRandomNumber {randomNumber(difficulty)};
    std::cout << "A random number has been chosen. Please Guess!!\n";
    int userGuess {0};
    int attempts {0};

    while (userGuess != generateRandomNumber)
    {
        std::cin >> userGuess;
        if ((userGuess < 1) || (userGuess > maxRange))
        {
            std::cout << "Out of range(" << difficultyName << " mode). Enter a number between 1 and "
                      << maxRange << ".\n";
            continue;
        }

        hilo (userGuess, generateRandomNumber);
        ++attempts;
    }

    std::cout << "Number of attempts: " << attempts << '\n';
}
