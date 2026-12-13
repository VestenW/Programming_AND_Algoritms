#include <iostream>
#include <iomanip>
#include <Windows.h> // для кирилицы
#include <string>



class BankAccount
{
    public:
        std::string owner;
        double balance = 0;

        void deposit(double x)
        {
            balance += x;
        }


        void withdraw(double x)
        {
            balance -= x;
        }


        void print()
        {
            std::cout << "ВАШ БАЛАНС:" << balance << std::endl;
        }
};



int main()
{
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int choice;
    double amount = 0;
    BankAccount user;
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