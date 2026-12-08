#include <iostream>

int main()
{
    int day;
    std::cout << "Vvedite den nedeli (1-7): ";
    std::cin >> day;

    if (day == 6 || day == 7)
    {
        std::cout << "Vyhodnoj" << std::endl;
    }
    else
    {
        std::cout << "Budnij den" << std::endl;
    }

    return 0;
}