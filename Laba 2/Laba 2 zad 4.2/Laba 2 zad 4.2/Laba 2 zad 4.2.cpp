#include <iostream>

int main()
{
    int n;
    std::cout << "Vvedite n: ";
    std::cin >> n;

    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }

    std::cout << "Summa ot 1 do " << n << " = " << sum << std::endl;

    return 0;
}