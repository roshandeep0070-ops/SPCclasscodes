#include <stdio.h>

int main() {
    int n;
    float term, sum = 0.0f;

    printf("Enter a positive integer N for harmonic series: ");
    scanf("%d", &n);

    for (int i = 1; i <= n; i++) {
        term = 1.0f / i;
        sum += term;
        printf("1/%d = %.4f | Running Sum = %.4f\n", i, term, sum);
    }

    return 0;
}

