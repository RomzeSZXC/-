#include <iostream>
#include <cmath>

using namespace std;

int main()
{
    system("chcp 1251");
    system("cls");

    int x, y;
    char znak = 0;

    cout << "Калькулятор\n";
    cout << "Введите первое число: ";  cin >> x;
    cout << "Введите знак: "; cin >> znak;
    cout << "Введите второе число: ";  cin >> y;
    
    if (znak == '+')
    {
        cout << "Сумма чиселек: " << x + y;
    }

    if (znak == '-')
    {
        cout << "Разность чиселек: " << x - y;
    }

    if (znak == '*')
    {
        cout << "Произведение чиселек: " << x * y;
    }

    if (znak == '/')
    {

        if (y == 0)
        {
            cout << "Деление на 0 невозможно!";
        }
        else {
            double result = static_cast<double>(x) / y;
            cout << "Частное чиселек: " << result;
        }
    }

    return 0;
    system("pause");
}