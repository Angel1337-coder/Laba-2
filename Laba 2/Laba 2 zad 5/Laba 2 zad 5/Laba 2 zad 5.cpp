#include <iostream>

int main()
{
    int secret = 7;
    int guess;

    std::cout << "Ugadajte chislo: ";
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

    std::cout << "Ugadali!" << std::endl;

    return 0;
}