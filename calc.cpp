// calc.cpp
// файл реалізації – обчислення виразу w (варіант 8)
//
//      / max(x^3, (x + y)^2),     z > 10
//  w = <
//      \ min(|x - z|, |x + z|),   z <= 10
#include "calc.h"
#include "config.h"
#include "macros.h"

#ifndef Z
#error "Z is not defined: set it in config.h"
#endif

double W(double x, double y)
{
#if Z > 10
    // компілюється лише ця гілка
    return MAX(CUBE(x), SQR(x + y));
#else
    // компілюється лише ця гілка
    (void)y;                         // у цій гілці y не використовується
    return MIN(ABS(x - Z), ABS(x + Z));
#endif
}
