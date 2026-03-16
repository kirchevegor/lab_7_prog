#ifndef MOVABLEVECTOR3D_H
#define MOVABLEVECTOR3D_H

#include "Vector3D.h"

// Класс наследует всё от Vector3D
class MovableVector3D : public Vector3D {
private:
    // Поля для запоминания первоначального расположения
    double orig_x0, orig_y0, orig_z0;
    double orig_theta, orig_phi;

public:
    // Конструктор
    MovableVector3D(double start_x, double start_y, double start_z, double radius, double th, double ph);

    // Новые методы по заданию:
    void move_to(double cx, double cy, double cz);      // Перенос в новую точку
    void move_by(double dx, double dy, double dz);      // Смещение на заданную величину
    void rotate(double d_theta, double d_phi);          // Поворот фигуры
    void reset_position();                              // Сброс в исходное состояние
};

#endif
