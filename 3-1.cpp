#include <iostream>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "");

    double a, b;
    std::cout << "Введіть два числа:";
    std::cin >> a >> b;

    std::cout << "Сума: " << a+b << std::endl;
    std::cout << "Різниця: " << a-b << std::endl;
    std::cout << "Добуток: " << a*b << std::endl;
    if (b == 0)
        std::cout << "Ділення на нуль неможливе" << std::endl;
    else
        std::cout << "Частка: " << a/b << std::endl;
    return 0;


}