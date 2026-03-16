#ifndef VECTOR3D_H
#define VECTOR3D_H

class Vector3D {
protected: // <-- ИЗМЕНЕНО: теперь наследник имеет доступ к этим переменным
    double x0, y0, z0; 
    double r;          
    double theta;      
    double phi;        

public:
    Vector3D(double start_x, double start_y, double start_z, double radius, double th, double ph);
    void get_cartesian(double &dx, double &dy, double &dz);
    void print_inf();
    bool check_point(double px, double py, double pz);
    bool check_abscissa_axis();
    bool check_ordinate_axis();
};

#endif
