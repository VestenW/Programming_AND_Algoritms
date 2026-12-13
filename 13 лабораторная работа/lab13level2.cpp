#include <iostream>
#include <iomanip>
#include <Windows.h> // для кирилицы
#include <string>
#include <numeric>    // std::gcd
#include <stdexcept>  // std::invalid_argument  
#include <limits>



class Fraction
{
    int numerator = 0;
    int denumenator = 1;

    public:

        void set(int n, int d)
        {
            if (d == 0)
            {
                throw std::invalid_argument("Знаменатель не может быть равен нулю");
            }
            numerator = n;
            denumenator = d;
        }


        void simplify() 
        {
            int divisor = std::gcd(numerator, denumenator);

            numerator /= divisor;
            denumenator /= divisor;

            // Для единообразия знак храним в числителе.
            if (denumenator < 0) 
            {
                numerator = -numerator;
                denumenator = -denumenator;
            }
        }


        void add(int x)
        {
            numerator += x * denumenator;
        }

        void mult(int x)
        {
            numerator *= x;
        }

        void print() const {
            std::cout << "ДРОБЬ: " << numerator << '/' << denumenator
              << " (примерно "
              << static_cast<double>(numerator) / denumenator
              << ")\n";
}


};



int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int choice = 6;
    int x1, x2;
    Fraction fr;
    do
    {
        std::cout << "ВВЕДИТЕ ОПЕРАЦИЮ: \n1-задать число; \n2-сократить; \n3-добавить число \n4-умножить на число \n5-показать дробь \n6-выйти" << std::endl;
        if (!(std::cin >> choice)) 
        {
            std::cout << "Не удалось прочитать ввод. Завершение программы.\n";
            break;
        }
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch(choice)
        {
            case 1:
                std::cout << "ВВЕДИТЕ числитель А ПОТОМ знаменатель" << std::endl;
                std::cin >> x1 >> x2;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                fr.set(x1, x2);
                break;
            case 2:
                fr.simplify();
                break;
            case 3:
                std::cout << "ВВЕДИТЕ число для ДОБАВЛЕНИЯ" << std::endl;
                std::cin >> x1;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                fr.add(x1);
                break;
            case 4:
                std::cout << "ВВЕДИТЕ число для УМНОЖЕНИЯ" << std::endl;
                std::cin >> x1;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                fr.mult(x1);
                break;
            case 5:
                fr.print();
                break;
            case 6:
                std::cout << "Программа завершена.\n"; // завершение программы
                break;
            default:
                std::cout << "Такой команды нет\n"; //если ввел не то
                break;
        }
    } while (choice != 6); // повторяем цикл выбора пока пользователь не выйдет


    return 0;
}