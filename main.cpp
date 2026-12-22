#include <iostream>
#include <iomanip>
#include <limits>
#include <windows.h>

using namespace std;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    double B_pzh;   // Ширина порционной жатки, м
    double v_pzh;   // Скорость движения, м/с
    double Y;       // Урожайность, кг/га
    double q_t_pzh; // Результат: количество массы, кг/с

    cout << "Расчет загрузки ленты (q_т.пж)" << endl;

    // Ввод ширины
    cout << "Введите ширину порционной жатки B_пж (м): ";
    while (!(cin >> B_pzh)) {
        cout << "Ошибка ввода. Введите число: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // Ввод скорости
    cout << "Введите скорость движения V_пж (м/с): ";
    while (!(cin >> v_pzh)) {
        cout << "Ошибка ввода. Введите число: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // Ввод урожайности
    cout << "Введите текущую урожайность Y (кг/га): ";
    while (!(cin >> Y)) {
        cout << "Ошибка ввода. Введите число: ";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }

    // Проверка на отрицательные значения
    if (B_pzh < 0 || v_pzh < 0 || Y < 0) {
        cout << "Ошибка: Значения не могут быть отрицательными." << endl;
        cout << "\nНажмите Enter для выхода...";
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cin.get();
        return 1;
    }

    // Вычисление
    q_t_pzh = 0.01 * B_pzh * v_pzh * Y;

    // Вывод результата с точностью 2 знака после запятой
    cout << "-----------------------------------" << endl;
    cout << "Результат (q_т.пж): " 
         << fixed << setprecision(2) << q_t_pzh 
         << " кг/с" << endl;

    cout << "\nНажмите Enter для выхода...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();

    return 0;
}
