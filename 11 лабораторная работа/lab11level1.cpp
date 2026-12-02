#include <iostream>
#include <iomanip>
#include <Windows.h> // для кирилицы


using namespace std;



void printValueAndAddress(int x)
{
    int* ptrcislo = &x;
    cout << "Число: " << x << endl;
    cout << "Адрес: " << ptrcislo << endl;
}


int main()
{
    int cislo = 0;
    
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::cout << "Введите число: " << std::endl;
    std::cin >> cislo;
    printValueAndAddress(cislo);
    return 0;

}