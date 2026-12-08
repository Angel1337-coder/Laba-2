#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    srand(time(0));
    int secret = rand() % 100 + 1;

    int attempts = 0;
    const int maxAttempts = 5;
    int guess = 0;
    bool won = false;

    std::cout << "Ya zagadal chislo ot 1 do 100. U vas " << maxAttempts << " popytok." << std::endl;

    while (attempts < maxAttempts)
    {
        std::cout << "Popytka " << (attempts + 1) << ": ";
        std::cin >> guess;
        attempts++;

        if (guess == secret)
        {
            won = true;
            break;
        }
        else if (guess > secret)
        {
            std::cout << "Menshe!" << std::endl;
        }
        else
        {
            std::cout << "Bolshe!" << std::endl;
        }
    }

    if (won)
    {
        std::cout << "Pozdravlyayu! Vy ugadali s " << attempts << "-j popytki." << std::endl;
    }
    else
    {
        std::cout << "Ty proigral(a), chislo bylo " << secret << std::endl;
    }

    return 0;
}