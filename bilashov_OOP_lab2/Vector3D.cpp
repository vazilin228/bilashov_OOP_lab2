#include "Vector3D.h"
#include <iostream>
#include <cmath>
#include <sstream>

using namespace std;

Vector3D::Vector3D() : x(0), y(0), z(0) {}
Vector3D::Vector3D(double a, double b, double c) : x(a), y(b), z(c) {}

void Vector3D::Init(double a, double b, double c) {
    x = a; y = b; z = c;
}

void Vector3D::Read() {
    cout << "Введіть координати вектора (x y z): ";
    cin >> x >> y >> z;
}

void Vector3D::Display() const {
    cout << "Вектор: (" << x << ", " << y << ", " << z << ")" << endl;
}

string Vector3D::toString() const {
    stringstream ss;
    ss << "(" << x << ", " << y << ", " << z << ")";
    return ss.str();
}

Vector3D Vector3D::add(const Vector3D& v) const {
    return Vector3D(x + v.x, y + v.y, z + v.z);
}

Vector3D Vector3D::sub(const Vector3D& v) const {
    return Vector3D(x - v.x, y - v.y, z - v.z);
}

double Vector3D::dot(const Vector3D& v) const {
    return x * v.x + y * v.y + z * v.z;
}

Vector3D Vector3D::mul(double k) const {
    return Vector3D(x * k, y * k, z * k);
}

bool Vector3D::equ(const Vector3D& v) const {
    const double EPS = 1e-9;
    return (fabs(x - v.x) < EPS && fabs(y - v.y) < EPS && fabs(z - v.z) < EPS);
}

double Vector3D::length() const {
    return sqrt(x * x + y * y + z * z);
}

int Vector3D::compareLength(const Vector3D& v) const {
    double l1 = length();
    double l2 = v.length();
    const double EPS = 1e-9;
    if (fabs(l1 - l2) < EPS) return 0;
    return (l1 > l2) ? 1 : -1;
}
