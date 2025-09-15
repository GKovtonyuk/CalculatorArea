#ifndef GEOMETRY_H
#define GEOMETRY_H

// Сигнатури функцій
double rectangleArea(double width, double height);
double circleArea(double radius);

#endif


/*
#ifndef GEOMETRY_H

#ifndef означає “if not defined” (якщо не визначено).

Перевіряє, чи не було раніше визначено символ GEOMETRY_H.

Якщо цей символ ще не визначений, код між #ifndef і #endif буде виконаний.

#define GEOMETRY_H

Визначає символ GEOMETRY_H.

Після цього при наступному підключенні цього файлу компілятор розпізнає, що файл вже був включений, і не обробляє його повторно.
*/