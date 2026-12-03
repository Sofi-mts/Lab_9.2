// Юніт-тест до лабораторної роботи № 9.2 (директиви препроцесора), варіант 8
// Запуск: відкрити цей файл у VS Code і натиснути F5
// (разом із ним компілюється модуль calc.cpp).

#include <iostream>
#include <cmath>
#include <cstdlib>
#include "config.h"
#include "calc.h"

using namespace std;

int passed = 0, failed = 0;

// перевірка: чи відрізняються значення не більше ніж на 1e-9
#define CHECK_NEAR(expected, actual)                                 \
    if (fabs((expected) - (actual)) <= 1e-9) passed++;               \
    else { failed++; cout << "FAIL line " << __LINE__ << endl; }

void TestW() {
#if Z > 10
    CHECK_NEAR(9.0,  W(2, 1));     // max(8, 9)  = 9
    CHECK_NEAR(27.0, W(3, 0));     // max(27, 9) = 27
#else
    CHECK_NEAR(fabs(2.0 - Z), W(2, 0));   // min(|2 - z|, |2 + z|)
    CHECK_NEAR(fabs(-1.0 + Z), W(-1, 0)); // min(|-1 - z|, |-1 + z|)
#endif
}

int main() {
    TestW();

    cout << "z = " << Z << endl;
    cout << "Checks passed: " << passed << ", failed: " << failed << endl;
    cout << (failed == 0 ? "ALL TESTS PASSED" : "SOME TESTS FAILED") << endl;
    system("pause");
    return failed == 0 ? 0 : 1;
}
