#include <stdio.h>
#include <math.h>

int main() {
    double b, p, H;
    printf("Enter the base (b): ");
    scanf("%lf", &b);
    printf("Enter the perpendicular (p): ");
    scanf("%lf", &p);

    H = sqrt((b * b) + (p * p));
    printf("Hypotenuse (H) is: %.2lf\n\n", H);

    // Expression evaluation: T = 2*a + sqrt(b) + 9*c
    double a, c, T;
    printf("Enter three numbers (a, b, c) for T = 2a + sqrt(b) + 9c: ");
    scanf("%lf %lf %lf", &a, &b, &c);
    T = (2 * a) + sqrt(b) + (9 * c);
    printf("T = %.2lf\n", T);

    return 0;
}
