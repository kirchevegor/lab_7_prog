#include "MovableVector3D.h" // Теперь подключаем новый класс!
#include <iostream>
#include <windows.h>

int main() {
    SetConsoleCP(CP_UTF8);
    SetConsoleOutputCP(CP_UTF8);

    double x0, y0, z0, r, theta, phi;
    std::cout << "=== Создание ПЕРЕМЕЩАЕМОГО 3D вектора ===\n";
    std::cout << "X начальной: "; std::cin >> x0;
    std::cout << "Y начальной: "; std::cin >> y0;
    std::cout << "Z начальной: "; std::cin >> z0;
    std::cout << "Длина вектора: "; std::cin >> r;
    std::cout << "Полярный угол (theta): "; std::cin >> theta;
    std::cout << "Азимутальный угол (phi): "; std::cin >> phi;

    // Создаем экземпляр нового производного класса
    MovableVector3D myVector(x0, y0, z0, r, theta, phi);
    std::cout << "\nОбъект успешно создан!\n";

    int choice = -1;
    while (choice != 0) {
        std::cout << "\n--- МЕНЮ ТЕСТИРОВАНИЯ ---\n";
        std::cout << "СТАРЫЕ МЕТОДЫ:\n";
        std::cout << "1. Вывести информацию\n";
        std::cout << "2. Проверить принадлежность точки\n";
        std::cout << "3. Проверить пересечение оси X\n";
        std::cout << "4. Проверить пересечение оси Y\n";
        std::cout << "НОВЫЕ МЕТОДЫ:\n";
        std::cout << "5. Перенести в новую точку (cX, cY, cZ)\n";
        std::cout << "6. Сместить на (ΔX, ΔY, ΔZ)\n";
        std::cout << "7. Повернуть фигуру (изменить углы)\n";
        std::cout << "8. Сбросить измерения (возврат в начало)\n";
        std::cout << "0. Выход\nВаш выбор: ";
        std::cin >> choice;

        switch (choice) {
            case 1: myVector.print_inf(); break;
            case 2: {
                double px, py, pz;
                std::cout << "Введите X, Y, Z точки через пробел: "; std::cin >> px >> py >> pz;
                if (myVector.check_point(px, py, pz)) std::cout << "РЕЗУЛЬТАТ: ПРИНАДЛЕЖИТ (1)\n";
                else std::cout << "РЕЗУЛЬТАТ: НЕ принадлежит (0)\n";
                break;
            }
            case 3: std::cout << (myVector.check_abscissa_axis() ? "ПЕРЕСЕКАЕТ (1)\n" : "НЕ пересекает (0)\n"); break;
            case 4: std::cout << (myVector.check_ordinate_axis() ? "ПЕРЕСЕКАЕТ (1)\n" : "НЕ пересекает (0)\n"); break;
            case 5: {
                double cx, cy, cz;
                std::cout << "Новые координаты центра X, Y, Z: "; std::cin >> cx >> cy >> cz;
                myVector.move_to(cx, cy, cz);
                std::cout << "Вектор перемещен!\n"; break;
            }
            case 6: {
                double dx, dy, dz;
                std::cout << "Смещение по X, Y, Z (через пробел): "; std::cin >> dx >> dy >> dz;
                myVector.move_by(dx, dy, dz);
                std::cout << "Вектор смещен!\n"; break;
            }
            case 7: {
                double dt, dp;
                std::cout << "Увеличить Theta на: "; std::cin >> dt;
                std::cout << "Увеличить Phi на: "; std::cin >> dp;
                myVector.rotate(dt, dp);
                std::cout << "Вектор повернут!\n"; break;
            }
            case 8: 
                myVector.reset_position();
                std::cout << "Настройки сброшены на начальные!\n"; break;
            case 0: break;
            default: std::cout << "Ошибка ввода!\n";
        }
    }
    return 0;
}
