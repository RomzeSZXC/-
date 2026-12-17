#include <iostream>
#include <cmath>
#include <string>
#include <stdexcept>

using namespace std;

// Базовые арифметические операции
int add(int a, int b) { return a + b; }
int sub(int a, int b) { return a - b; }
int mul(int a, int b) { return a * b; }

double div_op(int a, int b) {
    if (b == 0) {
        throw runtime_error("Ошибка: деление на ноль");
    }
    return static_cast<double>(a) / b;
}

double power_op(int a, int b) {
    double res = pow(a, b);
    if (std::isnan(res) || std::isinf(res)) {
        throw runtime_error("Ошибка: некорректный результат возведения в степень");
    }
    return res;
}

double root_op(int a) {
    if (a < 0) {
        throw runtime_error("Ошибка: нельзя извлечь корень из отрицательного числа!");
    }
    return sqrt(a);
}

// Безопасное чтение целого числа (отсекает ввод вроде "12abc")
int parse_int(const string& input) {
    size_t pos = 0;
    int value = stoi(input, &pos);
    if (pos != input.size()) {
        throw invalid_argument("extra characters");
    }
    return value;
}

int main()
{
    system("chcp 65001 > nul");
    system("cls");

    cout << "Калькулятор (+, -, *, /, ^, R - корень)\n";

    while (true)
    {
        string input_x, input_y, znak_str;
        int x = 0, y = 0;

        try
        {
            cout << "-------------------------------------------\n";
            cout << "Введите первое число: ";
            cin >> input_x;
            x = parse_int(input_x);

            cout << "Введите знак: ";
            cin >> znak_str;
            if (znak_str.size() != 1) {
                throw runtime_error("Ошибка: введите один символ операции!");
            }
            char znak = znak_str[0];

            if (znak != 'R' && znak != 'r') {
                cout << "Введите второе число: ";
                cin >> input_y;
                y = parse_int(input_y);
            }

            switch (znak)
            {
                case '+':
                    cout << "Сумма чисел: " << add(x, y) << '\n';
                    break;
                case '-':
                    cout << "Разность чисел: " << sub(x, y) << '\n';
                    break;
                case '*':
                    cout << "Произведение чисел: " << mul(x, y) << '\n';
                    break;
                case '/':
                    cout << "Частное чисел: " << div_op(x, y) << '\n';
                    break;
                case '^':
                    cout << "Степень числа: " << power_op(x, y) << '\n';
                    break;
                case 'R':
                case 'r':
                    cout << "Квадратный корень из числа: " << root_op(x) << '\n';
                    break;
                default:
                    throw runtime_error("Ошибка: неизвестный знак операции!");
            }
        }
        catch (const invalid_argument&)
        {
            cout << "Ошибка: буквы вместо чисел (std::invalid_argument)\n";
        }
        catch (const out_of_range&)
        {
            cout << "Ошибка: число выходит за пределы допустимого диапазона\n";
        }
        catch (const runtime_error& e)
        {
            cout << e.what() << '\n';
        }

        cout << '\n';
    }

    return 0;
}
