#include <stdio.h>
#include <math.h>

int main() {
    double p, r, t; // Changed to double to match sqrt / pow specifications accurately
    double a, ci;

    printf("Enter Principal, Rate, and Time: ");
    if (scanf("%lf %lf %lf", &p, &r, &t) != 3) {
        printf("Invalid input.\n");
        return 1;
    }

    a = p * (pow(1.0 + (r / 100.0), t));
    ci = a - p;

    printf("Compound Interest = %.2f\n", ci);
    printf("Total Amount = %.2f\n", a);
    return 0;
}
