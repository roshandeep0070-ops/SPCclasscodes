#include <stdio.h>

int main() {
    int h;
    float sal, r;

    printf("Enter total hours worked and hourly rate: ");
    if (scanf("%d %f", &h, &r) != 2) {
        printf("Invalid input.\n");
        return 1;
    }

    // Ternary logic to calculate overtime if hours worked > 40
    (h <= 40)
        ? (sal = h * r)
        : (sal = (40.0f * r) + ((h - 40) * (r * 1.5f)));

    printf("Salary = %.2f\n", sal);
    return 0;
}
