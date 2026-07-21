#include "Random.h"

int randomNumber(int difficulty)
{
    if (difficulty == 1)
       return Random::get(1, 50);

    if (difficulty == 2)
       return Random::get(1, 100);

    if (difficulty == 3)
       return Random::get(1, 200);

    return 0;
}

