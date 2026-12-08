#include <iostream>

int main()
{
    int day;
    std::cout << "Vvedite den nedeli (1-7): ";
    std::cin >> day;

    switch (day)
    {
    case 1:
        std::cout << "Ponedelnik" << std::endl;
        break;
    case 2:
        std::cout << "Vtornik" << std::endl;
        break;
    case 3:
        std::cout << "Sreda" << std::endl;
        break;
    case 4:
        std::cout << "Chetverg" << std::endl;
        break;
    case 5:
        std::cout << "Pyatnica" << std::endl;
        break;
    case 6:
        std::cout << "Subbota" << std::endl;
        break;
    case 7:
        std::cout << "Voskresene" << std::endl;
        break;
    default:
        std::cout << "Net takogo dnya" << std::endl;
        break;
    }

    return 0;
}