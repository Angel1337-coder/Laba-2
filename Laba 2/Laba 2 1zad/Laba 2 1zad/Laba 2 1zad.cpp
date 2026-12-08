#include <iostream>

int main()
{
    int num;
    std::cout << "Vvedite chislo: ";
    std::cin >> num;

    if (num > 0)
    {
        std::cout << "Polozhitelnoe" << std::endl;
    }
    else if (num < 0)
    {
        std::cout << "Otricatelnoe" << std::endl;
    }
    else
    {
        std::cout << "Ravno nulyu" << std::endl;
    }

    return 0;
}