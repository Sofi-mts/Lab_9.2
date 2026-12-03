// Lab_9.2.cpp
// Лабораторна робота № 9.2. Директиви препроцесора. Частина 1.
// Варіант 8. Виконала: Кучер Софія.
//
// Використовуючи директиви умовної компіляції, макровизначення та власні
// заголовні файли, обчислити
//      / max(x^3, (x + y)^2),     z > 10
//  w = <
//      \ min(|x - z|, |x + z|),   z <= 10
// Значення z задається директивою #define у файлі config.h,
// значення x та y вводить користувач.

#include <cstdio>
#include <conio.h>
#include "config.h"
#include "macros.h"
#include "calc.h"

int main()
{
    double x, y, w;
    char   ch;       // відповідь: чи повторити обчислення

    puts("Lab 9.2. Preprocessor directives, variant 8");
    printf("z = %d\n", Z);
#if Z > 10
    puts("Compiled branch: w = max(x^3, (x + y)^2)");
#else
    puts("Compiled branch: w = min(|x - z|, |x + z|)");
#endif

    do
    {
        printf("\nx = "); scanf("%lf", &x);
        printf("y = "); scanf("%lf", &y);

#if Z > 10
        PRINTR(CUBE(x));              // проміжні значення
        PRINTR(SQR(x + y));
        PRINTB(GREATER(CUBE(x), SQR(x + y)));
#else
        PRINTR(ABS(x - Z));
        PRINTR(ABS(x + Z));
        PRINTB(GREATER(ABS(x - Z), ABS(x + Z)));
#endif
        w = W(x, y);
        PRINTR(w);                    // результат

        puts("Repeat? y / n");
        ch = getch();
    } while (ch == 'y');

    return 0;
}
