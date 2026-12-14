#include <iostream>
#include <stdexcept>
#include <utility>
#include <Windows.h> // для кирилицы

template <typename T> // Шаблон чтобы можно было заполнять разными типами
class Stack
{
private:
    T *data;
    std::size_t capacity;
    std::size_t count;

    void grow()
    {
        // Увеличиваем размер массива, если он заполнился
        std::size_t newCapacity = (capacity == 0) ? 1 : capacity * 2; // 0 к 1 или удваивание

        // Переносим элементы в копию массива
        T *newData = new T[newCapacity];

        try
        {
            for (std::size_t i = 0; i < count; ++i)
                newData[i] = data[i];
        }
        catch (...)
        {
            delete[] newData;
            throw;
        }

        // Очищаем старый массив и указываем новую вместимость
        delete[] data;
        data = newData;
        capacity = newCapacity;
    }

public:
    // Конструктор по умолчанию
    Stack() : data(new T[4]), capacity(4), count(0) {}

    // Конструктор с заданной начальной вместимостью
    explicit Stack(std::size_t initialCapacity) // Список инициализации
        : data(initialCapacity ? new T[initialCapacity] : nullptr),
          capacity(initialCapacity),
          count(0)
    {
    }

    // Конструктор копирования: создаёт отдельную копию массива
    Stack(const Stack &other) // Список инициализации
        : data(other.capacity ? new T[other.capacity] : nullptr),
          capacity(other.capacity),
          count(other.count)
    {
        // Создаем копию массива
        try
        {
            for (std::size_t i = 0; i < count; ++i)
                data[i] = other.data[i];
        }
        catch (...)
        {
            delete[] data;
            throw;
        }
    }

    // Оператор копирующего присваивания
    // используется для цепочки присваиваний
    Stack &operator=(const Stack &other)
    {
        if (this != &other)
        {
            Stack temp(other);
            swap(temp);
        }
        return *this;
    }

    // Деструктор
    ~Stack()
    {
        delete[] data;
    }

    void swap(Stack &other) noexcept
    {
        // Меняем указатели двух массивов
        std::swap(data, other.data);
        std::swap(capacity, other.capacity);
        std::swap(count, other.count);
    }

    void push(const T &value) // Добавляем элемент на вершину стека
    {
        if (count == capacity)
            grow(); 

        data[count++] = value; // Увеличиваем count на 1
    }

    void pop()
    {
        if (isEmpty())
            throw std::out_of_range("Невозможно удалить элемент из пустого стека");

        --count; // Элемент не удаляется, просто больше не считается
                 // частью массива
    }

    T &top() // Возвращаем ссылку на верхний элемент стека
    {
        if (isEmpty())
            throw std::out_of_range("Стек пуст");

        return data[count - 1];
    }


    // Для константных функций
    const T &top() const
    {
        if (isEmpty())
            throw std::out_of_range("Стек пуст");

        return data[count - 1];
    }

    bool isEmpty() const // проверка на пустой стэк
    {
        return count == 0;
    }

    std::size_t size() const
    {
        return count;
    }
};



int main()
{

    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    Stack<int> numbers;
    //Создаём стэк и 3 элемента в нем
    numbers.push(10);
    numbers.push(20);
    numbers.push(30);

    std::cout << "Размер стека: " << numbers.size() << '\n';
    std::cout << "Верхний элемент: " << numbers.top() << '\n';

    Stack<int> copy(numbers); // вызов конструктора копирования
    copy.pop(); // Удаляем из copy верхний элемент(30)

    std::cout << "Верхний элемент копии после pop(): " << copy.top() << '\n';

    std::cout << "Верхний элемент исходного стека: " << numbers.top() << '\n';

    return 0;
}