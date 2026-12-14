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
        cout << "Сумма чисел: " << x + y;
    }

    if (znak == '-')
    {
        cout << "Разность чисел: " << x - y;
    }

    if (znak == '*')
    {
        cout << "Произведение чисел: " << x * y;
    }

    if (znak == '/')
    {

        if (y == 0)
        {
            cout << "Деление на 0 невозможно!";
        }
        else {
            double result = static_cast<double>(x) / y;
            cout << "Частное чисел: " << result;
        }
    }
    if (znak == '^')
    {
        cout << "Степень числа: " << pow(x, y);
    }

    if (znak == 'S')
    {
        cout << "Корень числа: " << sqrt(x);
    }
    return 0;
    system("pause");
}