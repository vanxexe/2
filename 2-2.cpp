#include <iostream>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "");

    double a, b, c;
    std::cout << "Введіть числа: ";
    std::cin >> a >> b >> c;
    std::cout << "Сума числе = " << a+b+c;
    return 0;
}
