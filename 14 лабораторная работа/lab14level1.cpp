#include <iostream>
#include <iomanip>
#include <limits>
#include <Windows.h> // для кирилицы
#include <string>



class BankAccount
{
public:
    std::string owner;
    double balance;

    // Конструктор
    BankAccount(const std::string& accountOwner, double initialBalance = 0.0)
        : owner(accountOwner), balance(initialBalance)
    {
        std::cout << "Счёт создан для " << owner << ".\n";
    }

    // Деструктор
    ~BankAccount()
    {
        std::cout << "Счёт владельца " << owner << " обанкрочен и закрыт.\n";
    }

    void deposit(double amount)
    {
        balance += amount;
    }

    void withdraw(double amount)
    {
        balance -= amount;
    }

    void print() const
    {
        std::cout << "ВАШ БАЛАНС: " << balance << '\n';
    }
};



int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int choice;
    double amount = 0;

    std::string ownerName;
    std::cout << "Введите имя владельца счёта: ";
    std::getline(std::cin, ownerName);

    BankAccount user(ownerName); // вызов конструктора
    do
    {
        std::cout << "ВВЕДИТЕ ОПЕРАЦИЮ: \n1-добавить денег; \n2-снять деньги; \n3-посмотреть деньги \n4-выйти" << std::endl;
        std::cin >> choice;
        std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');

        switch(choice)
        {
            case 1:
                std::cout << "ВВЕДИТЕ КОЛИЧЕСТВО ДЕНЕГдля депозита" << std::endl;
                std::cin >> amount;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                user.deposit(amount);
                break;
            case 2:
                std::cout << "ВВЕДИТЕ КОЛИЧЕСТВО ДЕНЕГ для снятия" << std::endl;
                std::cin >> amount;
                std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
                user.withdraw(amount);
                break;
            case 3:
                user.print();
                break;
            case 4:
                std::cout << "Программа завершена.\n"; // завершение программы
                break;
            default:
                std::cout << "Такой команды нет\n"; //если ввел не то
                break;
        }
    } while (choice != 4); // повторяем цикл выбора пока пользователь не выйдет


    return 0;
}