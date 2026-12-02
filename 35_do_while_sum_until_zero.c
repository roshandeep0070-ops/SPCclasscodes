#include <stdio.h>

int main() {
    double a, sum = 0.0;

    do {
        printf("Enter a number (0 to stop): ");
        scanf("%lf", &a);
        sum += a;
    } while (a != 0.0);

    printf("Total Sum = %.2lf\n", sum);
    return 0;
}
