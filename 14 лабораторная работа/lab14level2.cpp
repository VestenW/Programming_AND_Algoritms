#include <iostream>
#include <Windows.h> // для кирилицы
#include <numeric>    // std::gcd
#include <stdexcept>  // std::invalid_argument  
#include <limits>



class Fraction
{
    int numerator;
    int denominator;

    void simplify()
    {
        // Сокращаем на одно число
        int divisor = std::gcd(numerator, denominator);

        numerator /= divisor;
        denominator /= divisor;

        // Храним знак в числителе.
        if (denominator < 0)
        {
            numerator = -numerator;
            denominator = -denominator;
        }
    }



public:
    // Конструктор: проверяет знаменатель и сокращает дробь.
    Fraction(int n = 0, int d = 1)
        : numerator(n), denominator(d)
    {
        if (denominator == 0)
        {
            throw std::invalid_argument
            (
                "Знаменатель не может быть равен нулю"
            );
        }

        simplify(); // Автоматически сокращает
    }


    // Конструктор копирования.
    Fraction(const Fraction& other)
        : numerator(other.numerator), denominator(other.denominator)
    {
        std::cout << "Создана копия дроби.\n";
    }

    void set(int n, int d)
    {
        if (d == 0)
        {
            throw std::invalid_argument
            (
                "Знаменатель не может быть равен нулю"
            );
        }
        numerator = n;
        denominator = d;
        simplify();
    }

    void add(int x)
    {
        numerator += x * denominator;
        simplify();
    }

    void mult(int x)
    {
        numerator *= x;
        simplify();
    }

    void print() const
    {
        std::cout << "ДРОБЬ: " << numerator << '/' << denominator
                  << " (примерно "
                  << static_cast<double>(numerator) / denominator
                  << ")\n";
    }
};







int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int choice;
    int x1, x2;

    Fraction fr; // создаётся дробь 0/1

    do
    {
        std::cout << "\nВВЕДИТЕ ОПЕРАЦИЮ:\n"
                  << "1 — задать дробь\n"
                  << "2 — сократить дробь\n"
                  << "3 — добавить целое число\n"
                  << "4 — умножить на целое число\n"
                  << "5 — показать дробь\n"
                  << "6 — создать и показать копию дроби\n"
                  << "7 — выйти\n";

        if (!(std::cin >> choice))
        {
            std::cout << "Не удалось прочитать ввод. Завершение программы.\n";
            return 1;
        }


        try
        {
            switch (choice)
            {
            case 1:
                std::cout << "Введите числитель и знаменатель: ";
                if (!(std::cin >> x1 >> x2))
                {
                    std::cout << "Некорректный ввод.\n";
                    return 1;
                }
                fr.set(x1, x2);
                break;

            case 2:
                // Дробь уже сокращается при задании и изменении.
                std::cout << "Дробь уже приведена к сокращённому виду.\n";
                break;

            case 3:
                std::cout << "Введите целое число для добавления: ";
                if (!(std::cin >> x1))
                {
                    std::cout << "Некорректный ввод.\n";
                    return 1;
                }
                fr.add(x1);
                break;

            case 4:
                std::cout << "Введите целое число для умножения: ";
                if (!(std::cin >> x1))
                {
                    std::cout << "Некорректный ввод.\n";
                    return 1;
                }
                fr.mult(x1);
                break;

            case 5:
                fr.print();
                break;

            case 6:
            {
                Fraction copy(fr); // вызов конструктора копирования
                copy.print();
                break;
            }

            case 7:
                std::cout << "Программа завершена.\n";
                break;

            default:
                std::cout << "Такой команды нет.\n";
                break;
            }
        }
        catch (const std::invalid_argument& error)
        {
            std::cout << "Ошибка: " << error.what() << '\n';
        }

        std::cin.ignore(
            std::numeric_limits<std::streamsize>::max(), '\n'
        );

    } while (choice != 7);

    return 0;
}