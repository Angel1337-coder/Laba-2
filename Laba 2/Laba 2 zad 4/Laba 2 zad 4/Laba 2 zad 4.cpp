#include <iostream>

int main()
{
    int num;
    std::cout << "Vvedite chislo ot 1 do 10: ";
    std::cin >> num;

    for (int i = 1; i <= 10; i++)
    {
        std::cout << num << " * " << i << " = " << num * i << std::endl;
    }

    return 0;
}