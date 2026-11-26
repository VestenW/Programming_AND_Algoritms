#include <iostream>
#include <iomanip>
#include <Windows.h> // для кирилицы



struct Complex
{
    double re;
    double im;
};

void add(const Complex& a, const Complex& b, Complex& result)
{
  result.re = a.re + b.re;
  result.im = a.im + b.im;
}

void sub(const Complex& a, const Complex& b, Complex& result)
{
  result.re = a.re - b.re;
  result.im = a.im - b.im;
}

void mult(const Complex& a, const Complex& b, Complex& result)
{
  result.re = a.re * b.re;
  result.im = a.im * b.im;
}

void print(const Complex& c)
{
  std::cout << "re = " << c.re << "i\n";;
  std::cout << "im = " << c.im << "i\n";;
}





int main()
{
  SetConsoleOutputCP(CP_UTF8);
  SetConsoleCP(CP_UTF8);


  Complex a{3,2};
  Complex b{1, -4};
  Complex result{};

  add(a, b, result);
  std::cout << "Сумма: ";
  print(result);

  sub(a, b, result);
  std::cout << "Разность: ";
  print(result);

  mult(a, b, result);
  std::cout << "Произведение: ";
  print(result);



  return 0;
}