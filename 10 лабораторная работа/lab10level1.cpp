#include <iostream>
#include <iomanip>
#include <Windows.h> // для кирилицы




void zeroIfEven(int& value)
{
    if (value%2==0)
    {
        value = 0;
        std::cout << "Ваше число было чётным, поэтому мы заменили его на 0 " << std::endl;
    }
    else
    {
        std::cout << "Ваше число не было чётным, досвидания " << std::endl;
    }
}


int main()
{
    int ovalue = 0;
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::cout << "Введите число: " << std::endl;
    std::cin >> ovalue;
    zeroIfEven(ovalue);
    return 0;

}