#include <iostream>
#include <clocale>


int main()
{
    setlocale(LC_ALL, "");

    double l, w;
    std::cout << "Введіть довжину і ширину прямокутника: ";
    std::cin >> l >> w;
    std::cout << "Площа прямокутника = " << l*w;
    return 0;
}

