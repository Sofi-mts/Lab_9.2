// macros.h
// заголовний файл – макровизначення
#pragma once

#include <cstdio>
#include <cmath>

#define SQR(a)    ((a) * (a))                      // квадрат числа
#define CUBE(a)   ((a) * (a) * (a))                // куб числа
#define POW(a, k) (pow((a), (k)))                  // піднесення до степеня
#define ROOT(a)   (sqrt(a))                        // квадратний корінь
#define ABS(a)    (((a) < 0) ? -(a) : (a))         // модуль числа
#define MAX(a, b) (((a) > (b)) ? (a) : (b))        // більше з двох чисел
#define MIN(a, b) (((a) < (b)) ? (a) : (b))        // менше з двох чисел
#define GREATER(a, b) ((a) > (b))                  // логічний вираз "a > b"

// виведення дійсного значення разом з іменем виразу ('#' перетворює параметр у рядок)
#define PRINTR(w) printf(#w " = %.4f\n", (double)(w))

// виведення логічного виразу (true / false)
#define PRINTB(w) printf(#w " : %s\n", (w) ? "true" : "false")
