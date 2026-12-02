#include <stdio.h>
#include <math.h>

int main() {
    double a, b, c, D, r1, r2;
    printf("Enter coefficients a, b, and c: ");
    scanf("%lf %lf %lf", &a, &b, &c);

    D = (b * b) - (4 * a * c);
    int state = (D > 0) ? 1 : ((D == 0) ? 0 : 2);

    switch (state) {
        case 1:
            // Fixed formula: used sqrt(D) and parenthesized (2 * a)
            r1 = (-b + sqrt(D)) / (2 * a);
            r2 = (-b - sqrt(D)) / (2 * a);
            printf("Two distinct real roots: %.2lf and %.2lf\n", r1, r2);
            break;

        case 0:
            r1 = -b / (2 * a);
            printf("One real repeated root: %.2lf\n", r1);
            break;

        case 2:
            printf("No real roots exist (Discriminant < 0).\n");
            break;
    }

    return 0;
}
