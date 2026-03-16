#include "Vector3D.h"
#include <iostream>
#include <cmath>

#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

Vector3D::Vector3D(double start_x, double start_y, double start_z, double radius, double th, double ph) {
    x0 = start_x; y0 = start_y; z0 = start_z;
    r = radius; theta = th; phi = ph;
}

void Vector3D::get_cartesian(double &dx, double &dy, double &dz) {
    double th_rad = theta * M_PI / 180.0;
    double ph_rad = phi * M_PI / 180.0;
    dx = r * sin(th_rad) * cos(ph_rad);
    dy = r * sin(th_rad) * sin(ph_rad);
    dz = r * cos(th_rad);
}

void Vector3D::print_inf() {
    double dx, dy, dz;
    get_cartesian(dx, dy, dz);
    std::cout << "\n--- ПАРАМЕТРЫ ФИГУРЫ (ВЕКТОРА) ---" << std::endl;
    std::cout << "Начальная точка: X=" << x0 << ", Y=" << y0 << ", Z=" << z0 << std::endl;
    std::cout << "Полярные коорд.: Длина=" << r << ", Угол Theta=" << theta << "°, Угол Phi=" << phi << "°" << std::endl;
    std::cout << "Декартов вектор: (" << dx << ", " << dy << ", " << dz << ")" << std::endl;
    std::cout << "----------------------------------\n";
}

bool Vector3D::check_point(double px, double py, double pz) {
    double dx, dy, dz;
    get_cartesian(dx, dy, dz);
    double end_x = x0 + dx, end_y = y0 + dy, end_z = z0 + dz;
    double distAP = sqrt(pow(px - x0, 2) + pow(py - y0, 2) + pow(pz - z0, 2));
    double distPB = sqrt(pow(end_x - px, 2) + pow(end_y - py, 2) + pow(end_z - pz, 2));
    return (std::abs(distAP + distPB - r) <= 0.005);
}

bool Vector3D::check_abscissa_axis() {
    double dx, dy, dz;
    get_cartesian(dx, dy, dz);
    double denom = dy * dy + dz * dz;
    double u = (denom != 0) ? -(y0 * dy + z0 * dz) / denom : 0;
    if (u < 0) u = 0; else if (u > 1) u = 1;
    double min_dist = sqrt(pow(y0 + u * dy, 2) + pow(z0 + u * dz, 2));
    return (min_dist <= 0.005);
}

bool Vector3D::check_ordinate_axis() {
    double dx, dy, dz;
    get_cartesian(dx, dy, dz);
    double denom = dx * dx + dz * dz;
    double u = (denom != 0) ? -(x0 * dx + z0 * dz) / denom : 0;
    if (u < 0) u = 0; else if (u > 1) u = 1;
    double min_dist = sqrt(pow(x0 + u * dx, 2) + pow(z0 + u * dz, 2));
    return (min_dist <= 0.005);
}
