#include <iostream>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "");
    int a = 0;
    int b = 0;
    std::cout << "Введіть два числа: ";
    std::cin >> a >> b;
    int c = a;
    a = b;
    b = c;
    std::cout << "Числа в оберненому порядку: " << a << " " << b;
    return 0;
}
