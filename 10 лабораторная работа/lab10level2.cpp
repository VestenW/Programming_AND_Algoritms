#include <iostream>
#include <iomanip>
#include <Windows.h> // для кирилицы
#include <string>
#include <algorithm>



void removeSpaces(std::string& str)
{
  str.erase(std::remove(str.begin(), str.end(), ' '), str.end());
  std::cout <<"Ваша строка без пробелов: " << str;

}


int main()
{
    std::string astr = "a";
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    std::cout << "Введите строку: " << '\n';
    std::getline(std::cin, astr);

    removeSpaces(astr);
    

    return 0;

}