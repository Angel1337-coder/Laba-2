#include <iostream>

int main()
{
    int a, b;
    std::cout << "Vvedite dva chisla: ";
    std::cin >> a >> b;

    if (a > 0 && b > 0)
    {
        std::cout << "Oba polozhitelnye" << std::endl;
    }
    else
    {
        std::cout << "Ne oba polozhitelnye" << std::endl;
    }

    return 0;
}