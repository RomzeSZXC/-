#include <iostream>
#include <cmath>
#include <string>     // Добавлено для работы со строками
#include <stdexcept>   // Добавлено для std::invalid_argument

using namespace std;

int main()
{
    system("chcp 1251");
    system("cls");

    cout << "Калькулятор (+, -, *, /, ^, R - корень)\n";

    // Требование 3: Программа продолжает работу после ошибки (бесконечный цикл)
    while (true)
    {
        string input_x, input_y; // Строки для безопасного ввода
        int x = 0, y = 0;
        char znak = 0;

        // Требование 2: try/catch на std::invalid_argument
        try
        {
            cout << "-------------------------------------------\n";
            cout << "Введите первое число: ";  cin >> input_x;
            x = stoi(input_x); // Если ввести буквы, выбросит std::invalid_argument

            cout << "Введите знак: "; cin >> znak;

            if (znak != 'R' && znak != 'r')
            {
                cout << "Введите второе число: ";  cin >> input_y;
                y = stoi(input_y); // Если ввести буквы, выбросит std::invalid_argument
            }

            // Вычисления
            if (znak == '+')
            {
                cout << "Сумма чисел: " << x + y << endl;
            }
            else if (znak == '-')
            {
                cout << "Разность чисел: " << x - y << endl;
            }
            else if (znak == '*')
            {
                cout << "Произведение чисел: " << x * y << endl;
            }
            else if (znak == '/')
            {
                // Требование 1: Проверка делителя == 0 -> сообщение «Ошибка: деление на ноль»
                if (y == 0)
                {
                    cout << "Ошибка: деление на ноль" << endl;
                }
                else {
                    double result = static_cast<double>(x) / y;
                    cout << "Частное чисел: " << result << endl;
                }
            }
            else if (znak == '^')
            {
                cout << "Степень числа: " << pow(x, y) << endl;
            }
            else if (znak == 'R' || znak == 'r')
            {
                if (x < 0)
                {
                    cout << "Ошибка: нельзя извлечь корень из отрицательного числа!" << endl;
                }
                else {
                    cout << "Квадратный корень из числа: " << sqrt(x) << endl;
                }
            }
            else
            {
                cout << "Ошибка: неизвестный знак операции!" << endl;
            }
        }
        catch (const invalid_argument& e) // Перехват ошибки «буквы вместо чисел»
        {
            cout << "Ошибка: буквы вместо чисел (std::invalid_argument)" << endl;
        }

        cout << endl; // Отступ перед следующим кругом калькулятора
    }

    return 0;
}
