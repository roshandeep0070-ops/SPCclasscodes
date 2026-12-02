#include <stdio.h>

#define PI 3.14159
#define AGE_LIMIT 18
#define GREETING "Welcome to C Programming!"
#define SQUARE(x) ((x) * (x))

int main() {
    printf("%s\n", GREETING);

    double radius = 7.0;
    double area = PI * SQUARE(radius);
    printf("Area of circle with radius %.1f: %.2f\n", radius, area);

    int n = 5;
    printf("Square of %d using macro = %d\n", n, SQUARE(n));

    int userAge = 20;
    if (userAge >= AGE_LIMIT) {
        printf("User age (%d) meets the required age limit (%d).\n", userAge, AGE_LIMIT);
    }

    return 0;
}
