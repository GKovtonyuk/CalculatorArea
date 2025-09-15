#include "geometry.h"

 
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

// Реалізація функції для площі прямокутника
double rectangleArea(double width, double height) {
    return width * height;
}

// Реалізація функції для площі кола
double circleArea(double radius) {
    return M_PI * radius * radius;
}
