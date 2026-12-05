// Лабораторная работа №1. Вариант 18: Кольцо.
// Выполнил: Прозоров И.П., группа ПИ-64
#include <iostream>
#include <windows.h>

using namespace std;

const double PI = 3.14159265358979;

double ringArea(double R, double r) {
    return PI * (R * R - r * r);
}

double ringWidth(double R, double r) {
    return R - r;
}

int main() {
    SetConsoleOutputCP(CP_UTF8);
    int choice;
    double R, r;

    do {
        cout << "\n=== Расчёты для кольца: Вариант 18 ===\n";
        cout << "1. Вычислить площадь кольца\n";
        cout << "2. Вычислить ширину кольца\n";
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;

        switch (choice) {
            case 1:
                cout << "Введите внешний радиус R и внутренний радиус r: ";
                cin >> R >> r;
                if (R > r && r > 0) {
                    cout << "Площадь кольца: " << ringArea(R, r) << " кв. ед.\n";
                } else {
                    cout << "Ошибка: радиусы должны быть положительными, R должно быть больше r.\n";
                }
                break;
            case 2:
                cout << "Введите внешний радиус R и внутренний радиус r: ";
                cin >> R >> r;
                if (R > r && r > 0) {
                    cout << "Ширина кольца: " << ringWidth(R, r) << " ед.\n";
                } else {
                    cout << "Ошибка: радиусы должны быть положительными, R должно быть больше r.\n";
                }
                break;
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта меню нет.\n";
        }
    } while (choice != 0);

    return 0;
}
