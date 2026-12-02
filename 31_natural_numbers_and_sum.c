#include <stdio.h>

int main() {
    int n, sum = 0;
    printf("Enter a positive integer (N): ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid input. Please enter a positive integer.\n");
        return 1;
    }

    printf("Natural numbers from 1 to %d:\n", n);
    for (int i = 1; i <= n; i++) {
        printf("%d ", i);
        sum += i;
    }

    printf("\nSum of first %d natural numbers = %d\n", n, sum);
    return 0;
}
