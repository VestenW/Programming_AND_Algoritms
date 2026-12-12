#include <iostream>
#include <iomanip>
#include <Windows.h> // для кирилицы
#include <cstdlib>   // для rand(), srand()
#include <ctime>     // для time()
#include <vector>    // для векторов

int main()
{
  
  
  SetConsoleOutputCP(CP_UTF8);
  SetConsoleCP(CP_UTF8);
  const int SIZE = 100000; // Размер массива (константа)
  const int ITERATIONS = 110;
  int staticArr[SIZE];
  std::vector<int> arr(SIZE);     // Объявление динамического массива

  // ========== ЗАПОЛНЕНИЕ СЛУЧАЙНЫМИ ЧИСЛАМИ ==========
  std::cout << "Генерация " << SIZE << " чисел..." << std::endl;
  for (int i = 0; i < SIZE; i++)
  {
      arr[i] = i; // заполняем оба массива
      staticArr[i] = i;
  }

    long long sum = 0;

    clock_t start = clock();
    // Сравниваем время статического и динамического массивов

    for (int repeat = 0; repeat < ITERATIONS; repeat++)
    {
        for (int i = 0; i < SIZE; i++)
        {
            sum += staticArr[i];
        }
    }

    clock_t staticTime = clock() - start;

    sum = 0;
    start = clock();

    for (int repeat = 0; repeat < ITERATIONS; repeat++)
    {
        for (int i = 0; i < SIZE; i++)
        {
            sum += arr[i];
        }
    }

    clock_t dynamicTime = clock() - start;

    std::cout << "Статический массив: "
              << staticTime * 1000.0 / CLOCKS_PER_SEC << " мс\n";

    std::cout << "Динамический массив: "
              << dynamicTime * 1000.0 / CLOCKS_PER_SEC << " мс\n";


  return 0;
}