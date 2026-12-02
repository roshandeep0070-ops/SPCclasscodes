#include <stdio.h>

int main() {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);

    if (n == 1) {
        printf("1 is a Kaprekar number.\n");
        return 0;
    }

    long long sq = (long long)n * n;
    int temp = n, digits = 0;

    // Fixed: Count number of digits in original number
    while (temp > 0) {
        digits++;
        temp /= 10;
    }

    long long p = 1;
    for (int i = 1; i <= digits; i++) {
        p *= 10;
    }

    long long right_part = sq % p;
    long long left_part = sq / p;

    if (right_part > 0 && (left_part + right_part == n)) {
        printf("%d is a Kaprekar number (%lld + %lld = %d).\n", n, left_part, right_part, n);
    } else {
        printf("%d is NOT a Kaprekar number.\n", n);
    }

    return 0;
}
