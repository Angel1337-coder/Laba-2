#include <iostream>
#include <cstdlib>
#include <ctime>

int main()
{
    srand(time(0));
    int secret = rand() % 100 + 1;
    int guess;

    std::cout << "Ugadajte chislo ot 1 do 100: ";
    std::cin >> guess;

    while (guess != secret)
    {
        if (guess > secret)
        {
            std::cout << "Menshe!" << std::endl;
        }
        else
        {
            std::cout << "Bolshe!" << std::endl;
        }

        std::cout << "Poprobujte eshe: ";
        std::cin >> guess;
    }

    std::cout << "Ugadali! Eto bylo " << secret << std::endl;

    return 0;
}