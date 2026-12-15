#ifndef SEMENOV_H
#define SEMENOV_H

// Функции варианта 23 (Семенов Д. Д.): второй закон Ньютона
double force(double m, double a);         // F = m * a
double acceleration(double F, double m);  // a = F / m
double mass(double F, double a);          // m = F / a

#endif // SEMENOV_H
