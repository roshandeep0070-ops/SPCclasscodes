#include <stdio.h>

int main() {
    // 1. Marks Average
    int m1, m2, m3;
    printf("Enter marks for 3 subjects: ");
    scanf("%d %d %d", &m1, &m2, &m3);
    int total = m1 + m2 + m3;
    float avg = total / 3.0f;
    printf("Total Marks = %d, Average = %.2f\n\n", total, avg);

    // 2. Salary Increment using Compound Assignment (+=)
    float newsal;
    printf("Enter your current salary: ");
    scanf("%f", &newsal);
    newsal += 0.10f * newsal; // 10% increment
    printf("New salary after 10%% increment: %.2f\n", newsal);

    return 0;
}
