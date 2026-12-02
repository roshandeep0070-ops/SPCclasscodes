#include <stdio.h>

int main() {
    // 1. Implicit Type Conversion (Compiler automatically converts)
    int a = 10;
    float b = 2.5f;
    float implicit_res = a + b;
    printf("Implicit conversion (10 + 2.5) = %.2f\n", implicit_res);

    // 2. Explicit Type Casting (Manually converting int to float for division)
    int x = 10, y = 3;
    float explicit_res = (float)x / y;
    printf("Explicit casting (10 / 3) = %.2f\n", explicit_res);

    // 3. Float to Integer truncation
    float num1;
    printf("\nEnter a float number to convert to int: ");
    scanf("%f", &num1);
    int num2 = (int)num1;
    printf("You entered float: %f\n", num1);
    printf("Converted to integer: %d\n", num2);

    return 0;
}
