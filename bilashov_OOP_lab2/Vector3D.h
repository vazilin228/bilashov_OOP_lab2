#ifndef VECTOR3D_H
#define VECTOR3D_H

#include <string>

class Vector3D {
private:
    double x, y, z;

public:
    Vector3D();                       
    Vector3D(double a, double b, double c); 

    void Init(double a, double b, double c);
    void Read();
    void Display() const;
    std::string toString() const;

    Vector3D add(const Vector3D& v) const;
    Vector3D sub(const Vector3D& v) const;
    double dot(const Vector3D& v) const;
    Vector3D mul(double k) const;
    bool equ(const Vector3D& v) const;
    double length() const;
    int compareLength(const Vector3D& v) const;
};

#endif 
