#include "MovableVector3D.h"

// Конструктор: вызываем конструктор базового класса и сохраняем исходные данные
MovableVector3D::MovableVector3D(double start_x, double start_y, double start_z, double radius, double th, double ph)
    : Vector3D(start_x, start_y, start_z, radius, th, ph) 
{
    orig_x0 = start_x;
    orig_y0 = start_y;
    orig_z0 = start_z;
    orig_theta = th;
    orig_phi = ph;
}

void MovableVector3D::move_to(double cx, double cy, double cz) {
    x0 = cx;
    y0 = cy;
    z0 = cz;
}

void MovableVector3D::move_by(double dx, double dy, double dz) {
    x0 += dx;
    y0 += dy;
    z0 += dz;
}

void MovableVector3D::rotate(double d_theta, double d_phi) {
    theta += d_theta; // Изменяем полярный угол
    phi += d_phi;     // Изменяем азимутальный угол
}

void MovableVector3D::reset_position() {
    x0 = orig_x0;
    y0 = orig_y0;
    z0 = orig_z0;
    theta = orig_theta;
    phi = orig_phi;
}
