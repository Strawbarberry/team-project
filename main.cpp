// Командный проект. Группы ПИ-64, ПИ-62.
// Команда: Семенов (в. 23, техлид), Матвеев Максим (в. 17), Матвеев Константин (в. 16).
#include <iostream>
// === БЛОК ПОДКЛЮЧЕНИЙ: каждый участник добавляет свой заголовочный файл ===
#include "semenov.h"
#include "matveev_m.h"
#include "matveev_k.h"
// === КОНЕЦ БЛОКА ПОДКЛЮЧЕНИЙ ===
using namespace std;

int main() {
    int choice;
    do {
        cout << "\n=== Командный проект: сборник расчётов ===\n";
        // === БЛОК МЕНЮ: каждый участник добавляет свои пункты ===
        cout << "1. Сила F = m * a (Семенов)\n";
        cout << "2. Ускорение a = F / m (Семенов)\n";
        cout << "3. Масса m = F / a (Семенов)\n";
        cout << "4. Площадь сектора круга (вариант 17)\n";
        cout << "5. Длина дуги окружности (вариант 17)\n";
        cout << "6. Объём конуса (вариант 16)\n";
        cout << "7. Образующая конуса (вариант 16)\n";
        cout << "8. Площадь боковой поверхности конуса (вариант 16)\n";
        // === КОНЕЦ БЛОКА МЕНЮ ===
        cout << "0. Выход\n";
        cout << "Выберите пункт: ";
        cin >> choice;
        switch (choice) {
            // === БЛОК ОБРАБОТКИ: каждый участник добавляет свои case ===
            case 1: {
                double m, a;
                cout << "Введите массу m (кг) и ускорение a (м/с^2): ";
                cin >> m >> a;
                cout << "Сила F = " << force(m, a) << " Н\n";
                break;
            }
            case 2: {
                double F, m;
                cout << "Введите силу F (Н) и массу m (кг): ";
                cin >> F >> m;
                if (m == 0)
                    cout << "Ошибка: масса не может быть равна 0.\n";
                else
                    cout << "Ускорение a = " << acceleration(F, m) << " м/с^2\n";
                break;
            }
            case 3: {
                double F, a;
                cout << "Введите силу F (Н) и ускорение a (м/с^2): ";
                cin >> F >> a;
                if (a == 0)
                    cout << "Ошибка: ускорение не может быть равно 0.\n";
                else
                    cout << "Масса m = " << mass(F, a) << " кг\n";
                break;
            }
            case 4: {
                double r, alpha;
                cout << "Введите радиус r и угол alpha (в градусах): ";
                cin >> r >> alpha;
                if (r <= 0 || alpha <= 0 || alpha > 360)
                    cout << "Ошибка: нужно r > 0 и 0 < alpha <= 360.\n";
                else
                    cout << "Площадь сектора = " << sectorArea(r, alpha) << "\n";
                break;
            }
            case 5: {
                double r, alpha;
                cout << "Введите радиус r и угол alpha (в градусах): ";
                cin >> r >> alpha;
                if (r <= 0 || alpha <= 0 || alpha > 360)
                    cout << "Ошибка: нужно r > 0 и 0 < alpha <= 360.\n";
                else
                    cout << "Длина дуги = " << arcLength(r, alpha) << "\n";
                break;
            }
            case 6: {
                double r, h;
                cout << "Введите радиус r и высоту h: ";
                cin >> r >> h;
                if (r <= 0 || h <= 0)
                    cout << "Ошибка: нужно r > 0 и h > 0.\n";
                else
                    cout << "Объём конуса = " << coneVolume(r, h) << "\n";
                break;
            }
            case 7: {
                double r, h;
                cout << "Введите радиус r и высоту h: ";
                cin >> r >> h;
                if (r <= 0 || h <= 0)
                    cout << "Ошибка: нужно r > 0 и h > 0.\n";
                else
                    cout << "Образующая конуса = " << coneSlant(r, h) << "\n";
                break;
            }
            case 8: {
                double r, l;
                cout << "Введите радиус r и образующую l: ";
                cin >> r >> l;
                if (r <= 0 || l <= r)
                    cout << "Ошибка: нужно r > 0 и l > r.\n";
                else
                    cout << "Площадь боковой поверхности = " << coneLateral(r, l) << "\n";
                break;
            }
            // === КОНЕЦ БЛОКА ОБРАБОТКИ ===
            case 0:
                cout << "Работа завершена.\n";
                break;
            default:
                cout << "Такого пункта нет.\n";
        }
    } while (choice != 0);
    return 0;
}
