#include <stdio.h>

int main() {
    int n, sum = 0, temp, d;
    printf("Enter a 3-digit integer: ");
    if (scanf("%d", &n) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    temp = n;
    while (temp != 0) {
        d = temp % 10;
        // Avoided pow() float issues by using direct integer multiplication
        sum = sum + (d * d * d); 
        temp = temp / 10;
    }

    if (sum == n) {
        printf("%d is an Armstrong number.\n", n);
    } else {
        printf("%d is NOT an Armstrong number.\n", n);
    }
    return 0;
}
