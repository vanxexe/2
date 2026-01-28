#include <iostream>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "");

    int age;
    std::cout << "Введіть Ваш вік: ";
    std::cin >> age;
    std::cout << "Вам " << age << " років";
    return 0;
}
