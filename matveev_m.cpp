// Вариант 17: сектор и дуга круга. Матвеев Максим, ПИ-62.
#include "matveev_m.h"
#include <cmath>

const double PI = 3.14159265358979;

double sectorArea(double r, double alpha) {
    return PI * r * r * alpha / 360;
}

double arcLength(double r, double alpha) {
    return PI * r * alpha / 180;
}
