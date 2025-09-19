#include "functions.h"
#include "Vector3D.h"
#include <iostream>
using namespace std;

void testVectors() {
    Vector3D v1, v2;
    v1.Init(0, 0, 0);
    v2.Init(3, -4, 0);

    cout << "v1 = " << v1.toString() << endl;
    cout << "v2 = " << v2.toString() << endl;

    cout << "Сума: " << v1.add(v2).toString() << endl;
    cout << "Скалярний добуток: " << v1.dot(v2) << endl;
    cout << "Довжина v1: " << v1.length() << endl;
    cout << "Довжина v2: " << v2.length() << endl;
}

void menu() {
    cout << "Меню поки що не реалізовано." << endl;
}