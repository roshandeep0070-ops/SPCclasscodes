#include <stdio.h>

int main() {
    // Declaration, assignment, and initialization
    int defined_var = 0; // Initialized to avoid garbage value
    printf("Initial defined_var: %d\n", defined_var);

    defined_var = 12; // Assignment
    int ini_var = 25; // Declaration + definition + assignment
    printf("Value of defined_var after assignment: %d\n", defined_var);
    printf("Value of ini_var: %d\n\n", ini_var);

    // Integer constants
    int a = 10;                // Positive integer
    int b = -20;               // Negative integer
    unsigned int c = 30U;      // Unsigned integer constant
    long int d = 100999L;      // Long integer constant

    printf("Integer value a = %d\n", a);
    printf("Integer value b = %d\n", b);
    printf("Unsigned value c = %u\n", c);
    printf("Long value d = %ld\n\n", d);

    // Float scientific notation
    float f1 = 9.0f, f2 = 2.5f;
    float f3 = 2e4f; // 2 * 10^4 (e stands for 10 to the power of)
    printf("f1 = %f, f2 = %f, f3 = %f\n", f1, f2, f3);

    return 0;
}

