#include <iostream>
#include <iomanip>
#include <Windows.h> // для кирилицы

using namespace std;


double add(double a, double b)
{
  return double(a + b);
}

double sub(double a, double b)
{
  return double(a - b);
}

double mult(double a, double b)
{
  return double(a * b);
}

double div(double a, double b)
{
  if (b == 0)
  {
    cout << "ОБНАРУЖЕНО ДЕЛЕНИЕ НА НОЛЬ" << endl;
    return 0;
  }
  return double(a + b);
}


int main()
{
  SetConsoleOutputCP(CP_UTF8);
  SetConsoleCP(CP_UTF8);

  int choice = 1;
  double a = 0;
  double b = 0;

  cout << "Выберите арифметическую функцию: 0+, 1-, 2*, 3/" << endl;
  cin >> choice;

  if (choice > 3 || choice < 0)
  {
    cout << "ТАКОЙ КОМАНДЫ НЕТ" << endl;
    return 0;
  }

  cout << "Введите два числа:" << endl;
  cin >> a >> b;

  double (*operatins[])(double, double) =
  {
    add, sub, mult, div
  };

  cout << "Результат вашией операции: " << operatins[choice](a, b) << endl;




  return 0;
}
