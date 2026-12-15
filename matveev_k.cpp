// Вариант 16: конус. Матвеев Константин, ПИ-62.
#include "matveev_k.h"
#include <cmath>

const double PI = 3.14159265358979;

double coneVolume(double r, double h) {
    return PI * r * r * h / 3;
}

double coneSlant(double r, double h) {
    return sqrt(r * r + h * h);
}

double coneLateral(double r, double l) {
    return PI * r * l;
}
