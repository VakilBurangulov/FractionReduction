#include <iostream>
#include <windows.h>

int main()
{
    SetConsoleCP(1251);
    SetConsoleOutputCP(1251);
    setlocale(LC_ALL, "Russian");


    int numerator;
    int denominator;

    {
        std::cout << "Введите числитель: ";
        std::cin >> numerator;

        std::cout << "Введите знаменатель: ";
        std::cin >> denominator;
        int current = 2;
        while (current * current <= numerator * numerator)  { // Такое условие тк я не знаю как вычислить модуль из знаменателя
            if (numerator % current == 0 && denominator % current == 0) {
                numerator /= current;
                denominator /= current;
                current = 2;
            }
            else {
                ++current;
            }
        }
    }
    std::cout << "Результат: " << numerator << "/" << denominator;
}