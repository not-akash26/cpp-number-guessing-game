#include <iostream>

void game(int difficulty);

int chooseDifficulty()
{
    std::cout << "Choose difficulty:\n" << "1. Easy (Range 1-50)\n"
                                        << "2. Medium (Range 1-100)\n"
                                        << "3. Hard (Range 1-200)\n";
    
    bool x {true};
    int userDiff {};
    while (x)
    {
        std::cin >> userDiff;

        switch(userDiff)
        {
        case 1:
            std::cout << "Selected: Easy";
            x = false;
            break;
        case 2:
            std::cout << "Selected: Medium";
            x = false;
            break;
        case 3:
            std::cout << "Selected: Hard";
            x = false;
            break;
        default:
            std::cout << "Invalid input, try again.";
        }
        std::cout << '\n';
    }

    return userDiff;
}


int main()
{
    std::cout << "Hello!! You are currently playing a number guessing game.\n"
              << "The rules are simple. A random number will be chosen and you have to guess.\n"
              << "If your guess is smaller than the random number, 'Low' will be displayed.\n"
              << "If your guess is larger than the random number, 'High' will be displayed.\n"
              << "And if it's equal to random number? Wohooo!! You have won....the game.\n"
              << "So, now you know the rules. Enjoy!!\n\n";


    bool playAgain {true};
    while (playAgain)
    {
        game(chooseDifficulty());
        std::cout << "Play again (y/n)? ";
        char c {};
        bool x {true};
        while (x)
       {
           std::cin >> c;
           if ((c != 'y') && (c != 'n'))
           {
               std::cout << "Invalid input. Only y or n are allowed.\n";
               continue;
           }

           x = false;
       }

       if (c == 'n')
       {
           std::cout << "Thanks for playing!!\n";
           playAgain = false;
       }
   }
        
    return 0;
}
    
    

    