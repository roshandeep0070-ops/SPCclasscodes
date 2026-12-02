#include <stdio.h>

int main() {
    int n, temp;
    long long f = 1; // Used long long to prevent integer overflow on values above 12!

    printf("Enter a positive integer: ");
    if (scanf("%d", &n) != 1 || n < 0) {
        printf("Invalid input. Please enter a non-negative integer.\n");
        return 1;
    }

    temp = n;
    while (temp != 0) {
        f = f * temp;
        temp = temp - 1;
    }

    printf("Factorial of %d = %lld\n", n, f);
    return 0;
}
