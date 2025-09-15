#include <iostream>
#include "geometry.h"
#include<windows.h>
using namespace std;

int main() {
    SetConsoleCP(1251);
	SetConsoleOutputCP(1251);
    double w = 5.0, h = 3.0, r = 2.0;

    cout << "Площа прямокутника: " << rectangleArea(w, h) << endl;
    cout << "Площа кола: " << circleArea(r) << endl;

    return 0;
}
