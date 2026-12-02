#include <stdio.h>

int main() {
    int p, n;
    float r, si;

    printf("Enter principal amount: ");
    scanf("%d", &p);
    printf("Enter time in years: ");
    scanf("%d", &n);
    printf("Enter rate of interest: ");
    scanf("%f", &r);

    // Formula for simple interest
    si = (p * n * r) / 100.0f;
    printf("Simple Interest = %.2f\n", si);

    return 0;
}
