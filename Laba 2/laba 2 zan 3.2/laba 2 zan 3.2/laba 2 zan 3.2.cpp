#include <iostream>

int main()
{
    int choice;
    std::cout << "Menu:" << std::endl;
    std::cout << "1 - Nachat igru" << std::endl;
    std::cout << "2 - Nastrojki" << std::endl;
    std::cout << "3 - Vyhod" << std::endl;
    std::cout << "Vash vybor: ";
    std::cin >> choice;

    switch (choice)
    {
    case 1:
        std::cout << "Zapuskaem igru..." << std::endl;
        break;
    case 2:
        std::cout << "Otkryvaem nastrojki..." << std::endl;
        break;
    case 3:
        std::cout << "Do vstrechi!" << std::endl;
        break;
    default:
        std::cout << "Takogo punkta net" << std::endl;
        break;
    }

    return 0;
}