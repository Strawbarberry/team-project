#include "semenov.h"

// Сила по второму закону Ньютона: F = m * a
double force(double m, double a) {
    return m * a;
}

// Ускорение тела: a = F / m
double acceleration(double F, double m) {
    return F / m;
}

// Масса тела: m = F / a
double mass(double F, double a) {
    return F / a;
}
