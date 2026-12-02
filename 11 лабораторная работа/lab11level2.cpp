#include <iostream>
#include <iomanip>
#include <Windows.h> // для кирилицы
#include <string>
#include <algorithm>

using namespace std;

int countEven(int* arr, int size)
{
  int counter = 0;
  for (int i = 0; i < size; i++)
  {
    if (arr[i] % 2 == 0)
    {
      counter++;
    }
  }
  
  return (counter);
}


int main()
{
    int massiv[5] = {11, 12, 28, 40, 41};
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int size = sizeof(massiv) / sizeof(massiv[0]);

    cout << "Количество четных элементов: " << countEven(massiv, size) << endl;
    

    return 0;

}