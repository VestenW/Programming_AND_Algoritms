#include <iostream>
#include <iomanip>
#include <Windows.h> // для кирилицы
#include <string>
#include <numeric>   // std::gcd
#include <stdexcept> // std::invalid_argument
#include <limits>
#include <vector>

class SparseMatrix
{
private:
    struct Entry
    {
        int row, col; // Координаты
        double value; // Значение
    };

    int rows, cols; // Количество столбцов и строк
    std::vector<Entry> data;

public:
// Проверяем размер на отрицательность
    SparseMatrix(int r, int c) : rows(r), cols(c)
    {
        if (r < 0 || c < 0)
        {
            throw std::invalid_argument("Размеры не могут быть отрицательными");
        }
    }

    void set(int r, int c, double value)
    // Задаем матрицу и проверяем границы
    {
        if (r < 0 || r >= rows || c < 0 || c >= cols)
        {
            throw std::out_of_range("Индекс вне границ матрицы");
        }


        // Заносим значения по нужным координатам
        for (auto &e : data)
        {
            if (e.row == r && e.col == c)
            {
                e.value = value;
                return;
            }
        }

        if (value != 0)
        {
            data.push_back({r, c, value});
        }
    }

    // Геттер
    double get(int r, int c) const
    {
        if (r < 0 || r >= rows || c < 0 || c >= cols)
        {
            throw std::out_of_range("Индекс вне границ матрицы");
        }

        for (const auto &e : data)
        {
            if (e.row == r && e.col == c)
            {
                return e.value;
            }
        }

        return 0;
    }


    // Метод для прибавления матрицы
    SparseMatrix add(const SparseMatrix &other) const
    {
        if (rows != other.rows || cols != other.cols)
        {
            throw std::invalid_argument("Размеры матриц должны совпадать");
        }

        SparseMatrix result = *this;

        for (const auto &e : other.data)
        {
            result.set(e.row, e.col, result.get(e.row, e.col) + e.value);
        }

        return result;
    }

    void print() const // Выводит матрицу
    {
        for (int r = 0; r < rows; ++r)
        {
            for (int c = 0; c < cols; ++c)
            {
                std::cout << get(r, c) << ' ';
            }
            std::cout << '\n';
        }
    }
};

int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);


    // Задаём 2 матрицы
    SparseMatrix a(2, 3);
    a.set(0, 0, 2);
    a.set(0, 2, 5);
    a.set(1, 1, 3);

    SparseMatrix b(2, 3);
    b.set(0, 0, 4);
    b.set(1, 2, 7);


    // Выводим значения матриц
    std::cout << "Матрица A:\n";
    a.print();

    std::cout << "\nМатрица B:\n";
    b.print();


    // Складываем и выводим результат
    SparseMatrix sum = a.add(b);

    std::cout << "\nСумма A + B:\n";
    sum.print();
    return 0;
}