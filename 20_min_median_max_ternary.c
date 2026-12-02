#include <stdio.h>

int main() {
    float a, b, c;
    printf("Enter three numbers: ");
    scanf("%f %f %f", &a, &b, &c);

    float min = (a < b && a < c) ? a : ((b < c) ? b : c);
    float max = (a > b && a > c) ? a : ((b > c) ? b : c);
    float median = (a > b)
        ? ((b > c) ? b : ((a > c) ? c : a))
        : ((a > c) ? a : ((b > c) ? c : b));

    printf("Min:    %.2f\n", min);
    printf("Median: %.2f\n", median);
    printf("Max:    %.2f\n", max);

    return 0;
}
