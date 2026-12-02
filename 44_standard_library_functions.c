#include <stdio.h>
#include <ctype.h>
#include <math.h>
#include <string.h>

int main() {
    char ch = 'A';
    char name[] = "C Programming";

    // Fixed format specifiers (%0.2f for double, %zu for strlen)
    printf("Square root of 25 = %.2f\n", sqrt(25));
    printf("Power of 4^3 is   = %.2f\n", pow(4, 3));
    printf("Length of '%s'    = %zu\n", name, strlen(name));

    if (isalpha(ch)) {
        printf("Yes, '%c' is an alphabet.\n", ch);
    } else {
        printf("No, '%c' is not an alphabet.\n", ch);
    }

    return 0;
}
