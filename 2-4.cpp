#include <iostream>
#include <clocale>

int main()
{
    setlocale(LC_ALL, "");

    std::cout << "Число\tКвадрат\tКуб\n";
    for (int i = 1; i <= 5; i++)
    {
        std::cout << i << "\t" << i*i << "\t" << i*i*i << std::endl;
    }
    return 0;
}